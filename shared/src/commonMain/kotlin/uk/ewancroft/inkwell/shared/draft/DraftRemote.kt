package uk.ewancroft.inkwell.shared.draft

import kotlinx.serialization.json.Json
import kotlinx.serialization.json.JsonObject
import kotlinx.serialization.json.buildJsonObject
import kotlinx.serialization.json.contentOrNull
import kotlinx.serialization.json.jsonObject
import kotlinx.serialization.json.jsonPrimitive
import kotlinx.serialization.json.put
import kotlinx.serialization.json.putJsonObject

/** One XRPC answer, success or not. */
data class DraftResponse(val status: Int, val body: String)

/**
 * The signed-in account's authorised XRPC calls to its own PDS, which each
 * platform makes through its existing OAuth session. A transport failure is
 * thrown; any HTTP answer is returned. Platforms must refuse [post] in testing
 * mode.
 */
interface DraftTransport {
    suspend fun get(method: String, parameters: Map<String, String>): DraftResponse
    suspend fun post(method: String, body: String): DraftResponse
}

/** Why a request for the synced draft did not work. */
enum class DraftSyncFailure {
    /** The sign-in lacks the draft space permission, or has expired. */
    NEEDS_PERMISSION,
    UNSUPPORTED,
    TOO_LARGE,

    /** Anything else, including no network. Worth trying again. */
    UNAVAILABLE,
}

sealed class DraftResult<out T> {
    data class Success<T>(val value: T) : DraftResult<T>()
    data class Failure(val reason: DraftSyncFailure) : DraftResult<Nothing>()
}

/**
 * The synced draft of one account: reading, writing and deleting the record in
 * its drafts space. Only the account's own repo is touched, so no space
 * credential is involved.
 */
class DraftRemote(private val transport: DraftTransport, private val accountDid: String) {
    private val json = Json { ignoreUnknownKeys = true }
    private val space = DraftSpace.reference(accountDid)

    /** The stored draft, or null when there is none (or no space yet). */
    suspend fun fetch(): DraftResult<DraftRecord?> = attempt {
        val response = transport.get(
            "com.atproto.space.getRecord",
            mapOf(
                "space" to space,
                "repo" to accountDid,
                "collection" to DraftSpace.COLLECTION,
                "rkey" to DraftSpace.RECORD_KEY,
            ),
        )
        when {
            response.status == 200 -> {
                val value = json.parseToJsonElement(response.body).jsonObject["value"]?.jsonObject
                // A record that cannot be read must not look like an absent one,
                // or the next upload would overwrite it.
                val record = value?.let { DraftRecordCodec.decode(it.toString()) }
                if (record == null) unavailable() else DraftResult.Success(record)
            }
            errorName(response) in ABSENT -> DraftResult.Success(null)
            else -> failure(response)
        }
    }

    /** Writes the draft, creating the space the first time. */
    suspend fun push(record: DraftRecord): DraftResult<Unit> {
        val encoded = DraftRecordCodec.encode(record)
            ?: return DraftResult.Failure(DraftSyncFailure.TOO_LARGE)
        val body = buildJsonObject {
            put("space", space)
            put("repo", accountDid)
            put("collection", DraftSpace.COLLECTION)
            put("rkey", DraftSpace.RECORD_KEY)
            put("record", json.parseToJsonElement(encoded))
        }.toString()
        return attempt {
            var response = transport.post("com.atproto.space.putRecord", body)
            if (errorName(response) == "SpaceNotFound") {
                val created = createSpace()
                if (created is DraftResult.Failure) return@attempt created
                response = transport.post("com.atproto.space.putRecord", body)
            }
            if (response.status == 200) DraftResult.Success(Unit) else failure(response)
        }
    }

    /** Removes the stored draft. Succeeds when there was nothing to remove. */
    suspend fun delete(): DraftResult<Unit> = attempt {
        val body = buildJsonObject {
            put("space", space)
            put("repo", accountDid)
            put("collection", DraftSpace.COLLECTION)
            put("rkey", DraftSpace.RECORD_KEY)
        }.toString()
        val response = transport.post("com.atproto.space.deleteRecord", body)
        if (response.status == 200 || errorName(response) == "SpaceNotFound") {
            DraftResult.Success(Unit)
        } else {
            failure(response)
        }
    }

    private suspend fun createSpace(): DraftResult<Unit> {
        val body = buildJsonObject {
            put("spaceType", DraftSpace.TYPE)
            put("skey", DraftSpace.KEY)
            putJsonObject("policy") { put("\$type", "com.atproto.personalspace.policy") }
        }.toString()
        val response = transport.post("com.atproto.space.createSpace", body)
        // Another device may have created it between the two requests.
        return if (response.status == 200 || errorName(response) == "SpaceAlreadyExists") {
            DraftResult.Success(Unit)
        } else {
            failure(response)
        }
    }

    private suspend fun <T> attempt(block: suspend () -> DraftResult<T>): DraftResult<T> =
        try {
            block()
        } catch (cancelled: kotlin.coroutines.cancellation.CancellationException) {
            throw cancelled
        } catch (_: Exception) {
            unavailable()
        }

    private fun errorName(response: DraftResponse): String? = runCatching {
        (json.parseToJsonElement(response.body) as JsonObject)["error"]?.jsonPrimitive?.contentOrNull
    }.getOrNull()

    private fun unavailable() = DraftResult.Failure(DraftSyncFailure.UNAVAILABLE)

    private fun failure(response: DraftResponse): DraftResult.Failure = DraftResult.Failure(
        when (response.status) {
            401, 403 -> DraftSyncFailure.NEEDS_PERMISSION
            404, 501 -> DraftSyncFailure.UNSUPPORTED
            413 -> DraftSyncFailure.TOO_LARGE
            else -> DraftSyncFailure.UNAVAILABLE
        },
    )

    private companion object {
        val ABSENT = setOf("RecordNotFound", "SpaceNotFound")
    }
}
