package uk.ewancroft.inkwell.ui.reader

import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.size
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.filled.Verified
import androidx.compose.material3.Icon
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.Text
import androidx.compose.runtime.Composable
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.res.stringResource
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.text.style.TextOverflow
import androidx.compose.ui.unit.dp
import uk.ewancroft.inkwell.R

/** Date, cached state and publication. One line, or stacked for large text. */
@Composable
internal fun PostCardMetadata(
    date: String,
    publicationName: String?,
    isCached: Boolean,
    isVerified: Boolean,
    color: Color,
    accent: Color,
    stacked: Boolean,
) {
    val style = MaterialTheme.typography.labelMedium

    @Composable
    fun Publication(name: String, modifier: Modifier = Modifier) {
        Row(
            verticalAlignment = Alignment.CenterVertically,
            horizontalArrangement = Arrangement.spacedBy(4.dp),
            modifier = modifier,
        ) {
            Text(
                name,
                style = style,
                fontWeight = FontWeight.SemiBold,
                color = accent,
                maxLines = if (stacked) Int.MAX_VALUE else 1,
                overflow = TextOverflow.Ellipsis,
                modifier = Modifier.weight(1f, fill = false),
            )
            if (isVerified) {
                Icon(
                    Icons.Filled.Verified,
                    contentDescription = null,
                    modifier = Modifier.size(16.dp),
                    tint = accent,
                )
            }
        }
    }

    if (stacked) {
        Column(verticalArrangement = Arrangement.spacedBy(4.dp)) {
            publicationName?.let { Publication(it) }
            Text(date, style = style, color = color)
            if (isCached) Text(stringResource(R.string.reader_cached_label), style = style, color = color)
        }
    } else {
        Row(
            verticalAlignment = Alignment.CenterVertically,
            horizontalArrangement = Arrangement.spacedBy(6.dp),
        ) {
            publicationName?.let {
                Publication(it, Modifier.weight(1f, fill = false))
                // noinspection ComposeHardcodedText - decorative separator glyph, not translatable text.
                Text("·", style = style, color = color)
            }
            Text(date, style = style, color = color, maxLines = 1)
            if (isCached) {
                // noinspection ComposeHardcodedText - decorative separator glyph, not translatable text.
                Text("·", style = style, color = color)
                Text(stringResource(R.string.reader_cached_label), style = style, color = color, maxLines = 1)
            }
        }
    }
}
