// ── Inkwell-user carousel data ───────────────────────────────────
// Enumerates accounts that have published a `uk.ewancroft.inkwell.user`
// record by querying Constellation backlinks to the canonical Inkwell app
// URI, then resolves each DID to a verified handle (Slingshot) and an
// avatar / display name (Bluesky AppView). Cached per instance for a short
// window so we don't hammer the third-party services on every request.
//
// The landing page and /features both show this carousel, so the loader
// lives here rather than being copied into each route's +page.server.ts —
// two copies would drift, and the module-level cache would be duplicated
// with it.
//
// Nothing here is language-dependent: handles, DIDs, and display names are
// user data from the network, not site copy.

const CONSTELLATION = "https://constellation.microcosm.blue";
const SLINGSHOT = "https://slingshot.microcosm.blue";
const BSKY = "https://public.api.bsky.app";
const APP_URI = "https://inkwell.ewancroft.uk";
const BACKLINK_SOURCE = "uk.ewancroft.inkwell.user:app";
const MAX_USERS = 48;
const CACHE_TTL_MS = 10 * 60 * 1000;

// The `uk.ewancroft.inkwell.user` record is self-attesting: anyone can write
// one to their own repo and Constellation will index it. These DIDs have been
// used to flood the carousel with non-Inkwell records and fake publications,
// so they are dropped here before the cap is applied. Add DIDs; do not remove
// entries without checking the account's records first.
const EXCLUDED_DIDS: ReadonlySet<string> = new Set([
  // Reported spam/abuse account (@carelessw.bsky.social).
  "did:plc:2wjcxs4db5vz2cqbc6votdtt",
]);

// Bluesky moderation labels that mean the account should not be advertised.
const EXCLUDED_LABEL_VALUES: ReadonlySet<string> = new Set([
  "!hide",
  "!takedown",
  "!suspend",
  "spam",
]);

import type { InkwellUser } from "#lib/inkwellUser.ts";

export type { InkwellUser };

type Cache = { at: number; users: InkwellUser[] };
let cache: Cache | null = null;

type ProfileLabel = { val?: string };

function isExcludedProfile(
  profile: { labels?: ProfileLabel[] } | null,
): boolean {
  return (profile?.labels ?? []).some(
    (label) =>
      typeof label.val === "string" && EXCLUDED_LABEL_VALUES.has(label.val),
  );
}

async function fetchJson(url: string): Promise<unknown> {
  const res = await fetch(url, { headers: { Accept: "application/json" } });
  if (!res.ok) throw new Error(`Request failed: ${res.status}`);
  return res.json();
}

export async function loadInkwellUsers(): Promise<InkwellUser[]> {
  if (cache && Date.now() - cache.at < CACHE_TTL_MS) return cache.users;

  let users: InkwellUser[] = [];
  try {
    const backlinks = (await fetchJson(
      `${CONSTELLATION}/xrpc/blue.microcosm.links.getBacklinks` +
        `?subject=${encodeURIComponent(APP_URI)}` +
        `&source=${encodeURIComponent(BACKLINK_SOURCE)}` +
        `&limit=100`,
    )) as { records?: Array<{ did?: string }> };

    const dids = Array.from(
      new Set((backlinks.records ?? []).map((r) => r.did).filter(Boolean)),
    )
      .filter((did) => !EXCLUDED_DIDS.has(did as string))
      .slice(0, MAX_USERS) as string[];

    const resolved = await Promise.all(
      dids.map(async (did): Promise<InkwellUser | null> => {
        try {
          const [mini, profile] = await Promise.all([
            fetchJson(
              `${SLINGSHOT}/xrpc/com.bad-example.identity.resolveMiniDoc?identifier=${encodeURIComponent(did)}`,
            ) as Promise<{ handle?: string } | null>,
            fetchJson(
              `${BSKY}/xrpc/app.bsky.actor.getProfile?actor=${encodeURIComponent(did)}`,
            ) as Promise<{
              handle?: string;
              displayName?: string;
              avatar?: string;
              labels?: ProfileLabel[];
            } | null>,
          ]);
          if (isExcludedProfile(profile)) return null;
          const handle =
            mini?.handle ?? profile?.handle ?? did.replace(/^did:plc:/, "");
          if (handle === "handle.invalid") return null;
          return {
            handle,
            displayName: profile?.displayName ?? null,
            avatar: profile?.avatar ?? null,
          };
        } catch {
          return null;
        }
      }),
    );
    users = resolved.filter((u): u is InkwellUser => u !== null);
  } catch {
    users = [];
  }

  cache = { at: Date.now(), users };
  return users;
}
