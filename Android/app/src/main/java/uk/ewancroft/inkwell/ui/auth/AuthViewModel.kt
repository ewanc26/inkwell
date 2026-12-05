package uk.ewancroft.inkwell.ui.auth

import android.util.Log
import androidx.lifecycle.ViewModel
import androidx.lifecycle.viewModelScope
import dagger.hilt.android.lifecycle.HiltViewModel
import io.github.kikin81.atproto.oauth.AtOAuth
import io.github.kikin81.atproto.oauth.OAuthSessionStore
import uk.ewancroft.inkwell.data.draft.DraftSyncController
import uk.ewancroft.inkwell.data.remote.InkwellNotificationManager
import uk.ewancroft.inkwell.data.repository.PdsRepository
import kotlinx.coroutines.flow.MutableSharedFlow
import kotlinx.coroutines.flow.MutableStateFlow
import kotlinx.coroutines.flow.SharedFlow
import kotlinx.coroutines.flow.StateFlow
import kotlinx.coroutines.flow.asSharedFlow
import kotlinx.coroutines.flow.asStateFlow
import kotlinx.coroutines.launch
import kotlinx.coroutines.withTimeout
import javax.inject.Inject

sealed interface AuthUiState {
    data object Loading : AuthUiState
    data class LoggedOut(val errorMessage: String? = null) : AuthUiState
    data class LoggedIn(val handle: String, val did: String?) : AuthUiState
}

@HiltViewModel
class AuthViewModel @Inject constructor(
    private val oauth: AtOAuth,
    private val sessionStore: OAuthSessionStore,
    private val notificationManager: InkwellNotificationManager,
    private val pdsRepository: PdsRepository,
    private val draftSync: DraftSyncController,
) : ViewModel() {

    private val _uiState = MutableStateFlow<AuthUiState>(AuthUiState.Loading)
    val uiState: StateFlow<AuthUiState> = _uiState.asStateFlow()

    private val _authUrl = MutableSharedFlow<String>()
    val authUrl: SharedFlow<String> = _authUrl.asSharedFlow()

    init {
        checkExistingSession()
    }

    private fun checkExistingSession() {
        viewModelScope.launch {
            val session = runCatching { pdsRepository.validateRestoredSession() }.getOrNull()
            if (session != null) notificationManager.activateCurrentAccount()
            _uiState.value = if (session != null) {
                AuthUiState.LoggedIn(
                    handle = session.handle,
                    did = session.did,
                )
            } else {
                sessionStore.clear()
                notificationManager.deactivateAccount()
                AuthUiState.LoggedOut()
            }
        }
    }

    fun beginLogin(handle: String) {
        viewModelScope.launch {
            _uiState.value = AuthUiState.LoggedOut()
            runCatching { withTimeout(LOGIN_TIMEOUT_MS) { oauth.beginLogin(handle.trim()) } }
                .onSuccess { url -> _authUrl.emit(url) }
                .onFailure { t ->
                    Log.e(TAG, "beginLogin failed", t)
                    _uiState.value = AuthUiState.LoggedOut(
                        "Couldn't start sign-in. Check your handle and try again.",
                    )
                }
        }
    }

    fun completeLogin(redirectUri: String) {
        viewModelScope.launch {
            // The draft-sync sign-in started on its own OAuth instance, which
            // alone holds that flow's state.
            val forDraftSync = draftSync.authorizer?.isPending == true
            runCatching {
                if (forDraftSync) requireNotNull(draftSync.authorizer).complete(redirectUri) else oauth.completeLogin(redirectUri)
            }
                .onSuccess {
                    if (forDraftSync) sessionStore.load()?.did?.let { draftSync.onSignedIn(it) }
                    val session = sessionStore.load()
                    if (session != null) notificationManager.activateCurrentAccount()
                    if (session != null) {
                        _uiState.value = AuthUiState.LoggedIn(
                            handle = session.handle ?: session.did.orEmpty(),
                            did = session.did,
                        )
                    } else {
                        _uiState.value = AuthUiState.LoggedOut(
                            "Sign-in completed without a saved session. Please try again.",
                        )
                    }
                }
                .onFailure { t ->
                    Log.e(TAG, "completeLogin failed", t)
                    // The existing session is untouched: stay signed in.
                    if (forDraftSync) return@onFailure
                    _uiState.value = AuthUiState.LoggedOut(
                        "Couldn't complete sign-in. Please try again.",
                    )
                }
        }
    }

    fun logout() {
        viewModelScope.launch {
            oauth.logout()
            notificationManager.deactivateAccount()
            _uiState.value = AuthUiState.LoggedOut()
        }
    }

    companion object {
        private const val TAG = "AuthViewModel"
        private const val LOGIN_TIMEOUT_MS = 30_000L
    }
}
