package uk.ewancroft.inkwell.shared.draft

/** The device's own copy of the Writer draft, one per account. */
interface DraftLocalStore {
    suspend fun load(accountDid: String): WriterDraftSchema?
    suspend fun save(draft: WriterDraftSchema)
    suspend fun clear(accountDid: String)
}

/** Per-account draft sync choices. Not secret. */
interface DraftSyncPreferences {
    suspend fun isEnabled(accountDid: String): Boolean
    suspend fun setEnabled(accountDid: String, enabled: Boolean)

    /** The `savedAt` of the draft both sides last agreed on. */
    suspend fun lastSynced(accountDid: String): String?
    suspend fun setLastSynced(accountDid: String, savedAt: String?)
}

/** Where draft sync stands after a step. */
sealed class DraftSyncStatus {
    data object Off : DraftSyncStatus()
    data object Synced : DraftSyncStatus()

    /** Sign in again to grant the draft space permission. */
    data object NeedsPermission : DraftSyncStatus()
    data object Unsupported : DraftSyncStatus()
    data object TooLarge : DraftSyncStatus()

    /** Offline or the PDS failed. The next sync tries again. */
    data object Unavailable : DraftSyncStatus()

    /** The other copy changed; the writer chooses which to keep. */
    data class Choose(val remote: DraftRecord) : DraftSyncStatus()
}

/**
 * Keeps one account's local draft and its synced draft in step, following
 * [DraftSync.plan]. It never replaces a draft the writer has not chosen to
 * replace. Calls must not overlap: each platform runs them one at a time.
 */
class DraftSyncEngine(
    private val store: DraftLocalStore,
    private val preferences: DraftSyncPreferences,
    private val remote: (accountDid: String) -> DraftRemote,
) {
    /** Turns sync on after the permission was granted, and syncs. */
    suspend fun enable(accountDid: String): DraftSyncStatus {
        preferences.setEnabled(accountDid, true)
        return sync(accountDid, allowDownload = false)
    }

    /** Turns sync off. Drafts already on the PDS stay there. */
    suspend fun disable(accountDid: String): DraftSyncStatus {
        preferences.setEnabled(accountDid, false)
        preferences.setLastSynced(accountDid, null)
        return DraftSyncStatus.Off
    }

    /**
     * Brings both sides into step. With [allowDownload], a newer synced draft
     * replaces an unchanged local one, which is right before an editor shows
     * anything; otherwise it is offered as a choice.
     */
    suspend fun sync(accountDid: String, allowDownload: Boolean): DraftSyncStatus {
        if (!preferences.isEnabled(accountDid)) return DraftSyncStatus.Off
        val remoteDraft = when (val fetched = remote(accountDid).fetch()) {
            is DraftResult.Success -> fetched.value
            is DraftResult.Failure -> return status(fetched.reason)
        }
        val local = store.load(accountDid)
        return when (DraftSync.plan(local, remoteDraft, preferences.lastSynced(accountDid))) {
            DraftSyncAction.NONE -> agreed(accountDid, remoteDraft?.savedAt ?: local?.savedAt)
            DraftSyncAction.UPLOAD -> upload(accountDid, requireNotNull(local))
            DraftSyncAction.DELETE_REMOTE -> deleteRemote(accountDid)
            DraftSyncAction.DELETE_LOCAL -> {
                store.clear(accountDid)
                agreed(accountDid, null)
            }
            DraftSyncAction.DOWNLOAD -> if (allowDownload) {
                take(accountDid, requireNotNull(remoteDraft))
                DraftSyncStatus.Synced
            } else {
                DraftSyncStatus.Choose(requireNotNull(remoteDraft))
            }
            DraftSyncAction.CONFLICT -> DraftSyncStatus.Choose(requireNotNull(remoteDraft))
        }
    }

    /** The writer kept this device's draft: it replaces the synced one. */
    suspend fun keepLocal(accountDid: String): DraftSyncStatus {
        val local = store.load(accountDid) ?: return deleteRemote(accountDid)
        return upload(accountDid, local)
    }

    /** The writer took [remote]. Returns the draft for the editor to show. */
    suspend fun keepRemote(accountDid: String, remote: DraftRecord): WriterDraftSchema = take(accountDid, remote)

    private suspend fun take(accountDid: String, remoteDraft: DraftRecord): WriterDraftSchema {
        val draft = DraftRecordCodec.toDraft(remoteDraft, accountDid, store.load(accountDid))
        store.save(draft)
        preferences.setLastSynced(accountDid, remoteDraft.savedAt)
        return draft
    }

    private suspend fun upload(accountDid: String, local: WriterDraftSchema): DraftSyncStatus =
        when (val pushed = remote(accountDid).push(DraftRecordCodec.fromDraft(local))) {
            is DraftResult.Success -> agreed(accountDid, local.savedAt)
            is DraftResult.Failure -> status(pushed.reason)
        }

    private suspend fun deleteRemote(accountDid: String): DraftSyncStatus =
        when (val deleted = remote(accountDid).delete()) {
            is DraftResult.Success -> agreed(accountDid, null)
            is DraftResult.Failure -> status(deleted.reason)
        }

    private suspend fun agreed(accountDid: String, savedAt: String?): DraftSyncStatus {
        preferences.setLastSynced(accountDid, savedAt)
        return DraftSyncStatus.Synced
    }

    private fun status(reason: DraftSyncFailure): DraftSyncStatus = when (reason) {
        DraftSyncFailure.NEEDS_PERMISSION -> DraftSyncStatus.NeedsPermission
        DraftSyncFailure.UNSUPPORTED -> DraftSyncStatus.Unsupported
        DraftSyncFailure.TOO_LARGE -> DraftSyncStatus.TooLarge
        DraftSyncFailure.UNAVAILABLE -> DraftSyncStatus.Unavailable
    }
}
