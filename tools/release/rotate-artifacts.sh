#!/usr/bin/env bash
# Rotates older iOS (.ipa) and Android (.apk) binaries out of the hosted tree.
#
# Rotated-out binaries are MOVED (never deleted) to the archive folder
# $INKWELL_ARCHIVE_DIR (default /Volumes/Storage/inkwell-release-archive), in
# ios/ and android/ subfolders. Pruned AltStore source.json entries are saved
# there as JSON. Git history is never rewritten. The newest versions are kept
# in the hosted tree (default 2: the current release plus one rollback target)
# so AltStore and F-Droid users can still step back one version.
#
# Usage:
#   tools/release/rotate-artifacts.sh [--keep N]           dry run: print the plan
#   tools/release/rotate-artifacts.sh --check [--keep N]   read-only: exit 1 if over budget (CI-safe, no secrets)
#   tools/release/rotate-artifacts.sh --yes [--keep N]     apply the rotation locally
#
# --yes regenerates the signed F-Droid index with `fdroid update --clean`, so it
# needs the local keystore (Android/fdroid-repo/keystore.p12) and must run on a
# machine that holds it. Changes are left uncommitted for review.
#
# Requires: bash, jq, fdroid (for --yes when an APK is removed).

set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "$ROOT"

KEEP=2
MODE=plan
while [[ $# -gt 0 ]]; do
  case "$1" in
    --keep) KEEP="${2:?--keep needs a number}"; shift 2 ;;
    --check) MODE=check; shift ;;
    --yes) MODE=apply; shift ;;
    -h|--help) sed -n '2,18p' "$0"; exit 0 ;;
    *) echo "Unknown argument: $1" >&2; exit 2 ;;
  esac
done
[[ "$KEEP" =~ ^[1-9][0-9]*$ ]] || { echo "--keep must be a positive integer" >&2; exit 2; }

IPA_DIR="website/static/altstore"
IOS_SOURCES=("iOS/altstore/source.json" "website/static/altstore/source.json")
FDROID_SRC="Android/fdroid-repo"
# Rotated-out binaries are moved here, outside the repo, so they are never lost.
# Override with INKWELL_ARCHIVE_DIR.
ARCHIVE_DIR="${INKWELL_ARCHIVE_DIR:-/Volumes/Storage/inkwell-release-archive}"
# `archive/` is F-Droid's older-version store. `fdroid update` pulls archived
# APKs back into repo/, so anything we rotate out must go from archive/ too.
APK_DIRS=("$FDROID_SRC/repo" "$FDROID_SRC/archive" "website/static/fdroid/repo")
WEBSITE_FDROID="website/static/fdroid/repo"

fail() { echo "✗ $*" >&2; exit 1; }

# Version strings present on disk, oldest first. Filenames are the authority
# for what is hosted: Inkwell-<version>.ipa / Inkwell-<version>.apk.
versions_from_files() { # glob
  local f
  for f in $1; do
    [[ -e "$f" ]] || continue
    f="${f##*/}"; f="${f#Inkwell-}"; f="${f%.*}"
    printf '%s\n' "$f"
  done | sort -V | uniq
}

IPA_VERSIONS="$(versions_from_files "$IPA_DIR/Inkwell-*.ipa")"
APK_VERSIONS="$(printf '%s\n' "$(versions_from_files "$FDROID_SRC/repo/Inkwell-*.apk")" "$(versions_from_files "$FDROID_SRC/archive/Inkwell-*.apk")" | sed '/^$/d' | sort -V | uniq)"
IPA_KEEP="$(printf '%s\n' "$IPA_VERSIONS" | sed '/^$/d' | tail -n "$KEEP")"
APK_KEEP="$(printf '%s\n' "$APK_VERSIONS" | sed '/^$/d' | tail -n "$KEEP")"

in_list() { # value, newline-separated list
  printf '%s\n' "$2" | grep -qxF "$1"
}

count() { printf '%s\n' "$1" | sed '/^$/d' | wc -l | tr -d ' '; }

if [[ "$MODE" == check ]]; then
  ok=1
  n_ipa="$(count "$IPA_VERSIONS")"
  n_apk="$(count "$APK_VERSIONS")"
  if (( n_ipa > KEEP )); then
    echo "✗ $n_ipa IPA versions hosted in $IPA_DIR (budget $KEEP)"; ok=0
  fi
  if (( n_apk > KEEP )); then
    echo "✗ $n_apk APK versions hosted in $FDROID_SRC/repo (budget $KEEP)"; ok=0
  fi
  for src in "${IOS_SOURCES[@]}"; do
    n="$(jq '.apps[0].versions | length' "$src")"
    if (( n > KEEP )); then
      echo "✗ $n AltStore versions listed in $src (budget $KEEP)"; ok=0
    fi
  done
  if (( ok )); then
    echo "✓ within budget: IPA $n_ipa/$KEEP, APK $n_apk/$KEEP"
    exit 0
  fi
  echo "Run tools/release/rotate-artifacts.sh --yes locally to rotate." >&2
  exit 1
fi

echo "Keeping the newest $KEEP version(s)."
echo "  IPA kept: $(echo "$IPA_KEEP" | tr '\n' ' ')"
echo "  APK kept: $(echo "$APK_KEEP" | tr '\n' ' ')"

drop_ipas=()
for f in "$IPA_DIR"/Inkwell-*.ipa; do
  [[ -e "$f" ]] || continue
  v="${f##*/Inkwell-}"; v="${v%.ipa}"
  in_list "$v" "$IPA_KEEP" || drop_ipas+=("$f")
done

drop_apks=()
for d in "${APK_DIRS[@]}"; do
  for f in "$d"/Inkwell-*.apk; do
    [[ -e "$f" ]] || continue
    v="${f##*/Inkwell-}"; v="${v%.apk}"
    in_list "$v" "$APK_KEEP" || drop_apks+=("$f")
  done
done

echo "Files to remove: ${#drop_ipas[@]} IPA, ${#drop_apks[@]} APK"
for f in "${drop_ipas[@]}" "${drop_apks[@]}"; do echo "  - $f"; done

if [[ "$MODE" == plan ]]; then
  echo "Dry run. Re-run with --yes to apply."
  exit 0
fi

# ── apply ────────────────────────────────────────────────────────

mkdir -p "$ARCHIVE_DIR/ios" "$ARCHIVE_DIR/android" \
  || fail "cannot create archive folder $ARCHIVE_DIR (set INKWELL_ARCHIVE_DIR to a writable path)"
stamp="$(date -u +%Y%m%dT%H%M%SZ)"

# Moves a rotated-out binary into the archive folder. Never overwrites: if the
# archive already holds an identical copy (repo and website hold the same APK),
# the duplicate is dropped; a different file with the same name is an error.
archive_file() { # src, kind (ios|android)
  local src="$1" kind="$2"
  local dest="$ARCHIVE_DIR/$kind/${src##*/}"
  if [[ -e "$dest" ]]; then
    cmp -s "$src" "$dest" || fail "archive already holds a different ${src##*/}; resolve by hand"
    rm -f "$src"
    echo "  duplicate of $dest dropped from $src"
  else
    mv "$src" "$dest"
    echo "  archived $src -> $dest"
  fi
}

keep_json="$(printf '%s\n' "$IPA_KEEP" | sed '/^$/d' | jq -R . | jq -s .)"
for src in "${IOS_SOURCES[@]}"; do
  # Keep the pruned AltStore entries so a rolled-back version can be re-listed.
  label="$(echo "$src" | tr '/' '_')"
  jq --indent 2 --argjson keep "$keep_json" '
    .apps[0].versions | map(select(.version as $v | $keep | index($v) | not))
  ' "$src" > "$ARCHIVE_DIR/ios/pruned-altstore-${label%.json}-$stamp.json"
  tmp="$(mktemp)"
  jq --indent 2 --argjson keep "$keep_json" '
    .apps[0].versions |= map(select(.version as $v | $keep | index($v)))
  ' "$src" > "$tmp"
  mv "$tmp" "$src"
  echo "✓ pruned AltStore versions in $src (entries saved to $ARCHIVE_DIR/ios)"
done

for f in "${drop_ipas[@]}"; do
  archive_file "$f" ios
done

if (( ${#drop_apks[@]} > 0 )); then
  command -v fdroid >/dev/null || fail "fdroid is required to regenerate the index"
  for f in "${drop_apks[@]}"; do
    archive_file "$f" android
  done
  (cd "$FDROID_SRC" && fdroid update --clean)
  rm -rf "$WEBSITE_FDROID"
  mkdir -p "$WEBSITE_FDROID"
  cp -R "$FDROID_SRC/repo/." "$WEBSITE_FDROID/"
  find "$WEBSITE_FDROID" -name 'status*' -prune -exec rm -rf {} +
  echo "✓ regenerated F-Droid index and mirrored it into $WEBSITE_FDROID"
fi

echo "Rotation applied. Review with git status, then commit the hosted-tree changes."
