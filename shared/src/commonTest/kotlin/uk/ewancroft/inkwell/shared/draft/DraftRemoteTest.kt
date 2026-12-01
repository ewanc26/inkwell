package uk.ewancroft.inkwell.shared.draft

import kotlin.test.Test
import kotlin.test.assertEquals
import kotlin.test.assertTrue
import kotlinx.coroutines.test.runTest

class DraftRemoteTest {
    private val did = "did:plc:ewvi7nxzyoun6zhxrhs64oiz"
    private val record = DraftRecord(markdown = "body", savedAt = "2026-12-01T10:00:00Z")

    private class Script(vararg answers: DraftResponse) : DraftTransport {
        private val queue = answers.toMutableList()
        val calls = mutableListOf<String>()
        override suspend fun get(method: String, parameters: Map<String, String>) = next(method)
        override suspend fun post(method: String, body: String) = next(method)
        private fun next(method: String): DraftResponse {
            calls += method.substringAfterLast('.')
            return queue.removeFirstOrNull() ?: error("offline")
        }
    }

    private fun ok(body: String = "{}") = DraftResponse(200, body)
    private fun error(name: String, status: Int = 400) = DraftResponse(status, """{"error":"$name"}""")

    @Test
    fun theFirstUploadCreatesTheSpace() = runTest {
        val script = Script(error("SpaceNotFound"), ok(), ok())
        assertEquals(DraftResult.Success(Unit), DraftRemote(script, did).push(record))
        assertEquals(listOf("putRecord", "createSpace", "putRecord"), script.calls)
    }

    @Test
    fun aSpaceAnotherDeviceCreatedIsUsed() = runTest {
        val script = Script(error("SpaceNotFound"), error("SpaceAlreadyExists"), ok())
        assertEquals(DraftResult.Success(Unit), DraftRemote(script, did).push(record))
    }

    @Test
    fun absentAndUnreadableDraftsAreToldApart() = runTest {
        for (name in listOf("RecordNotFound", "SpaceNotFound")) {
            assertEquals(DraftResult.Success(null), DraftRemote(Script(error(name)), did).fetch())
        }
        val unreadable = Script(ok("""{"value":{"unexpected":true}}"""))
        assertEquals(
            DraftResult.Failure(DraftSyncFailure.UNAVAILABLE),
            DraftRemote(unreadable, did).fetch(),
        )
    }

    @Test
    fun aStoredDraftIsRead() = runTest {
        val body = """{"uri":"x","cid":"y","value":${DraftRecordCodec.encode(record)}}"""
        assertEquals(DraftResult.Success(record), DraftRemote(Script(ok(body)), did).fetch())
    }

    @Test
    fun failuresSayWhatToDo() = runTest {
        val expected = mapOf(
            401 to DraftSyncFailure.NEEDS_PERMISSION,
            403 to DraftSyncFailure.NEEDS_PERMISSION,
            501 to DraftSyncFailure.UNSUPPORTED,
            413 to DraftSyncFailure.TOO_LARGE,
            500 to DraftSyncFailure.UNAVAILABLE,
        )
        for ((status, reason) in expected) {
            val result = DraftRemote(Script(error("X", status)), did).push(record)
            assertEquals(DraftResult.Failure(reason), result, "status $status")
        }
        assertTrue(DraftRemote(Script(), did).delete() is DraftResult.Failure)
    }

    @Test
    fun deletingFromAMissingSpaceSucceeds() = runTest {
        val script = Script(error("SpaceNotFound"))
        assertEquals(DraftResult.Success(Unit), DraftRemote(script, did).delete())
    }
}
