package uk.ewancroft.inkwell.ui.reader

import android.content.Intent
import android.net.Uri
import androidx.compose.foundation.background
import androidx.compose.foundation.layout.*
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.automirrored.outlined.ArrowBack
import androidx.compose.material.icons.outlined.ErrorOutline
import androidx.compose.material.icons.outlined.MoreVert
import androidx.compose.material.icons.outlined.Person
import androidx.compose.material.icons.outlined.Report
import androidx.compose.material.icons.outlined.Share
import androidx.compose.material.icons.outlined.VisibilityOff
import androidx.compose.material.icons.automirrored.outlined.OpenInNew
import androidx.compose.material3.*
import androidx.compose.runtime.Composable
import androidx.compose.runtime.LaunchedEffect
import androidx.compose.runtime.getValue
import androidx.compose.runtime.remember
import androidx.compose.runtime.setValue
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.collectAsState
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.platform.LocalDensity
import androidx.compose.ui.unit.dp
import androidx.compose.ui.res.stringResource
import androidx.hilt.navigation.compose.hiltViewModel
import androidx.lifecycle.compose.collectAsStateWithLifecycle
import uk.ewancroft.inkwell.shared.text.StringUtils
import uk.ewancroft.inkwell.R
import uk.ewancroft.inkwell.data.repository.downloadBlob
import uk.ewancroft.inkwell.ui.moderation.ReportDialog

private data class PostReportTarget(
    val subject: String,
    val recordCid: String? = null,
)

@OptIn(ExperimentalMaterial3Api::class)
@Composable
fun PostDetailScreen(
    uri: String,
    previousUri: String? = null,
    previousTitle: String? = null,
    nextUri: String? = null,
    nextTitle: String? = null,
    onBack: () -> Unit = {},
    onNavigateToPost: (String, String?, String?, String?, String?) -> Unit = { _, _, _, _, _ -> },
    onNavigateToProfile: (String) -> Unit = {},
    viewModel: PostDetailViewModel = hiltViewModel(),
) {
    val accessibilityFontScale = LocalDensity.current.fontScale >= 1.5f
    val uiState by viewModel.uiState.collectAsStateWithLifecycle()
    val snackbarHostState = remember { SnackbarHostState() }
    val isDarkTheme = uk.ewancroft.inkwell.ui.theme.LocalForceDarkTheme.current
        ?: androidx.compose.foundation.isSystemInDarkTheme()
    val context = androidx.compose.ui.platform.LocalContext.current
    val sharePostTitle = stringResource(R.string.reader_share_post)
    var reportTarget by remember { mutableStateOf<PostReportTarget?>(null) }
    var showMoreMenu by remember { mutableStateOf(false) }
    val hasPublicationTheme =
        uiState.documentTheme != null || uiState.publicationTheme != null || uiState.basicTheme != null
    val increaseContrast = uk.ewancroft.inkwell.util.AccessibilityPreferences.getIncreaseContrast(context)
    val accentOverride = uk.ewancroft.inkwell.util.CustomisationPreferences.getAccentColorRgbInt(context)
    val colorScheme = MaterialTheme.colorScheme
    val readerTheme = remember(uiState.documentTheme, uiState.publicationTheme, uiState.basicTheme, isDarkTheme, colorScheme, accentOverride, increaseContrast) {
        ReaderTheme.resolve(
            documentTheme = uiState.documentTheme,
            publicationTheme = uiState.publicationTheme,
            basicTheme = uiState.basicTheme,
            isDarkTheme = isDarkTheme,
            overrideAccentRgb = accentOverride,
            overrideFontFamily = uk.ewancroft.inkwell.util.CustomisationPreferences.getFontFamilyOverride(context),
            increaseContrast = increaseContrast,
        ).let {
            if (hasPublicationTheme || increaseContrast) it
            else it.withAppColors(colorScheme, keepAccent = accentOverride != null)
        }
    }

    LaunchedEffect(uri) {
        viewModel.loadPost(uri)
    }

    LaunchedEffect(previousUri, previousTitle, nextUri, nextTitle) {
        viewModel.setPreviousNext(previousUri, previousTitle, nextUri, nextTitle)
    }

    LaunchedEffect(uiState.subscriptionError) {
        uiState.subscriptionError?.let { snackbarHostState.showSnackbar(it); viewModel.dismissSubscriptionError() }
    }
    LaunchedEffect(uiState.recommendError) {
        uiState.recommendError?.let { snackbarHostState.showSnackbar(it); viewModel.dismissRecommendError() }
    }
    LaunchedEffect(uiState.commentError) {
        uiState.commentError?.let { snackbarHostState.showSnackbar(it); viewModel.dismissCommentError() }
    }
    LaunchedEffect(uiState.pendingMutationMessage) {
        uiState.pendingMutationMessage?.let {
            snackbarHostState.showSnackbar(it)
            viewModel.dismissPendingMutationMessage()
        }
    }
    LaunchedEffect(uiState.reportError) {
        uiState.reportError?.let { snackbarHostState.showSnackbar(it); viewModel.dismissReportError() }
    }
    LaunchedEffect(uiState.reportConfirmation) {
        uiState.reportConfirmation?.let { snackbarHostState.showSnackbar(it); viewModel.dismissReportConfirmation() }
    }

    ReaderMaterialTheme(readerTheme) {
    Scaffold(
        snackbarHost = { SnackbarHost(hostState = snackbarHostState) },
        topBar = {
            TopAppBar(
                title = {
                    Text(
                        uiState.title ?: "Post",
                        maxLines = if (accessibilityFontScale) 2 else 1,
                        overflow = androidx.compose.ui.text.style.TextOverflow.Ellipsis,
                    )
                },
                navigationIcon = {
                    IconButton(onClick = onBack) {
                        Icon(Icons.AutoMirrored.Outlined.ArrowBack, contentDescription = stringResource(R.string.reader_back))
                    }
                },
                actions = {
                    val context = androidx.compose.ui.platform.LocalContext.current
                    val canonicalUrl = remember(uiState.publicationUrl, uiState.path, uiState.publicationUri) {
                        buildCanonicalUrl(uiState.publicationUrl, uiState.path)
                    }
                    if (canonicalUrl != null) {
                        IconButton(onClick = {
                            val shareIntent = Intent(Intent.ACTION_SEND).apply {
                                type = "text/plain"
                                putExtra(Intent.EXTRA_TEXT, canonicalUrl)
                            }
                            context.startActivity(Intent.createChooser(shareIntent, sharePostTitle))
                        }) {
                            Icon(
                                Icons.Outlined.Share,
                                contentDescription = stringResource(R.string.reader_share),
                            )
                        }
                        IconButton(onClick = {
                            uk.ewancroft.inkwell.util.LinkPreferences.openContentUrl(context, canonicalUrl)
                        }) {
                            Icon(
                                Icons.AutoMirrored.Outlined.OpenInNew,
                                contentDescription = stringResource(R.string.reader_open_browser),
                            )
                        }
                    }
                    Box {
                        IconButton(onClick = { showMoreMenu = true }) {
                            Icon(Icons.Outlined.MoreVert, contentDescription = stringResource(R.string.reader_more_options))
                        }
                        DropdownMenu(
                            expanded = showMoreMenu,
                            onDismissRequest = { showMoreMenu = false },
                        ) {
                            uiState.authorDid?.takeIf(String::isNotBlank)?.let { authorDid ->
                                DropdownMenuItem(
                                    text = { Text(stringResource(R.string.reader_view_profile)) },
                                    onClick = {
                                        showMoreMenu = false
                                        onNavigateToProfile(authorDid)
                                    },
                                    leadingIcon = {
                                        Icon(Icons.Outlined.Person, contentDescription = null)
                                    },
                                )
                            }
                            DropdownMenuItem(
                                text = { Text(stringResource(R.string.reader_report_post)) },
                                onClick = {
                                    showMoreMenu = false
                                    reportTarget = PostReportTarget(uri, uiState.recordCid)
                                },
                                leadingIcon = {
                                    Icon(Icons.Outlined.Report, contentDescription = null)
                                },
                            )
                            uiState.authorDid?.takeIf(String::isNotBlank)?.let { authorDid ->
                                DropdownMenuItem(
                                    text = { Text(stringResource(R.string.reader_report_account)) },
                                    onClick = {
                                        showMoreMenu = false
                                        reportTarget = PostReportTarget(authorDid)
                                    },
                                    leadingIcon = {
                                        Icon(Icons.Outlined.Report, contentDescription = null)
                                    },
                                )
                            }
                        }
                    }
                },
            )
        },
    ) { padding ->
        Column(Modifier.padding(padding)) {
            if (uiState.isCached && !uiState.isLoading) CachedDetailBanner()
            when {
                uiState.isLoading -> LoadingState()
                uiState.moderationState != PostModerationState.Visible -> ModeratedDetailState(
                    state = uiState.moderationState,
                    onReveal = viewModel::revealContent,
                )
                uiState.loadError != null -> ErrorState(
                    message = uiState.loadError!!,
                    onRetry = { viewModel.loadPost(uri, forceRefresh = true) },
                )
                else -> PostDetailContent(
                    uiState = uiState,
                    readerTheme = readerTheme,
                    onToggleSubscription = { viewModel.toggleSubscription() },
                    onToggleRecommend = { viewModel.toggleRecommend() },
                    onToggleBookmark = { viewModel.toggleBookmark() },
                    previousUri = uiState.previousUri,
                    previousTitle = uiState.previousTitle,
                    nextUri = uiState.nextUri,
                    nextTitle = uiState.nextTitle,
                    onNavigateToPost = onNavigateToPost,
                    onNewCommentTextChanged = { viewModel.onNewCommentTextChanged(it) },
                    onSubmitComment = { viewModel.submitComment() },
                    onSetReplyTo = { viewModel.setReplyTo(it) },
                    pollData = viewModel.pollData,
                    onLoadPoll = { pollRef -> viewModel.loadPoll(pollRef) },
                    onCastVote = { pollUri, options -> viewModel.castVote(pollUri, options) },
                    onLoadImage = { authorDid, cid ->
                        runCatching { viewModel.pdsRepository.downloadBlob(cid = cid, fromDID = authorDid) }.getOrNull()
                    },
                    modifier = Modifier,
                )
            }
        }
    }

    }

    reportTarget?.let { target ->
        ReportDialog(
            subject = target.subject,
            onDismiss = { reportTarget = null },
            onSubmit = { reason, comment ->
                reportTarget = null
                viewModel.submitReport(
                    subject = target.subject,
                    recordCid = target.recordCid,
                    reasonType = reason,
                    reason = comment,
                )
            },
        )
    }

}

@Composable
private fun LoadingState(modifier: Modifier = Modifier) {
    Box(modifier.fillMaxSize(), contentAlignment = Alignment.Center) {
        CircularProgressIndicator()
    }
}

@Composable
private fun CachedDetailBanner() {
    Text(
        stringResource(R.string.reader_cached_detail_banner),
        style = MaterialTheme.typography.labelMedium,
        color = MaterialTheme.colorScheme.onSecondaryContainer,
        modifier = Modifier
            .fillMaxWidth()
            .background(MaterialTheme.colorScheme.secondaryContainer)
            .padding(horizontal = 16.dp, vertical = 8.dp),
    )
}

@Composable
private fun ModeratedDetailState(
    state: PostModerationState,
    onReveal: () -> Unit,
    modifier: Modifier = Modifier,
) {
    val isWarning = state == PostModerationState.Warning
    val title = if (isWarning) "Content warning" else "Content hidden"
    val message = if (isWarning) {
        "This article has a content label you chose to see behind a warning."
    } else {
        "This article matches one of your content filters."
    }

    Box(modifier.fillMaxSize(), contentAlignment = Alignment.Center) {
        Column(
            horizontalAlignment = Alignment.CenterHorizontally,
            verticalArrangement = Arrangement.spacedBy(12.dp),
            modifier = Modifier.padding(24.dp),
        ) {
            Icon(
                Icons.Outlined.VisibilityOff,
                contentDescription = null,
                modifier = Modifier.size(40.dp),
                tint = MaterialTheme.colorScheme.onSurfaceVariant,
            )
            Text(title, style = MaterialTheme.typography.titleMedium)
            Text(
                message,
                style = MaterialTheme.typography.bodySmall,
                color = MaterialTheme.colorScheme.onSurfaceVariant,
                textAlign = androidx.compose.ui.text.style.TextAlign.Center,
            )
            Button(onClick = onReveal) { Text(stringResource(R.string.reader_reveal_article)) }
        }
    }
}

@Composable
private fun ErrorState(message: String, onRetry: () -> Unit, modifier: Modifier = Modifier) {
    Box(modifier.fillMaxSize(), contentAlignment = Alignment.Center) {
        Column(
            horizontalAlignment = Alignment.CenterHorizontally,
            verticalArrangement = Arrangement.spacedBy(12.dp),
            modifier = Modifier.padding(24.dp),
        ) {
            Icon(
                Icons.Outlined.ErrorOutline,
                contentDescription = null,
                modifier = Modifier.size(40.dp),
                tint = MaterialTheme.colorScheme.error,
            )
            Text(
                stringResource(R.string.reader_load_failed),
                style = MaterialTheme.typography.titleMedium,
            )
            Text(
                message,
                style = MaterialTheme.typography.bodySmall,
                color = MaterialTheme.colorScheme.onSurfaceVariant,
                textAlign = androidx.compose.ui.text.style.TextAlign.Center,
            )
            Spacer(Modifier.height(4.dp))
            Button(onClick = onRetry) { Text(stringResource(R.string.reader_retry)) }
        }
    }
}

private fun buildCanonicalUrl(baseUrl: String?, path: String?): String? {
    if (baseUrl == null) return null
    val trimmedBase = StringUtils.trimTrailingSlash(baseUrl)
    val trimmedPath = path?.trimStart('/')?.trimEnd('/') ?: return trimmedBase
    return if (trimmedPath.isEmpty()) trimmedBase else "$trimmedBase/$trimmedPath"
}
