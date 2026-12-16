//
//  LoginStateManager+Identity.swift
//  Inkwell
//
//  Single entry point for handle/DID resolution. Release builds resolve against
//  the public PLC directory; debug builds with `-devPLCDirectory` try the dev
//  directory first.
//
//  The rules (DID normalisation, document URLs, PDS endpoint validation, `id`
//  matching) live in shared KMP via `SharedDidResolution`. This file only does
//  the I/O: the handle lookup through ATResolve and the DID-document fetch.
//
//  Handles go through `/.well-known/atproto-did` (and DNS, via ATResolve) first.
//  Some hosts serve the AT URI form (`at://did:plc:…`) with a trailing newline;
//  the shared normaliser accepts it (see #241).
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
            guard let valid = SharedDidResolution.normalizedDID(from: trimmed) else { return nil }
            did = valid
        } else {
            guard let resolved = try await resolveHandleToDID(trimmed) else { return nil }
            did = resolved
        }

        guard let document = try await fetchDIDDocument(did),
              SharedDidResolution.documentClaims(document, did: did) else {
            return nil
        }
        return try Self.makeResolvedData(
            did: did,
            handle: trimmed,
            serviceEndpoint: SharedDidResolution.pdsEndpoint(documentJSON: document, did: did)
        )
    }

    /// Resolves a handle to a DID through `/.well-known` and DNS (via ATResolve),
    /// then the Bluesky AppView. A failed or malformed answer is treated as "no
    /// answer" and falls through instead of being used as a DID.
    private func resolveHandleToDID(_ handle: String) async throws -> String? {
        if let did = SharedDidResolution.normalizedDID(from: try? await resolver.didForDomain(handle)) {
            return did
        }
        return try await resolver.blueskyGetProfile(handle).did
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

/// Fetches the DID document text for `did` from its authoritative location.
/// Returns nil for unsupported identifiers and non-2xx responses. Size-checked
/// before the shared parser sees it.
func fetchDIDDocument(_ did: String) async throws -> String? {
    guard let url = SharedDidResolution.documentURL(
        for: did,
        plcDirectoryBase: DevPLCDirectory.baseURL?.absoluteString ?? SharedDidResolution.plcDirectory
    ) else { return nil }
    var request = URLRequest(url: url)
    request.setValue("application/did+json, application/json", forHTTPHeaderField: "Accept")
    let (data, response) = try await URLSession.defaultProvider(request)
    guard let http = response as? HTTPURLResponse,
          (200...299).contains(http.statusCode) else { return nil }
    try JSONSafety.validateResponse(data)
    return String(data: data, encoding: .utf8)
}
