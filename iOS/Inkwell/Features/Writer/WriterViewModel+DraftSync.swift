//
//  WriterViewModel+DraftSync.swift
//  Inkwell
//
//  Optional draft sync through a private space on the account's PDS. Off
//  until the user turns it on, which signs in again for the permission. The
//  rules are shared KMP (`DraftSyncEngine`); this file decides when to run
//  them and shows the result.
//

import Foundation
import InkwellShared

/// What draft sync is doing, as the Writer shows it.
enum DraftSyncState: Equatable {
    case off, working, synced, needsPermission, unsupported, tooLarge, unavailable
}

extension WriterViewModel {
    /// How long opening the Writer waits for the synced draft.
    private static let restoreSyncTimeout: Duration = .seconds(8)

    /// Before the editor shows a draft, takes in a newer one from another
    /// device, so the writer does not start from a stale copy.
    func syncDraftBeforeRestore(accountDid did: String) async {
        draftSyncEnabled = UserDefaults.standard.bool(forKey: "draftSync.enabled.\(did)")
        guard draftSyncEnabled else {
            draftSyncState = .off
            return
        }
        await withTaskGroup(of: Void.self) { group in
            group.addTask { @MainActor in await self.runDraftSync { try await $0.sync(accountDid: did, allowDownload: true) } }
            group.addTask { try? await Task.sleep(for: Self.restoreSyncTimeout) }
            await group.next()
            group.cancelAll()
        }
    }

    /// Uploads the latest local change once the writer pauses.
    func scheduleDraftUpload() {
        guard draftSyncEnabled, let did = draftAccountDID else { return }
        draftUploadTask?.cancel()
        draftUploadTask = Task { [weak self] in
            try? await Task.sleep(for: .milliseconds(DraftSync.shared.UPLOAD_DELAY_MS))
            guard !Task.isCancelled, let self else { return }
            await self.runDraftSync { try await $0.sync(accountDid: did, allowDownload: false) }
        }
    }

    /// Turns draft sync on (checking the PDS, then signing in again) or off.
    func setDraftSync(_ enabled: Bool) {
        guard let did = draftAccountDID else { return }
        Task {
            if enabled {
                await requestDraftSyncPermission(accountDid: did)
            } else {
                draftUploadTask?.cancel()
                await runDraftSync { try await $0.disable(accountDid: did) }
            }
        }
    }

    func reconnectDraftSync() {
        guard let did = draftAccountDID else { return }
        Task { await requestDraftSyncPermission(accountDid: did) }
    }

    func retryDraftSync() {
        guard let did = draftAccountDID else { return }
        Task { await runDraftSync { try await $0.sync(accountDid: did, allowDownload: false) } }
    }

    /// Settles a difference between this device's draft and the synced one.
    /// The copy not kept is replaced; nothing else is touched.
    func resolveDraftSync(keepThisDevice: Bool) {
        guard let did = draftAccountDID, let remote = draftSyncChoice else { return }
        draftSyncChoice = nil
        Task {
            if keepThisDevice {
                await runDraftSync { try await $0.keepLocal(accountDid: did) }
                return
            }
            draftSyncState = .working
            do {
                let taken = try await draftSyncEngine.keepRemote(accountDid: did, remote: remote)
                if let draft = SwiftDraftLocalStore.local(taken) {
                    applyDraft(draft)
                    // The editor now matches the stored draft; do not save it back as a change.
                    markDraftSettled()
                }
                draftSyncState = .synced
            } catch {
                draftSyncState = .unavailable
            }
        }
    }

    private func requestDraftSyncPermission(accountDid did: String) async {
        draftSyncState = .working
        switch await loginStateManager.spacesSupport() {
        case .unsupported:
            draftSyncState = .unsupported
        case .supported:
            guard await loginStateManager.reauthorizeForDraftSync() else {
                // Cancelled or refused: the session is as it was, and sync stays as it was.
                draftSyncState = draftSyncEnabled ? .needsPermission : .off
                return
            }
            await runDraftSync { try await $0.enable(accountDid: did) }
        default:
            draftSyncState = .unavailable
        }
    }

    /// Runs one engine step after any step already running, and shows its outcome.
    func runDraftSync(_ step: @escaping @MainActor (DraftSyncEngine) async throws -> DraftSyncStatus) async {
        let previous = draftSyncChain
        let task = Task { @MainActor [weak self] in
            await previous?.value
            guard let self else { return }
            self.draftSyncState = .working
            do {
                self.show(try await step(self.draftSyncEngine))
            } catch {
                self.draftSyncState = .unavailable
            }
        }
        draftSyncChain = task
        await task.value
    }

    private func show(_ status: DraftSyncStatus) {
        if let did = draftAccountDID {
            draftSyncEnabled = UserDefaults.standard.bool(forKey: "draftSync.enabled.\(did)")
        }
        switch status {
        case let choice as DraftSyncStatus.Choose:
            draftSyncChoice = choice.remote
            draftSyncState = .synced
        case is DraftSyncStatus.Off: draftSyncState = .off
        case is DraftSyncStatus.Synced: draftSyncState = .synced
        case is DraftSyncStatus.NeedsPermission: draftSyncState = .needsPermission
        case is DraftSyncStatus.Unsupported: draftSyncState = .unsupported
        case is DraftSyncStatus.TooLarge: draftSyncState = .tooLarge
        default: draftSyncState = .unavailable
        }
    }
}
