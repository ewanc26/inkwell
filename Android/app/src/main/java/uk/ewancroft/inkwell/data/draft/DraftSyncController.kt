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
import uk.ewancroft.inkwell.shared.draft.DraftRemote
import uk.ewancroft.inkwell.shared.draft.DraftSync
import uk.ewancroft.inkwell.shared.draft.DraftSyncEngine
import uk.ewancroft.inkwell.shared.draft.DraftSyncStatus
import uk.ewancroft.inkwell.shared.draft.SpacesSupport
import uk.ewancroft.inkwell.shared.draft.WriterDraftSchema
import javax.inject.Inject
import javax.inject.Singleton

/** What the Writer shows: the shared status, plus a step in progress. */
sealed interface DraftSyncUiStatus {
    data object Working : DraftSyncUiStatus
    data class Settled(val status: DraftSyncStatus) : DraftSyncUiStatus
}

/**
 * Android's side of draft sync: runs the shared [DraftSyncEngine] one step at a
 * time, delays uploads until the writer pauses, and signs in again for the
 * permission. The rules themselves are shared with iOS.
 */
@Singleton
class DraftSyncController(
    private val settings: DraftSyncSettings,
    private val engine: DraftSyncEngine,
    private val uploadDelayMs: Long = DraftSync.UPLOAD_DELAY_MS,
) {
    @Inject
    constructor(
        oauth: AtOAuth,
        store: WriterDraftStore,
        settings: DraftSyncSettings,
        authorizer: DraftSyncAuthorizer,
    ) : this(settings, DraftSyncEngine(store, settings) { did -> DraftRemote(AndroidDraftTransport(oauth), did) }) {
        this.authorizer = authorizer
    }

    /** Signs in again with the draft permission. Absent only in tests. */
    var authorizer: DraftSyncAuthorizer? = null
        private set

    private val scope = CoroutineScope(SupervisorJob() + Dispatchers.IO)
    private val lock = Mutex()
    private var pendingUpload: Job? = null
    private val statusFlow = MutableStateFlow<DraftSyncUiStatus>(DraftSyncUiStatus.Settled(DraftSyncStatus.Off))

    val status: StateFlow<DraftSyncUiStatus> = statusFlow.asStateFlow()

    suspend fun isEnabled(did: String) = settings.isEnabled(did)

    /** Checks the PDS can do it, then signs in again with the extra permission. */
    suspend fun requestEnable() {
        val authorizer = authorizer ?: return
        when (authorizer.support()) {
            SpacesSupport.UNSUPPORTED -> settle(DraftSyncStatus.Unsupported)
            SpacesSupport.UNKNOWN -> settle(DraftSyncStatus.Unavailable)
            SpacesSupport.SUPPORTED -> runCatching { authorizer.begin() }
                .onFailure { settle(DraftSyncStatus.Unavailable) }
        }
    }

    /** The draft-sync sign-in finished. */
    suspend fun onSignedIn(did: String) = step { engine.enable(did) }

    /** Turns sync off. Drafts already on the PDS stay there. */
    suspend fun disable(did: String) {
        pendingUpload?.cancel()
        step { engine.disable(did) }
    }

    /** Uploads the latest local change after the writer pauses. */
    fun scheduleUpload(did: String) {
        pendingUpload?.cancel()
        pendingUpload = scope.launch {
            delay(uploadDelayMs)
            sync(did, allowDownload = false)
        }
    }

    suspend fun sync(did: String, allowDownload: Boolean) = step { engine.sync(did, allowDownload) }

    /** The writer kept this device's draft. */
    suspend fun keepLocal(did: String) = step { engine.keepLocal(did) }

    /** The writer took the synced draft. Returns it for the editor to show. */
    suspend fun keepRemote(did: String): WriterDraftSchema? {
        val choice = (statusFlow.value as? DraftSyncUiStatus.Settled)?.status as? DraftSyncStatus.Choose ?: return null
        var taken: WriterDraftSchema? = null
        step {
            taken = engine.keepRemote(did, choice.remote)
            DraftSyncStatus.Synced
        }
        return taken
    }

    private suspend fun step(block: suspend () -> DraftSyncStatus) = lock.withLock {
        statusFlow.value = DraftSyncUiStatus.Working
        settle(block())
    }

    private fun settle(status: DraftSyncStatus) {
        statusFlow.value = DraftSyncUiStatus.Settled(status)
    }
}
