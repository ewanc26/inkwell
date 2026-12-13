package uk.ewancroft.inkwell.util

import java.time.ZoneId
import java.util.Locale
import org.junit.Assert.assertEquals
import org.junit.Test

class DateExtensionsTest {
    private fun format(raw: String) = raw.formatPublishedDate(Locale.UK, ZoneId.of("UTC"))

    @Test
    fun `formats every timestamp shape records use`() {
        val expected = format("2026-08-15T10:30:00Z")
        assertEquals(false, expected.startsWith("2026-"))
        listOf(
            "2026-08-15T10:30:00.123Z",
            "2026-08-15T10:30:00.123456Z",
            "2026-08-15T10:30:00+00:00",
            "2026-08-15T12:30:00+02:00",
            "2026-08-15T10:30:00",
            "2026-08-15",
        ).forEach { assertEquals(it, expected, format(it)) }
    }

    @Test
    fun `converts to the reader's time zone`() {
        assertEquals(format("2026-08-16"), format("2026-08-15T23:30:00-02:00"))
    }

    @Test
    fun `leaves an unreadable value alone`() {
        assertEquals("not a date", format("not a date"))
        assertEquals("", format(""))
    }
}
