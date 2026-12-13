/**
 * Inkwell's Material 3 theme.
 *
 * The app is meant to look native to the device it runs on. On Android 12 and
 * later it uses the user's own Material You colours; earlier versions fall back
 * to the tonal scheme in InkwellColorSchemes.kt. App chrome should only ever
 * read Material colour roles, never fixed colours.
 *
 * Articles are the exception: a publication's own theme wins while reading it.
 * See ui/reader/ReaderMaterialTheme.kt.
 */
package uk.ewancroft.inkwell.ui.theme

import android.os.Build
import androidx.compose.foundation.isSystemInDarkTheme
import androidx.compose.material3.ColorScheme
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.dynamicDarkColorScheme
import androidx.compose.material3.dynamicLightColorScheme
import androidx.compose.runtime.Composable
import androidx.compose.runtime.compositionLocalOf
import androidx.compose.runtime.remember
import androidx.compose.ui.platform.LocalConfiguration
import androidx.compose.ui.platform.LocalContext

/**
 * The user's Settings → Customisation appearance override (light/dark),
 * provided at the app root in MainActivity from
 * CustomisationPreferences.getAppearanceOverride. Null means "follow the
 * system" -- every isSystemInDarkTheme() call site in the app should read
 * `LocalForceDarkTheme.current ?: isSystemInDarkTheme()` instead, so the
 * override actually reaches app chrome, reader theming, and anywhere else
 * that branches on light/dark. Mirrors iOS's `.preferredColorScheme`
 * override at the WindowGroup root.
 */
val LocalForceDarkTheme = compositionLocalOf<Boolean?> { null }

@Composable
fun InkwellTheme(content: @Composable () -> Unit) {
    val isDark = LocalForceDarkTheme.current ?: isSystemInDarkTheme()
    MaterialTheme(colorScheme = inkwellColorScheme(isDark)) {
        SystemBarAppearance(lightBackground = !isDark)
        content()
    }
}

@Composable
private fun inkwellColorScheme(isDark: Boolean): ColorScheme {
    val context = LocalContext.current
    // Keyed on the configuration so a wallpaper change is picked up.
    val configuration = LocalConfiguration.current
    return remember(isDark, context, configuration) {
        when {
            Build.VERSION.SDK_INT >= Build.VERSION_CODES.S ->
                if (isDark) dynamicDarkColorScheme(context) else dynamicLightColorScheme(context)
            isDark -> InkwellDarkColorScheme
            else -> InkwellLightColorScheme
        }
    }
}
