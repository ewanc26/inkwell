package uk.ewancroft.inkwell.ui.writer

import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.padding
import androidx.compose.material3.AlertDialog
import androidx.compose.material3.Card
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.Switch
import androidx.compose.material3.Text
import androidx.compose.material3.TextButton
import androidx.compose.runtime.Composable
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.res.pluralStringResource
import androidx.compose.ui.res.stringResource
import androidx.compose.ui.unit.dp
import uk.ewancroft.inkwell.R
import uk.ewancroft.inkwell.data.draft.DraftSyncUiStatus
import uk.ewancroft.inkwell.shared.draft.DraftSyncStatus

/**
 * The draft sync switch, what sync is doing, and the one action that fixes it
 * when it is stuck. Off by default: nothing leaves the device until the
 * writer turns it on.
 */
@Composable
fun WriterDraftSyncCard(
    enabled: Boolean,
    status: DraftSyncUiStatus,
    missingImages: Int,
    onToggle: (Boolean) -> Unit,
    onReconnect: () -> Unit,
    onRetry: () -> Unit,
) {
    Card(Modifier.fillMaxWidth()) {
        Column(Modifier.padding(12.dp), verticalArrangement = Arrangement.spacedBy(4.dp)) {
            Row(verticalAlignment = Alignment.CenterVertically) {
                Column(Modifier.weight(1f)) {
                    Text(stringResource(R.string.writer_draft_sync_title), style = MaterialTheme.typography.titleSmall)
                    Text(
                        stringResource(R.string.writer_draft_sync_explainer),
                        style = MaterialTheme.typography.bodySmall,
                        color = MaterialTheme.colorScheme.onSurfaceVariant,
                    )
                }
                Switch(checked = enabled, onCheckedChange = onToggle)
            }
            val settled = (status as? DraftSyncUiStatus.Settled)?.status
            val message = when (settled) {
                null -> R.string.writer_draft_sync_working
                DraftSyncStatus.Off, is DraftSyncStatus.Choose -> null
                DraftSyncStatus.Synced -> R.string.writer_draft_sync_synced
                DraftSyncStatus.NeedsPermission -> R.string.writer_draft_sync_needs_permission
                DraftSyncStatus.Unsupported -> R.string.writer_draft_sync_unsupported
                DraftSyncStatus.TooLarge -> R.string.writer_draft_sync_too_large
                DraftSyncStatus.Unavailable -> R.string.writer_draft_sync_unavailable
            }
            message?.let {
                Text(stringResource(it), style = MaterialTheme.typography.bodySmall)
            }
            when (settled) {
                DraftSyncStatus.NeedsPermission -> TextButton(onClick = onReconnect) {
                    Text(stringResource(R.string.writer_draft_sync_reconnect))
                }
                DraftSyncStatus.Unavailable -> if (enabled) {
                    TextButton(onClick = onRetry) { Text(stringResource(R.string.writer_draft_sync_retry)) }
                }
                else -> Unit
            }
            if (missingImages > 0) {
                Text(
                    pluralStringResource(R.plurals.writer_draft_sync_missing_images, missingImages, missingImages),
                    style = MaterialTheme.typography.bodySmall,
                    color = MaterialTheme.colorScheme.error,
                )
            }
        }
    }
}

/** Asks which copy to keep when this device's draft and the synced one differ. */
@Composable
fun WriterDraftSyncChoiceDialog(onKeepThisDevice: () -> Unit, onKeepOther: () -> Unit) {
    AlertDialog(
        onDismissRequest = {},
        title = { Text(stringResource(R.string.writer_draft_sync_choose_title)) },
        text = { Text(stringResource(R.string.writer_draft_sync_choose_body)) },
        confirmButton = {
            TextButton(onClick = onKeepThisDevice) { Text(stringResource(R.string.writer_draft_sync_keep_this)) }
        },
        dismissButton = {
            TextButton(onClick = onKeepOther) { Text(stringResource(R.string.writer_draft_sync_keep_other)) }
        },
    )
}
