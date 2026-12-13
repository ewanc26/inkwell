package uk.ewancroft.inkwell.ui.discover

import androidx.compose.foundation.layout.*
import androidx.compose.foundation.shape.CircleShape
import androidx.compose.foundation.lazy.LazyColumn
import androidx.compose.foundation.lazy.items
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.filled.*
import androidx.compose.material.icons.outlined.*
import androidx.compose.material3.*
import androidx.compose.runtime.*
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.semantics.contentDescription
import androidx.compose.ui.text.style.TextAlign
import androidx.compose.ui.unit.dp
import androidx.compose.ui.res.stringResource
import androidx.hilt.navigation.compose.hiltViewModel
import androidx.lifecycle.compose.collectAsStateWithLifecycle
import uk.ewancroft.inkwell.ui.components.CreditsView
import uk.ewancroft.inkwell.ui.offline.OfflineStatusBanner
import uk.ewancroft.inkwell.ui.offline.rememberNetworkAvailable
import uk.ewancroft.inkwell.R

@OptIn(ExperimentalMaterial3Api::class)
@Composable
fun DiscoverScreen(
    viewModel: DiscoverViewModel = hiltViewModel(),
    onSignOut: () -> Unit = {},
    onNavigateToPost: (String, String?, String?, String?, String?) -> Unit = { _, _, _, _, _ -> },
) {
    val uiState by viewModel.uiState.collectAsStateWithLifecycle()
    var showCredits by remember { mutableStateOf(false) }
    val isNetworkAvailable = rememberNetworkAvailable()

    val context = androidx.compose.ui.platform.LocalContext.current
    val appVersion = remember { uk.ewancroft.inkwell.util.appVersionString(context) }

    Scaffold(
        topBar = {
            TopAppBar(
                title = { Text(stringResource(R.string.discover_title)) },
                actions = {
                    IconButton(onClick = { showCredits = true }) {
                        Icon(Icons.Outlined.Info, contentDescription = stringResource(R.string.discover_about))
                    }
                },
            )
        }
    ) { padding ->
        Column(Modifier.padding(padding).fillMaxSize()) {
            if (!isNetworkAvailable) {
                OfflineStatusBanner()
            }
            TextField(
                value = uiState.query,
                onValueChange = { viewModel.onQueryChanged(it) },
                modifier = Modifier.fillMaxWidth().padding(horizontal = 16.dp, vertical = 8.dp),
                placeholder = { Text(stringResource(R.string.discover_search_hint)) },
                singleLine = true,
                shape = CircleShape,
                colors = TextFieldDefaults.colors(
                    focusedContainerColor = MaterialTheme.colorScheme.surfaceContainerHigh,
                    unfocusedContainerColor = MaterialTheme.colorScheme.surfaceContainerHigh,
                    focusedIndicatorColor = Color.Transparent,
                    unfocusedIndicatorColor = Color.Transparent,
                ),
                leadingIcon = {
                    IconButton(
                        onClick = { viewModel.search() },
                        enabled = uiState.query.isNotBlank() && !uiState.isSearching,
                    ) {
                        Icon(Icons.Outlined.Search, contentDescription = stringResource(R.string.discover_search))
                    }
                },
                trailingIcon = {
                    if (uiState.query.isNotBlank()) {
                        IconButton(onClick = { viewModel.onQueryChanged("") }) {
                            Icon(Icons.Outlined.Close, stringResource(R.string.discover_clear))
                        }
                    }
                },
                keyboardOptions = androidx.compose.foundation.text.KeyboardOptions(
                    imeAction = androidx.compose.ui.text.input.ImeAction.Search
                ),
                keyboardActions = androidx.compose.foundation.text.KeyboardActions(
                    onSearch = { viewModel.search() }
                )
            )

            PrimaryTabRow(selectedTabIndex = uiState.scope.ordinal) {
                Tab(
                    selected = uiState.scope == DiscoverSearchScope.DOCUMENTS,
                    onClick = { viewModel.onScopeChanged(DiscoverSearchScope.DOCUMENTS) },
                    text = { Text(stringResource(R.string.discover_documents)) },
                    unselectedContentColor = MaterialTheme.colorScheme.onSurfaceVariant,
                )
                Tab(
                    selected = uiState.scope == DiscoverSearchScope.PUBLICATIONS,
                    onClick = { viewModel.onScopeChanged(DiscoverSearchScope.PUBLICATIONS) },
                    text = { Text(stringResource(R.string.discover_publications)) },
                    unselectedContentColor = MaterialTheme.colorScheme.onSurfaceVariant,
                )
            }

            when {
                uiState.isSearching -> {
                    Box(Modifier.fillMaxSize(), contentAlignment = Alignment.Center) {
                        Column(horizontalAlignment = Alignment.CenterHorizontally) {
                            CircularProgressIndicator()
                            Spacer(Modifier.height(8.dp))
                            Text(stringResource(R.string.discover_searching), style = MaterialTheme.typography.bodySmall,
                                color = MaterialTheme.colorScheme.onSurfaceVariant)
                        }
                    }
                }
                uiState.error != null -> {
                    Box(Modifier.fillMaxSize(), contentAlignment = Alignment.Center) {
                        Text(uiState.error!!, color = MaterialTheme.colorScheme.error)
                    }
                }
                uiState.results.isEmpty() && uiState.actors.isEmpty() && uiState.publications.isEmpty() && !uiState.isSearching -> {
                    Box(Modifier.fillMaxSize(), contentAlignment = Alignment.Center) {
                        Column(horizontalAlignment = Alignment.CenterHorizontally) {
                            Icon(Icons.Outlined.Search, null, Modifier.size(48.dp),
                                tint = MaterialTheme.colorScheme.onSurfaceVariant)
                            Spacer(Modifier.height(16.dp))
                            Text(stringResource(R.string.discover_open_web_title), style = MaterialTheme.typography.titleMedium)
                            Text(
                                stringResource(R.string.discover_open_web_message),
                                style = MaterialTheme.typography.bodySmall,
                                color = MaterialTheme.colorScheme.onSurfaceVariant,
                                textAlign = TextAlign.Center,
                                modifier = Modifier.padding(horizontal = 32.dp)
                            )
                        }
                    }
                }
                else -> {
                    val isPublications = uiState.scope == DiscoverSearchScope.PUBLICATIONS
                    val documents = uiState.results.filter { !it.isPublication }

                    LazyColumn(
                        contentPadding = PaddingValues(16.dp),
                        verticalArrangement = Arrangement.spacedBy(8.dp)
                    ) {
                        if (isPublications) {
                            if (uiState.publications.isNotEmpty()) {
                                item {
                                    Text(stringResource(R.string.discover_publications), style = MaterialTheme.typography.titleSmall,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant)
                                    Spacer(Modifier.height(4.dp))
                                }
                                items(uiState.publications, key = { it.uri }) { publication ->
                                    PublicationSearchRow(
                                        publication = publication,
                                        onClick = { openWebUrl(context, publication.url) },
                                    )
                                }
                            }
                        } else {
                            if (uiState.actors.isNotEmpty()) {
                                item {
                                    Text(stringResource(R.string.discover_users), style = MaterialTheme.typography.titleSmall,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant)
                                    Spacer(Modifier.height(4.dp))
                                }
                                items(uiState.actors, key = { it.did }) { actor ->
                                    ActorSearchRow(
                                        actor = actor,
                                        onClick = {
                                            val profileUrl = "https://bsky.app/profile/${actor.handle}"
                                            uk.ewancroft.inkwell.util.LinkPreferences.openContentUrl(context, profileUrl)
                                        },
                                    )
                                }
                            }

                            if (documents.isNotEmpty()) {
                                item {
                                    if (uiState.actors.isNotEmpty()) Spacer(Modifier.height(12.dp))
                                    Text(stringResource(R.string.discover_documents), style = MaterialTheme.typography.titleSmall,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant)
                                    Spacer(Modifier.height(4.dp))
                                }
                                items(documents, key = { it.uri }) { result ->
                                    SearchResultRow(
                                        result = result,
                                        onClick = {
                                            if (result.isStandardSiteDocument) {
                                                onNavigateToPost(result.uri, null, null, null, null)
                                            } else {
                                                openWebUrl(context, result.uri)
                                            }
                                        },
                                    )
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    if (showCredits) {
        CreditsView(
            appVersion = appVersion,
            onSignOut = onSignOut,
            onDismiss = { showCredits = false },
        )
    }
}

private fun openWebUrl(context: android.content.Context, url: String) {
    uk.ewancroft.inkwell.util.LinkPreferences.openContentUrl(context, url)
}
