package uk.ewancroft.inkwell.shared.identity

import kotlin.test.Test
import kotlin.test.assertEquals
import kotlin.test.assertFalse
import kotlin.test.assertNull
import kotlin.test.assertTrue

class DidResolutionTest {
    private val plc = DidResolution.PLC_DIRECTORY

    // MARK: - Well-known answers

    @Test
    fun `bare did is accepted`() {
        assertEquals("did:plc:uf65rcfkdpdwjqpiexwybqam", DidResolution.normalizeWellKnownDid("did:plc:uf65rcfkdpdwjqpiexwybqam"))
    }

    @Test
    fun `at uri form with trailing newline is unwrapped`() {
        // Regression for #241: jagk.dev serves this shape.
        assertEquals(
            "did:plc:uf65rcfkdpdwjqpiexwybqam",
            DidResolution.normalizeWellKnownDid("at://did:plc:uf65rcfkdpdwjqpiexwybqam\n"),
        )
    }

    @Test
    fun `surrounding whitespace is trimmed`() {
        assertEquals("did:web:example.com", DidResolution.normalizeWellKnownDid("  did:web:example.com \r\n"))
    }

    @Test
    fun `non dids and interior whitespace are rejected`() {
        assertNull(DidResolution.normalizeWellKnownDid(null))
        assertNull(DidResolution.normalizeWellKnownDid(""))
        assertNull(DidResolution.normalizeWellKnownDid("<!DOCTYPE html><html>"))
        assertNull(DidResolution.normalizeWellKnownDid("at://jagk.dev"))
        assertNull(DidResolution.normalizeWellKnownDid("did:plc:abc def"))
        assertNull(DidResolution.normalizeWellKnownDid("did:PLC:abc"))
    }

    // MARK: - Document URLs

    @Test
    fun `plc documents come from the configured directory`() {
        assertEquals("https://plc.directory/did:plc:abc", DidResolution.documentUrl("did:plc:abc", plc))
        assertEquals("https://dev.example/did:plc:abc", DidResolution.documentUrl("did:plc:abc", "https://dev.example/"))
    }

    @Test
    fun `web documents map host, port and path`() {
        assertEquals("https://example.com/.well-known/did.json", DidResolution.documentUrl("did:web:example.com", plc))
        assertEquals("https://example.com/users/alice/did.json", DidResolution.documentUrl("did:web:example.com:users:alice", plc))
        assertEquals("https://localhost:8080/.well-known/did.json", DidResolution.documentUrl("did:web:localhost%3A8080", plc))
    }

    @Test
    fun `web documents reject traversal, empty and unsafe segments`() {
        assertNull(DidResolution.documentUrl("did:web:example.com:..:secret", plc))
        assertNull(DidResolution.documentUrl("did:web:example.com::alice", plc))
        assertNull(DidResolution.documentUrl("did:web:example.com:a?b", plc))
        assertNull(DidResolution.documentUrl("did:web:", plc))
        assertNull(DidResolution.documentUrl("did:web:exa%20mple.com", plc))
        assertNull(DidResolution.documentUrl("did:web:user@example.com", plc))
    }

    @Test
    fun `unsupported methods are rejected`() {
        assertNull(DidResolution.documentUrl("did:key:z6Mk", plc))
        assertNull(DidResolution.documentUrl("jagk.dev", plc))
    }

    // MARK: - PDS endpoints

    @Test
    fun `relative and qualified atproto pds services are both accepted`() {
        val relative = """{"service":[{"id":"#atproto_pds","type":"AtprotoPersonalDataServer","serviceEndpoint":"https://pds.example"}]}"""
        val qualified = """{"service":[{"id":"did:web:example.com#atproto_pds","type":"AtprotoPersonalDataServer","serviceEndpoint":"https://pds.example/"}]}"""

        assertEquals("https://pds.example", DidResolution.pdsEndpoint(relative, "did:web:example.com"))
        assertEquals("https://pds.example", DidResolution.pdsEndpoint(qualified, "did:web:example.com"))
    }

    @Test
    fun `wrong type or non https endpoints are rejected`() {
        val wrongType = """{"service":[{"id":"#atproto_pds","type":"Other","serviceEndpoint":"https://pds.example"}]}"""
        val plain = """{"service":[{"id":"#atproto_pds","type":"AtprotoPersonalDataServer","serviceEndpoint":"http://pds.example"}]}"""

        assertNull(DidResolution.pdsEndpoint(wrongType, "did:web:example.com"))
        assertNull(DidResolution.pdsEndpoint(plain, "did:web:example.com"))
    }

    @Test
    fun `endpoints with paths, userinfo, query or fragments are rejected`() {
        for (endpoint in listOf(
            "https://pds.example/xrpc",
            "https://user@pds.example",
            "https://pds.example?x=1",
            "https://pds.example#frag",
            "https://pds.example:99999",
            "https://",
            "https://pds example",
        )) {
            val document = """{"service":[{"id":"#atproto_pds","type":"AtprotoPersonalDataServer","serviceEndpoint":"$endpoint"}]}"""
            assertNull(DidResolution.pdsEndpoint(document, "did:web:example.com"), endpoint)
        }
    }

    @Test
    fun `malformed json and missing services return null`() {
        assertNull(DidResolution.pdsEndpoint("<html>", "did:web:example.com"))
        assertNull(DidResolution.pdsEndpoint("""{"id":"did:web:example.com"}""", "did:web:example.com"))
        assertNull(DidResolution.pdsEndpoint("""{"service":"not-an-array"}""", "did:web:example.com"))
    }

    // MARK: - Document identity claim

    @Test
    fun `document must claim the requested did`() {
        assertTrue(DidResolution.documentClaims("""{"id":"did:web:jagk.dev"}""", "did:web:jagk.dev"))
        assertFalse(DidResolution.documentClaims("""{"id":"did:web:someone-else.example"}""", "did:web:jagk.dev"))
        assertFalse(DidResolution.documentClaims("""{"no":"id"}""", "did:web:jagk.dev"))
        assertFalse(DidResolution.documentClaims("not json", "did:web:jagk.dev"))
    }
}
