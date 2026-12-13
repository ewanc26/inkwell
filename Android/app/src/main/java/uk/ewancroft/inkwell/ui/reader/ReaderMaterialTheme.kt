package uk.ewancroft.inkwell.ui.reader

import androidx.compose.material3.ColorScheme
import androidx.compose.material3.MaterialTheme
import androidx.compose.runtime.Composable
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.graphics.lerp
import androidx.compose.ui.graphics.luminance
import uk.ewancroft.inkwell.ui.theme.SystemBarAppearance

/**
 * Applies a publication's palette to every Material component inside an
 * article, so its buttons, cards and dividers match the page they sit on
 * instead of the app's own colours.
 */
@Composable
internal fun ReaderMaterialTheme(theme: ReaderTheme, content: @Composable () -> Unit) {
    val scheme = theme.applyTo(MaterialTheme.colorScheme)
    MaterialTheme(colorScheme = scheme) {
        SystemBarAppearance(lightBackground = scheme.background.luminance() > 0.5f)
        content()
    }
}

/**
 * Swaps a theme that carries no publication colours for the app's own, keeping
 * the user's accent override when they have set one.
 */
internal fun ReaderTheme.withAppColors(scheme: ColorScheme, keepAccent: Boolean): ReaderTheme = copy(
    background = scheme.background,
    pageBackground = scheme.background,
    foreground = scheme.onBackground,
    accent = if (keepAccent) accent else scheme.primary,
    accentForeground = if (keepAccent) accentForeground else scheme.onPrimary,
)

internal fun ReaderTheme.applyTo(base: ColorScheme): ColorScheme {
    val page = if (showPageBackground) pageBackground else background
    // Nothing to derive when the article already uses the app's colours.
    if (page == base.background && foreground == base.onBackground) {
        return base.copy(primary = accent, onPrimary = accentForeground)
    }

    fun tone(amount: Float): Color = lerp(page, foreground, amount)
    val tint = lerp(page, accent, 0.18f)
    return base.copy(
        primary = accent,
        onPrimary = accentForeground,
        primaryContainer = tint,
        onPrimaryContainer = foreground,
        secondary = accent,
        onSecondary = accentForeground,
        secondaryContainer = tint,
        onSecondaryContainer = foreground,
        tertiary = accent,
        onTertiary = accentForeground,
        tertiaryContainer = tint,
        onTertiaryContainer = foreground,
        background = page,
        onBackground = foreground,
        surface = page,
        onSurface = foreground,
        surfaceVariant = tone(0.1f),
        onSurfaceVariant = tone(0.75f),
        surfaceTint = accent,
        outline = tone(0.5f),
        outlineVariant = tone(0.2f),
        surfaceBright = page,
        surfaceDim = tone(0.08f),
        surfaceContainerLowest = page,
        surfaceContainerLow = tone(0.04f),
        surfaceContainer = tone(0.06f),
        surfaceContainerHigh = tone(0.08f),
        surfaceContainerHighest = tone(0.1f),
    )
}
