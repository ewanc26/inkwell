// Accounts that have explicitly asked to be listed in the Inkwell-user
// carousel on the landing page and /features. This list is the only source of
// carousel entries; the `uk.ewancroft.inkwell.user` record alone never lists
// anyone, because any account can write one.
//
// To add someone: confirm they asked to be listed, then add their DID here
// (a `did:plc:` or `did:web:` value) and deploy. To remove someone, delete
// their entry. Keep this list in the order you want it shown.
export const INKWELL_USER_OPT_INS: readonly string[] = [];
