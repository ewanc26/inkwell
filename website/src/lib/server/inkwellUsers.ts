// ── Inkwell-user carousel data ───────────────────────────────────
// Shows only accounts that have explicitly opted in to being listed. The
// `uk.ewancroft.inkwell.user` record is self-attesting and Constellation
// indexes anyone's copy of it, so enumerating backlinks let arbitrary accounts
// advertise themselves on this site. The opt-in list in
// `inkwellUserOptIns.ts` is the only source of carousel entries.
//
// Each listed DID is resolved to a verified handle (Slingshot) and an avatar /
// display name (Bluesky AppView). Profiles carrying moderation labels are
// still dropped, so a later moderation action removes an account without a
// code change.
//
// The landing page and /features both show this carousel, so the loader
// lives here rather than being copied into each route's +page.server.ts.
//
// Nothing here is language-dependent: handles, DIDs, and display names are
// user data from the network, not site copy.

const SLINGSHOT = "https://slingshot.microcosm.blue";
const BSKY = "https://public.api.bsky.app";
const CACHE_TTL_MS = 10 * 60 * 1000;

// Bluesky moderation labels that mean the account should not be advertised.
const EXCLUDED_LABEL_VALUES: ReadonlySet<string> = new Set([
  "!hide",
  "!takedown",
  "!suspend",
  "spam",
]);

import type { InkwellUser } from "#lib/inkwellUser.ts";
import { INKWELL_USER_OPT_INS } from "#lib/server/inkwellUserOptIns.ts";

export type { InkwellUser };

type Cache = { at: number; users: InkwellUser[] };
let cache: Cache | null = null;

type ProfileLabel = { val?: string };

async function fetchJson(url: string): Promise<unknown> {
  const res = await fetch(url, { headers: { Accept: "application/json" } });
  if (!res.ok) throw new Error(`Request failed: ${res.status}`);
  return res.json();
}

function isExcludedProfile(
  profile: { labels?: ProfileLabel[] } | null,
): boolean {
  return (profile?.labels ?? []).some(
    (label) =>
      typeof label.val === "string" && EXCLUDED_LABEL_VALUES.has(label.val),
  );
}

export async function loadInkwellUsers(): Promise<InkwellUser[]> {
  if (cache && Date.now() - cache.at < CACHE_TTL_MS) return cache.users;

  const resolved = await Promise.all(
    INKWELL_USER_OPT_INS.map(async (did): Promise<InkwellUser | null> => {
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
  const users = resolved.filter((u): u is InkwellUser => u !== null);

  cache = { at: Date.now(), users };
  return users;
}
