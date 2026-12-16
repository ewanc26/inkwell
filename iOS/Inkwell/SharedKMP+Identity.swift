//
//  SharedKMP+Identity.swift
//  Inkwell
//
//  Thin bridges to the shared DID rules (`shared/.../identity/DidResolution.kt`).
//  The HTTP fetch of a DID document stays native (see LoginStateManager+Identity);
//  only the pure rules are shared. Every call returns nil rather than throwing.
//

import Foundation
import InkwellShared

enum SharedDidResolution {
    static let plcDirectory: String = DidResolution.shared.PLC_DIRECTORY

    /// The normalised DID for a `/.well-known/atproto-did` answer or a DID input, or nil.
    static func normalizedDID(from raw: String?) -> String? {
        DidResolution.shared.normalizeWellKnownDid(raw: raw)
    }

    /// Where the DID document for `did` lives: the PLC directory for `did:plc`,
    /// the web host for `did:web`. Nil for unsupported or malformed identifiers.
    static func documentURL(for did: String, plcDirectoryBase: String) -> URL? {
        DidResolution.shared
            .documentUrl(did: did, plcDirectoryBase: plcDirectoryBase)
            .flatMap(URL.init(string:))
    }

    /// The `https` origin of the `#atproto_pds` service in the document, if valid.
    static func pdsEndpoint(documentJSON: String, did: String) -> String? {
        DidResolution.shared.pdsEndpoint(documentJson: documentJSON, did: did)
    }

    /// True when the document's `id` equals `did`, as the spec requires.
    static func documentClaims(_ documentJSON: String, did: String) -> Bool {
        DidResolution.shared.documentClaims(documentJson: documentJSON, did: did)
    }
}
