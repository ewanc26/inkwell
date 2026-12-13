//
//  LoginStateManager+Identity.swift
//  Inkwell
//
//  Single entry point for handle/DID resolution. Release builds go straight to
//  ATResolve; debug builds with `-devPLCDirectory` try the dev directory first.
//

import Foundation
import ATResolve

extension LoginStateManager {
    func resolveIdentity(_ identifier: String) async throws -> ResolvedData? {
        #if DEBUG
        if let devIdentity = try await DevIdentityResolver.resolve(identifier) {
            return devIdentity
        }
        #endif
        return try await resolver.resolveHandle(identifier)
    }
}
