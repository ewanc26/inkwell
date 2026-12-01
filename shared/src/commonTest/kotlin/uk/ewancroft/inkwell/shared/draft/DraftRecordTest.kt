package uk.ewancroft.inkwell.shared.draft

import kotlin.test.Test
import kotlin.test.assertEquals
import kotlin.test.assertFalse
import kotlin.test.assertNotNull
import kotlin.test.assertNull

class DraftRecordTest {
    private val did = "did:plc:ewvi7nxzyoun6zhxrhs64oiz"

    private val full = WriterDraftSchema(
        accountDid = did,
        publicationUri = "at://$did/site.standard.publication/self",
        editingDocumentUri = "at://$did/site.standard.document/3abc",
        editingDocumentRevision = "bafyreidwydhkxbncvxuvbwefh5wchyyei7fikeu4oplmgkynqmsvpcjo2i",
        title = "Title",
        description = "About",
        path = "/title",
        format = "markpub",
        markdown = "# Body",
        uploadedBlobKeys = listOf("bafkreiexample"),
        metadataTags = listOf("one", "two"),
        metadataContributors = """[{"did":"$did","role":"author"}]""",
        bskyPostRefUri = "at://$did/app.bsky.feed.post/3abc",
        selfLabelValues = listOf("nudity"),
        coverImageJson = """{"ref":"x"}""",
        savedAt = "2026-12-01T10:00:00Z",
    )

    private fun roundTrip(draft: WriterDraftSchema, local: WriterDraftSchema? = null): WriterDraftSchema {
        val encoded = assertNotNull(DraftRecordCodec.encode(DraftRecordCodec.fromDraft(draft)))
        return DraftRecordCodec.toDraft(assertNotNull(DraftRecordCodec.decode(encoded)), did, local)
    }

    @Test
    fun textAndMetadataSurviveARoundTrip() {
        assertEquals(full, roundTrip(full, local = full))
    }

    @Test
    fun imagesStayOnTheDevice() {
        val encoded = assertNotNull(DraftRecordCodec.encode(DraftRecordCodec.fromDraft(full)))
        assertFalse("bafkreiexample" in encoded)
        assertFalse("coverImage" in encoded)
        val elsewhere = roundTrip(full)
        assertEquals(emptyList(), elsewhere.uploadedBlobKeys)
        assertNull(elsewhere.coverImageJson)
    }

    @Test
    fun emptyFieldsAreLeftOut() {
        val bare = WriterDraftSchema(accountDid = did, publicationUri = "", savedAt = "2026-12-01T10:00:00Z")
        assertEquals(
            """{"markdown":"","savedAt":"2026-12-01T10:00:00Z","${'$'}type":"uk.ewancroft.inkwell.draft"}""",
            DraftRecordCodec.encode(DraftRecordCodec.fromDraft(bare)),
        )
        assertEquals(bare, roundTrip(bare))
    }

    @Test
    fun malformedContributorsAreDropped() {
        assertNull(DraftRecordCodec.fromDraft(full.copy(metadataContributors = "not json")).contributors)
    }

    @Test
    fun oversizedDraftsAreNotEncoded() {
        // Multi-byte text: the limit is on bytes, not characters.
        val large = full.copy(markdown = "é".repeat(DraftRecordCodec.MAX_RECORD_BYTES / 2))
        assertNull(DraftRecordCodec.encode(DraftRecordCodec.fromDraft(large)))
    }

    @Test
    fun otherRecordsAreRefused() {
        assertNull(DraftRecordCodec.decode("""{"${'$'}type":"app.bsky.feed.post","markdown":"x","savedAt":"y"}"""))
        assertNull(DraftRecordCodec.decode("{"))
    }

    @Test
    fun spaceReferenceNamesTheAccountsOwnSpace() {
        assertEquals("at:space/$did/uk.ewancroft.inkwell.drafts/self", DraftSpace.reference(did))
    }
}
