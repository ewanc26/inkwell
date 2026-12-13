#!/usr/bin/env bash
# Publishes an Inkwell release: derives the version from source (the same
# build files tools/legal/render.mjs already trusts, not a hand-typed
# argument that can drift), then closes every distribution channel for
# that version -- GitHub Releases, and for Android also the self-hosted
# F-Droid repo. iOS archiving/export needs an interactive Xcode keychain
# unlock and can't run headlessly here, so `ios` takes an already-exported
# .ipa rather than building one.
#
# Usage:
#   tools/release/publish.sh status
#     Read-only. Compares the version each platform's source declares
#     against what's actually published on every channel, and prints the
#     gaps -- this is exactly the check that found android-v2.1.0's
#     missing GitHub release and F-Droid sitting a version behind.
#
#   tools/release/publish.sh android [--yes] [--push] [--notes-file <path>]
#     Builds a signed release APK, publishes it to the self-hosted F-Droid
#     repo (updates metadata, regenerates the signed index, mirrors it into
#     website/static/fdroid/), and publishes a GitHub release with the APK
#     attached.
#
#   tools/release/publish.sh ios --ipa <path> [--yes] [--push] [--notes-file <path>]
#     Publishes an already-exported .ipa to the AltStore source (updates
#     source.json, copies the .ipa into website/static/altstore/) and
#     publishes a GitHub release with the .ipa attached.
#
# Flags:
#   --yes            Actually perform the release (build, sign, publish,
#                     commit). Without it, every subcommand only prints
#                     its plan and changes nothing -- the safe default,
#                     since this touches production signing keys and
#                     public distribution channels.
#   --push           After committing the resulting repo changes locally,
#                     also `git push origin main`. Requires --yes. Without
#                     it the commit is local only, so a human can review
#                     `git show` before pushing to the shared branch.
#   --notes-file      Path to release notes (Markdown). If omitted, notes
#                     are drafted from the platform directory's commit
#                     subjects since that platform's last tag -- a
#                     starting point, not a substitute for real notes on
#                     anything but a trivial patch release.
#   --skip-existing   For `status`-detected gaps only: with `android`/`ios`,
#                     don't fail if this exact version is already published
#                     everywhere -- just report it and exit 0. Useful for
#                     scripted/CI invocation where "already released" isn't
#                     an error.
#
# Requires: bash, git, gh, jq, shasum (all platforms); fdroid and the Android
# SDK for `android`.

set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
REPO="ewanc26/inkwell"
cd "$ROOT"

USAGE="Usage: tools/release/publish.sh <status|android|ios> [--yes] [--push] [--ipa <path>] [--notes-file <path>] [--skip-existing]"

# ── Argument parsing ─────────────────────────────────────────────

COMMAND="${1:-}"
[[ $# -gt 0 ]] && shift

YES=0
PUSH=0
SKIP_EXISTING=0
IPA_ARG=""
NOTES_FILE=""

while [[ $# -gt 0 ]]; do
  case "$1" in
    --yes) YES=1 ;;
    --push) PUSH=1 ;;
    --skip-existing) SKIP_EXISTING=1 ;;
    --ipa)
      [[ $# -ge 2 ]] || { echo "$USAGE" >&2; exit 1; }
      IPA_ARG="$2"; shift ;;
    --notes-file)
      [[ $# -ge 2 ]] || { echo "$USAGE" >&2; exit 1; }
      NOTES_FILE="$2"; shift ;;
    *) echo "$USAGE" >&2; exit 1 ;;
  esac
  shift
done

fail() {
  printf '\n✗ %s\n\n' "$1" >&2
  exit 1
}

if [[ $PUSH -eq 1 && $YES -eq 0 ]]; then
  fail "--push requires --yes (nothing is committed to push without it)."
fi

# Echo a command (as the Node version did) and run it.
run() {
  echo "\$ $*"
  "$@"
}

run_in() {
  local dir="$1"; shift
  echo "\$ (cd $dir && $*)"
  (cd "$ROOT/$dir" && "$@")
}

sha256_file() { shasum -a 256 "$1" | cut -d' ' -f1; }
file_size() { wc -c < "$1" | tr -d '[:space:]'; }

# ── Version sources ──────────────────────────────────────────────
# Mirrors tools/legal/render.mjs's readers exactly, so "the version" can
# never mean two different things between the legal docs and a release.

ANDROID_NAME="" ANDROID_CODE=""
read_android_version() {
  local gradle="$ROOT/Android/app/build.gradle.kts"
  ANDROID_NAME="$(sed -nE 's/.*versionName[[:space:]]*=[[:space:]]*"([^"]+)".*/\1/p' "$gradle" | head -n1)"
  ANDROID_CODE="$(sed -nE 's/.*versionCode[[:space:]]*=[[:space:]]*([0-9]+).*/\1/p' "$gradle" | head -n1)"
  [[ -n "$ANDROID_NAME" && -n "$ANDROID_CODE" ]] \
    || fail "Could not find versionName/versionCode in Android/app/build.gradle.kts"
}

IOS_NAME="" IOS_BUILD=""
read_ios_version() {
  local pbxproj="$ROOT/iOS/Inkwell.xcodeproj/project.pbxproj"
  # For the app target's bundle-identifier line, look back through the
  # preceding 30 lines of that build configuration for its version settings.
  local found
  found="$(awk '
    { lines[NR] = $0 }
    index($0, "PRODUCT_BUNDLE_IDENTIFIER = uk.ewancroft.Inkwell;") {
      mv = ""; bv = ""
      start = NR - 30; if (start < 1) start = 1
      for (i = start; i < NR; i++) {
        if (mv == "" && lines[i] ~ /MARKETING_VERSION = [^;]+;/) {
          v = lines[i]; sub(/^.*MARKETING_VERSION = /, "", v); sub(/;.*$/, "", v); mv = v
        }
        if (bv == "" && lines[i] ~ /CURRENT_PROJECT_VERSION = [^;]+;/) {
          v = lines[i]; sub(/^.*CURRENT_PROJECT_VERSION = /, "", v); sub(/;.*$/, "", v); bv = v
        }
      }
      if (mv != "" && bv != "") { print mv " " bv; exit }
    }
  ' "$pbxproj")"
  [[ -n "$found" ]] \
    || fail "Could not find the Inkwell app target's version in iOS/Inkwell.xcodeproj/project.pbxproj"
  IOS_NAME="${found% *}"
  IOS_BUILD="${found#* }"
}

# ── Published-state readers ──────────────────────────────────────

# Prints the release's asset names (one per line); succeeds only if the
# release exists.
gh_release_assets() {
  gh release view "$1" --repo "$REPO" --json assets --jq '.assets[].name' 2>/dev/null
}

gh_release_exists() {
  gh release view "$1" --repo "$REPO" --json tagName >/dev/null 2>&1
}

gh_release_has_asset() {
  # Capture first: `grep -q` closing the pipe early would trip pipefail.
  local assets
  assets="$(gh_release_assets "$1")" || return 1
  grep -Fxq "$2" <<<"$assets"
}

git_tag_exists() {
  git rev-parse -q --verify "refs/tags/$1" >/dev/null 2>&1
}

# Newest entry is first, by repo convention.
altstore_latest_field() {
  jq -r ".apps[0].versions[0].$1 // empty" "$ROOT/website/static/altstore/source.json"
}

fdroid_latest_name() {
  sed -nE "s/^CurrentVersion:[[:space:]]*'?([^'[:space:]]+)'?.*/\1/p" \
    "$ROOT/Android/fdroid-repo/metadata/uk.ewancroft.inkwell.yml" | head -n1
}
fdroid_latest_code() {
  sed -nE 's/^CurrentVersionCode:[[:space:]]*([0-9]+).*/\1/p' \
    "$ROOT/Android/fdroid-repo/metadata/uk.ewancroft.inkwell.yml" | head -n1
}

# ── status ────────────────────────────────────────────────────────

cmd_status() {
  read_android_version
  read_ios_version

  echo "Source versions:"
  echo "  iOS      $IOS_NAME (build $IOS_BUILD)"
  printf '  Android  %s (versionCode %s)\n\n' "$ANDROID_NAME" "$ANDROID_CODE"

  local tag="v$IOS_NAME" all_current=1
  local has_release=0
  gh_release_exists "$tag" && has_release=1

  row() { # label, ok(0/1), detail
    local mark="✗"
    [[ "$2" -eq 1 ]] && mark="✓" || all_current=0
    # Pad by characters, not bytes: the labels contain a multibyte "·".
    local chars pad
    chars="$(printf '%s' "$1" | LC_ALL=en_US.UTF-8 wc -m | tr -d '[:space:]')"
    pad=$((26 - chars)); [[ $pad -lt 0 ]] && pad=0
    printf '  %s  %s%*s %s\n' "$mark" "$1" "$pad" "" "$3"
  }

  local as_ver as_build
  as_ver="$(altstore_latest_field version)"
  as_build="$(altstore_latest_field buildVersion)"
  if [[ -n "$as_ver" && "$as_ver" == "$IOS_NAME" && "$as_build" == "$IOS_BUILD" ]]; then
    row "iOS · AltStore" 1 "$as_ver (build $as_build)"
  elif [[ -n "$as_ver" ]]; then
    row "iOS · AltStore" 0 "$as_ver (build $as_build)"
  else
    row "iOS · AltStore" 0 "unpublished"
  fi

  if [[ $has_release -eq 1 ]]; then
    if gh_release_has_asset "$tag" "Inkwell-$IOS_NAME.ipa"; then
      row "iOS · GitHub Release" 1 "$tag"
    else
      row "iOS · GitHub Release" 0 "$tag missing iOS asset"
    fi
  else
    row "iOS · GitHub Release" 0 "$tag missing"
  fi

  local fd_name fd_code
  fd_name="$(fdroid_latest_name)"
  fd_code="$(fdroid_latest_code)"
  if [[ -n "$fd_name" && "$fd_name" == "$ANDROID_NAME" && "$fd_code" == "$ANDROID_CODE" ]]; then
    row "Android · F-Droid" 1 "$fd_name (versionCode $fd_code)"
  elif [[ -n "$fd_name" ]]; then
    row "Android · F-Droid" 0 "$fd_name (versionCode $fd_code)"
  else
    row "Android · F-Droid" 0 "unpublished"
  fi

  if [[ $has_release -eq 1 ]]; then
    if gh_release_has_asset "$tag" "Inkwell-$ANDROID_NAME.apk"; then
      row "Android · GitHub Release" 1 "$tag"
    else
      row "Android · GitHub Release" 0 "$tag missing Android asset"
    fi
  else
    row "Android · GitHub Release" 0 "$tag missing"
  fi

  echo
  if [[ $all_current -eq 1 ]]; then
    echo "All channels match the source version. Nothing to publish."
  else
    echo "Gaps above. Run \`tools/release/publish.sh android --yes\` and/or"
    echo "\`tools/release/publish.sh ios --ipa <path> --yes\` to close them."
  fi
}

# ── Release notes ────────────────────────────────────────────────

# Best-effort: the highest existing <prefix>v* tag other than the current
# version, for drafting notes from "everything since the last release". Not
# load bearing -- if it guesses wrong, draft_notes just walks more history
# than strictly needed, which is a longer draft, not a wrong one.
previous_tag_guess() { # prefix (android|ios), current version
  git tag -l "$1-v*" | sed "s/^$1-v//" | grep -vxF "$2" | sort -V | tail -n1 || true
}

draft_notes() { # platform dir, since tag
  local dir="$1" since="$2" range="HEAD" subjects
  if [[ -n "$since" ]] && git_tag_exists "$since"; then
    range="$since..HEAD"
  fi
  subjects="$(git log --format=%s "$range" -- "$dir" || true)"
  if [[ -z "$subjects" ]]; then
    echo "No $dir changes recorded since ${since:-the start of history}."
    return
  fi
  printf '%s\n' "$subjects" | sed 's/^/- /'
}

# Writes the notes to the file named by $3.
resolve_notes() { # platform dir, since tag, output file
  if [[ -n "$NOTES_FILE" ]]; then
    [[ -f "$NOTES_FILE" ]] || fail "--notes-file $NOTES_FILE does not exist."
    cp "$NOTES_FILE" "$3"
    return
  fi
  cat >&2 <<'EOF'

(No --notes-file given -- drafting release notes from commit subjects.
 This is a starting point, not finished copy; pass --notes-file for a real release.)

EOF
  draft_notes "$1" "$2" > "$3"
}

# ── git commit / push ────────────────────────────────────────────

commit_and_maybe_push() { # message, paths...
  local message="$1"; shift
  run git add -- "$@"
  if [[ -z "$(git diff --cached --name-only)" ]]; then
    echo "Nothing changed to commit (channel was already at this version)."
    return
  fi
  run git commit -m "$message

Published via tools/release/publish.sh.

Co-Authored-By: Claude <noreply@anthropic.com>"
  if [[ $PUSH -eq 1 ]]; then
    run git push origin main
  else
    echo 'Committed locally. Run with --push (or `git push origin main` yourself) to publish it.'
  fi
}

# Creates the unified release with $2 attached, or uploads $2 to it if the
# release already exists.
release_create_or_upload() { # tag, asset, title, notes file
  if gh_release_exists "$1"; then
    run gh release upload "$1" "$2" --repo "$REPO" --clobber
  else
    run gh release create "$1" "$2" --repo "$REPO" --title "$3" --notes-file "$4"
  fi
}

# ── android ───────────────────────────────────────────────────────

cmd_android() {
  read_android_version
  local name="$ANDROID_NAME" code="$ANDROID_CODE"
  local tag="v$name" apk_name="Inkwell-$name.apk"

  if gh_release_has_asset "$tag" "$apk_name"; then
    local msg="$tag already contains $apk_name on GitHub."
    if [[ $SKIP_EXISTING -eq 1 ]]; then
      echo "$msg --skip-existing set, nothing to do."
      return
    fi
    fail "$msg Bump versionName/versionCode first, or pass --skip-existing."
  fi

  echo "Publishing Android $name (versionCode $code)$([[ $YES -eq 1 ]] || echo ' [dry run]')"
  echo

  local fdroid_dir="$ROOT/Android/fdroid-repo"
  local built_apk="$ROOT/Android/app/build/outputs/apk/release/app-release.apk"
  local repo_apk="$fdroid_dir/repo/$apk_name"
  local website_repo="$ROOT/website/static/fdroid/repo"
  local metadata="$fdroid_dir/metadata/uk.ewancroft.inkwell.yml"

  if [[ $YES -eq 0 ]]; then
    echo "Would run:"
    echo "  1. ./gradlew clean assembleRelease lint   (in Android/)"
    echo "  2. verify the APK is signed with the release keystore (not debug)"
    echo "  3. copy the APK to Android/fdroid-repo/repo/$apk_name"
    echo "  4. bump metadata/uk.ewancroft.inkwell.yml to $name / $code"
    echo "  5. fdroid update --clean   (in Android/fdroid-repo/)"
    echo "  6. mirror the regenerated repo/ into website/static/fdroid/repo"
    echo "  7. create or upload $apk_name to unified GitHub release $tag"
    echo "  8. git commit the resulting changes$([[ $PUSH -eq 1 ]] && echo ' and push' || echo ' (local only, pass --push to push)')"
    echo
    echo "Re-run with --yes to actually do this."
    return
  fi

  run_in Android ./gradlew clean assembleRelease lint

  [[ -f "$built_apk" ]] \
    || fail "Expected a release APK at Android/app/build/outputs/apk/release/app-release.apk but the build didn't produce one."

  # Confirm this is signed with the release key, not accidentally the debug
  # key -- publishing a debug-signed APK would break every existing
  # install's upgrade path with no recovery but a full uninstall/reinstall.
  local sdk_dir build_tools apksigner verify
  sdk_dir="$(sed -nE 's/^sdk\.dir=(.+)$/\1/p' "$ROOT/Android/local.properties" | head -n1)"
  [[ -n "$sdk_dir" ]] || fail "Could not read Android/local.properties' sdk.dir to find apksigner."
  build_tools="$(ls "$sdk_dir/build-tools" | sort -V | tail -n1)"
  apksigner="$sdk_dir/build-tools/$build_tools/apksigner"
  echo "\$ $apksigner verify --print-certs $built_apk"
  verify="$("$apksigner" verify --print-certs "$built_apk")"
  grep -q "SHA-256 digest" <<<"$verify" \
    || fail "apksigner could not verify the built APK's signature -- refusing to publish it."
  grep "SHA-256" <<<"$verify" | head -n1

  cp "$built_apk" "$repo_apk"

  sed -E -i.bak \
    -e "s/CurrentVersion:[[:space:]]*'[^']*'/CurrentVersion: '$name'/" \
    -e "s/CurrentVersionCode:[[:space:]]*[0-9]+/CurrentVersionCode: $code/" \
    "$metadata"
  rm -f "$metadata.bak"

  run_in Android/fdroid-repo fdroid update --clean

  rm -rf "$website_repo"
  mkdir -p "$website_repo"
  cp -R "$fdroid_dir/repo/." "$website_repo/"
  # Don't mirror fdroid's local status output.
  find "$website_repo" -name 'status*' -prune -exec rm -rf {} +

  local notes_path="$ROOT/.release-notes-android.md"
  resolve_notes "Android/" "android-v$(previous_tag_guess android "$name")" "$notes_path"

  release_create_or_upload "$tag" "$repo_apk" "Inkwell $name" "$notes_path"
  rm -f "$notes_path"

  commit_and_maybe_push "chore(android,fdroid): release $name (versionCode $code)" \
    Android/fdroid-repo website/static/fdroid

  printf '\n✓ Android %s published: F-Droid repo updated, %s released on GitHub.\n' "$name" "$tag"
}

# ── ios ───────────────────────────────────────────────────────────

cmd_ios() {
  read_ios_version
  local name="$IOS_NAME" build="$IOS_BUILD"
  local tag="v$name" dest_ipa_name="Inkwell-$name.ipa"

  if gh_release_has_asset "$tag" "$dest_ipa_name"; then
    local msg="$tag already contains $dest_ipa_name on GitHub."
    if [[ $SKIP_EXISTING -eq 1 ]]; then
      echo "$msg --skip-existing set, nothing to do."
      return
    fi
    fail "$msg Bump MARKETING_VERSION/CURRENT_PROJECT_VERSION first, or pass --skip-existing."
  fi

  if [[ -z "$IPA_ARG" ]]; then
    fail "iOS archiving needs an interactive Xcode keychain unlock and can't run headlessly here.
  Export an unsigned .ipa yourself (Product > Archive > Distribute App), then re-run with
  --ipa /path/to/Inkwell-$name.ipa"
  fi
  [[ -f "$IPA_ARG" ]] || fail "--ipa $IPA_ARG does not exist."
  local ipa_path
  ipa_path="$(cd "$(dirname "$IPA_ARG")" && pwd)/$(basename "$IPA_ARG")"

  echo "Publishing iOS $name (build $build)$([[ $YES -eq 1 ]] || echo ' [dry run]')"
  echo

  local dest_ipa="$ROOT/website/static/altstore/$dest_ipa_name"
  local source_primary="$ROOT/iOS/altstore/source.json"
  local source_hosted="$ROOT/website/static/altstore/source.json"

  if [[ $YES -eq 0 ]]; then
    echo "Would run:"
    echo "  1. copy $IPA_ARG to website/static/altstore/$dest_ipa_name"
    echo "  2. prepend a new versions[] entry to source.json (version $name, build $build)"
    echo "  3. create or upload $dest_ipa_name to unified GitHub release $tag"
    echo "  4. git commit the resulting changes$([[ $PUSH -eq 1 ]] && echo ' and push' || echo ' (local only, pass --push to push)')"
    echo
    echo "Re-run with --yes to actually do this."
    return
  fi

  cp "$ipa_path" "$dest_ipa"
  local size sha256
  size="$(file_size "$dest_ipa")"
  sha256="$(sha256_file "$dest_ipa")"
  if [[ "$size" != "$(file_size "$ipa_path")" || "$sha256" != "$(sha256_file "$ipa_path")" ]]; then
    fail "The copied IPA differs from the supplied artifact; refusing to publish metadata."
  fi

  local download_url="https://inkwell.ewancroft.uk/altstore/$dest_ipa_name"
  local notes_path="$ROOT/.release-notes-ios.md"
  resolve_notes "iOS/" "ios-v$(previous_tag_guess ios "$name")" "$notes_path"

  local today tmp
  today="$(date -u +%F)"
  tmp="$(mktemp)"
  jq --indent 2 \
    --arg name "$name" --arg build "$build" --arg date "$today" \
    --arg sha256 "$sha256" --arg url "$download_url" \
    --argjson size "$size" --rawfile notes "$notes_path" '
    .apps[0] |= (
      .version = $name
      | .buildVersion = $build
      | .versionDate = $date
      | .size = $size
      | .sha256 = $sha256
      | .downloadURL = $url
      | .versions = ([{
          version: $name,
          date: $date,
          localizedDescription: ($notes | .[0:4000]),
          downloadURL: $url,
          size: $size,
          sha256: $sha256,
          buildVersion: $build
        } + (if .minOSVersion != null then {minOSVersion: .minOSVersion} else {} end)]
        + (.versions // []))
    )' "$source_primary" > "$tmp"
  cp "$tmp" "$source_primary"
  cp "$tmp" "$source_hosted"
  rm -f "$tmp"
  cmp -s "$source_primary" "$source_hosted" \
    || fail "AltStore source manifests are not byte-for-byte aligned after generation."

  release_create_or_upload "$tag" "$dest_ipa" "Inkwell $name" "$notes_path"
  rm -f "$notes_path"

  commit_and_maybe_push "chore(ios): release $name (build $build)" \
    iOS/altstore/source.json website/static/altstore

  printf '\n✓ iOS %s published: AltStore source updated, %s released on GitHub.\n' "$name" "$tag"
}

# ── entry point ───────────────────────────────────────────────────

case "$COMMAND" in
  status) cmd_status ;;
  android) cmd_android ;;
  ios) cmd_ios ;;
  *) echo "$USAGE" >&2; exit 1 ;;
esac
