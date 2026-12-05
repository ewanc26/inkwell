package uk.ewancroft.inkwell.ui.writer

import androidx.lifecycle.viewModelScope
import kotlinx.coroutines.flow.MutableSharedFlow
import kotlinx.coroutines.flow.SharedFlow
import kotlinx.coroutines.flow.StateFlow
import kotlinx.coroutines.launch
import kotlinx.coroutines.withTimeoutOrNull
import uk.ewancroft.inkwell.data.draft.DraftSyncUiStatus

/** How long opening the Writer waits for the synced draft before going on without it. */
private const val RESTORE_SYNC_TIMEOUT_MS = 8_000L

/**
 * Before the editor shows a draft, takes in a newer one from another device,
 * so the writer does not start from a stale copy.
 */
internal suspend fun WriterViewModel.syncDraftBeforeRestore(did: String) {
    val enabled = draftSync.isEnabled(did)
    uiStateInternal.value = uiStateInternal.value.copy(draftSyncEnabled = enabled)
    if (enabled) withTimeoutOrNull(RESTORE_SYNC_TIMEOUT_MS) { draftSync.sync(did, allowDownload = true) }
}

/** What draft sync is doing, for the Writer to show. */
val WriterViewModel.draftSyncStatus: StateFlow<DraftSyncUiStatus>
    get() = draftSync.status

/** Authorization pages the draft-sync sign-in needs opened. */
val WriterViewModel.draftSyncAuthorizationUrls: SharedFlow<String>
    get() = draftSync.authorizer?.authorizationUrls ?: MutableSharedFlow()

/** Turns draft sync on (by signing in again with its permission) or off. */
fun WriterViewModel.setDraftSync(enabled: Boolean) {
    val did = accountDid ?: return
    viewModelScope.launch {
        if (enabled) {
            draftSync.requestEnable()
        } else {
            draftSync.disable(did)
            uiStateInternal.value = uiStateInternal.value.copy(draftSyncEnabled = false)
        }
    }
}

/** Called when draft sync reports a change, so the switch follows it. */
internal fun WriterViewModel.onDraftSyncStatus(status: DraftSyncUiStatus) {
    val did = accountDid ?: return
    viewModelScope.launch {
        val enabled = draftSync.isEnabled(did)
        if (enabled != uiStateInternal.value.draftSyncEnabled) {
            uiStateInternal.value = uiStateInternal.value.copy(draftSyncEnabled = enabled)
        }
    }
}

/** Asks again for the permission draft sync needs. */
fun WriterViewModel.reconnectDraftSync() {
    viewModelScope.launch { draftSync.requestEnable() }
}

fun WriterViewModel.retryDraftSync() {
    val did = accountDid ?: return
    viewModelScope.launch { draftSync.sync(did, allowDownload = false) }
}

/**
 * Settles a difference between this device's draft and the synced one. The
 * copy not kept is replaced; nothing else is touched.
 */
fun WriterViewModel.resolveDraftSync(keepThisDevice: Boolean) {
    val did = accountDid ?: return
    viewModelScope.launch {
        if (keepThisDevice) {
            draftSync.keepLocal(did)
        } else {
            draftSync.keepRemote(did)?.let { draft ->
                // The editor now matches the stored draft, which must not be
                // saved back as a new change.
                applyDraft(draft)
                markDraftSettled()
            }
        }
    }
}
