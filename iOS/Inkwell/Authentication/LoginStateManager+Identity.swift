//
//  LoginStateManager+Identity.swift
//  Inkwell
//
//  Single entry point for handle/DID resolution. Release builds go through
//  ATResolve; debug builds with `-devPLCDirectory` try the dev directory first.
//
//  - did:plc is resolved against the PLC directory via ATResolve.
//  - did:web is resolved by fetching its own DID document (bespoke, because
//    ATResolve only speaks PLC). The URL and PDS extraction reuse the helpers
//    in LoginStateManager+XRPC.swift so there is one implementation of each rule.
//  - Handles go through `/.well-known/atproto-did` first. Some hosts serve the
//    AT URI form (`at://did:plc:…`) with a trailing newline; ATResolve passes
//    that through verbatim and the PLC lookup then fails with an opaque error.
//    So the answer is normalised here (see #241).
//

import Foundation
import ATResolve
import OAuthenticator

extension LoginStateManager {
    func resolveIdentity(_ identifier: String) async throws -> ResolvedData? {
        #if DEBUG
        if let devIdentity = try await DevIdentityResolver.resolve(identifier) {
            return devIdentity
        }
        #endif
        let trimmed = identifier.trimmingCharacters(in: .whitespacesAndNewlines)
        let did: String
        if trimmed.hasPrefix("did:") {
            did = trimmed
        } else {
            guard let resolvedDID = try await resolveHandleToDID(trimmed) else { return nil }
            did = resolvedDID
        }

        if did.hasPrefix("did:web:") {
            return try await resolveDIDWeb(did, handle: trimmed)
        }
        guard did.hasPrefix("did:plc:") else { return nil }

        let directory = try await resolver.plcDirectoryQuery(did)
        return try Self.makeResolvedData(
            did: did,
            handle: trimmed,
            serviceEndpoint: directory.pds?.serviceEndpoint
        )
    }

    /// Resolves a did:web identity from its own DID document. Returns nil when
    /// the document is missing, unparseable, or does not claim the DID as its
    /// `id` (the spec requires that match), so callers report "could not resolve"
    /// rather than trusting a mismatched document.
    private func resolveDIDWeb(_ did: String, handle: String) async throws -> ResolvedData? {
        guard let documentURL = didDocumentURL(for: did) else { return nil }
        var request = URLRequest(url: documentURL)
        request.setValue("application/did+json, application/json", forHTTPHeaderField: "Accept")
        let (data, response) = try await URLSession.defaultProvider(request)
        guard let http = response as? HTTPURLResponse,
              (200...299).contains(http.statusCode) else { return nil }
        try JSONSafety.validateResponse(data)
        guard let document = try JSONSerialization.jsonObject(with: data) as? [String: Any] else {
            return nil
        }
        return try Self.didWebIdentity(from: document, did: did, handle: handle)
    }

    /// Builds the resolved identity from a fetched did:web document. Pure, so it
    /// can be unit-tested without the network.
    static func didWebIdentity(from document: [String: Any], did: String, handle: String) throws -> ResolvedData? {
        guard document["id"] as? String == did else { return nil }
        return try makeResolvedData(
            did: did,
            handle: handle,
            serviceEndpoint: atprotoPDSURL(from: document, did: did)?.absoluteString
        )
    }

    /// Resolves a handle to a DID through `/.well-known` and DNS (via ATResolve),
    /// then the Bluesky AppView. A failed or malformed `/.well-known` answer is
    /// treated as "no answer" and falls through instead of being used as a DID.
    private func resolveHandleToDID(_ handle: String) async throws -> String? {
        if let did = Self.normalizedDID(from: try? await resolver.didForDomain(handle)) {
            return did
        }
        return try await resolver.blueskyGetProfile(handle).did
    }

    /// Accepts a DID or the `at://`-prefixed form some hosts serve, trimming
    /// surrounding whitespace. Returns nil for anything that is not a DID.
    static func normalizedDID(from raw: String?) -> String? {
        guard var value = raw?.trimmingCharacters(in: .whitespacesAndNewlines) else { return nil }
        if value.hasPrefix("at://") {
            value.removeFirst("at://".count)
        }
        return value.hasPrefix("did:") && !value.contains(where: \.isWhitespace) ? value : nil
    }

    /// `ResolvedData`'s memberwise initializer is internal to ATResolve, and the
    /// type is Codable, so build it through its decoder (as `DevIdentityResolver` does).
    static func makeResolvedData(did: String, handle: String, serviceEndpoint: String?) throws -> ResolvedData {
        var payload: [String: Any] = ["did": did, "handle": handle]
        if let serviceEndpoint { payload["serviceEndpoint"] = serviceEndpoint }
        let json = try JSONSerialization.data(withJSONObject: payload)
        return try JSONDecoder().decode(ResolvedData.self, from: json)
    }
}
