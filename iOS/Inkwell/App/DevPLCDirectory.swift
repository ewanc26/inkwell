//
//  DevPLCDirectory.swift
//  Inkwell
//
//  Debug-only override for the `did:plc` directory. Pass the launch argument
//  `-devPLCDirectory https://plc.example.test` to resolve DIDs against a local
//  PLC (for example the atmosphere-in-a-box sandbox). Compiled out of release
//  builds, so shipped apps always use plc.directory.
//

import Foundation
import ATResolve

enum DevPLCDirectory {
    /// The OAuth client_id override for debug builds, pointing at a client
    /// metadata document served by the sandbox (`-devClientID https://…`).
    static var clientID: String? {
        #if DEBUG
        guard let raw = UserDefaults.standard.string(forKey: "devClientID"),
              let url = URL(string: raw),
              url.scheme == "https", url.host != nil else { return nil }
        return raw
        #else
        return nil
        #endif
    }

    /// The redirect for a sandbox client. Private-use schemes must be the
    /// client host's FQDN reversed, so `inkwell-client.atmosbox.internal`
    /// uses `internal.atmosbox.inkwell-client`.
    static var callbackURL: URL? {
        #if DEBUG
        guard clientID != nil else { return nil }
        return URL(string: "internal.atmosbox.inkwell-client:/callback")
        #else
        return nil
        #endif
    }

    /// The configured PLC base URL, or nil to use the public directory.
    static var baseURL: URL? {
        #if DEBUG
        guard let raw = UserDefaults.standard.string(forKey: "devPLCDirectory"),
              let url = URL(string: raw),
              url.scheme == "https", url.host != nil else { return nil }
        return url
        #else
        return nil
        #endif
    }
}

#if DEBUG
/// Debug-only identity resolution against the configured dev PLC. Handles
/// resolve through their `/.well-known/atproto-did` file; DIDs resolve through
/// the dev directory's document. Returns nil when no dev PLC is configured, so
/// callers fall back to the normal ATResolve path.
enum DevIdentityResolver {
    static func resolve(_ identifier: String) async throws -> ResolvedData? {
        guard DevPLCDirectory.baseURL != nil else { return nil }

        var did = identifier
        if !identifier.hasPrefix("did:") {
            guard let wellKnown = URL(string: "https://\(identifier)/.well-known/atproto-did") else { return nil }
            let (data, response) = try await URLSession.shared.data(from: wellKnown)
            guard (response as? HTTPURLResponse)?.statusCode == 200,
                  let text = String(data: data, encoding: .utf8),
                  let normalized = SharedDidResolution.normalizedDID(from: text) else { return nil }
            did = normalized
        }

        guard let document = try await fetchDIDDocument(did),
              SharedDidResolution.documentClaims(document, did: did) else { return nil }
        return try LoginStateManager.makeResolvedData(
            did: did,
            handle: identifier,
            serviceEndpoint: SharedDidResolution.pdsEndpoint(documentJSON: document, did: did)
        )
    }
}
#endif
