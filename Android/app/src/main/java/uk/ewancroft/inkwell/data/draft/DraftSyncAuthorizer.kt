package uk.ewancroft.inkwell.data.draft

import io.github.kikin81.atproto.oauth.AtOAuth
import io.github.kikin81.atproto.oauth.OAuthSessionStore
import io.ktor.client.HttpClient
import io.ktor.client.request.get
import kotlinx.coroutines.flow.MutableSharedFlow
import kotlinx.coroutines.flow.SharedFlow
import kotlinx.coroutines.flow.asSharedFlow
import uk.ewancroft.inkwell.di.OAuthModule
import uk.ewancroft.inkwell.shared.draft.DraftSync
import uk.ewancroft.inkwell.shared.draft.SpacesSupport
import uk.ewancroft.inkwell.shared.oauth.OAuthScopes
import javax.inject.Inject
import javax.inject.Singleton

/**
 * Signs the account in again with the draft space permission added, for draft
 * sync only. The usual sign-in never asks for it.
 *
 * It shares the app's session store, so the resulting session replaces the
 * current one for every request. The OAuth library keeps a sign-in's state in
 * the instance that started it, so the callback must come back here: see
 * [isPending].
 */
@Singleton
class DraftSyncAuthorizer @Inject constructor(
    private val sessionStore: OAuthSessionStore,
    private val httpClient: HttpClient,
) {
    private val oauth = AtOAuth(
        clientMetadataUrl = OAuthModule.CLIENT_METADATA_URL,
        redirectUri = OAuthModule.REDIRECT_URI,
        sessionStore = sessionStore,
        httpClient = httpClient,
        scope = OAuthModule.SCOPE + " " + OAuthScopes.SPACE_DRAFTS,
    )

    private val urls = MutableSharedFlow<String>(extraBufferCapacity = 1)

    /** Authorization pages to open in the browser. */
    val authorizationUrls: SharedFlow<String> = urls.asSharedFlow()

    /** Whether the next OAuth callback belongs to this sign-in. */
    @Volatile
    var isPending: Boolean = false
        private set

    /** Asks the PDS, without credentials, whether it serves Spaces at all. */
    suspend fun support(): SpacesSupport {
        val pds = sessionStore.load()?.pdsUrl ?: return SpacesSupport.UNKNOWN
        return runCatching {
            DraftSync.support(httpClient.get("${pds.trimEnd('/')}/xrpc/${DraftSync.PROBE_METHOD}").status.value)
        }.getOrDefault(SpacesSupport.UNKNOWN)
    }

    /** Starts the sign-in; the page to open arrives on [authorizationUrls]. */
    suspend fun begin() {
        val handle = sessionStore.load()?.let { it.handle ?: it.did } ?: error("Not signed in")
        isPending = true
        try {
            urls.emit(oauth.beginLogin(handle))
        } catch (error: Exception) {
            isPending = false
            throw error
        }
    }

    suspend fun complete(redirectUri: String) {
        isPending = false
        oauth.completeLogin(redirectUri)
    }

    /** The browser was closed without finishing. */
    fun abandon() {
        isPending = false
    }
}
