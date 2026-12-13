package uk.ewancroft.inkwell.ui.reader

import androidx.compose.foundation.layout.Box
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.outlined.MoreVert
import androidx.compose.material.icons.outlined.Person
import androidx.compose.material.icons.outlined.Report
import androidx.compose.material3.DropdownMenu
import androidx.compose.material3.DropdownMenuItem
import androidx.compose.material3.Icon
import androidx.compose.material3.IconButton
import androidx.compose.material3.Text
import androidx.compose.runtime.Composable
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.setValue
import androidx.compose.ui.Modifier
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.graphics.vector.ImageVector
import androidx.compose.ui.res.stringResource
import uk.ewancroft.inkwell.R

@Composable
internal fun PostCardOverflowMenu(
    title: String,
    tint: Color,
    onViewProfile: (() -> Unit)?,
    onReportPost: (() -> Unit)?,
    onReportAccount: (() -> Unit)?,
    modifier: Modifier = Modifier,
) {
    var expanded by remember { mutableStateOf(false) }

    @Composable
    fun Action(label: String, icon: ImageVector, onClick: () -> Unit) {
        DropdownMenuItem(
            text = { Text(label) },
            onClick = {
                expanded = false
                onClick()
            },
            leadingIcon = { Icon(icon, contentDescription = null) },
        )
    }

    Box(modifier) {
        IconButton(onClick = { expanded = true }) {
            Icon(
                Icons.Outlined.MoreVert,
                contentDescription = stringResource(R.string.reader_more_actions_for, title),
                tint = tint,
            )
        }
        DropdownMenu(expanded = expanded, onDismissRequest = { expanded = false }) {
            onViewProfile?.let {
                Action(stringResource(R.string.reader_view_profile), Icons.Outlined.Person, it)
            }
            onReportPost?.let {
                Action(stringResource(R.string.reader_report_post), Icons.Outlined.Report, it)
            }
            onReportAccount?.let {
                Action(stringResource(R.string.reader_report_account), Icons.Outlined.Report, it)
            }
        }
    }
}
