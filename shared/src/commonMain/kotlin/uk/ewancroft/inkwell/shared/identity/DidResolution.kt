package uk.ewancroft.inkwell.shared.identity

import kotlinx.serialization.json.Json
import kotlinx.serialization.json.contentOrNull
import kotlinx.serialization.json.jsonArray
import kotlinx.serialization.json.jsonObject
import kotlinx.serialization.json.jsonPrimitive

/**
 * Pure DID and identity-document rules shared by iOS and Android.
 *
 * No I/O happens here: each platform fetches bytes with its own HTTP stack and
 * hands the text to these functions. Every function returns null (or false)
 * instead of throwing, because exceptions must not cross the Swift boundary.
 */
object DidResolution {
    /** Default `did:plc` directory. Platforms may override it for development. */
    const val PLC_DIRECTORY = "https://plc.directory"

    private const val ATPROTO_PDS_TYPE = "AtprotoPersonalDataServer"
    private const val ATPROTO_PDS_FRAGMENT = "#atproto_pds"
    private const val AT_URI_PREFIX = "at://"
    private const val MAX_PORT = 65_535

    private val json = Json { ignoreUnknownKeys = true }

    /**
     * Normalises a DID from a text answer such as `/.well-known/atproto-did`.
     *
     * Trims surrounding whitespace and accepts the `at://` form some hosts serve,
     * because the spec asks for a bare DID. Returns null for anything that is not
     * a DID once normalised, including values containing interior whitespace.
     */
    fun normalizeWellKnownDid(raw: String?): String? {
        if (raw == null) return null
        var value = raw.trim()
        if (value.startsWith(AT_URI_PREFIX)) value = value.removePrefix(AT_URI_PREFIX)
        return value.takeIf { isDid(it) }
    }

    /** True for `did:<method>:<specific-id>` with a lowercase method name. */
    fun isDid(value: String): Boolean {
        if (!value.startsWith("did:")) return false
        val rest = value.removePrefix("did:")
        val methodEnd = rest.indexOf(':')
        if (methodEnd <= 0) return false
        val method = rest.substring(0, methodEnd)
        val specific = rest.substring(methodEnd + 1)
        return method.all { it in 'a'..'z' || it in '0'..'9' } &&
            specific.isNotEmpty() &&
            specific.all { it in 'a'..'z' || it in 'A'..'Z' || it in '0'..'9' || it in ".-_:%" }
    }

    /**
     * The URL of the DID document for a `did:plc` or `did:web` identifier, or null
     * for other methods or malformed identifiers.
     *
     * @param plcDirectoryBase base URL used for `did:plc` lookups (no trailing slash needed).
     */
    fun documentUrl(did: String, plcDirectoryBase: String): String? {
        if (!isDid(did)) return null
        return when {
            did.startsWith("did:plc:") -> {
                val base = plcDirectoryBase.trimEnd('/')
                if (base.isEmpty()) null else "$base/$did"
            }
            did.startsWith("did:web:") -> webDocumentUrl(did.removePrefix("did:web:"))
            else -> null
        }
    }

    /**
     * Returns the `https://` origin of the `#atproto_pds` service in a DID document,
     * or null when the document is not valid JSON, has no matching service, or the
     * endpoint is not a bare HTTPS origin. A trailing `/` is stripped.
     *
     * The service may be written relative (`#atproto_pds`) or qualified
     * (`<did>#atproto_pds`); both are accepted.
     */
    fun pdsEndpoint(documentJson: String, did: String): String? {
        val document = parseObject(documentJson) ?: return null
        val services = document["service"]?.let { runCatching { it.jsonArray }.getOrNull() }.orEmpty()
        val service = services.firstNotNullOfOrNull { element ->
            val obj = runCatching { element.jsonObject }.getOrNull() ?: return@firstNotNullOfOrNull null
            val id = obj["id"]?.jsonPrimitive?.contentOrNull
            val type = obj["type"]?.jsonPrimitive?.contentOrNull
            val matches = (id == ATPROTO_PDS_FRAGMENT || id == "$did$ATPROTO_PDS_FRAGMENT") &&
                type == ATPROTO_PDS_TYPE
            if (matches) obj else null
        } ?: return null
        val endpoint = service["serviceEndpoint"]?.jsonPrimitive?.contentOrNull ?: return null
        return httpsOrigin(endpoint)
    }

    /**
     * True when the document's `id` equals [did]. The spec requires this for both
     * `did:plc` and `did:web`, so a host cannot serve someone else's document.
     */
    fun documentClaims(documentJson: String, did: String): Boolean {
        val document = parseObject(documentJson) ?: return false
        return document["id"]?.jsonPrimitive?.contentOrNull == did
    }

    private fun parseObject(text: String) = runCatching {
        json.parseToJsonElement(text).jsonObject
    }.getOrNull()

    private fun webDocumentUrl(specific: String): String? {
        val parts = specific.split(':')
        if (parts.isEmpty() || parts.any { it.isEmpty() || it == "." || it == ".." }) return null
        val host = parts.first().replace("%3A", ":", ignoreCase = true)
        if (!isHostPort(host)) return null
        val segments = parts.drop(1)
        if (segments.any { !isPathSegment(it) }) return null
        return if (segments.isEmpty()) {
            "https://$host/.well-known/did.json"
        } else {
            "https://$host/${segments.joinToString("/")}/did.json"
        }
    }

    /**
     * Accepts `https://host[:port]` and `https://host[:port]/`, rejecting userinfo,
     * query, fragment, any other path, and whitespace. Returns the normalised origin.
     */
    private fun httpsOrigin(endpoint: String): String? {
        if (!endpoint.startsWith("https://")) return null
        val rest = endpoint.removePrefix("https://")
        if (rest.any { it.isWhitespace() || it == '?' || it == '#' || it == '@' }) return null
        val slash = rest.indexOf('/')
        val authority = if (slash == -1) rest else rest.substring(0, slash)
        val path = if (slash == -1) "" else rest.substring(slash)
        if (path.isNotEmpty() && path != "/") return null
        if (!isHostPort(authority)) return null
        return "https://$authority"
    }

    /** `host` or `host:port` where host is a DNS-style name (no brackets, no userinfo). */
    private fun isHostPort(authority: String): Boolean {
        val colon = authority.lastIndexOf(':')
        val host = if (colon == -1) authority else authority.substring(0, colon)
        if (colon != -1) {
            val port = authority.substring(colon + 1).toIntOrNull() ?: return false
            if (port !in 1..MAX_PORT) return false
        }
        if (host.isEmpty() || host.length > 253) return false
        val labels = host.split('.')
        return labels.all { label ->
            label.isNotEmpty() && label.length <= 63 &&
                label.all { it in 'a'..'z' || it in 'A'..'Z' || it in '0'..'9' || it == '-' } &&
                !label.startsWith('-') && !label.endsWith('-')
        }
    }

    private fun isPathSegment(segment: String): Boolean =
        segment.isNotEmpty() && segment.all { it in 'a'..'z' || it in 'A'..'Z' || it in '0'..'9' || it in "-._%" }
}
