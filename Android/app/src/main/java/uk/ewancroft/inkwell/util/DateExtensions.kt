package uk.ewancroft.inkwell.util

import java.time.LocalDate
import java.time.LocalDateTime
import java.time.OffsetDateTime
import java.time.ZoneId
import java.time.format.DateTimeFormatter
import java.time.format.FormatStyle
import java.util.Locale

/**
 * A record's timestamp as a date in the reader's locale and time zone.
 *
 * `Instant.parse` only accepts a trailing `Z` on older Android versions, while
 * records also carry numeric offsets, no offset at all, or just a date.
 */
fun String.formatPublishedDate(
    locale: Locale = Locale.getDefault(),
    zone: ZoneId = ZoneId.systemDefault(),
): String {
    val date = runCatching { OffsetDateTime.parse(this).atZoneSameInstant(zone).toLocalDate() }
        .recoverCatching { LocalDateTime.parse(this).toLocalDate() }
        .recoverCatching { LocalDate.parse(this) }
        .getOrNull()
        ?: return take(10)
    return DateTimeFormatter.ofLocalizedDate(FormatStyle.MEDIUM).withLocale(locale).format(date)
}
