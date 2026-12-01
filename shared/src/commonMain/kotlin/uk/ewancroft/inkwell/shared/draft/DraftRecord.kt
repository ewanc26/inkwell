package uk.ewancroft.inkwell.shared.draft

import kotlinx.serialization.SerialName
import kotlinx.serialization.Serializable
import kotlinx.serialization.json.Json

/**
 * A draft as an `uk.ewancroft.inkwell.draft` record, for keeping in the
 * account's private `uk.ewancroft.inkwell.drafts` space.
 * See `lexicons/uk/ewancroft/inkwell/`.
 *
 * Nothing sends these yet. Images are not carried: [WriterDraftSchema]'s
 * uploaded blob keys and cover image stay on the device, because the first
 * version of sync is text and metadata only.
 */
@Serializable
data class DraftRecord(
    val markdown: String,
    val savedAt: String,
    val title: String? = null,
    val description: String? = null,
    val path: String? = null,
    val format: String? = null,
    val publication: String? = null,
    val editingDocument: String? = null,
    val editingDocumentRevision: String? = null,
    val tags: List<String>? = null,
    val contributors: List<DraftContributor>? = null,
    val bskyPost: String? = null,
    val selfLabels: List<String>? = null,
    @SerialName("\$type")
    val type: String = DraftSpace.COLLECTION,
)

@Serializable
data class DraftContributor(
    val did: String,
    val role: String? = null,
    val displayName: String? = null,
)

/** Where synced drafts live. */
object DraftSpace {
    const val TYPE = "uk.ewancroft.inkwell.drafts"
    const val KEY = "self"
    const val COLLECTION = "uk.ewancroft.inkwell.draft"

    /** The Writer keeps one draft per account, so every device uses this key. */
    const val RECORD_KEY = "current"

    /**
     * The OAuth scope draft sync asks for, on top of the usual ones. The
     * collection is named so it works before the space type is published.
     */
    const val OAUTH_SCOPE = "space:$TYPE?collection=$COLLECTION&manage=create"

    /** The space reference for [accountDid]'s own drafts. */
    fun reference(accountDid: String): String = "at:space/$accountDid/$TYPE/$KEY"
}

object DraftRecordCodec {
    /**
     * A PDS takes at most 1,000,000 bytes in a write request. This leaves room
     * for the rest of the request around the record.
     */
    const val MAX_RECORD_BYTES = 990_000

    private val json = Json {
        ignoreUnknownKeys = true
        encodeDefaults = true
        explicitNulls = false
    }

    fun fromDraft(draft: WriterDraftSchema): DraftRecord = DraftRecord(
        markdown = draft.markdown,
        savedAt = draft.savedAt,
        title = draft.title.ifEmpty { null },
        description = draft.description.ifEmpty { null },
        path = draft.path.ifEmpty { null },
        format = draft.format.ifEmpty { null },
        publication = draft.publicationUri.ifEmpty { null },
        editingDocument = draft.editingDocumentUri,
        editingDocumentRevision = draft.editingDocumentRevision,
        tags = draft.metadataTags.ifEmpty { null },
        contributors = contributors(draft.metadataContributors).ifEmpty { null },
        bskyPost = draft.bskyPostRefUri?.ifEmpty { null },
        selfLabels = draft.selfLabelValues.ifEmpty { null },
    )

    /**
     * The draft [record] describes, owned by [accountDid]. [local] is this
     * device's copy of the same draft, if any: its images, which the record
     * does not carry, are kept.
     */
    fun toDraft(record: DraftRecord, accountDid: String, local: WriterDraftSchema? = null): WriterDraftSchema =
        WriterDraftSchema(
            accountDid = accountDid,
            publicationUri = record.publication.orEmpty(),
            editingDocumentUri = record.editingDocument,
            editingDocumentRevision = record.editingDocumentRevision,
            title = record.title.orEmpty(),
            description = record.description.orEmpty(),
            path = record.path.orEmpty(),
            format = record.format.orEmpty(),
            markdown = record.markdown,
            uploadedBlobKeys = local?.uploadedBlobKeys.orEmpty(),
            metadataTags = record.tags.orEmpty(),
            metadataContributors = json.encodeToString(record.contributors.orEmpty()),
            bskyPostRefUri = record.bskyPost,
            selfLabelValues = record.selfLabels.orEmpty(),
            coverImageJson = local?.coverImageJson,
            savedAt = record.savedAt,
        )

    /** The record as JSON, or null when it is too large to be written. */
    fun encode(record: DraftRecord): String? =
        json.encodeToString(DraftRecord.serializer(), record)
            .takeIf { it.encodeToByteArray().size <= MAX_RECORD_BYTES }

    /** Decodes [raw], or returns null when it is not a draft record. */
    fun decode(raw: String): DraftRecord? =
        runCatching { json.decodeFromString(DraftRecord.serializer(), raw) }
            .getOrNull()
            ?.takeIf { it.type == DraftSpace.COLLECTION }

    private fun contributors(raw: String): List<DraftContributor> =
        runCatching { json.decodeFromString<List<DraftContributor>>(raw) }
            .getOrDefault(emptyList())
            .filter { it.did.isNotBlank() }
}
