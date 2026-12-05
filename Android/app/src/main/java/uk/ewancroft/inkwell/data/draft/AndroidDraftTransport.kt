package uk.ewancroft.inkwell.data.draft

import io.github.kikin81.atproto.oauth.AtOAuth
import io.github.kikin81.atproto.runtime.XrpcClient
import io.github.kikin81.atproto.runtime.XrpcError
import kotlinx.serialization.Serializable
import kotlinx.serialization.SerializationException
import kotlinx.serialization.builtins.serializer
import kotlinx.serialization.json.Json
import kotlinx.serialization.json.JsonObject
import kotlinx.serialization.json.buildJsonObject
import kotlinx.serialization.json.jsonObject
import kotlinx.serialization.json.put
import uk.ewancroft.inkwell.TestingConfig
import uk.ewancroft.inkwell.TestingModeException
import uk.ewancroft.inkwell.shared.draft.DraftResponse
import uk.ewancroft.inkwell.shared.draft.DraftTransport

/** The query parameters `com.atproto.space.getRecord` takes. */
@Serializable
internal data class SpaceRecordParams(
    val space: String,
    val repo: String,
    val collection: String,
    val rkey: String,
)

/**
 * [DraftTransport] over the app's OAuth session. Only getRecord is ever
 * queried. In testing mode every write is refused, as every other write is.
 */
internal class AndroidDraftTransport(private val client: suspend () -> XrpcClient) : DraftTransport {
    constructor(oauth: AtOAuth) : this({ oauth.createClient() })

    private val json = Json { ignoreUnknownKeys = true }

    override suspend fun get(method: String, parameters: Map<String, String>): DraftResponse = call {
        val params = SpaceRecordParams(
            space = parameters.getValue("space"),
            repo = parameters.getValue("repo"),
            collection = parameters.getValue("collection"),
            rkey = parameters.getValue("rkey"),
        )
        client().query(
            nsid = method,
            params = params,
            paramsSerializer = SpaceRecordParams.serializer(),
            responseSerializer = JsonObject.serializer(),
        ).toString()
    }

    override suspend fun post(method: String, body: String): DraftResponse {
        if (TestingConfig.enabled) {
            TestingConfig.report("Sync draft ($method)")
            throw TestingModeException("Sync draft ($method)")
        }
        return call {
            try {
                client().procedure(
                    nsid = method,
                    params = Unit,
                    paramsSerializer = Unit.serializer(),
                    input = json.parseToJsonElement(body).jsonObject,
                    inputSerializer = JsonObject.serializer(),
                    responseSerializer = JsonObject.serializer(),
                ).toString()
            } catch (_: SerializationException) {
                // A write that succeeded with an empty body.
                "{}"
            }
        }
    }

    private inline fun call(block: () -> String): DraftResponse = try {
        DraftResponse(200, block())
    } catch (error: XrpcError) {
        DraftResponse(error.status, buildJsonObject { put("error", error.errorName) }.toString())
    }
}
