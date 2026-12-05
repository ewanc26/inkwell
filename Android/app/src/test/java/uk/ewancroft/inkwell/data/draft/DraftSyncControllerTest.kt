package uk.ewancroft.inkwell.data.draft

import androidx.datastore.preferences.core.PreferenceDataStoreFactory
import kotlinx.coroutines.CoroutineScope
import kotlinx.coroutines.Dispatchers
import kotlinx.coroutines.SupervisorJob
import kotlinx.coroutines.runBlocking
import kotlinx.serialization.json.Json
import kotlinx.serialization.json.jsonObject
import kotlinx.serialization.json.jsonPrimitive
import org.junit.Rule
import org.junit.rules.TemporaryFolder
import uk.ewancroft.inkwell.shared.draft.DraftRecord
import uk.ewancroft.inkwell.shared.draft.DraftRecordCodec
import uk.ewancroft.inkwell.shared.draft.DraftRemote
import uk.ewancroft.inkwell.shared.draft.DraftResponse
import uk.ewancroft.inkwell.shared.draft.DraftTransport
import uk.ewancroft.inkwell.shared.draft.WriterDraftSchema
import uk.ewancroft.inkwell.shared.draft.DraftSyncEngine
import uk.ewancroft.inkwell.shared.draft.DraftSyncStatus
import java.io.File
import kotlin.test.Test
import kotlin.test.assertEquals
import kotlin.test.assertNull
import kotlin.test.assertTrue

class DraftSyncControllerTest {
    @get:Rule
    val folder = TemporaryFolder()

    private val did = "did:plc:ewvi7nxzyoun6zhxrhs64oiz"

    /** A PDS holding at most one synced draft. */
    private class Pds : DraftTransport {
        var stored: String? = null
        var offline = false
        var writes = 0

        override suspend fun get(method: String, parameters: Map<String, String>): DraftResponse {
            if (offline) error("offline")
            return stored?.let { DraftResponse(200, """{"value":$it}""") }
                ?: DraftResponse(400, """{"error":"RecordNotFound"}""")
        }

        override suspend fun post(method: String, body: String): DraftResponse {
            if (offline) error("offline")
            writes++
            when (method.substringAfterLast('.')) {
                "putRecord" -> stored = Json.parseToJsonElement(body).jsonObject.getValue("record").toString()
                "deleteRecord" -> stored = null
            }
            return DraftResponse(200, "{}")
        }

        val record: DraftRecord? get() = stored?.let(DraftRecordCodec::decode)
    }

    private fun DraftSyncController.settled() = (status.value as DraftSyncUiStatus.Settled).status

    private fun dataStore(name: String) = PreferenceDataStoreFactory.create(
        scope = CoroutineScope(Dispatchers.IO + SupervisorJob()),
    ) { File(folder.root, "$name.preferences_pb") }

    private inner class Device(val pds: Pds, name: String) {
        val store = WriterDraftStore(dataStore("$name-drafts"))
        val settings = DraftSyncSettings(dataStore("$name-sync"))
        val sync = DraftSyncController(settings, DraftSyncEngine(store, settings) { DraftRemote(pds, it) }, uploadDelayMs = 0)

        suspend fun write(text: String, at: String) =
            store.save(WriterDraftSchema(accountDid = did, publicationUri = "", markdown = text, savedAt = at))

        suspend fun text() = store.load(did)?.markdown
    }

    // Recent enough that the store does not expire them.
    private val t1 = java.time.Instant.now().minusSeconds(300).toString()
    private val t2 = java.time.Instant.now().minusSeconds(200).toString()
    private val t3 = java.time.Instant.now().minusSeconds(100).toString()

    @Test
    fun nothingLeavesTheDeviceUntilSyncIsOn() = runBlocking {
        val pds = Pds()
        val phone = Device(pds, "phone")
        phone.write("secret", t1)
        phone.sync.sync(did, allowDownload = true)
        assertEquals(DraftSyncStatus.Off, phone.sync.settled())
        assertEquals(0, pds.writes)
    }

    @Test
    fun aDraftFollowsTheWriterToAnotherDevice() = runBlocking {
        val pds = Pds()
        val phone = Device(pds, "phone")
        val tablet = Device(pds, "tablet")
        phone.write("from the phone", t1)
        phone.sync.onSignedIn(did)
        assertEquals("from the phone", pds.record?.markdown)

        tablet.settings.setEnabled(did, true)
        tablet.sync.sync(did, allowDownload = true)
        assertEquals("from the phone", tablet.text())

        tablet.write("edited on the tablet", t2)
        tablet.sync.sync(did, allowDownload = false)
        phone.sync.sync(did, allowDownload = true)
        assertEquals("edited on the tablet", phone.text())
    }

    @Test
    fun twoEditsAskBeforeReplacingEither() = runBlocking {
        val pds = Pds()
        val phone = Device(pds, "phone")
        val tablet = Device(pds, "tablet")
        phone.write("base", t1)
        phone.sync.onSignedIn(did)
        tablet.settings.setEnabled(did, true)
        tablet.sync.sync(did, allowDownload = true)

        phone.write("phone edit", t2)
        phone.sync.sync(did, allowDownload = false)
        tablet.write("tablet edit", t3)
        tablet.sync.sync(did, allowDownload = true)
        val choice = tablet.sync.settled()
        assertTrue(choice is DraftSyncStatus.Choose)
        assertEquals("phone edit", choice.remote.markdown)
        assertEquals("tablet edit", tablet.text())
        assertEquals("phone edit", pds.record?.markdown)

        tablet.sync.keepLocal(did)
        assertEquals("tablet edit", pds.record?.markdown)
    }

    @Test
    fun takingTheOtherDraftReplacesTheLocalOne() = runBlocking {
        val pds = Pds()
        val phone = Device(pds, "phone")
        val tablet = Device(pds, "tablet")
        phone.write("phone", t2)
        phone.sync.onSignedIn(did)
        tablet.write("tablet", t1)
        tablet.settings.setEnabled(did, true)
        tablet.sync.sync(did, allowDownload = false)
        assertEquals("phone", tablet.sync.keepRemote(did)?.markdown)
        assertEquals("phone", tablet.text())
    }

    @Test
    fun publishingOnOneDeviceClearsTheSyncedDraft() = runBlocking {
        val pds = Pds()
        val phone = Device(pds, "phone")
        phone.write("about to publish", t1)
        phone.sync.onSignedIn(did)
        phone.store.clear(did)
        phone.sync.sync(did, allowDownload = false)
        assertNull(pds.record)
    }

    @Test
    fun beingOfflineLosesNothing() = runBlocking {
        val pds = Pds()
        val phone = Device(pds, "phone")
        phone.write("written offline", t1)
        phone.settings.setEnabled(did, true)
        pds.offline = true
        phone.sync.sync(did, allowDownload = true)
        assertEquals(DraftSyncStatus.Unavailable, phone.sync.settled())
        assertEquals("written offline", phone.text())
        pds.offline = false
        phone.sync.sync(did, allowDownload = true)
        assertEquals("written offline", pds.record?.markdown)
    }

    @Test
    fun turningSyncOffLeavesTheSyncedCopy() = runBlocking {
        val pds = Pds()
        val phone = Device(pds, "phone")
        phone.write("kept on the PDS", t1)
        phone.sync.onSignedIn(did)
        phone.sync.disable(did)
        assertEquals("kept on the PDS", pds.record?.markdown)
        phone.write("not uploaded", t2)
        phone.sync.sync(did, allowDownload = false)
        assertEquals("kept on the PDS", pds.record?.markdown)
    }
}
