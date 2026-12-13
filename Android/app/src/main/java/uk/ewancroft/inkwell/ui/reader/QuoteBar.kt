package uk.ewancroft.inkwell.ui.reader

import androidx.compose.foundation.layout.padding
import androidx.compose.ui.Modifier
import androidx.compose.ui.draw.drawBehind
import androidx.compose.ui.geometry.Offset
import androidx.compose.ui.geometry.Size
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.unit.LayoutDirection
import androidx.compose.ui.unit.dp

/** Marks quoted text with a bar on its leading edge, as tall as the quote itself. */
internal fun Modifier.quoteBar(color: Color): Modifier = this
    .drawBehind {
        val barWidth = 3.dp.toPx()
        val x = if (layoutDirection == LayoutDirection.Rtl) size.width - barWidth else 0f
        drawRect(color, Offset(x, 0f), Size(barWidth, size.height))
    }
    .padding(start = 16.dp)
