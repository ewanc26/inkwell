package uk.ewancroft.inkwell.ui.writer

import kotlinx.serialization.json.JsonObject
import uk.ewancroft.inkwell.shared.draft.WriterDraftSchema

data class PublicationItem(
    val uri: String,
    val name: String,
    val did: String
)

data class WriterUiState(
    val publications: List<PublicationItem> = emptyList(),
    val selectedPublication: PublicationItem? = null,
    val selectedFormat: String = "Leaflet",
    val title: String = "",
    val description: String = "",
    val path: String = "",
    val markdown: String = "",
    val isPublishing: Boolean = false,
    val publishError: String? = null,
    val publishSuccess: String? = null,
    val isVerifyingPublication: Boolean = false,
    val verifiedPublicationUri: String? = null,
    val verificationMessage: String? = null,
    val isLoadingPublications: Boolean = false,
    val showCreateDialog: Boolean = false,
    val createUrl: String = "",
    val createName: String = "",
    val createDescription: String = "",
    val isCreating: Boolean = false,
    val createError: String? = null,
    val publishedUri: String? = null,
    val editingDocumentUri: String? = null,
    val editingDocumentTitle: String? = null,
    val editingDocumentDescription: String? = null,
    val editingDocumentPath: String? = null,
    val editingDocumentMarkdown: String? = null,
    val editingDocumentFormat: String? = null,
    val editingDocumentRecordCID: String? = null,
    val editingDocumentRecord: JsonObject? = null,
    val isEditing: Boolean = false,
    val uploadedBlobs: Map<String, JsonObject> = emptyMap(),
    val lostFeatures: List<String> = emptyList(),
    val showPreview: Boolean = true,
    /** Tags, contributors, labels, cover and Bluesky ref; persisted across process death. */
    val metadata: WriterMetadataDraft = WriterMetadataDraft(),
    val isUploadingCover: Boolean = false,
    /** A rejected metadata edit, shown beside the metadata controls rather than the publish button. */
    val metadataError: String? = null,
    /** The editor holds an autosaved draft recovered from local storage. */
    val draftRestored: Boolean = false,
    /** Show the "Draft restored — Discard" banner. */
    val showDraftBanner: Boolean = false,
    /** A saved draft for the document being edited whose base revision no longer matches the PDS. */
    val draftConflict: WriterDraftSchema? = null,
    /** Draft sync is turned on for this account. */
    val draftSyncEnabled: Boolean = false,
    /** Images the current draft refers to that this device does not have. */
    val missingDraftImages: Int = 0,
)
