package uk.ewancroft.inkwell.data.draft

import io.github.kikin81.atproto.oauth.AtOAuth
import kotlinx.coroutines.CoroutineScope
import kotlinx.coroutines.Dispatchers
import kotlinx.coroutines.Job
import kotlinx.coroutines.SupervisorJob
import kotlinx.coroutines.delay
import kotlinx.coroutines.flow.MutableStateFlow
import kotlinx.coroutines.flow.StateFlow
import kotlinx.coroutines.flow.asStateFlow
import kotlinx.coroutines.launch
import kotlinx.coroutines.sync.Mutex
import kotlinx.coroutines.sync.withLock
import uk.ewancroft.inkwell.shared.draft.DraftRecord
import uk.ewancroft.inkwell.shared.draft.DraftRecordCodec
import uk.ewancroft.inkwell.shared.draft.DraftRemote
import uk.ewancroft.inkwell.shared.draft.DraftResult
import uk.ewancroft.inkwell.shared.draft.DraftSync
import uk.ewancroft.inkwell.shared.draft.DraftSyncAction
import uk.ewancroft.inkwell.shared.draft.DraftSyncFailure
import uk.ewancroft.inkwell.shared.draft.SpacesSupport
import uk.ewancroft.inkwell.shared.draft.WriterDraftSchema
import javax.inject.Inject
import javax.inject.Singleton

/** What draft sync is doing for the signed-in account. */
sealed interface DraftSyncStatus {
    data object Off : DraftSyncStatus
    data object Working : DraftSyncStatus
    data object Synced : DraftSyncStatus

    /** Sign in again to grant the draft space permission. */
    data object NeedsPermission : DraftSyncStatus
    data object Unsupported : DraftSyncStatus
    data object TooLarge : DraftSyncStatus

    /** Offline or the PDS failed. The next sync tries again. */
    data object Unavailable : DraftSyncStatus

    /** The other copy changed; the writer chooses which to keep. */
    data class Choose(val remote: DraftRecord) : DraftSyncStatus
}

/**
 * Keeps the Writer's one local draft and the account's synced draft in step,
 * following the shared [DraftSync] rules. It never overwrites a draft the
 * writer has not chosen to replace.
 */
@Singleton
class DraftSyncController(
    private val store: WriterDraftStore,
    private val settings: DraftSyncSettings,
    private val remote: (did: String) -> DraftRemote,
    private val uploadDelayMs: Long = DraftSync.UPLOAD_DELAY_MS,
) {
    @Inject
    constructor(
        oauth: AtOAuth,
        store: WriterDraftStore,
        settings: DraftSyncSettings,
        authorizer: DraftSyncAuthorizer,
    ) : this(store, settings, { did -> DraftRemote(AndroidDraftTransport(oauth), did) }) {
        this.authorizer = authorizer
    }

    /** Signs in again with the draft permission. Absent only in tests. */
    var authorizer: DraftSyncAuthorizer? = null
        private set

    private val scope = CoroutineScope(SupervisorJob() + Dispatchers.IO)
    private val lock = Mutex()
    private var pendingUpload: Job? = null
    private val statusFlow = MutableStateFlow<DraftSyncStatus>(DraftSyncStatus.Off)

    val status: StateFlow<DraftSyncStatus> = statusFlow.asStateFlow()

    suspend fun isEnabled(did: String) = settings.isEnabled(did)

    /**
     * Turns sync on: checks the PDS can do it, then signs in again with the
     * extra permission. [onSignedIn] finishes the job once the callback lands.
     */
    suspend fun requestEnable() {
        val authorizer = authorizer ?: return
        when (authorizer.support()) {
            SpacesSupport.UNSUPPORTED -> statusFlow.value = DraftSyncStatus.Unsupported
            SpacesSupport.UNKNOWN -> statusFlow.value = DraftSyncStatus.Unavailable
            SpacesSupport.SUPPORTED -> runCatching { authorizer.begin() }
                .onFailure { statusFlow.value = DraftSyncStatus.Unavailable }
        }
    }

    /** The draft-sync sign-in finished. */
    suspend fun onSignedIn(did: String) {
        settings.setEnabled(did, true)
        sync(did, allowDownload = false)
    }

    /** Turns sync off. Drafts already on the PDS stay there. */
    suspend fun disable(did: String) {
        pendingUpload?.cancel()
        settings.setEnabled(did, false)
        settings.setLastSynced(did, null)
        statusFlow.value = DraftSyncStatus.Off
    }

    /** Uploads the latest local change after the writer pauses. */
    fun scheduleUpload(did: String) {
        pendingUpload?.cancel()
        pendingUpload = scope.launch {
            delay(uploadDelayMs)
            sync(did, allowDownload = false)
        }
    }

    /**
     * Brings both sides into step. With [allowDownload], a newer synced draft
     * replaces an unchanged local one, which is right before the editor shows
     * anything; otherwise it is offered as a choice.
     */
    suspend fun sync(did: String, allowDownload: Boolean): Unit = lock.withLock {
        if (!settings.isEnabled(did)) {
            statusFlow.value = DraftSyncStatus.Off
            return
        }
        statusFlow.value = DraftSyncStatus.Working
        val remote = when (val fetched = remote(did).fetch()) {
            is DraftResult.Success -> fetched.value
            is DraftResult.Failure -> return fail(fetched.reason)
        }
        val local = store.load(did)
        when (DraftSync.plan(local, remote, settings.lastSynced(did))) {
            DraftSyncAction.NONE -> agreed(did, remote?.savedAt ?: local?.savedAt)
            DraftSyncAction.UPLOAD -> upload(did, requireNotNull(local))
            DraftSyncAction.DELETE_REMOTE -> when (val deleted = remote(did).delete()) {
                is DraftResult.Success -> agreed(did, null)
                is DraftResult.Failure -> fail(deleted.reason)
            }
            DraftSyncAction.DELETE_LOCAL -> {
                store.clear(did)
                agreed(did, null)
            }
            DraftSyncAction.DOWNLOAD -> if (allowDownload) {
                take(did, requireNotNull(remote))
            } else {
                statusFlow.value = DraftSyncStatus.Choose(requireNotNull(remote))
            }
            DraftSyncAction.CONFLICT -> statusFlow.value = DraftSyncStatus.Choose(requireNotNull(remote))
        }
    }

    /** The writer kept this device's draft: it replaces the synced one. */
    suspend fun keepLocal(did: String): Unit = lock.withLock {
        val local = store.load(did)
        if (local == null) {
            when (val deleted = remote(did).delete()) {
                is DraftResult.Success -> agreed(did, null)
                is DraftResult.Failure -> fail(deleted.reason)
            }
        } else {
            upload(did, local)
        }
    }

    /** The writer took the synced draft. Returns it for the editor to show. */
    suspend fun keepRemote(did: String): WriterDraftSchema? = lock.withLock {
        val choice = statusFlow.value as? DraftSyncStatus.Choose ?: return null
        take(did, choice.remote)
    }

    private suspend fun take(did: String, remote: DraftRecord): WriterDraftSchema {
        val draft = DraftRecordCodec.toDraft(remote, did, store.load(did))
        store.save(draft)
        agreed(did, remote.savedAt)
        return draft
    }

    private suspend fun upload(did: String, local: WriterDraftSchema) {
        when (val pushed = remote(did).push(DraftRecordCodec.fromDraft(local))) {
            is DraftResult.Success -> agreed(did, local.savedAt)
            is DraftResult.Failure -> fail(pushed.reason)
        }
    }

    private suspend fun agreed(did: String, savedAt: String?) {
        settings.setLastSynced(did, savedAt)
        statusFlow.value = DraftSyncStatus.Synced
    }

    private fun fail(reason: DraftSyncFailure) {
        statusFlow.value = when (reason) {
            DraftSyncFailure.NEEDS_PERMISSION -> DraftSyncStatus.NeedsPermission
            DraftSyncFailure.UNSUPPORTED -> DraftSyncStatus.Unsupported
            DraftSyncFailure.TOO_LARGE -> DraftSyncStatus.TooLarge
            DraftSyncFailure.UNAVAILABLE -> DraftSyncStatus.Unavailable
        }
    }
}
