package uk.ewancroft.inkwell.ui.reader

import androidx.compose.foundation.BorderStroke
import androidx.compose.foundation.background
import androidx.compose.foundation.clickable
import androidx.compose.foundation.isSystemInDarkTheme
import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Box
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.Spacer
import androidx.compose.foundation.layout.aspectRatio
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.heightIn
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.size
import androidx.compose.foundation.layout.width
import androidx.compose.foundation.shape.CircleShape
import androidx.compose.material3.Card
import androidx.compose.material3.CardDefaults
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.Text
import androidx.compose.runtime.Composable
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.setValue
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.draw.clip
import androidx.compose.ui.layout.ContentScale
import androidx.compose.ui.platform.LocalContext
import androidx.compose.ui.platform.LocalDensity
import androidx.compose.ui.semantics.Role
import androidx.compose.ui.semantics.contentDescription
import androidx.compose.ui.semantics.semantics
import androidx.compose.ui.semantics.stateDescription
import androidx.compose.ui.text.style.TextOverflow
import androidx.compose.ui.unit.dp
import androidx.compose.ui.res.stringResource
import coil.compose.AsyncImage
import uk.ewancroft.inkwell.data.model.atproto.BasicTheme
import uk.ewancroft.inkwell.R
import uk.ewancroft.inkwell.data.model.atproto.PublicationTheme
import uk.ewancroft.inkwell.ui.theme.LocalForceDarkTheme
import uk.ewancroft.inkwell.util.AccessibilityPreferences
import uk.ewancroft.inkwell.util.CustomisationPreferences

@Composable
fun PostCard(
    title: String,
    description: String?,
    publicationName: String?,
    date: String,
    coverUrl: String?,
    authorDisplayName: String? = null,
    authorAvatar: String? = null,
    isVerified: Boolean? = null,
    publicationTheme: PublicationTheme? = null,
    publicationBasicTheme: BasicTheme? = null,
    isCached: Boolean = false,
    onClick: () -> Unit = {},
    onViewProfile: (() -> Unit)? = null,
    onReportPost: (() -> Unit)? = null,
    onReportAccount: (() -> Unit)? = null,
) {
    val context = LocalContext.current
    val density = LocalDensity.current
    val usesAccessibilityTextLayout = density.fontScale >= 1.5f
    val isDarkTheme = LocalForceDarkTheme.current ?: isSystemInDarkTheme()
    val publicationThemeIsPresent = publicationTheme != null || publicationBasicTheme != null
    val readerTheme = remember(publicationTheme, publicationBasicTheme, isDarkTheme) {
        ReaderTheme.resolve(
            publicationTheme = publicationTheme,
            basicTheme = publicationBasicTheme,
            isDarkTheme = isDarkTheme,
            overrideAccentRgb = CustomisationPreferences.getAccentColorRgbInt(context),
            overrideFontFamily = CustomisationPreferences.getFontFamilyOverride(context),
            increaseContrast = AccessibilityPreferences.getIncreaseContrast(context),
        )
    }
    val cardContainerColor = if (publicationThemeIsPresent) readerTheme.background else MaterialTheme.colorScheme.surfaceContainerLow
    val foreground = if (publicationThemeIsPresent) readerTheme.foreground else MaterialTheme.colorScheme.onSurface
    val secondaryForeground = if (publicationThemeIsPresent) foreground.copy(alpha = 0.7f) else MaterialTheme.colorScheme.onSurfaceVariant
    val accent = if (publicationThemeIsPresent) readerTheme.accent else MaterialTheme.colorScheme.primary
    // A publication's background can match the page behind it, so those cards
    // are outlined. The app's own cards already stand out by tone.
    val cardBorder = if (publicationThemeIsPresent) BorderStroke(1.dp, foreground.copy(alpha = 0.12f)) else null
    val accessibilityLabel = buildList {
        add(title)
        authorDisplayName?.takeIf(String::isNotBlank)?.let { add(stringResource(R.string.reader_by_author, it)) }
        description?.takeIf(String::isNotBlank)?.let(::add)
        publicationName?.takeIf(String::isNotBlank)?.let { add(stringResource(R.string.reader_published_in, it)) }
        if (isCached) add(stringResource(R.string.reader_available_offline))
        add(stringResource(R.string.reader_published_date, date))
    }.joinToString(separator = ". ")
    val hasOverflowActions = onViewProfile != null || onReportPost != null || onReportAccount != null
    // A cover that cannot load would otherwise leave a large blank panel.
    var coverFailed by remember(coverUrl) { mutableStateOf(false) }
    val hasCover = coverUrl != null && !coverFailed
    Box(modifier = Modifier.fillMaxWidth()) {
        Card(
            modifier = Modifier
                .fillMaxWidth()
                .clip(MaterialTheme.shapes.large)
                .clickable(
                    role = Role.Button,
                    onClickLabel = "Open article",
                    onClick = onClick,
                )
                .semantics(mergeDescendants = true) {
                    contentDescription = accessibilityLabel
                    if (isVerified == true) {
                        stateDescription = "Verified source"
                    }
                },
            colors = CardDefaults.cardColors(containerColor = cardContainerColor),
            shape = MaterialTheme.shapes.large,
            border = cardBorder,
        ) {
            Column {
                if (hasCover) {
                    AsyncImage(
                        model = coverUrl,
                        contentDescription = null,
                        modifier = Modifier
                            .fillMaxWidth()
                            .aspectRatio(16f / 9f),
                        contentScale = ContentScale.Crop,
                        onError = { coverFailed = true },
                    )
                }

                Column(
                    Modifier.padding(16.dp),
                    verticalArrangement = Arrangement.spacedBy(8.dp),
                ) {
                    Row(
                        verticalAlignment = Alignment.CenterVertically,
                        horizontalArrangement = Arrangement.spacedBy(10.dp),
                        modifier = Modifier
                            .fillMaxWidth()
                            .heightIn(min = if (hasOverflowActions) 40.dp else 0.dp),
                    ) {
                        if (authorAvatar != null) {
                            AsyncImage(
                                model = authorAvatar,
                                contentDescription = null,
                                modifier = Modifier
                                    .size(28.dp)
                                    .clip(MaterialTheme.shapes.extraLarge),
                                contentScale = ContentScale.Crop,
                            )
                        }
                        if (authorDisplayName != null) {
                            Text(
                                authorDisplayName,
                                style = MaterialTheme.typography.labelLarge,
                                color = secondaryForeground,
                                maxLines = if (usesAccessibilityTextLayout) Int.MAX_VALUE else 1,
                                overflow = TextOverflow.Ellipsis,
                                modifier = Modifier.weight(1f),
                            )
                        }
                        if (hasOverflowActions) {
                            Spacer(Modifier.width(32.dp))
                        }
                    }

                    Text(
                        title,
                        style = MaterialTheme.typography.titleLarge,
                        color = foreground,
                        maxLines = if (usesAccessibilityTextLayout) Int.MAX_VALUE else 2,
                        overflow = TextOverflow.Ellipsis,
                    )

                    if (description != null) {
                        Text(
                            description,
                            style = MaterialTheme.typography.bodyMedium,
                            color = secondaryForeground,
                            maxLines = if (usesAccessibilityTextLayout) Int.MAX_VALUE else 3,
                            overflow = TextOverflow.Ellipsis,
                        )
                    }

                    PostCardMetadata(
                        date = date,
                        publicationName = publicationName,
                        isCached = isCached,
                        isVerified = isVerified == true,
                        color = secondaryForeground,
                        accent = accent,
                        stacked = usesAccessibilityTextLayout,
                    )
                }
            }
        }
        if (hasOverflowActions) {
            PostCardOverflowMenu(
                title = title,
                // Sits on the cover photo when there is one, so it needs its own backing.
                tint = if (hasCover) MaterialTheme.colorScheme.onSurface else secondaryForeground,
                onViewProfile = onViewProfile,
                onReportPost = onReportPost,
                onReportAccount = onReportAccount,
                modifier = Modifier
                    .align(Alignment.TopEnd)
                    .padding(8.dp)
                    .then(
                        if (!hasCover) {
                            Modifier
                        } else {
                            Modifier.background(
                                MaterialTheme.colorScheme.surface.copy(alpha = 0.85f),
                                CircleShape,
                            )
                        },
                    ),
            )
        }
    }
}
