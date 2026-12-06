package com.xhyn.adobo.launcher

import androidx.compose.animation.AnimatedContent
import androidx.compose.animation.AnimatedVisibility
import androidx.compose.animation.SizeTransform
import androidx.compose.animation.core.MutableTransitionState
import androidx.compose.animation.core.Spring
import androidx.compose.animation.core.animateFloatAsState
import androidx.compose.animation.core.spring
import androidx.compose.animation.core.tween
import androidx.compose.animation.fadeIn
import androidx.compose.animation.fadeOut
import androidx.compose.animation.scaleIn
import androidx.compose.animation.scaleOut
import androidx.compose.animation.slideInHorizontally
import androidx.compose.animation.slideInVertically
import androidx.compose.animation.slideOutHorizontally
import androidx.compose.animation.slideOutVertically
import androidx.compose.animation.togetherWith
import androidx.compose.foundation.BorderStroke
import androidx.compose.foundation.Image
import androidx.compose.foundation.background
import androidx.compose.foundation.clickable
import androidx.compose.foundation.interaction.MutableInteractionSource
import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Box
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.Spacer
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.height
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.size
import androidx.compose.foundation.layout.width
import androidx.compose.foundation.shape.CircleShape
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.outlined.BugReport
import androidx.compose.material.icons.outlined.PersonOutline
import androidx.compose.material.icons.outlined.WarningAmber
import androidx.compose.material.icons.rounded.ArrowDropDown
import androidx.compose.material.icons.rounded.PlayArrow
import androidx.compose.material3.Icon
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.Surface
import androidx.compose.material3.Text
import androidx.compose.material3.VerticalDivider
import androidx.compose.runtime.Composable
import androidx.compose.runtime.LaunchedEffect
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.setValue
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.draw.clip
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.graphics.TransformOrigin
import androidx.compose.ui.graphics.graphicsLayer
import androidx.compose.ui.layout.ContentScale
import androidx.compose.ui.platform.LocalDensity
import androidx.compose.ui.res.painterResource
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.text.style.TextOverflow
import androidx.compose.ui.unit.IntOffset
import androidx.compose.ui.unit.dp
import androidx.compose.ui.window.Popup
import androidx.compose.ui.window.PopupProperties

@Composable
fun HomeScreen(
    state: LauncherUiState,
    onPlay: (forceDebugLogs: Boolean) -> Unit,
    onGoToData: () -> Unit,
    onGoToDrivers: () -> Unit,
    onGoToDisplay: () -> Unit,
    onAcknowledgeUnsupported: () -> Unit
) {
    val isL4D2 = state.selectedGame == LauncherGame.L4D2
    val playInteraction = remember { MutableInteractionSource() }
    var playMenuExpanded by remember { mutableStateOf(false) }

    Box(
        modifier = Modifier
            .fillMaxSize()
            .padding(start = 18.dp, end = 18.dp, top = 4.dp, bottom = 14.dp)
    ) {
        // Large hero wordmark logo positioned high below header bar (explicit width+height avoids mdpi intrinsic cap)
        Box(
            contentAlignment = Alignment.CenterStart,
            modifier = Modifier
                .align(Alignment.TopStart)
                .padding(start = 10.dp, top = 4.dp)
                .fillMaxWidth(0.76f)
                .height(154.dp)
        ) {
            AnimatedContent(
                targetState = state.selectedGame,
                transitionSpec = {
                    val enter = fadeIn(tween(210)) +
                        scaleIn(
                            initialScale = 0.94f,
                            animationSpec = spring(
                                dampingRatio = Spring.DampingRatioNoBouncy,
                                stiffness = Spring.StiffnessMediumLow
                            )
                        )
                    val exit = fadeOut(tween(120)) + scaleOut(targetScale = 0.97f, animationSpec = tween(120))
                    (enter togetherWith exit).using(SizeTransform(clip = false))
                },
                contentAlignment = Alignment.CenterStart,
                label = "HeroWordmark"
            ) { game ->
                val isGameL4D2 = game == LauncherGame.L4D2
                val logoRes = if (isGameL4D2) {
                    R.drawable.logo_l4d2_wordmark
                } else {
                    R.drawable.logo_l4d1_wordmark
                }
                val logoWidth = if (isGameL4D2) 326.dp else 312.dp
                val logoHeight = if (isGameL4D2) 136.dp else 104.dp
                Box(
                    contentAlignment = Alignment.CenterStart,
                    modifier = Modifier
                        .fillMaxWidth()
                        .height(150.dp)
                ) {
                    Image(
                        painter = painterResource(id = logoRes),
                        contentDescription = game.label,
                        contentScale = ContentScale.Fit,
                        modifier = Modifier.size(width = logoWidth, height = logoHeight)
                    )
                }
            }
        }

        // Bottom Row: Left Status + Title(version) + Clean Renderer/Display + Steam | Right Split PLAY Capsule
        Row(
            modifier = Modifier
                .align(Alignment.BottomStart)
                .fillMaxWidth(),
            horizontalArrangement = Arrangement.SpaceBetween,
            verticalAlignment = Alignment.Bottom
        ) {
            // Bottom-left info column
            Column(
                modifier = Modifier
                    .weight(1f)
                    .padding(end = 18.dp),
                verticalArrangement = Arrangement.spacedBy(6.dp)
            ) {
                Row(
                    horizontalArrangement = Arrangement.spacedBy(8.dp),
                    verticalAlignment = Alignment.CenterVertically
                ) {
                    val (dotColor, statusText) = when {
                        !isL4D2 -> AdoboWarningAmber to "Upcoming Port"
                        state.gameDirValid && state.hasBaseVpk -> AdoboReadyGreen to "Ready to Launch"
                        state.gameDirValid -> AdoboWarningAmber to "Missing pak01_dir.vpk"
                        else -> Color(0xFFFFB4AB) to "Game Files Not Linked"
                    }
                    Surface(
                        shape = CircleShape,
                        color = Color(0xB3161922),
                        border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.6f))
                    ) {
                        Row(
                            verticalAlignment = Alignment.CenterVertically,
                            horizontalArrangement = Arrangement.spacedBy(6.dp),
                            modifier = Modifier.padding(horizontal = 10.dp, vertical = 4.dp)
                        ) {
                            Box(
                                modifier = Modifier
                                    .size(7.dp)
                                    .clip(CircleShape)
                                    .background(dotColor)
                            )
                            Text(
                                text = statusText,
                                style = MaterialTheme.typography.labelSmall,
                                fontWeight = FontWeight.SemiBold,
                                color = dotColor
                            )
                        }
                    }

                    if (!state.hardwareReport.isSupported) {
                        Surface(
                            shape = CircleShape,
                            color = Color(0xCC4A1315),
                            border = BorderStroke(1.dp, AdoboCrimsonAccent),
                            modifier = Modifier
                                .clip(CircleShape)
                                .clickable { onAcknowledgeUnsupported() }
                        ) {
                            Row(
                                verticalAlignment = Alignment.CenterVertically,
                                horizontalArrangement = Arrangement.spacedBy(5.dp),
                                modifier = Modifier.padding(horizontal = 9.dp, vertical = 4.dp)
                            ) {
                                Icon(Icons.Outlined.WarningAmber, null, tint = AdoboWarningAmber, modifier = Modifier.size(13.dp))
                                Text(
                                    text = if (state.unsupportedAcknowledged) {
                                        "Unsupported · Play Anyway Active"
                                    } else {
                                        "Device Unsupported · Tap to Play Anyway"
                                    },
                                    style = MaterialTheme.typography.labelSmall,
                                    color = Color(0xFFFFDAD6)
                                )
                            }
                        }
                    }
                }

                // Game Title + PatchVersion & Build (#7)
                Row(
                    verticalAlignment = Alignment.Bottom,
                    horizontalArrangement = Arrangement.spacedBy(8.dp)
                ) {
                    Text(
                        text = state.selectedGame.label,
                        style = MaterialTheme.typography.headlineSmall,
                        fontWeight = FontWeight.Bold,
                        color = MaterialTheme.colorScheme.onBackground
                    )
                    Text(
                        text = if (isL4D2) "(${state.gamePatchVersion} · build 136)" else "(Upcoming)",
                        style = MaterialTheme.typography.bodySmall,
                        color = MaterialTheme.colorScheme.onSurfaceVariant,
                        modifier = Modifier.padding(bottom = 3.dp)
                    )
                }

                // Clean Non-Truncated Renderer & Display Strip (#6)
                Surface(
                    shape = MaterialTheme.shapes.medium,
                    color = SurfaceCardTranslucent,
                    border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.5f))
                ) {
                    Column(
                        modifier = Modifier.padding(horizontal = 12.dp, vertical = 8.dp),
                        verticalArrangement = Arrangement.spacedBy(3.dp)
                    ) {
                        Row(
                            verticalAlignment = Alignment.CenterVertically,
                            horizontalArrangement = Arrangement.spacedBy(6.dp),
                            modifier = Modifier.clickable { onGoToDrivers() }
                        ) {
                            Text(
                                text = "Renderer & Driver:",
                                style = MaterialTheme.typography.labelSmall,
                                fontWeight = FontWeight.SemiBold,
                                color = MaterialTheme.colorScheme.primary
                            )
                            Text(
                                text = "${state.rendererBackend.badgeLabel} · ${state.activeDriver.name} (${state.activeDriver.version})",
                                style = MaterialTheme.typography.bodySmall,
                                color = MaterialTheme.colorScheme.onSurface,
                                maxLines = 1,
                                overflow = TextOverflow.Ellipsis
                            )
                        }

                        Row(
                            verticalAlignment = Alignment.CenterVertically,
                            horizontalArrangement = Arrangement.spacedBy(6.dp),
                            modifier = Modifier.clickable { onGoToDisplay() }
                        ) {
                            Text(
                                text = "Display & Tuning:",
                                style = MaterialTheme.typography.labelSmall,
                                fontWeight = FontWeight.SemiBold,
                                color = MaterialTheme.colorScheme.secondary
                            )
                            val aspectShort = when (state.aspectRatioPreset) {
                                AspectRatioPreset.FULLSCREEN -> "Fill"
                                AspectRatioPreset.RATIO_16_9 -> "16:9"
                                AspectRatioPreset.RATIO_16_10 -> "16:10"
                                AspectRatioPreset.RATIO_4_3 -> "4:3"
                            }
                            val upTag = if (state.upscalerPreset != UpscalerPreset.OFF) " · ${state.upscalerPreset.shortLabel}" else ""
                            Text(
                                text = "${state.resolvedResolutionLabel} ($aspectShort) · ${state.refreshPreset.label} · FOV ${state.viewmodelFov} · ${state.msaaPreset.label}$upTag · ${state.enabledTweaks.size} tweaks",
                                style = MaterialTheme.typography.bodySmall,
                                color = MaterialTheme.colorScheme.onSurfaceVariant,
                                maxLines = 1,
                                overflow = TextOverflow.Ellipsis
                            )
                        }
                    }
                }

                // Steam Account Chip — Coming Soon only (+ DLL incompat notice if repacked)
                Row(horizontalArrangement = Arrangement.spacedBy(8.dp)) {
                    Surface(
                        shape = CircleShape,
                        color = Color(0xB3161922),
                        border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.45f))
                    ) {
                        Row(
                            verticalAlignment = Alignment.CenterVertically,
                            horizontalArrangement = Arrangement.spacedBy(7.dp),
                            modifier = Modifier.padding(horizontal = 11.dp, vertical = 5.dp)
                        ) {
                            Icon(
                                Icons.Outlined.PersonOutline,
                                contentDescription = null,
                                tint = MaterialTheme.colorScheme.onSurfaceVariant,
                                modifier = Modifier.size(15.dp)
                            )
                            Text(
                                text = "Steam Account: Coming Soon",
                                style = MaterialTheme.typography.labelSmall,
                                color = MaterialTheme.colorScheme.onSurfaceVariant
                            )
                        }
                    }
                    if (state.gameDirValid && !state.binaryCompat.compatible) {
                        Surface(
                            shape = CircleShape,
                            color = Color(0xCC531B1E),
                            border = BorderStroke(1.dp, AdoboCrimsonAccent)
                        ) {
                            Text(
                                text = "Modded/OPTI DLLs detected · Steam 2.2.4.3 required",
                                style = MaterialTheme.typography.labelSmall,
                                color = Color(0xFFFFDAD6),
                                modifier = Modifier.padding(horizontal = 11.dp, vertical = 5.dp)
                            )
                        }
                    }
                }
            }

            // Bottom-right: Grey outer pill framing black-outlined Split PLAY | ▾ CTA (#5)
            Box {
                Surface(
                    shape = CircleShape,
                    color = Color(0xE0252933),
                    border = BorderStroke(1.dp, Color(0xFF444B5B)),
                    shadowElevation = 8.dp
                ) {
                    Box(modifier = Modifier.padding(5.dp)) {
                        Surface(
                            shape = CircleShape,
                            color = when {
                                !isL4D2 -> Color(0xFF2B2F3A)
                                !state.gameDirValid -> Color(0xFF3E4350)
                                else -> AdoboCrimsonAccent
                            },
                            border = BorderStroke(2.dp, Color.Black),
                            modifier = Modifier.bounceClickScale(playInteraction, pressedScale = 0.95f)
                        ) {
                            Row(verticalAlignment = Alignment.CenterVertically) {
                                Row(
                                    verticalAlignment = Alignment.CenterVertically,
                                    modifier = Modifier
                                        .clickable(enabled = isL4D2) {
                                            when {
                                                !isL4D2 -> Unit
                                                !state.gameDirValid -> onGoToData()
                                                else -> onPlay(false)
                                            }
                                        }
                                        .padding(start = 22.dp, end = if (isL4D2 && state.gameDirValid) 14.dp else 22.dp, top = 12.dp, bottom = 12.dp)
                                ) {
                                    Icon(
                                        imageVector = Icons.Rounded.PlayArrow,
                                        contentDescription = null,
                                        tint = if (isL4D2) Color.White else Color(0xFF8C92A0),
                                        modifier = Modifier.size(20.dp)
                                    )
                                    Spacer(Modifier.width(6.dp))
                                    Text(
                                        text = when {
                                            !isL4D2 -> "COMING SOON"
                                            !state.gameDirValid -> "LINK FILES"
                                            else -> "PLAY"
                                        },
                                        style = MaterialTheme.typography.labelLarge,
                                        fontWeight = FontWeight.ExtraBold,
                                        color = if (isL4D2) Color.White else Color(0xFF8C92A0)
                                    )
                                }

                                if (isL4D2 && state.gameDirValid) {
                                    VerticalDivider(
                                        modifier = Modifier.height(24.dp),
                                        color = Color.Black.copy(alpha = 0.4f)
                                    )
                                    val arrowRot by animateFloatAsState(
                                        targetValue = if (playMenuExpanded) 180f else 0f,
                                        animationSpec = spring(
                                            dampingRatio = Spring.DampingRatioMediumBouncy,
                                            stiffness = Spring.StiffnessMedium
                                        ),
                                        label = "PlayDropArrow"
                                    )
                                    Box(
                                        contentAlignment = Alignment.Center,
                                        modifier = Modifier
                                            .clickable { playMenuExpanded = !playMenuExpanded }
                                            .padding(start = 10.dp, end = 14.dp, top = 12.dp, bottom = 12.dp)
                                    ) {
                                        Icon(
                                            imageVector = Icons.Rounded.ArrowDropDown,
                                            contentDescription = "Launch Options",
                                            tint = Color.White,
                                            modifier = Modifier
                                                .size(20.dp)
                                                .graphicsLayer { rotationZ = arrowRot }
                                        )
                                    }
                                }
                            }
                        }
                    }
                }

                val popupTransition = remember { MutableTransitionState(false) }
                LaunchedEffect(playMenuExpanded) {
                    popupTransition.targetState = playMenuExpanded
                }
                if (popupTransition.currentState || popupTransition.targetState) {
                    val gapOffsetPx = with(LocalDensity.current) { -58.dp.roundToPx() }
                    Popup(
                        alignment = Alignment.TopEnd,
                        offset = IntOffset(0, gapOffsetPx),
                        onDismissRequest = { playMenuExpanded = false },
                        properties = PopupProperties(focusable = true)
                    ) {
                        androidx.compose.animation.AnimatedVisibility(
                            visibleState = popupTransition,
                            enter = fadeIn(tween(180)) +
                                scaleIn(
                                    initialScale = 0.85f,
                                    transformOrigin = TransformOrigin(1f, 1f),
                                    animationSpec = spring(
                                        dampingRatio = Spring.DampingRatioMediumBouncy,
                                        stiffness = Spring.StiffnessMedium
                                    )
                                ) +
                                slideInVertically(tween(200)) { it / 3 },
                            exit = fadeOut(tween(130)) +
                                scaleOut(targetScale = 0.90f, transformOrigin = TransformOrigin(1f, 1f)) +
                                slideOutVertically(tween(130)) { it / 4 }
                        ) {
                            Surface(
                                shape = CircleShape,
                                color = Color(0xF0222632),
                                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outline.copy(alpha = 0.65f)),
                                shadowElevation = 10.dp,
                                modifier = Modifier
                                    .clip(CircleShape)
                                    .clickable {
                                        playMenuExpanded = false
                                        onPlay(true)
                                    }
                            ) {
                                Row(
                                    verticalAlignment = Alignment.CenterVertically,
                                    horizontalArrangement = Arrangement.spacedBy(10.dp),
                                    modifier = Modifier.padding(horizontal = 18.dp, vertical = 12.dp)
                                ) {
                                    Surface(
                                        shape = CircleShape,
                                        color = AdoboWarningAmber.copy(alpha = 0.16f),
                                        modifier = Modifier.size(30.dp)
                                    ) {
                                        Box(contentAlignment = Alignment.Center) {
                                            Icon(
                                                Icons.Outlined.BugReport,
                                                contentDescription = null,
                                                tint = AdoboWarningAmber,
                                                modifier = Modifier.size(18.dp)
                                            )
                                        }
                                    }
                                    Column {
                                        Text(
                                            "Play with Debug Logs",
                                            style = MaterialTheme.typography.labelLarge,
                                            fontWeight = FontWeight.Bold,
                                            color = Color.White
                                        )
                                        Text(
                                            "Records session to adobo_debug.log",
                                            style = MaterialTheme.typography.labelSmall,
                                            color = MaterialTheme.colorScheme.onSurfaceVariant
                                        )
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
