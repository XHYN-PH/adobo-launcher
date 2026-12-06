package com.xhyn.adobo.launcher

import android.os.Build
import androidx.compose.foundation.Indication
import androidx.compose.foundation.IndicationInstance
import androidx.compose.foundation.LocalIndication
import androidx.compose.foundation.background
import androidx.compose.foundation.interaction.InteractionSource
import androidx.compose.foundation.layout.Box
import androidx.compose.foundation.layout.BoxScope
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.shape.RoundedCornerShape
import androidx.compose.material.ripple.LocalRippleTheme
import androidx.compose.material.ripple.RippleAlpha
import androidx.compose.material.ripple.RippleTheme
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.Shapes
import androidx.compose.material3.Typography
import androidx.compose.material3.darkColorScheme
import androidx.compose.material3.dynamicDarkColorScheme
import androidx.compose.runtime.Composable
import androidx.compose.runtime.CompositionLocalProvider
import androidx.compose.ui.Modifier
import androidx.compose.ui.graphics.drawscope.ContentDrawScope
import androidx.compose.ui.geometry.Offset
import androidx.compose.ui.graphics.Brush
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.platform.LocalContext
import androidx.compose.ui.text.TextStyle
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.unit.dp
import androidx.compose.ui.unit.sp

/**
 * Adobo Launcher Dark-Only Color Scheme + Radial Bio-Crimson Gradient Backdrop.
 * Designed strictly for landscape dark glass aesthetic matching Left 4 Dead.
 */
private val AdoboDarkColors = darkColorScheme(
    primary = Color(0xFFFFB4AB),
    onPrimary = Color(0xFF560A09),
    primaryContainer = Color(0xFF8C1D18),
    onPrimaryContainer = Color(0xFFFFDAD6),
    secondary = Color(0xFFDCE2F9),
    onSecondary = Color(0xFF202B3D),
    secondaryContainer = Color(0xFF232833),
    onSecondaryContainer = Color(0xFFE2E6F0),
    tertiary = Color(0xFFFFD8A8),
    onTertiary = Color(0xFF442A04),
    tertiaryContainer = Color(0xFF5D3F12),
    onTertiaryContainer = Color(0xFFFFE6C7),
    background = Color(0xFF0A0B0E),
    onBackground = Color(0xFFEBECEE),
    surface = Color(0xFF101216),
    onSurface = Color(0xFFEBECEE),
    surfaceVariant = Color(0xFF1B1F27),
    onSurfaceVariant = Color(0xFFAAB0BC),
    surfaceContainerLowest = Color(0xFF08090C),
    surfaceContainerLow = Color(0xFF12141A),
    surfaceContainer = Color(0xFF171A21),
    surfaceContainerHigh = Color(0xFF1F232C),
    surfaceContainerHighest = Color(0xFF282D38),
    outline = Color(0xFF3E4552),
    outlineVariant = Color(0xFF2A2F39),
    error = Color(0xFFFFB4AB),
    onError = Color(0xFF690005),
    errorContainer = Color(0xFF6E1616),
    onErrorContainer = Color(0xFFFFDAD6)
)

val AdoboCrimsonAccent = Color(0xFFDF292D)
val AdoboWarningAmber = Color(0xFFFFC86B)
val AdoboReadyGreen = Color(0xFF6ED89C)

val ExpressiveShapes = Shapes(
    extraSmall = RoundedCornerShape(8.dp),
    small = RoundedCornerShape(12.dp),
    medium = RoundedCornerShape(18.dp),
    large = RoundedCornerShape(24.dp),
    extraLarge = RoundedCornerShape(30.dp)
)

val SurfaceCardTranslucent = Color(0xBF171A22)
val SurfaceElevatedTranslucent = Color(0xD920242E)

private val ExpressiveTypography = Typography(
    displaySmall = TextStyle(fontSize = 30.sp, lineHeight = 36.sp, fontWeight = FontWeight.Bold, letterSpacing = (-0.5).sp),
    headlineSmall = TextStyle(fontSize = 22.sp, lineHeight = 28.sp, fontWeight = FontWeight.SemiBold),
    titleLarge = TextStyle(fontSize = 19.sp, lineHeight = 24.sp, fontWeight = FontWeight.SemiBold),
    titleMedium = TextStyle(fontSize = 15.sp, lineHeight = 21.sp, fontWeight = FontWeight.SemiBold),
    titleSmall = TextStyle(fontSize = 13.sp, lineHeight = 18.sp, fontWeight = FontWeight.Medium),
    bodyMedium = TextStyle(fontSize = 13.sp, lineHeight = 18.sp),
    bodySmall = TextStyle(fontSize = 11.5.sp, lineHeight = 16.sp),
    labelLarge = TextStyle(fontSize = 13.sp, fontWeight = FontWeight.SemiBold, letterSpacing = 0.2.sp),
    labelMedium = TextStyle(fontSize = 11.5.sp, fontWeight = FontWeight.Medium),
    labelSmall = TextStyle(fontSize = 10.5.sp, fontWeight = FontWeight.Medium)
)

private object NoRippleIndication : Indication {
    private object NoOpInstance : IndicationInstance {
        override fun ContentDrawScope.drawIndication() {
            drawContent()
        }
    }

    @Composable
    override fun rememberUpdatedInstance(interactionSource: InteractionSource): IndicationInstance = NoOpInstance
}

@Suppress("DEPRECATION")
private object NoRippleTheme : RippleTheme {
    @Composable
    override fun defaultColor(): Color = Color.Transparent

    @Composable
    override fun rippleAlpha(): RippleAlpha = RippleAlpha(0f, 0f, 0f, 0f)
}

@Composable
@Suppress("DEPRECATION")
fun L4D2LauncherTheme(
    useDynamicSurfaceTint: Boolean = false,
    content: @Composable () -> Unit
) {
    val context = LocalContext.current
    val base = if (useDynamicSurfaceTint && Build.VERSION.SDK_INT >= Build.VERSION_CODES.S) {
        val dyn = dynamicDarkColorScheme(context)
        AdoboDarkColors.copy(
            secondaryContainer = dyn.secondaryContainer.copy(alpha = 0.72f),
            onSecondaryContainer = dyn.onSecondaryContainer
        )
    } else {
        AdoboDarkColors
    }

    MaterialTheme(
        colorScheme = base,
        shapes = ExpressiveShapes,
        typography = ExpressiveTypography
    ) {
        CompositionLocalProvider(
            LocalIndication provides NoRippleIndication,
            LocalRippleTheme provides NoRippleTheme,
            content = content
        )
    }
}

/**
 * Full-bleed dark backdrop matching Adobo Launcher v6: deep charcoal base
 * with atmospheric blurred crimson Left 4 Dead radial bloom and cool vignette.
 */
@Composable
fun AdoboBackdrop(
    modifier: Modifier = Modifier,
    content: @Composable BoxScope.() -> Unit
) {
    Box(
        modifier = modifier
            .fillMaxSize()
            .background(Color(0xFF090A0D))
            .background(
                Brush.radialGradient(
                    colors = listOf(
                        Color(0x664A1014),
                        Color(0x33220B0E),
                        Color(0x00090A0D)
                    ),
                    center = Offset(0.68f * 1600f, 0.36f * 900f),
                    radius = 950f
                )
            )
            .background(
                Brush.radialGradient(
                    colors = listOf(
                        Color(0x40192536),
                        Color(0x180F141D),
                        Color(0x00090A0D)
                    ),
                    center = Offset(0.18f * 1400f, 0.78f * 900f),
                    radius = 760f
                )
            )
            .background(
                Brush.verticalGradient(
                    colors = listOf(
                        Color(0x5508090C),
                        Color(0x220D0F14),
                        Color(0xAA07080B)
                    )
                )
            ),
        content = content
    )
}
