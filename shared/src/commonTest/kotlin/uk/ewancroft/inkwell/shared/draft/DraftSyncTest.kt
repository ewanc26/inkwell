package uk.ewancroft.inkwell.shared.draft

import kotlin.test.Test
import kotlin.test.assertEquals

class DraftSyncTest {
    private val t0 = "2026-12-01T10:00:00Z"
    private val t1 = "2026-12-01T11:00:00Z"
    private val t2 = "2026-12-01T12:00:00Z"

    private fun local(text: String, at: String) = WriterDraftSchema(
        accountDid = "did:plc:ewvi7nxzyoun6zhxrhs64oiz",
        publicationUri = "",
        markdown = text,
        savedAt = at,
    )

    private fun remote(text: String, at: String) = DraftRecordCodec.fromDraft(local(text, at))

    private fun check(expected: DraftSyncAction, mine: WriterDraftSchema?, theirs: DraftRecord?, last: String?) =
        assertEquals(expected, DraftSync.plan(mine, theirs, last))

    @Test
    fun newDraftsTravelOneWay() {
        check(DraftSyncAction.NONE, null, null, null)
        check(DraftSyncAction.UPLOAD, local("a", t0), null, null)
        check(DraftSyncAction.DOWNLOAD, null, remote("a", t0), null)
    }

    @Test
    fun theChangedSideWins() {
        check(DraftSyncAction.UPLOAD, local("b", t1), remote("a", t0), t0)
        check(DraftSyncAction.DOWNLOAD, local("a", t0), remote("b", t1), t0)
        check(DraftSyncAction.NONE, local("a", t0), remote("a", t0), t0)
    }

    @Test
    fun twoChangesAreNeverMergedSilently() {
        check(DraftSyncAction.CONFLICT, local("b", t1), remote("c", t2), t0)
        check(DraftSyncAction.CONFLICT, local("b", t1), remote("c", t2), null)
        check(DraftSyncAction.CONFLICT, local("b", t0), remote("c", t0), t0)
    }

    @Test
    fun matchingTextNeedsNothing() {
        check(DraftSyncAction.NONE, local("a", t1), remote("a", t2), t0)
    }

    @Test
    fun deletionNeverBeatsANewerEdit() {
        check(DraftSyncAction.DELETE_LOCAL, local("a", t0), null, t0)
        check(DraftSyncAction.UPLOAD, local("b", t1), null, t0)
        check(DraftSyncAction.DELETE_REMOTE, null, remote("a", t0), t0)
        check(DraftSyncAction.DOWNLOAD, null, remote("b", t1), t0)
    }

    @Test
    fun serverSupportIsReadFromTheProbe() {
        assertEquals(SpacesSupport.SUPPORTED, DraftSync.support(401))
        assertEquals(SpacesSupport.UNSUPPORTED, DraftSync.support(501))
        assertEquals(SpacesSupport.UNSUPPORTED, DraftSync.support(404))
        assertEquals(SpacesSupport.UNKNOWN, DraftSync.support(503))
    }

    @Test
    fun imagesFromOtherDevicesAreFound() {
        val cid = "bafkreigh2akiscaildcqabsyg3dfr6chu3fgpregiymsck7e7aqa4s52zy"
        val markdown = "text ![a](https://pds.example/xrpc/com.atproto.sync.getBlob?cid=$cid)"
        assertEquals(setOf(cid), DraftSync.missingImages(markdown, emptyList()))
        assertEquals(emptySet(), DraftSync.missingImages(markdown, listOf(cid)))
        assertEquals(emptySet(), DraftSync.missingImages("no images", emptyList()))
    }
}
