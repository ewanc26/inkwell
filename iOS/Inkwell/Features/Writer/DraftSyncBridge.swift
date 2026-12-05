//
//  DraftSyncBridge.swift
//  Inkwell
//
//  Adapts iOS storage and networking to the shared draft sync engine: the
//  PDS calls, the Writer's draft file, and per-account settings.
//

import Foundation
import InkwellShared

/// The engine's calls to the PDS, through the signed-in session. Writes are
/// refused in testing mode, as every other write is.
final class SwiftDraftTransport: NSObject, DraftTransport {
    private let login: LoginStateManager

    init(login: LoginStateManager) {
        self.login = login
    }

    func get(
        method: String,
        parameters: [String: String],
        completionHandler: @escaping (DraftResponse?, Error?) -> Void
    ) {
        let items = parameters.sorted { $0.key < $1.key }.map { URLQueryItem(name: $0.key, value: $0.value) }
        run(completionHandler) { login in
            try await login.spaceResponse(method: method, httpMethod: "GET", queryItems: items)
        }
    }

    func post(method: String, body: String, completionHandler: @escaping (DraftResponse?, Error?) -> Void) {
        run(completionHandler) { login in
            if TestingMode.isEnabled {
                TestingModeNotice.shared.report("Sync draft (\(method))")
                throw LoginError.testingMode
            }
            return try await login.spaceResponse(method: method, httpMethod: "POST", body: Data(body.utf8))
        }
    }

    private func run(
        _ completion: @escaping (DraftResponse?, Error?) -> Void,
        _ call: @escaping @MainActor (LoginStateManager) async throws -> (status: Int, body: Data)
    ) {
        let login = login
        Task { @MainActor in
            do {
                let (status, body) = try await call(login)
                completion(DraftResponse(status: Int32(status), body: String(decoding: body, as: UTF8.self)), nil)
            } catch {
                completion(nil, error)
            }
        }
    }
}

/// The Writer's draft file, in the shared shape. Both use the same JSON.
final class SwiftDraftLocalStore: NSObject, DraftLocalStore {
    private let store: WriterDraftStore

    init(store: WriterDraftStore) {
        self.store = store
    }

    func load(accountDid: String, completionHandler: @escaping (WriterDraftSchema?, Error?) -> Void) {
        Task {
            let draft = await store.load(accountDid: accountDid)
            completionHandler(draft.flatMap(Self.shared), nil)
        }
    }

    func save(draft: WriterDraftSchema, completionHandler: @escaping (Error?) -> Void) {
        Task {
            do {
                guard let local = Self.local(draft) else { throw CocoaError(.coderInvalidValue) }
                try await store.save(local)
                completionHandler(nil)
            } catch {
                completionHandler(error)
            }
        }
    }

    func clear(accountDid: String, completionHandler: @escaping (Error?) -> Void) {
        Task {
            await store.clear(accountDid: accountDid)
            completionHandler(nil)
        }
    }

    static func shared(_ draft: WriterDraft) -> WriterDraftSchema? {
        guard let data = try? JSONEncoder().encode(draft) else { return nil }
        return WriterDraftCodec.shared.decode(raw: String(decoding: data, as: UTF8.self))
    }

    static func local(_ draft: WriterDraftSchema) -> WriterDraft? {
        let raw = WriterDraftCodec.shared.encode(draft: draft)
        return try? JSONDecoder().decode(WriterDraft.self, from: Data(raw.utf8))
    }
}

/// Per-account draft sync settings. Not secret, so UserDefaults is fine.
final class SwiftDraftSyncPreferences: NSObject, DraftSyncPreferences {
    private let defaults: UserDefaults

    init(defaults: UserDefaults = .standard) {
        self.defaults = defaults
    }

    func isEnabled(accountDid: String, completionHandler: @escaping (KotlinBoolean?, Error?) -> Void) {
        completionHandler(KotlinBoolean(bool: defaults.bool(forKey: "draftSync.enabled.\(accountDid)")), nil)
    }

    func setEnabled(accountDid: String, enabled: Bool, completionHandler: @escaping (Error?) -> Void) {
        let key = "draftSync.enabled.\(accountDid)"
        if enabled { defaults.set(true, forKey: key) } else { defaults.removeObject(forKey: key) }
        completionHandler(nil)
    }

    func lastSynced(accountDid: String, completionHandler: @escaping (String?, Error?) -> Void) {
        completionHandler(defaults.string(forKey: "draftSync.synced.\(accountDid)"), nil)
    }

    func setLastSynced(accountDid: String, savedAt: String?, completionHandler: @escaping (Error?) -> Void) {
        let key = "draftSync.synced.\(accountDid)"
        if let savedAt { defaults.set(savedAt, forKey: key) } else { defaults.removeObject(forKey: key) }
        completionHandler(nil)
    }
}
