//
//  LoginStateManager+Spaces.swift
//  Inkwell
//
//  The requests draft sync makes to the account's own PDS, and the
//  re-authorization that grants its permission. The sync rules live in
//  shared KMP (`DraftSyncEngine`).
//

import Foundation
import InkwellShared
import OAuthenticator

extension LoginStateManager {
    /// An authorized XRPC call that reports any HTTP answer rather than
    /// throwing on errors: draft sync needs the status and error name.
    func spaceResponse(
        method: String,
        httpMethod: String,
        body: Data? = nil,
        queryItems: [URLQueryItem]? = nil
    ) async throws -> (status: Int, body: Data) {
        guard let authenticator, let pdsURL = resolvedPDSURL else {
            throw LoginError.notAuthenticated
        }
        var components = URLComponents(
            url: pdsURL.appendingPathComponent("xrpc/\(method)"),
            resolvingAgainstBaseURL: false
        )
        components?.queryItems = queryItems
        guard let url = components?.url else { throw URLError(.badURL) }
        var request = URLRequest(url: url)
        request.httpMethod = httpMethod
        request.setValue("application/json", forHTTPHeaderField: "Accept")
        if let body {
            request.setValue("application/json", forHTTPHeaderField: "Content-Type")
            request.httpBody = body
        }
        let (data, response) = try await authenticator.response(for: request)
        guard data.count <= 2 * 1024 * 1024 else {
            throw URLError(.dataLengthExceedsMaximum)
        }
        return ((response as? HTTPURLResponse)?.statusCode ?? 0, data)
    }

    /// Whether the signed-in account's PDS serves Spaces, asked without credentials.
    func spacesSupport() async -> SpacesSupport {
        guard let pdsURL = resolvedPDSURL else { return .unknown }
        var request = URLRequest(url: pdsURL.appendingPathComponent("xrpc/\(DraftSync.shared.PROBE_METHOD)"))
        request.timeoutInterval = 8
        guard let (_, response) = try? await URLSession.shared.data(for: request),
              let http = response as? HTTPURLResponse else { return .unknown }
        return DraftSync.shared.support(probeStatus: Int32(http.statusCode))
    }

    /// Signs the current account in again with the draft space permission added.
    func reauthorizeForDraftSync() async -> Bool {
        guard let handle = currentHandle ?? currentDID else { return false }
        return await signIn(handle: handle, extraScopes: InkwellOAuthScopes.optInScopes)
    }
}
