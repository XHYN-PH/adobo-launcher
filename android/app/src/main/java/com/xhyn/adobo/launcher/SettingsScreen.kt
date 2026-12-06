package com.xhyn.adobo.launcher

import androidx.compose.animation.AnimatedContent
import androidx.compose.animation.AnimatedVisibility
import androidx.compose.animation.animateColorAsState
import androidx.compose.animation.core.Spring
import androidx.compose.animation.core.spring
import androidx.compose.animation.core.tween
import androidx.compose.animation.expandVertically
import androidx.compose.animation.fadeIn
import androidx.compose.animation.fadeOut
import androidx.compose.animation.shrinkVertically
import androidx.compose.animation.slideInVertically
import androidx.compose.animation.slideOutVertically
import androidx.compose.animation.togetherWith
import androidx.compose.foundation.BorderStroke
import androidx.compose.foundation.clickable
import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.ExperimentalLayoutApi
import androidx.compose.foundation.layout.FlowRow
import androidx.compose.foundation.layout.PaddingValues
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.Spacer
import androidx.compose.foundation.layout.fillMaxHeight
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.height
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.size
import androidx.compose.foundation.layout.width
import androidx.compose.foundation.lazy.LazyColumn
import androidx.compose.foundation.lazy.LazyListState
import androidx.compose.foundation.shape.CircleShape
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.automirrored.rounded.Undo
import androidx.compose.material.icons.automirrored.rounded.VolumeUp
import androidx.compose.material.icons.outlined.BugReport
import androidx.compose.material.icons.outlined.Delete
import androidx.compose.material.icons.outlined.Info
import androidx.compose.material.icons.outlined.UploadFile
import androidx.compose.material.icons.rounded.AutoAwesome
import androidx.compose.material.icons.rounded.CheckCircle
import androidx.compose.material.icons.rounded.DisplaySettings
import androidx.compose.material.icons.rounded.Lan
import androidx.compose.material.icons.rounded.Memory
import androidx.compose.material.icons.rounded.PlayArrow
import androidx.compose.material.icons.rounded.Restore
import androidx.compose.material.icons.rounded.Speed
import androidx.compose.material.icons.rounded.SportsEsports
import androidx.compose.material.icons.rounded.Terminal
import androidx.compose.material3.Button
import androidx.compose.material3.ButtonDefaults
import androidx.compose.material3.FilledTonalButton
import androidx.compose.material3.Icon
import androidx.compose.material3.IconButton
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.OutlinedButton
import androidx.compose.material3.OutlinedTextField
import androidx.compose.material3.Surface
import androidx.compose.material3.Switch
import androidx.compose.material3.Text
import androidx.compose.runtime.Composable
import androidx.compose.runtime.getValue
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.draw.clip
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.graphics.vector.ImageVector
import androidx.compose.ui.platform.LocalContext
import androidx.compose.ui.text.font.FontFamily
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.text.style.TextOverflow
import androidx.compose.ui.unit.dp
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.setValue
import java.util.Locale
import kotlin.concurrent.thread
import kotlin.math.roundToInt

@OptIn(ExperimentalLayoutApi::class)
@Composable
fun SettingsScreen(
    state: LauncherUiState,
    selectedCategory: SettingsCategory,
    canUndo: Boolean,
    onSelectCategory: (SettingsCategory) -> Unit,
    onUndoChanges: () -> Unit,
    onResetCategory: (SettingsCategory) -> Unit,
    // Display & Renderer
    onRendererBackendChange: (RendererBackend) -> Unit,
    onResolutionChange: (ResolutionPreset) -> Unit,
    onCustomResChange: (Int, Int) -> Unit,
    onAspectRatioChange: (AspectRatioPreset) -> Unit,
    onRefreshRateChange: (TargetRefreshPreset) -> Unit,
    onGammaChange: (Float) -> Unit,
    onGammaChangeFinished: () -> Unit,
    onPostBrightnessChange: (Float) -> Unit = {},
    onPostBrightnessChangeFinished: () -> Unit = {},
    onPostVibranceChange: (Float) -> Unit = {},
    onPostVibranceChangeFinished: () -> Unit = {},
    onUpscalerChange: (UpscalerPreset) -> Unit = {},
    onUpscalerSharpnessChange: (Float) -> Unit = {},
    onUpscalerSharpnessChangeFinished: () -> Unit = {},
    onViewmodelFovChange: (Float) -> Unit,
    onViewmodelFovChangeFinished: () -> Unit,
    // Drivers, DXVK & Turnip Env
    onSelectDriver: (String) -> Unit,
    onImportDriver: () -> Unit,
    onRemoveDriver: (String) -> Unit,
    onSelectDriverChannel: (DriverRepoChannel) -> Unit = {},
    onFetchTurnipReleases: () -> Unit = {},
    onDownloadTurnipRelease: (TurnipOnlineRelease) -> Unit = {},
    onDxvkStateCacheChange: (Boolean) -> Unit,
    onDxvkAsyncChange: (Boolean) -> Unit,
    onDxvkGplModeChange: (String) -> Unit,
    onDxvkFramePaceChange: (DxvkFramePacePreset) -> Unit,
    onDxvkMaxLatencyChange: (Int) -> Unit,
    onDxvkPresentIntervalChange: (Int) -> Unit,
    onDxvkAnisoChange: (Int) -> Unit,
    onDxvkMaxMemChange: (Int) -> Unit,
    onDxvkFloatEmuChange: (DxvkFloatEmuPreset) -> Unit,
    onDxvkShadowSamplersChange: (Boolean) -> Unit,
    onDxvkCustomConfChange: (String) -> Unit,
    onTurnipDebugFlagToggle: (String, Boolean) -> Unit,
    onTurnipAutotuneChange: (TurnipAutotunePreset) -> Unit,
    onTurnipWsiChange: (TurnipWsiMode) -> Unit,
    onMesaCacheSizeChange: (Int) -> Unit,
    onTurnipExtraEnvChange: (String) -> Unit,
    // Tweaks & Hardware Boosts
    onToggleTweak: (String, Boolean) -> Unit,
    onSustainedPerfChange: (Boolean) -> Unit,
    onAdpfHintChange: (Boolean) -> Unit,
    onPinBigCoresChange: (Boolean) -> Unit,
    onVkNoErrorChange: (Boolean) -> Unit,
    onTurnipRelaxChange: (Boolean) -> Unit,
    onCompilerThreadsChange: (Int) -> Unit,
    onProbeRoot: () -> Unit,
    onRootAdrenoClkChange: (Boolean) -> Unit,
    onRootAdrenoBusChange: (Boolean) -> Unit,
    onRootCpuPerfChange: (Boolean) -> Unit,
    // Graphics (Full Source Video)
    onTextureQualityChange: (TextureQualityPreset) -> Unit,
    onModelDetailChange: (ModelDetailPreset) -> Unit,
    onShaderDetailChange: (ShaderDetailPreset) -> Unit,
    onEffectDetailChange: (EffectDetailPreset) -> Unit,
    onWaterDetailChange: (WaterDetailPreset) -> Unit,
    onShadowQualityChange: (ShadowQualityPreset) -> Unit,
    onMulticoreModeChange: (Boolean) -> Unit,
    onPagedPoolChange: (PagedPoolPreset) -> Unit,
    onColorCorrectionChange: (Boolean) -> Unit,
    onHdrModeChange: (HdrPreset) -> Unit,
    onMotionBlurChange: (Boolean) -> Unit,
    onAnisoChange: (AnisoPreset) -> Unit,
    onMsaaChange: (MsaaPreset) -> Unit,
    onVsyncModeChange: (VsyncModePreset) -> Unit,
    onDynamicLightingChange: (Boolean) -> Unit,
    onFilmGrainChange: (Boolean) -> Unit,
    // HUD & Controls
    onMenuNavModeChange: (MenuNavMode) -> Unit,
    onJoystickModeChange: (JoystickMode) -> Unit,
    onTouchEnabledChange: (Boolean) -> Unit,
    onButtonScaleChange: (Float) -> Unit,
    onButtonScaleChangeFinished: () -> Unit,
    onLookSensitivityChange: (Float) -> Unit,
    onLookSensitivityChangeFinished: () -> Unit,
    onButtonOpacityChange: (Float) -> Unit,
    onButtonOpacityChangeFinished: () -> Unit,
    onHintModeChange: (HintBadgeMode) -> Unit,
    onNintendoSwapChange: (Boolean) -> Unit,
    onHapticsChange: (Boolean) -> Unit,
    onTouchHapticsChange: (Boolean) -> Unit = {},
    onHapticStrengthChange: (Float) -> Unit = {},
    onHapticStrengthChangeFinished: () -> Unit = {},
    onStickDeadzoneChange: (Float) -> Unit,
    onStickDeadzoneChangeFinished: () -> Unit,
    onDrawHudChange: (Boolean) -> Unit,
    onCrosshairChange: (Boolean) -> Unit,
    onPerfOverlayChange: (Boolean) -> Unit,
    onPerfPositionChange: (PerfOverlayPosition) -> Unit = {},
    onPerfShowFpsChange: (Boolean) -> Unit = {},
    onPerfShowCpuChange: (Boolean) -> Unit = {},
    onPerfShowRamChange: (Boolean) -> Unit = {},
    onPerfShowResChange: (Boolean) -> Unit = {},
    onPerfExtendedChange: (Boolean) -> Unit = {},
    onPerfGraphChange: (Boolean) -> Unit = {},
    onAutoHideTouchChange: (Boolean) -> Unit = {},
    onFireDragAimChange: (Boolean) -> Unit = {},
    onGyroModeChange: (GyroMode) -> Unit = {},
    onGyroSensChange: (Float) -> Unit = {},
    onGyroSensChangeFinished: () -> Unit = {},
    onGyroYScaleChange: (Float) -> Unit = {},
    onGyroYScaleChangeFinished: () -> Unit = {},
    onGyroSmoothingChange: (Float) -> Unit = {},
    onGyroSmoothingChangeFinished: () -> Unit = {},
    onGyroDeadzoneChange: (Float) -> Unit = {},
    onGyroDeadzoneChangeFinished: () -> Unit = {},
    onGyroInvertYChange: (Boolean) -> Unit = {},
    onGyroUseRollChange: (Boolean) -> Unit = {},
    onOpenTouchEditor: () -> Unit = {},
    onResetTouchLayout: () -> Unit,
    // Audio
    onMasterVolumeChange: (Float) -> Unit,
    onMasterVolumeChangeFinished: () -> Unit,
    onMusicVolumeChange: (Float) -> Unit,
    onMusicVolumeChangeFinished: () -> Unit,
    onHighQualityAudioChange: (Boolean) -> Unit,
    onSubtitleModeChange: (SubtitleMode) -> Unit,
    onVoiceEnabledChange: (Boolean) -> Unit,
    onRequestMicPermission: () -> Unit,
    // Co-op & LAN
    onPlayerNameChange: (String) -> Unit,
    onHostMapChange: (CampaignPreset) -> Unit,
    onLanIpChange: (String) -> Unit,
    onAllowDirectLanChange: (Boolean) -> Unit,
    onSvCheatsChange: (Boolean) -> Unit,
    // Launch & System
    onDebugLoggingChange: (Boolean) -> Unit,
    onPlayWithDebugLogs: () -> Unit,
    onRerunSetupWizard: () -> Unit,
    onSkipIntroChange: (Boolean) -> Unit,
    onShowFpsChange: (Boolean) -> Unit,
    onDevConsoleChange: (Boolean) -> Unit,
    onNetGraphChange: (NetGraphMode) -> Unit,
    onCustomCmdlineChange: (String) -> Unit,
    onOpenUrl: (String) -> Unit = {},
    modifier: Modifier = Modifier
) {
    val hostPresets = LAUNCHER_CAMPAIGNS.filter { it.mapName.isNotEmpty() }
    val selectedHostPreset = campaignForMap(state.lanHostMap)
    val context = LocalContext.current
    var showAboutLicenses by remember { mutableStateOf(false) }

    Row(
        horizontalArrangement = Arrangement.spacedBy(16.dp),
        modifier = modifier
            .fillMaxSize()
            .padding(horizontal = 16.dp, vertical = 10.dp)
    ) {
        // Left Sidebar: Category Rail
        Surface(
            shape = MaterialTheme.shapes.large,
            color = SurfaceCardTranslucent,
            border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.55f)),
            modifier = Modifier
                .width(218.dp)
                .fillMaxHeight()
        ) {
            LazyColumn(
                contentPadding = PaddingValues(10.dp),
                verticalArrangement = Arrangement.spacedBy(4.dp)
            ) {
                item {
                    Row(
                        modifier = Modifier
                            .fillMaxWidth()
                            .padding(horizontal = 10.dp, vertical = 6.dp),
                        verticalAlignment = Alignment.CenterVertically,
                        horizontalArrangement = Arrangement.SpaceBetween
                    ) {
                        Text(
                            text = "GAME SETTINGS",
                            style = MaterialTheme.typography.labelSmall,
                            fontWeight = FontWeight.Bold,
                            color = MaterialTheme.colorScheme.onSurfaceVariant
                        )
                    }
                }
                items(SettingsCategory.entries.size) { index ->
                    val category = SettingsCategory.entries[index]
                    val selected = category == selectedCategory
                    val icon: ImageVector = when (category) {
                        SettingsCategory.DISPLAY -> Icons.Rounded.DisplaySettings
                        SettingsCategory.DRIVERS -> Icons.Rounded.Memory
                        SettingsCategory.TWEAKS -> Icons.Rounded.Speed
                        SettingsCategory.GRAPHICS -> Icons.Rounded.AutoAwesome
                        SettingsCategory.HUD_CONTROLS -> Icons.Rounded.SportsEsports
                        SettingsCategory.AUDIO -> Icons.AutoMirrored.Rounded.VolumeUp
                        SettingsCategory.COOP_LAN -> Icons.Rounded.Lan
                        SettingsCategory.LAUNCH_SYSTEM -> Icons.Rounded.Terminal
                        SettingsCategory.ABOUT -> Icons.Outlined.Info
                    }
                    val railBg by animateColorAsState(
                        targetValue = if (selected) MaterialTheme.colorScheme.secondaryContainer
                        else Color.Transparent,
                        animationSpec = spring(stiffness = Spring.StiffnessMedium),
                        label = "RailBg-${category.name}"
                    )
                    val railContent by animateColorAsState(
                        targetValue = if (selected) MaterialTheme.colorScheme.onSecondaryContainer
                        else MaterialTheme.colorScheme.onSurfaceVariant,
                        animationSpec = spring(stiffness = Spring.StiffnessMedium),
                        label = "RailContent-${category.name}"
                    )
                    val railText by animateColorAsState(
                        targetValue = if (selected) MaterialTheme.colorScheme.onSecondaryContainer
                        else MaterialTheme.colorScheme.onSurface,
                        animationSpec = spring(stiffness = Spring.StiffnessMedium),
                        label = "RailText-${category.name}"
                    )
                    Surface(
                        shape = CircleShape,
                        color = railBg,
                        modifier = Modifier
                            .fillMaxWidth()
                            .clip(CircleShape)
                            .clickable { onSelectCategory(category) }
                    ) {
                        Row(
                            verticalAlignment = Alignment.CenterVertically,
                            modifier = Modifier.padding(horizontal = 12.dp, vertical = 10.dp)
                        ) {
                            Icon(
                                imageVector = icon,
                                contentDescription = null,
                                tint = railContent,
                                modifier = Modifier.size(18.dp)
                            )
                            Spacer(Modifier.width(10.dp))
                            Text(
                                text = category.label,
                                style = MaterialTheme.typography.labelLarge,
                                fontWeight = if (selected) FontWeight.Bold else FontWeight.Medium,
                                color = railText,
                                maxLines = 1,
                                overflow = TextOverflow.Ellipsis
                            )
                        }
                    }
                }
            }
        }

        // Right Detail Pane: Category Header + Scrollable M3E Setting Groups
        Column(
            modifier = Modifier
                .weight(1f)
                .fillMaxHeight()
        ) {
            Row(
                verticalAlignment = Alignment.CenterVertically,
                horizontalArrangement = Arrangement.SpaceBetween,
                modifier = Modifier
                    .fillMaxWidth()
                    .padding(bottom = 10.dp)
            ) {
                AnimatedContent(
                    targetState = selectedCategory,
                    transitionSpec = {
                        val fadeSpec = spring<Float>(stiffness = Spring.StiffnessMedium)
                        (slideInVertically(tween(220)) { it / 4 } + fadeIn(fadeSpec))
                            .togetherWith(slideOutVertically(tween(180)) { -it / 4 } + fadeOut(fadeSpec))
                    },
                    label = "CategoryHeader",
                    modifier = Modifier
                        .weight(1f)
                        .padding(end = 12.dp)
                ) { cat ->
                    Column {
                        Text(
                            text = cat.label,
                            style = MaterialTheme.typography.headlineSmall,
                            fontWeight = FontWeight.Bold
                        )
                        Text(
                            text = cat.subtitle,
                            style = MaterialTheme.typography.bodySmall,
                            color = MaterialTheme.colorScheme.onSurfaceVariant,
                            maxLines = 2,
                            overflow = TextOverflow.Ellipsis
                        )
                    }
                }

                if (selectedCategory != SettingsCategory.ABOUT) {
                    Row(horizontalArrangement = Arrangement.spacedBy(8.dp)) {
                        OutlinedButton(
                            onClick = onUndoChanges,
                            enabled = canUndo,
                            shape = CircleShape,
                            contentPadding = PaddingValues(horizontal = 14.dp, vertical = 6.dp)
                        ) {
                            Icon(Icons.AutoMirrored.Rounded.Undo, contentDescription = null, modifier = Modifier.size(16.dp))
                            Spacer(Modifier.width(6.dp))
                            Text("Undo Changes", maxLines = 1)
                        }
                        FilledTonalButton(
                            onClick = { onResetCategory(selectedCategory) },
                            shape = CircleShape,
                            contentPadding = PaddingValues(horizontal = 14.dp, vertical = 6.dp)
                        ) {
                            Icon(Icons.Rounded.Restore, contentDescription = null, modifier = Modifier.size(16.dp))
                            Spacer(Modifier.width(6.dp))
                            Text("Reset Section", maxLines = 1)
                        }
                    }
                }
            }

            AnimatedContent(
                targetState = selectedCategory,
                transitionSpec = {
                    val newIdx = SettingsCategory.entries.indexOf(targetState)
                    val oldIdx = SettingsCategory.entries.indexOf(initialState)
                    val dir = if (newIdx > oldIdx) 1 else -1
                    (slideInVertically(tween(170)) { it / 16 * dir } + fadeIn(tween(150)))
                        .togetherWith(fadeOut(tween(90)))
                },
                label = "CategoryDetail",
                modifier = Modifier.fillMaxWidth().weight(1f)
            ) { category ->
            val listState = remember(category) { LazyListState() }
            LazyColumn(
                state = listState,
                verticalArrangement = Arrangement.spacedBy(10.dp),
                contentPadding = PaddingValues(bottom = 16.dp),
                modifier = Modifier.fillMaxSize()
            ) {
                when (category) {
                    SettingsCategory.DISPLAY -> item {
                        M3ESettingsGroup {
                            // Renderer Backend with Native Vulkan greyed out (Coming Soon #15)
                            Row(
                                verticalAlignment = Alignment.CenterVertically,
                                horizontalArrangement = Arrangement.SpaceBetween,
                                modifier = Modifier
                                    .fillMaxWidth()
                                    .padding(horizontal = 16.dp, vertical = 12.dp)
                            ) {
                                Column(Modifier.weight(1f).padding(end = 12.dp)) {
                                    Text("Renderer Backend", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.SemiBold)
                                    Text(
                                        "DXVK translates D3D9 to Vulkan cleanly; Native Vulkan renderer is currently in development.",
                                        style = MaterialTheme.typography.bodySmall,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant
                                    )
                                }
                                Row(horizontalArrangement = Arrangement.spacedBy(6.dp)) {
                                    RendererBackend.entries.forEach { backend ->
                                        val active = state.rendererBackend == backend
                                        Surface(
                                            onClick = { if (backend.selectable) onRendererBackendChange(backend) },
                                            enabled = backend.selectable,
                                            shape = CircleShape,
                                            color = when {
                                                !backend.selectable -> Color(0xFF1A1D24)
                                                active -> MaterialTheme.colorScheme.primaryContainer
                                                else -> MaterialTheme.colorScheme.surfaceContainerHigh
                                            },
                                            border = BorderStroke(
                                                1.dp,
                                                when {
                                                    !backend.selectable -> MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.35f)
                                                    active -> MaterialTheme.colorScheme.primary
                                                    else -> MaterialTheme.colorScheme.outlineVariant
                                                }
                                            )
                                        ) {
                                            Text(
                                                text = backend.badgeLabel,
                                                style = MaterialTheme.typography.labelMedium,
                                                fontWeight = if (active) FontWeight.Bold else FontWeight.Medium,
                                                color = if (backend.selectable) Color.White else Color(0xFF6B7280),
                                                modifier = Modifier.padding(horizontal = 12.dp, vertical = 7.dp)
                                            )
                                        }
                                    }
                                }
                            }
                            M3ERowDivider()
                            val isAdrenoDisplay = state.hardwareReport.isAdrenoGpu
                            val resSubtitle = if (!isAdrenoDisplay && state.resolutionPreset == ResolutionPreset.NATIVE) {
                                "Active output: ${state.resolvedResolutionLabel} — 1600×720 + FSR 1.0/SGSR is recommended on Mali/Xclipse over full native resolution"
                            } else {
                                "Active output: ${state.resolvedResolutionLabel} (written to video.txt + -w/-h + D3D9 backbuffer clamp)"
                            }
                            M3ERowStepper(
                                title = "Render Resolution",
                                subtitle = resSubtitle,
                                options = ResolutionPreset.entries,
                                selected = state.resolutionPreset,
                                valueLabel = {
                                    if (it == ResolutionPreset.CUSTOM) "Custom" else it.label
                                },
                                onSelect = onResolutionChange
                            )
                            if (state.resolutionPreset == ResolutionPreset.CUSTOM) {
                                Row(
                                    horizontalArrangement = Arrangement.spacedBy(10.dp),
                                    modifier = Modifier
                                        .fillMaxWidth()
                                        .padding(horizontal = 16.dp, vertical = 8.dp)
                                ) {
                                    OutlinedTextField(
                                        value = state.customResWidth.toString(),
                                        onValueChange = { txt ->
                                            val w = txt.filter { it.isDigit() }.toIntOrNull() ?: state.customResWidth
                                            onCustomResChange(w, state.customResHeight)
                                        },
                                        label = { Text("Width (px)") },
                                        singleLine = true,
                                        modifier = Modifier.weight(1f)
                                    )
                                    OutlinedTextField(
                                        value = state.customResHeight.toString(),
                                        onValueChange = { txt ->
                                            val h = txt.filter { it.isDigit() }.toIntOrNull() ?: state.customResHeight
                                            onCustomResChange(state.customResWidth, h)
                                        },
                                        label = { Text("Height (px)") },
                                        singleLine = true,
                                        modifier = Modifier.weight(1f)
                                    )
                                }
                            }
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Display Aspect Ratio",
                                subtitle = "Written to save/display.cfg for DXVK presentation: Fullscreen widescreen (0:0) or fixed 16:9 / 16:10 / 4:3",
                                options = AspectRatioPreset.entries,
                                selected = state.aspectRatioPreset,
                                valueLabel = { it.label },
                                onSelect = onAspectRatioChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Target Refresh Rate",
                                subtitle = "Reports display Hz (L4D2_TARGET_HZ) and applies Source fps_max cap",
                                options = TargetRefreshPreset.entries,
                                selected = state.refreshPreset,
                                valueLabel = { it.label },
                                onSelect = onRefreshRateChange
                            )
                            M3ERowDivider()
                            M3ERowSlider(
                                title = "Gamma (Light Curve)",
                                subtitle = "Adjusts Source mat_monitorgamma & Vulkan curve (1.6 brighter ↔ 2.6 darker)",
                                valueLabel = String.format(Locale.US, "%.2f", state.monitorGamma),
                                value = state.monitorGamma,
                                valueRange = 1.6f..2.6f,
                                onValueChange = onGammaChange,
                                onValueChangeFinished = onGammaChangeFinished
                            )
                            M3ERowDivider()
                            M3ERowSlider(
                                title = "Display Brightness Gain",
                                subtitle = "Hardware Vulkan swapchain brightness boost applied in real time",
                                valueLabel = "${(state.postBrightness * 100f).roundToInt()}%",
                                value = state.postBrightness,
                                valueRange = 0.65f..1.65f,
                                onValueChange = onPostBrightnessChange,
                                onValueChangeFinished = onPostBrightnessChangeFinished
                            )
                            M3ERowDivider()
                            M3ERowSlider(
                                title = "Color Vibrance",
                                subtitle = "Subtle saturation boost in Vulkan post-processing without clipping highlights",
                                valueLabel = "${(state.postVibrance * 100f).roundToInt()}%",
                                value = state.postVibrance,
                                valueRange = 0.0f..0.85f,
                                onValueChange = onPostVibranceChange,
                                onValueChangeFinished = onPostVibranceChangeFinished
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Spatial Upscaler & Sharpening",
                                subtitle = state.upscalerPreset.description,
                                options = UpscalerPreset.entries,
                                selected = state.upscalerPreset,
                                valueLabel = { it.label },
                                onSelect = onUpscalerChange
                            )
                            AnimatedVisibility(
                                visible = state.upscalerPreset != UpscalerPreset.OFF,
                                enter = fadeIn() + expandVertically(),
                                exit = fadeOut() + shrinkVertically()
                            ) {
                                Column {
                                    M3ERowDivider()
                                    M3ERowSlider(
                                        title = "Upscaler Sharpness",
                                        subtitle = "Edge sharpening weight for SGSR 1.0, FSR RCAS, and CAS",
                                        valueLabel = "${(state.upscalerSharpness * 100f).roundToInt()}%",
                                        value = state.upscalerSharpness,
                                        valueRange = 0.0f..1.0f,
                                        onValueChange = onUpscalerSharpnessChange,
                                        onValueChangeFinished = onUpscalerSharpnessChangeFinished
                                    )
                                }
                            }
                            M3ERowDivider()
                            M3ERowSlider(
                                title = "Survivor Viewmodel FOV",
                                subtitle = "Adjusts first-person weapon framing via cl_viewmodelfovsurvivor",
                                valueLabel = "${state.viewmodelFov}",
                                value = state.viewmodelFov.toFloat(),
                                valueRange = 45f..80f,
                                onValueChange = onViewmodelFovChange,
                                onValueChangeFinished = onViewmodelFovChangeFinished
                            )
                        }
                    }

                    SettingsCategory.DRIVERS -> item {
                        var showExperimentalDrivers by remember { mutableStateOf(false) }
                        Column(verticalArrangement = Arrangement.spacedBy(10.dp)) {
                            // GPU & Vulkan Feature Compatibility Check pinned at very top (#9)
                            DriverVulkanCheckerCard(
                                selectedDriverId = state.selectedDriverId,
                                activeDriverName = state.activeDriver.name
                            )

                            Surface(
                                shape = MaterialTheme.shapes.large,
                                color = SurfaceCardTranslucent,
                                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.55f))
                            ) {
                                Row(
                                    modifier = Modifier
                                        .fillMaxWidth()
                                        .padding(14.dp),
                                    verticalAlignment = Alignment.CenterVertically,
                                    horizontalArrangement = Arrangement.SpaceBetween
                                ) {
                                    Column(Modifier.weight(1f).padding(end = 12.dp)) {
                                        Text(
                                            "Active GPU Driver: ${state.activeDriver.name}",
                                            style = MaterialTheme.typography.titleSmall,
                                            fontWeight = FontWeight.Bold
                                        )
                                        Text(
                                            "${state.hardwareReport.gpuVendorHint} · Library: ${state.activeDriver.libraryName}",
                                            style = MaterialTheme.typography.bodySmall,
                                            color = MaterialTheme.colorScheme.onSurfaceVariant
                                        )
                                    }
                                    Button(onClick = onImportDriver, shape = CircleShape) {
                                        Icon(Icons.Outlined.UploadFile, null, Modifier.size(16.dp))
                                        Spacer(Modifier.width(6.dp))
                                        Text("Import Driver")
                                    }
                                }
                            }

                            M3ESettingsGroup {
                                state.drivers.forEachIndexed { idx, driver ->
                                    if (idx > 0) M3ERowDivider()
                                    val isSelected = driver.id == state.selectedDriverId
                                    Row(
                                        modifier = Modifier
                                            .fillMaxWidth()
                                            .clickable { onSelectDriver(driver.id) }
                                            .padding(horizontal = 16.dp, vertical = 12.dp),
                                        verticalAlignment = Alignment.CenterVertically,
                                        horizontalArrangement = Arrangement.spacedBy(12.dp)
                                    ) {
                                        Icon(
                                            imageVector = Icons.Rounded.CheckCircle,
                                            contentDescription = null,
                                            tint = if (isSelected) AdoboReadyGreen else MaterialTheme.colorScheme.outlineVariant,
                                            modifier = Modifier.size(20.dp)
                                        )
                                        Column(Modifier.weight(1f)) {
                                            Row(
                                                horizontalArrangement = Arrangement.spacedBy(8.dp),
                                                verticalAlignment = Alignment.CenterVertically
                                            ) {
                                                Text(
                                                    text = driver.name,
                                                    style = MaterialTheme.typography.titleSmall,
                                                    fontWeight = if (isSelected) FontWeight.Bold else FontWeight.SemiBold
                                                )
                                                Surface(
                                                    shape = CircleShape,
                                                    color = MaterialTheme.colorScheme.surfaceContainerHigh
                                                ) {
                                                    Text(
                                                        text = driver.version,
                                                        style = MaterialTheme.typography.labelSmall,
                                                        color = MaterialTheme.colorScheme.onSurfaceVariant,
                                                        modifier = Modifier.padding(horizontal = 7.dp, vertical = 2.dp)
                                                    )
                                                }
                                                if (driver.verifiedDigest || driver.sha256.isNotBlank()) {
                                                    Surface(
                                                        shape = CircleShape,
                                                        color = if (driver.verifiedDigest) AdoboReadyGreen.copy(alpha = 0.16f) else MaterialTheme.colorScheme.surfaceContainerHigh
                                                    ) {
                                                        Text(
                                                            text = if (driver.verifiedDigest) "SHA-256 Verified" else "SHA ${driver.sha256.take(8)}",
                                                            style = MaterialTheme.typography.labelSmall,
                                                            color = if (driver.verifiedDigest) AdoboReadyGreen else MaterialTheme.colorScheme.onSurfaceVariant,
                                                            modifier = Modifier.padding(horizontal = 7.dp, vertical = 2.dp)
                                                        )
                                                    }
                                                }
                                            }
                                            Text(
                                                text = "${driver.author} · ${driver.libraryName}" +
                                                    if (driver.sizeBytes > 0) " · ${driver.sizeBytes / (1024 * 1024)} MB" else "",
                                                style = MaterialTheme.typography.labelSmall,
                                                color = MaterialTheme.colorScheme.primary
                                            )
                                            Text(
                                                text = driver.description,
                                                style = MaterialTheme.typography.bodySmall,
                                                color = MaterialTheme.colorScheme.onSurfaceVariant
                                            )
                                        }
                                        if (!driver.isBundled && !driver.isSystem) {
                                            IconButton(onClick = { onRemoveDriver(driver.id) }) {
                                                Icon(
                                                    Icons.Outlined.Delete,
                                                    contentDescription = "Remove driver",
                                                    tint = Color(0xFFFFB4AB)
                                                )
                                            }
                                        }
                                    }
                                }
                            }

                            M3ESettingsGroup {
                                M3ERowSwitch(
                                    title = "DXVK Persistent Shader & State Cache",
                                    subtitle = "Caches compiled Vulkan pipelines across sessions (turn off temporarily if testing a newly imported Turnip build)",
                                    checked = state.dxvkStateCacheEnabled,
                                    onCheckedChange = onDxvkStateCacheChange
                                )
                            }

                            // Online GPU Driver Downloader (Adreno Turnip hidden cleanly on non-Adreno GPUs)
                            val isAdrenoGpu = state.hardwareReport.isAdrenoGpu
                            val visibleChannels = remember(isAdrenoGpu) {
                                DriverRepoChannel.entries.filter { isAdrenoGpu || !it.isAdrenoOnly }
                            }
                            M3ESettingsGroup {
                                Column(Modifier.padding(horizontal = 16.dp, vertical = 10.dp), verticalArrangement = Arrangement.spacedBy(8.dp)) {
                                    Text(
                                        if (isAdrenoGpu) {
                                            "Online Vulkan Drivers (Turnip · Mali PanVK · RADV Xclipse)"
                                        } else {
                                            "Online Vulkan Drivers (Mali PanVK · RADV Xclipse)"
                                        },
                                        style = MaterialTheme.typography.titleSmall,
                                        fontWeight = FontWeight.Bold,
                                        color = MaterialTheme.colorScheme.primary
                                    )
                                    FlowRow(
                                        horizontalArrangement = Arrangement.spacedBy(6.dp),
                                        verticalArrangement = Arrangement.spacedBy(6.dp)
                                    ) {
                                        visibleChannels.forEach { ch ->
                                            val sel = state.selectedDriverChannel == ch
                                            M3ETonalPillChip(
                                                label = ch.label,
                                                selected = sel,
                                                onClick = { onSelectDriverChannel(ch) }
                                            )
                                        }
                                    }
                                    M3ERowAction(
                                        title = state.selectedDriverChannel.label,
                                        subtitle = if (state.turnipDownloadStatus.isNotBlank()) state.turnipDownloadStatus
                                        else "${state.selectedDriverChannel.subtitle} (${state.selectedDriverChannel.repo})",
                                        buttonLabel = if (state.turnipFetching) "Fetching..." else "Browse Releases",
                                        enabled = !state.turnipFetching,
                                        onClick = onFetchTurnipReleases
                                    )
                                }
                                AnimatedVisibility(
                                    visible = state.turnipReleases.isNotEmpty(),
                                    enter = fadeIn() + expandVertically(),
                                    exit = fadeOut() + shrinkVertically()
                                ) {
                                    Column {
                                        state.turnipReleases.take(8).forEach { rel ->
                                            M3ERowDivider()
                                            val sizeMb = (rel.sizeBytes / (1024.0 * 1024.0)).let {
                                                if (it > 0.1) String.format(Locale.US, "%.1f MB · ", it) else ""
                                            }
                                            val shaTag = if (rel.sha256.isNotBlank()) " · SHA-256" else ""
                                            val isInstalled = state.drivers.any { d ->
                                                !d.isBundled && !d.isSystem && (
                                                    d.name.contains(rel.tag, ignoreCase = true) ||
                                                    d.version.contains(rel.tag, ignoreCase = true) ||
                                                    d.name.contains(rel.name, ignoreCase = true)
                                                )
                                            }
                                            val tagLabel = if (isInstalled) "${rel.tag} · Installed" else rel.tag
                                            M3ERowAction(
                                                title = "${rel.name} ($tagLabel)",
                                                subtitle = "$sizeMb${rel.assetName} · ${rel.publishedAt}$shaTag",
                                                buttonLabel = if (isInstalled) "Reinstall" else "Install",
                                                onClick = { onDownloadTurnipRelease(rel) }
                                            )
                                        }
                                    }
                                }
                            }

                            // Experimental DXVK & Mesa/Turnip Environment Tuner (#9)
                            M3ESettingsGroup {
                                M3ERowSwitch(
                                    title = if (isAdrenoGpu) "Experimental DXVK & Turnip Env Tweaks" else "Experimental DXVK & Mesa Env Tweaks",
                                    subtitle = if (isAdrenoGpu) {
                                        "Reveal low-level TU_DEBUG, MESA_*, Async, GPL, Frame Pacing, Shadow Samplers, and custom dxvk.conf overrides"
                                    } else {
                                        "Reveal low-level MESA_*, Async, GPL, Frame Pacing, Shadow Samplers, and custom dxvk.conf overrides"
                                    },
                                    checked = showExperimentalDrivers,
                                    onCheckedChange = { showExperimentalDrivers = it }
                                )
                            }

                            AnimatedVisibility(
                                visible = showExperimentalDrivers,
                                enter = fadeIn() + expandVertically(),
                                exit = fadeOut() + shrinkVertically()
                            ) {
                                Column(verticalArrangement = Arrangement.spacedBy(10.dp)) {
                            // Direct Turnip & Mesa Environment Tuner (#7, #16)
                            M3ESettingsGroup {
                                Column(Modifier.padding(horizontal = 16.dp, vertical = 10.dp)) {
                                    Text(
                                        if (isAdrenoGpu) "Turnip & Mesa Environment Variables" else "Mesa Environment Variables (PanVK / RADV)",
                                        style = MaterialTheme.typography.titleSmall,
                                        fontWeight = FontWeight.Bold,
                                        color = MaterialTheme.colorScheme.primary
                                    )
                                    Text(
                                        if (isAdrenoGpu) {
                                            "Applied before Vulkan driver creation (TU_DEBUG, TU_AUTOTUNE_ALGO, MESA_VK_WSI_PRESENT_MODE, cache limit)."
                                        } else {
                                            "Applied before Vulkan driver creation (MESA_VK_WSI_PRESENT_MODE, MESA_SHADER_CACHE_MAX_SIZE)."
                                        },
                                        style = MaterialTheme.typography.bodySmall,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant
                                    )
                                    if (isAdrenoGpu) {
                                        Spacer(Modifier.height(8.dp))
                                        Text("TU_DEBUG Flags", style = MaterialTheme.typography.labelSmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
                                        Spacer(Modifier.height(4.dp))
                                        FlowRow(
                                            horizontalArrangement = Arrangement.spacedBy(6.dp),
                                            verticalArrangement = Arrangement.spacedBy(6.dp)
                                        ) {
                                            listOf("noconform", "sysmem", "gmem", "nobin", "flushall", "syncdraw", "noubwc").forEach { flag ->
                                                val active = state.turnipDebugFlags.contains(flag)
                                                Surface(
                                                    onClick = { onTurnipDebugFlagToggle(flag, !active) },
                                                    shape = CircleShape,
                                                    color = if (active) MaterialTheme.colorScheme.primaryContainer else Color(0xFF1E222D),
                                                    border = BorderStroke(1.dp, if (active) MaterialTheme.colorScheme.primary else MaterialTheme.colorScheme.outlineVariant)
                                                ) {
                                                    Text(
                                                        text = flag,
                                                        style = MaterialTheme.typography.labelSmall,
                                                        fontFamily = FontFamily.Monospace,
                                                        color = if (active) Color.White else MaterialTheme.colorScheme.onSurfaceVariant,
                                                        modifier = Modifier.padding(horizontal = 10.dp, vertical = 5.dp)
                                                    )
                                                }
                                            }
                                        }
                                    }
                                }
                                if (isAdrenoGpu) {
                                    M3ERowDivider()
                                    M3ERowStepper(
                                        title = "Turnip Autotune Algorithm (TU_AUTOTUNE_ALGO)",
                                        subtitle = "Selects bin-rendering vs sysmem bypass heuristic in Mesa Turnip",
                                        options = TurnipAutotunePreset.entries,
                                        selected = state.turnipAutotune,
                                        valueLabel = { it.label },
                                        onSelect = onTurnipAutotuneChange
                                    )
                                }
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "Mesa WSI Present Mode (MESA_VK_WSI_PRESENT_MODE)",
                                    subtitle = "mailbox cuts latency cleanly; immediate allows tearing for peak FPS",
                                    options = TurnipWsiMode.entries,
                                    selected = state.turnipWsiMode,
                                    valueLabel = { it.label },
                                    onSelect = onTurnipWsiChange
                                )
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "Mesa Disk Shader Cache Cap (MESA_SHADER_CACHE_MAX_SIZE)",
                                    subtitle = "Maximum compiled SPIR-V / QCOM shader binary cache size",
                                    options = listOf(256, 512, 1024, 2048),
                                    selected = state.mesaCacheSizeMb,
                                    valueLabel = { "${it} MB" },
                                    onSelect = onMesaCacheSizeChange
                                )
                                M3ERowDivider()
                                Column(Modifier.padding(horizontal = 16.dp, vertical = 10.dp)) {
                                    Text(
                                        if (isAdrenoGpu) "Custom Turnip / Mesa Env Vars (KEY=VALUE)" else "Custom Mesa Env Vars (KEY=VALUE)",
                                        style = MaterialTheme.typography.titleSmall,
                                        fontWeight = FontWeight.SemiBold
                                    )
                                    Text("One KEY=VALUE per line exported into runtime before Vulkan init.", style = MaterialTheme.typography.bodySmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
                                    Spacer(Modifier.height(6.dp))
                                    OutlinedTextField(
                                        value = state.turnipExtraEnv,
                                        onValueChange = onTurnipExtraEnvChange,
                                        placeholder = {
                                            Text(
                                                if (isAdrenoGpu) "e.g. FD_DEV_FEATURES=enable_tp_ubwc_flag_hint=1"
                                                else "e.g. RADV_PERFTEST=gpl"
                                            )
                                        },
                                        minLines = 2,
                                        maxLines = 4,
                                        modifier = Modifier.fillMaxWidth()
                                    )
                                }
                            }

                            // Direct dxvk.conf Configurator (#16)
                            M3ESettingsGroup {
                                Column(Modifier.padding(horizontal = 16.dp, vertical = 10.dp)) {
                                    Text("DXVK Configuration (save/dxvk.conf)", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold, color = MaterialTheme.colorScheme.secondary)
                                    Text("Written directly to save/dxvk.conf before DXVK D3D9 device creation.", style = MaterialTheme.typography.bodySmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
                                }
                                M3ERowDivider()
                                M3ERowSwitch(
                                    title = "DXVK Async Shader Compilation (dxvk.enableAsync)",
                                    subtitle = "Renders placeholder frames while shaders compile to eliminate stutter (experimental)",
                                    checked = state.dxvkAsyncEnabled,
                                    onCheckedChange = onDxvkAsyncChange
                                )
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "Graphics Pipeline Library (dxvk.enableGraphicsPipelineLibrary)",
                                    subtitle = "Pre-links shader stages via VK_EXT_graphics_pipeline_library",
                                    options = listOf("Auto", "True", "False"),
                                    selected = state.dxvkGplMode,
                                    valueLabel = { it },
                                    onSelect = onDxvkGplModeChange
                                )
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "DXVK Frame Pace Policy (dxvk.framePace)",
                                    subtitle = "Balances swapchain smoothness vs lowest touch input latency",
                                    options = DxvkFramePacePreset.entries,
                                    selected = state.dxvkFramePace,
                                    valueLabel = { it.label },
                                    onSelect = onDxvkFramePaceChange
                                )
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "Max Frame Latency (d3d9.maxFrameLatency)",
                                    subtitle = "Number of frames allowed in-flight (1 = lowest latency, 2-3 = smoother pacing)",
                                    options = listOf(0, 1, 2, 3),
                                    selected = state.dxvkMaxFrameLatency,
                                    valueLabel = { if (it == 0) "Auto (0)" else "$it" },
                                    onSelect = onDxvkMaxLatencyChange
                                )
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "Forced Present Interval (d3d9.presentInterval)",
                                    subtitle = "-1 = app default, 0 = unlocked uncapped, 1 = FIFO VSync",
                                    options = listOf(-1, 0, 1),
                                    selected = state.dxvkPresentInterval,
                                    valueLabel = { when (it) { -1 -> "App"; 0 -> "0 (Unlocked)"; else -> "1 (VSync)" } },
                                    onSelect = onDxvkPresentIntervalChange
                                )
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "DXVK Sampler Anisotropy Override (d3d9.samplerAnisotropy)",
                                    subtitle = "Forces anisotropic filtering across D3D9 samplers (-1 = game controlled)",
                                    options = listOf(-1, 2, 4, 8, 16),
                                    selected = state.dxvkAniso,
                                    valueLabel = { if (it < 0) "App" else "${it}x" },
                                    onSelect = onDxvkAnisoChange
                                )
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "DXVK Reported VRAM (d3d9.maxAvailableMemory)",
                                    subtitle = "Caps VRAM budget advertised to Source engine",
                                    options = listOf(1024, 2048, 3072, 4096),
                                    selected = state.dxvkMaxMemoryMb,
                                    valueLabel = { "$it MB" },
                                    onSelect = onDxvkMaxMemChange
                                )
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "D3D9 Float Emulation (d3d9.floatEmulation)",
                                    subtitle = "Strict preserves shader NaN/inf correctness; Auto/Off can speed up ALU",
                                    options = DxvkFloatEmuPreset.entries,
                                    selected = state.dxvkFloatEmulation,
                                    valueLabel = { it.label },
                                    onSelect = onDxvkFloatEmuChange
                                )
                                M3ERowDivider()
                                M3ERowSwitch(
                                    title = "Hardware Shadow Samplers (d3d9.enableShadowSamplers)",
                                    subtitle = "Enable native depth compare samplers in D3D9 (disable if shadows glitch on Adreno)",
                                    checked = state.dxvkShadowSamplers,
                                    onCheckedChange = onDxvkShadowSamplersChange
                                )
                                M3ERowDivider()
                                Column(Modifier.padding(horizontal = 16.dp, vertical = 10.dp)) {
                                    Text("Custom dxvk.conf Lines", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.SemiBold)
                                    Text("Appended verbatim to save/dxvk.conf (e.g. d3d9.deferSurfaceCreation = True)", style = MaterialTheme.typography.bodySmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
                                    Spacer(Modifier.height(6.dp))
                                    OutlinedTextField(
                                        value = state.dxvkCustomConf,
                                        onValueChange = onDxvkCustomConfChange,
                                        placeholder = { Text("d3d9.deferSurfaceCreation = True") },
                                        minLines = 2,
                                        maxLines = 5,
                                        modifier = Modifier.fillMaxWidth()
                                    )
                                }
                            }
                                } // end Experimental Column
                            } // end Experimental AnimatedVisibility
                        }
                    }

                    SettingsCategory.TWEAKS -> item {
                        val isAdrenoGpu = state.hardwareReport.isAdrenoGpu
                        Column(verticalArrangement = Arrangement.spacedBy(10.dp)) {
                            // Non-Root Hardware & GPU Scheduler Tweaks (Adreno items hidden on non-Adreno GPUs)
                            M3ESettingsGroup {
                                Column(Modifier.padding(horizontal = 16.dp, vertical = 10.dp)) {
                                    Text(
                                        if (isAdrenoGpu) "Hardware & Adreno Tweaks (Non-Root)" else "Hardware & Scheduler Tweaks (Non-Root)",
                                        style = MaterialTheme.typography.titleSmall,
                                        fontWeight = FontWeight.Bold,
                                        color = MaterialTheme.colorScheme.primary
                                    )
                                    Text(
                                        if (isAdrenoGpu) {
                                            "Android & Turnip/DXVK scheduler hints that work on stock unrooted devices."
                                        } else {
                                            "Android & DXVK/Mesa scheduler hints that work on stock unrooted devices."
                                        },
                                        style = MaterialTheme.typography.bodySmall,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant
                                    )
                                }
                                M3ERowDivider()
                                M3ERowSwitch(
                                    title = "Sustained Performance Window Mode",
                                    subtitle = "Requests Android setSustainedPerformanceMode(true) in :game to minimize aggressive thermal clock drops",
                                    checked = state.sustainedPerfEnabled,
                                    onCheckedChange = onSustainedPerfChange
                                )
                                M3ERowDivider()
                                M3ERowSwitch(
                                    title = "ADPF Dynamic Performance Hint Session",
                                    subtitle = "Reports target frame budget (16ms/11ms/8ms) to Android PerformanceHintManager (API 31+) to boost big/prime CPU & GPU clocks on demand",
                                    checked = state.adpfHintEnabled,
                                    onCheckedChange = onAdpfHintChange
                                )
                                M3ERowDivider()
                                M3ERowSwitch(
                                    title = "Pin Render Threads to Big/Prime Cores",
                                    subtitle = "Passes L4D2_PIN_BIG_CORES=1 so host JIT & Vulkan present threads prefer high-clock performance cores",
                                    checked = state.pinBigCores,
                                    onCheckedChange = onPinBigCoresChange
                                )
                                M3ERowDivider()
                                M3ERowSwitch(
                                    title = if (isAdrenoGpu) "Disable Turnip / Mesa Vulkan Error Checks (MESA_NO_ERROR=1)" else "Disable Mesa Vulkan Error Checks (MESA_NO_ERROR=1)",
                                    subtitle = "Skips per-draw API validation overhead inside Mesa drivers for minor CPU-bound gains",
                                    checked = state.vkNoErrorEnabled,
                                    onCheckedChange = onVkNoErrorChange
                                )
                                if (isAdrenoGpu) {
                                    M3ERowDivider()
                                    M3ERowSwitch(
                                        title = "Turnip Relaxed Conformance (TU_DEBUG=noconform)",
                                        subtitle = "Relaxes strict Vulkan conformance synchronization inside Mesa Turnip for higher throughput (experimental)",
                                        checked = state.turnipRelaxConform,
                                        onCheckedChange = onTurnipRelaxChange
                                    )
                                }
                                M3ERowDivider()
                                M3ERowStepper(
                                    title = "DXVK Shader Compiler Threads",
                                    subtitle = "Sets dxvk.numCompilerThreads (1–4 threads supported by DXVK); higher speeds up shader warmup, lower reduces micro-stutter on weak cores",
                                    options = listOf(1, 2, 3, 4),
                                    selected = state.compilerThreads.coerceIn(1, 4),
                                    valueLabel = { "$it threads" },
                                    onSelect = onCompilerThreadsChange
                                )
                            }

                            // Root Adreno KGSL & CPU Clock Tweaks (su required; Adreno KGSL rows hidden on non-Adreno GPUs)
                            M3ESettingsGroup {
                                Row(
                                    modifier = Modifier
                                        .fillMaxWidth()
                                        .padding(horizontal = 16.dp, vertical = 10.dp),
                                    verticalAlignment = Alignment.CenterVertically,
                                    horizontalArrangement = Arrangement.SpaceBetween
                                ) {
                                    Column(Modifier.weight(1f).padding(end = 10.dp)) {
                                        Text(
                                            if (isAdrenoGpu) "Root Adreno KGSL & CPU Clocks (Requires su)" else "Root CPU Clocks (Requires su)",
                                            style = MaterialTheme.typography.titleSmall,
                                            fontWeight = FontWeight.Bold,
                                            color = AdoboWarningAmber
                                        )
                                        Text(
                                            if (state.rootStatus.suAvailable) {
                                                "Root active${if (isAdrenoGpu && state.rootStatus.maxGpuMhz > 0) " · KGSL peak ${state.rootStatus.maxGpuMhz} MHz" else ""}. Clocks restore on game exit."
                                            } else {
                                                if (isAdrenoGpu) {
                                                    "Grant su permission to unlock KGSL GPU max frequency & CPU performance governor while playing."
                                                } else {
                                                    "Grant su permission to unlock CPU performance governor while playing."
                                                }
                                            },
                                            style = MaterialTheme.typography.bodySmall,
                                            color = MaterialTheme.colorScheme.onSurfaceVariant
                                        )
                                    }
                                    OutlinedButton(onClick = onProbeRoot, shape = CircleShape) {
                                        Text(if (state.rootStatus.suAvailable) "Root Active" else "Check Root")
                                    }
                                }
                                if (state.rootStatus.suAvailable) {
                                    if (isAdrenoGpu) {
                                        M3ERowDivider()
                                        M3ERowSwitch(
                                            title = "Lock Adreno GPU to Max Clock (/sys/class/kgsl/kgsl-3d0)",
                                            subtitle = "Sets KGSL devfreq governor=performance & locks min_freq=max_freq during gameplay (auto-restores on exit; increases heat)",
                                            checked = state.rootAdrenoMaxClock,
                                            onCheckedChange = onRootAdrenoClkChange
                                        )
                                        M3ERowDivider()
                                        M3ERowSwitch(
                                            title = "Force Adreno Bus, Rail & Clk On (KGSL)",
                                            subtitle = "Disables dynamic GPU rail/bus power collapsing (force_clk_on / force_bus_on / force_rail_on) to eliminate idle clock dip stutter",
                                            checked = state.rootAdrenoBusRail,
                                            onCheckedChange = onRootAdrenoBusChange
                                        )
                                    }
                                    M3ERowDivider()
                                    M3ERowSwitch(
                                        title = "Lock CPU Clusters to Performance Governor",
                                        subtitle = "Sets scaling_governor=performance on all cpufreq policies while in-game and restores previous governors on exit",
                                        checked = state.rootCpuPerfGov,
                                        onCheckedChange = onRootCpuPerfChange
                                    )
                                }
                            }

                            Surface(
                                shape = MaterialTheme.shapes.medium,
                                color = SurfaceCardTranslucent,
                                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.5f))
                            ) {
                                Row(
                                    modifier = Modifier
                                        .fillMaxWidth()
                                        .padding(horizontal = 14.dp, vertical = 10.dp),
                                    verticalAlignment = Alignment.CenterVertically,
                                    horizontalArrangement = Arrangement.SpaceBetween
                                ) {
                                    Text(
                                        text = "${state.enabledTweaks.size}/${L4D2_ENGINE_TWEAKS.size} Source Engine Tweaks Active",
                                        style = MaterialTheme.typography.labelLarge,
                                        color = MaterialTheme.colorScheme.primary
                                    )
                                    Text(
                                        text = "Appended directly to launch cmdline",
                                        style = MaterialTheme.typography.bodySmall,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant
                                    )
                                }
                            }

                            M3ESettingsGroup {
                                L4D2_ENGINE_TWEAKS.forEachIndexed { idx, spec ->
                                    if (idx > 0) M3ERowDivider()
                                    val checked = state.enabledTweaks.contains(spec.id)
                                    Row(
                                        modifier = Modifier
                                            .fillMaxWidth()
                                            .clickable { onToggleTweak(spec.id, !checked) }
                                            .padding(horizontal = 16.dp, vertical = 12.dp),
                                        verticalAlignment = Alignment.CenterVertically,
                                        horizontalArrangement = Arrangement.spacedBy(12.dp)
                                    ) {
                                        Column(Modifier.weight(1f), verticalArrangement = Arrangement.spacedBy(4.dp)) {
                                            Row(
                                                verticalAlignment = Alignment.CenterVertically,
                                                horizontalArrangement = Arrangement.spacedBy(8.dp)
                                            ) {
                                                Text(
                                                    text = spec.title,
                                                    style = MaterialTheme.typography.titleSmall,
                                                    fontWeight = FontWeight.SemiBold
                                                )
                                                Surface(
                                                    shape = CircleShape,
                                                    color = MaterialTheme.colorScheme.secondaryContainer.copy(alpha = 0.8f)
                                                ) {
                                                    Text(
                                                        text = spec.categoryTag,
                                                        style = MaterialTheme.typography.labelSmall,
                                                        color = MaterialTheme.colorScheme.onSecondaryContainer,
                                                        modifier = Modifier.padding(horizontal = 8.dp, vertical = 2.dp)
                                                    )
                                                }
                                            }
                                            Text(
                                                text = spec.summary,
                                                style = MaterialTheme.typography.labelSmall,
                                                fontFamily = FontFamily.Monospace,
                                                color = MaterialTheme.colorScheme.primary
                                            )
                                            Text(
                                                text = spec.fullDescription,
                                                style = MaterialTheme.typography.bodySmall,
                                                color = MaterialTheme.colorScheme.onSurfaceVariant
                                            )
                                        }
                                        Switch(
                                            checked = checked,
                                            onCheckedChange = { onToggleTweak(spec.id, it) }
                                        )
                                    }
                                }
                            }
                        }
                    }

                    SettingsCategory.GRAPHICS -> item {
                        M3ESettingsGroup {
                            M3ERowStepper(
                                title = "Texture Detail (mat_picmip)",
                                subtitle = "Controls mipmap LOD bias; Low uses significantly less VRAM",
                                options = TextureQualityPreset.entries,
                                selected = state.textureQuality,
                                valueLabel = { it.label },
                                onSelect = onTextureQualityChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Model / Mesh Detail (r_rootlod)",
                                subtitle = "Geometry polygon LOD across survivors, infected, and vehicles",
                                options = ModelDetailPreset.entries,
                                selected = state.modelDetail,
                                valueLabel = { it.label },
                                onSelect = onModelDetailChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Shader Detail (mat_reducefillrate)",
                                subtitle = "Complexity of pixel/bumpmap shaders",
                                options = ShaderDetailPreset.entries,
                                selected = state.shaderDetail,
                                valueLabel = { it.label },
                                onSelect = onShaderDetailChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Effect Detail (cl_particle_fallback_base)",
                                subtitle = "Density of fire, smoke, blood, and Weather particles",
                                options = EffectDetailPreset.entries,
                                selected = state.effectDetail,
                                valueLabel = { it.label },
                                onSelect = onEffectDetailChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Water Detail",
                                subtitle = "Simple single-pass vs dynamic world/entity planar reflections",
                                options = WaterDetailPreset.entries,
                                selected = state.waterDetail,
                                valueLabel = { it.label },
                                onSelect = onWaterDetailChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Shadow Quality",
                                subtitle = "Blob shadows, render-to-texture world shadows, and flashlight depth shadows",
                                options = ShadowQualityPreset.entries,
                                selected = state.shadowQuality,
                                valueLabel = { it.label },
                                onSelect = onShadowQualityChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Anisotropic Filtering (mat_forceaniso)",
                                subtitle = "Improves sharpness of floors and angled surfaces",
                                options = AnisoPreset.entries,
                                selected = state.anisoFiltering,
                                valueLabel = { it.label },
                                onSelect = onAnisoChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Anti-Aliasing Mode (MSAA)",
                                subtitle = "Disabled by mobile Vulkan D3D9 bridge (Off in-game; prevents brush/post-process glitches)",
                                options = MsaaPreset.entries,
                                selected = MsaaPreset.OFF,
                                valueLabel = { it.label },
                                onSelect = onMsaaChange,
                                enabled = false
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Wait for Vertical Sync",
                                subtitle = "Toggles mat_vsync and triple buffering (mat_triplebuffered)",
                                options = VsyncModePreset.entries,
                                selected = state.vsyncMode,
                                valueLabel = { it.label },
                                onSelect = onVsyncModeChange
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Multicore Rendering (mat_queue_mode 2)",
                                subtitle = "Enables queued multi-threaded material dispatch",
                                checked = state.multicoreMode,
                                onCheckedChange = onMulticoreModeChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Paged Pool Memory Available (mem_level)",
                                subtitle = "Controls streaming memory headroom for textures and maps",
                                options = PagedPoolPreset.entries,
                                selected = state.pagedPool,
                                valueLabel = { it.label },
                                onSelect = onPagedPoolChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "HDR & Bloom Level (mat_hdr_level)",
                                subtitle = "Tone mapping and HDR lighting passes",
                                options = HdrPreset.entries,
                                selected = state.hdrMode,
                                valueLabel = { it.label },
                                onSelect = onHdrModeChange
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Color Correction (mat_colorcorrection)",
                                subtitle = "Campaign atmospheric LUT color grading",
                                checked = state.colorCorrection,
                                onCheckedChange = onColorCorrectionChange
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Motion Blur (mat_motion_blur_enabled)",
                                subtitle = "Screen-space turn blur (turning Off increases clarity & FPS)",
                                checked = state.motionBlur,
                                onCheckedChange = onMotionBlurChange
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Dynamic Flashlight & Muzzle Lighting (r_dynamic)",
                                subtitle = "Real-time point lighting from flashlights & explosions",
                                checked = state.dynamicLighting,
                                onCheckedChange = onDynamicLightingChange
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Cinematic Film Grain (mat_grain_scale_override)",
                                subtitle = "Toggles Left 4 Dead's signature film grain post-process",
                                checked = state.filmGrainEnabled,
                                onCheckedChange = onFilmGrainChange
                            )
                        }
                    }

                    SettingsCategory.HUD_CONTROLS -> item {
                        HudControlsCategoryContent(
                            state = state,
                            onMenuNavModeChange = onMenuNavModeChange,
                            onJoystickModeChange = onJoystickModeChange,
                            onTouchEnabledChange = onTouchEnabledChange,
                            onButtonScaleChange = onButtonScaleChange,
                            onButtonScaleChangeFinished = onButtonScaleChangeFinished,
                            onLookSensitivityChange = onLookSensitivityChange,
                            onLookSensitivityChangeFinished = onLookSensitivityChangeFinished,
                            onButtonOpacityChange = onButtonOpacityChange,
                            onButtonOpacityChangeFinished = onButtonOpacityChangeFinished,
                            onHintModeChange = onHintModeChange,
                            onNintendoSwapChange = onNintendoSwapChange,
                            onHapticsChange = onHapticsChange,
                            onTouchHapticsChange = onTouchHapticsChange,
                            onHapticStrengthChange = onHapticStrengthChange,
                            onHapticStrengthChangeFinished = onHapticStrengthChangeFinished,
                            onStickDeadzoneChange = onStickDeadzoneChange,
                            onStickDeadzoneChangeFinished = onStickDeadzoneChangeFinished,
                            onDrawHudChange = onDrawHudChange,
                            onCrosshairChange = onCrosshairChange,
                            onPerfOverlayChange = onPerfOverlayChange,
                            onPerfPositionChange = onPerfPositionChange,
                            onPerfShowFpsChange = onPerfShowFpsChange,
                            onPerfShowCpuChange = onPerfShowCpuChange,
                            onPerfShowRamChange = onPerfShowRamChange,
                            onPerfShowResChange = onPerfShowResChange,
                            onPerfExtendedChange = onPerfExtendedChange,
                            onPerfGraphChange = onPerfGraphChange,
                            onAutoHideTouchChange = onAutoHideTouchChange,
                            onFireDragAimChange = onFireDragAimChange,
                            onGyroModeChange = onGyroModeChange,
                            onGyroSensChange = onGyroSensChange,
                            onGyroSensChangeFinished = onGyroSensChangeFinished,
                            onGyroYScaleChange = onGyroYScaleChange,
                            onGyroYScaleChangeFinished = onGyroYScaleChangeFinished,
                            onGyroSmoothingChange = onGyroSmoothingChange,
                            onGyroSmoothingChangeFinished = onGyroSmoothingChangeFinished,
                            onGyroDeadzoneChange = onGyroDeadzoneChange,
                            onGyroDeadzoneChangeFinished = onGyroDeadzoneChangeFinished,
                            onGyroInvertYChange = onGyroInvertYChange,
                            onGyroUseRollChange = onGyroUseRollChange,
                            onOpenTouchEditor = onOpenTouchEditor,
                            onResetTouchLayout = onResetTouchLayout
                        )
                    }

                    SettingsCategory.AUDIO -> item {
                        M3ESettingsGroup {
                            M3ERowSlider(
                                title = "Master Volume",
                                subtitle = "Overall Source Engine audio level (volume)",
                                valueLabel = "${(state.masterVolume * 100f).roundToInt()}%",
                                value = state.masterVolume,
                                valueRange = 0f..1f,
                                onValueChange = onMasterVolumeChange,
                                onValueChangeFinished = onMasterVolumeChangeFinished
                            )
                            M3ERowDivider()
                            M3ERowSlider(
                                title = "Music Volume",
                                subtitle = "Dynamic Director cues and menu soundtrack level (snd_musicvolume)",
                                valueLabel = "${(state.musicVolume * 100f).roundToInt()}%",
                                value = state.musicVolume,
                                valueRange = 0f..1f,
                                onValueChange = onMusicVolumeChange,
                                onValueChangeFinished = onMusicVolumeChangeFinished
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "High-Quality Sound Pitch",
                                subtitle = "Enables smoother doppler and resampling interpolation (snd_pitchquality)",
                                checked = state.highQualityAudio,
                                onCheckedChange = onHighQualityAudioChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Captions & Subtitles",
                                subtitle = "Controls survivor dialog subtitles and Special Infected sound captions",
                                options = SubtitleMode.entries,
                                selected = state.subtitleMode,
                                valueLabel = { it.label },
                                onSelect = onSubtitleModeChange
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "In-Game Voice Chat",
                                subtitle = "Enables microphone capture & teammate voice playback (voice_enable)",
                                checked = state.voiceEnabled,
                                onCheckedChange = onVoiceEnabledChange
                            )
                            if (state.voiceEnabled && !state.microphoneGranted) {
                                M3ERowDivider()
                                M3ERowAction(
                                    title = "Microphone Permission Needed",
                                    subtitle = "RECORD_AUDIO is not granted yet; grant access so teammates hear your MIC button.",
                                    buttonLabel = "Allow Mic",
                                    onClick = onRequestMicPermission
                                )
                            }
                        }
                    }

                    SettingsCategory.COOP_LAN -> item {
                        M3ESettingsGroup {
                            Column(modifier = Modifier.padding(horizontal = 16.dp, vertical = 12.dp)) {
                                Text(
                                    text = "Player Profile Name",
                                    style = MaterialTheme.typography.titleSmall,
                                    fontWeight = FontWeight.SemiBold
                                )
                                Text(
                                    text = "Shown on lobbies and chat (L4D2_PLAYER_NAME + cfg/player_name.txt)",
                                    style = MaterialTheme.typography.bodySmall,
                                    color = MaterialTheme.colorScheme.onSurfaceVariant
                                )
                                Spacer(Modifier.height(8.dp))
                                OutlinedTextField(
                                    value = state.playerName,
                                    onValueChange = onPlayerNameChange,
                                    singleLine = true,
                                    label = { Text("Nickname") },
                                    modifier = Modifier.fillMaxWidth()
                                )
                            }
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Default Host Campaign",
                                subtitle = "Starting chapter used by Host LAN on the Play screen",
                                options = hostPresets,
                                selected = selectedHostPreset,
                                valueLabel = { it.mapName },
                                onSelect = onHostMapChange
                            )
                            M3ERowDivider()
                            Column(modifier = Modifier.padding(horizontal = 16.dp, vertical = 12.dp)) {
                                Text(
                                    text = "Saved LAN Server Address",
                                    style = MaterialTheme.typography.titleSmall,
                                    fontWeight = FontWeight.SemiBold
                                )
                                Text(
                                    text = "Target IP:Port used by Quick Join LAN (device Wi-Fi IP: ${state.localLanIp})",
                                    style = MaterialTheme.typography.bodySmall,
                                    color = MaterialTheme.colorScheme.onSurfaceVariant
                                )
                                Spacer(Modifier.height(8.dp))
                                OutlinedTextField(
                                    value = state.savedLanIp,
                                    onValueChange = onLanIpChange,
                                    singleLine = true,
                                    label = { Text("Server IP:Port") },
                                    modifier = Modifier.fillMaxWidth()
                                )
                            }
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Allow Direct IP LAN Joins",
                                subtitle = "Sets sv_lan 1 and sv_allow_lobby_connect_only 0 so friends connect directly",
                                checked = state.allowDirectLanJoin,
                                onCheckedChange = onAllowDirectLanChange
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Enable Server Cheats (sv_cheats)",
                                subtitle = "Permits console testing commands when hosting locally",
                                checked = state.svCheats,
                                onCheckedChange = onSvCheatsChange
                            )
                        }
                    }

                    SettingsCategory.LAUNCH_SYSTEM -> item {
                        M3ESettingsGroup {
                            M3ERowSwitch(
                                title = "Record Debug Session Logs (No ADB needed)",
                                subtitle = "Automatically records own-PID logcat, DXVK info, Source -condebug console.log, and crash stacks into adobo_debug.log",
                                checked = state.debugLoggingEnabled,
                                onCheckedChange = onDebugLoggingChange
                            )
                            M3ERowDivider()
                            Row(
                                modifier = Modifier
                                    .fillMaxWidth()
                                    .padding(horizontal = 16.dp, vertical = 12.dp),
                                horizontalArrangement = Arrangement.spacedBy(10.dp),
                                verticalAlignment = Alignment.CenterVertically
                            ) {
                                Button(
                                    onClick = onPlayWithDebugLogs,
                                    enabled = state.gameDirValid,
                                    shape = CircleShape,
                                    colors = ButtonDefaults.buttonColors(containerColor = AdoboCrimsonAccent, contentColor = Color.White)
                                ) {
                                    Icon(Icons.Outlined.BugReport, null, Modifier.size(16.dp))
                                    Spacer(Modifier.width(6.dp))
                                    Text("Play with Debug Logs")
                                }
                                OutlinedButton(onClick = onRerunSetupWizard, shape = CircleShape) {
                                    Icon(Icons.Rounded.PlayArrow, null, Modifier.size(16.dp))
                                    Spacer(Modifier.width(6.dp))
                                    Text("Re-run Setup Wizard")
                                }
                            }
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Skip Startup Intro Movies (-novid)",
                                subtitle = "Jumps straight into menu loading without Valve Bink intro playback",
                                checked = state.skipIntro,
                                onCheckedChange = onSkipIntroChange
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Show In-Game FPS Counter",
                                subtitle = "Launches with +cl_showfps 1 enabled",
                                checked = state.showFps,
                                onCheckedChange = onShowFpsChange
                            )
                            M3ERowDivider()
                            M3ERowSwitch(
                                title = "Enable Developer Console (-console)",
                                subtitle = "Allows opening the Source command console with tilde or button",
                                checked = state.devConsole,
                                onCheckedChange = onDevConsoleChange
                            )
                            M3ERowDivider()
                            M3ERowStepper(
                                title = "Network Telemetry (net_graph)",
                                subtitle = "Displays latency, packet loss, tickrate, and client/server bandwidth",
                                options = NetGraphMode.entries,
                                selected = state.netGraph,
                                valueLabel = { it.label },
                                onSelect = onNetGraphChange
                            )
                            M3ERowDivider()
                            Column(modifier = Modifier.padding(horizontal = 16.dp, vertical = 12.dp)) {
                                Text(
                                    text = "Extra Launch Arguments",
                                    style = MaterialTheme.typography.titleSmall,
                                    fontWeight = FontWeight.SemiBold
                                )
                                Text(
                                    text = "Appended alongside cmdline.txt into L4D2_CMDLINE",
                                    style = MaterialTheme.typography.bodySmall,
                                    color = MaterialTheme.colorScheme.onSurfaceVariant
                                )
                                Spacer(Modifier.height(8.dp))
                                OutlinedTextField(
                                    value = state.customCmdline,
                                    onValueChange = onCustomCmdlineChange,
                                    placeholder = { Text("e.g. +sv_lan 1 -high") },
                                    singleLine = true,
                                    modifier = Modifier.fillMaxWidth()
                                )
                            }
                        }
                    }

                    SettingsCategory.ABOUT -> item {
                        Column(verticalArrangement = Arrangement.spacedBy(10.dp)) {
                            M3ESettingsGroup {
                                Column(
                                    modifier = Modifier.padding(16.dp),
                                    verticalArrangement = Arrangement.spacedBy(6.dp)
                                ) {
                                    Row(
                                        verticalAlignment = Alignment.CenterVertically,
                                        horizontalArrangement = Arrangement.spacedBy(10.dp)
                                    ) {
                                        Text(
                                            text = "Adobo Launcher",
                                            style = MaterialTheme.typography.titleMedium,
                                            fontWeight = FontWeight.Bold
                                        )
                                        Surface(
                                            shape = CircleShape,
                                            color = MaterialTheme.colorScheme.primaryContainer
                                        ) {
                                            Text(
                                                text = "0.136.0 · ${state.versionLabel}",
                                                style = MaterialTheme.typography.labelSmall,
                                                fontWeight = FontWeight.Bold,
                                                color = MaterialTheme.colorScheme.onPrimaryContainer,
                                                modifier = Modifier.padding(horizontal = 9.dp, vertical = 3.dp)
                                            )
                                        }
                                    }
                                    Text(
                                        text = "Native ARM64 Static Recompilation Launcher for Left 4 Dead 2 (Steam 2.2.4.3) on Android.",
                                        style = MaterialTheme.typography.bodySmall,
                                        color = MaterialTheme.colorScheme.onSurfaceVariant
                                    )
                                    Text(
                                        text = "Package: com.xhyn.adobo.launcher · Active GPU: ${state.hardwareReport.gpuVendorHint}",
                                        style = MaterialTheme.typography.labelSmall,
                                        fontFamily = FontFamily.Monospace,
                                        color = MaterialTheme.colorScheme.primary
                                    )
                                }
                                M3ERowDivider()
                                M3ERowAction(
                                    title = "Open-Source Notices & Licenses",
                                    subtitle = "Inspect MIT / Apache / Zlib / GPL notices for DXVK, SDL3, Mesa, and AdrenoTools",
                                    buttonLabel = "View Notices",
                                    onClick = { showAboutLicenses = true }
                                )
                            }

                            M3ESettingsGroup {
                                Column(
                                    modifier = Modifier.padding(16.dp),
                                    verticalArrangement = Arrangement.spacedBy(6.dp)
                                ) {
                                    Text(
                                        text = "Port Credits & Upstream Stack",
                                        style = MaterialTheme.typography.titleSmall,
                                        fontWeight = FontWeight.Bold,
                                        color = MaterialTheme.colorScheme.primary
                                    )
                                    listOf(
                                        "Port & Launcher" to "XHYN_PH · Adobo Launcher (Material 3 Expressive)",
                                        "Engine & Game" to "Valve Source Engine · Left 4 Dead 2 (bring your own Steam files)",
                                        "D3D9 Translation" to "DXVK-GPLALL 2.6.9-1 + Custom Vulkan Swapchain Post-Processor (SGSR/FSR/CAS)",
                                        "Vulkan Drivers" to "Mesa Turnip (Adreno), PanVK (ARM Mali), RADV (Samsung Xclipse) via libadrenotools",
                                        "Window & Audio" to "SDL3 Android + Custom Touch Controls & Virtual Mouse"
                                    ).forEach { (k, v) ->
                                        Column(Modifier.padding(vertical = 2.dp)) {
                                            Text(k, style = MaterialTheme.typography.labelMedium, fontWeight = FontWeight.SemiBold)
                                            Text(v, style = MaterialTheme.typography.bodySmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
                                        }
                                    }
                                }
                            }

                            M3ESettingsGroup {
                                Column(
                                    modifier = Modifier.padding(16.dp),
                                    verticalArrangement = Arrangement.spacedBy(8.dp)
                                ) {
                                    Text(
                                        text = "Community & Support Links",
                                        style = MaterialTheme.typography.titleSmall,
                                        fontWeight = FontWeight.Bold
                                    )
                                    FlowRow(
                                        horizontalArrangement = Arrangement.spacedBy(8.dp),
                                        verticalArrangement = Arrangement.spacedBy(8.dp)
                                    ) {
                                        FilledTonalButton(
                                            onClick = { onOpenUrl("https://github.com/XHYN-PH") },
                                            shape = CircleShape
                                        ) { Text("GitHub") }
                                        FilledTonalButton(
                                            onClick = { onOpenUrl("https://discord.gg/xvbZE5C9J6") },
                                            shape = CircleShape
                                        ) { Text("Discord") }
                                        FilledTonalButton(
                                            onClick = { onOpenUrl("https://youtube.com/@xhyn_ph") },
                                            shape = CircleShape
                                        ) { Text("YouTube") }
                                    }
                                }
                            }
                        }
                    }
                }
            } // end LazyColumn
            } // end AnimatedContent
        }
    }
    if (showAboutLicenses) {
        WideLicensesModalDialog(
            licenses = remember { LauncherRepository.listBundledLicenses(context) },
            onDismiss = { showAboutLicenses = false }
        )
    }
}

@OptIn(ExperimentalLayoutApi::class)
@Composable
fun DriverVulkanCheckerCard(
    selectedDriverId: String,
    activeDriverName: String
) {
    val context = LocalContext.current
    var probing by remember { mutableStateOf(false) }
    var probeDriverId by remember { mutableStateOf("") }
    var result by remember { mutableStateOf<VulkanProbeResult?>(null) }

    fun runProbe() {
        if (probing) return
        probing = true
        probeDriverId = selectedDriverId
        thread {
            val res = VulkanProbeBridge.probe(context, selectedDriverId)
            android.os.Handler(android.os.Looper.getMainLooper()).post {
                result = res
                probing = false
            }
        }
    }

    M3ESettingsGroup {
        Column(Modifier.padding(horizontal = 16.dp, vertical = 12.dp), verticalArrangement = Arrangement.spacedBy(8.dp)) {
            Row(
                modifier = Modifier.fillMaxWidth(),
                verticalAlignment = Alignment.CenterVertically,
                horizontalArrangement = Arrangement.SpaceBetween
            ) {
                Column(Modifier.weight(1f).padding(end = 10.dp)) {
                    Text(
                        "GPU & Vulkan Feature Compatibility Check",
                        style = MaterialTheme.typography.titleSmall,
                        fontWeight = FontWeight.Bold,
                        color = MaterialTheme.colorScheme.primary
                    )
                    Text(
                        "Tests $activeDriverName for Vulkan 1.3, GPL, BCn textures, and depth shadow formats.",
                        style = MaterialTheme.typography.bodySmall,
                        color = MaterialTheme.colorScheme.onSurfaceVariant
                    )
                }
                Button(
                    onClick = { runProbe() },
                    enabled = !probing,
                    shape = CircleShape
                ) {
                    Text(if (probing) "Testing..." else "Run GPU Test")
                }
            }

            val r = result
            if (r != null) {
                if (!r.ok) {
                    Surface(
                        shape = MaterialTheme.shapes.medium,
                        color = Color(0x665C1920),
                        border = BorderStroke(1.dp, AdoboCrimsonAccent),
                        modifier = Modifier.fillMaxWidth()
                    ) {
                        Text(
                            text = "Driver check failed for $probeDriverId: ${r.error}",
                            style = MaterialTheme.typography.bodySmall,
                            color = Color(0xFFFFDAD6),
                            modifier = Modifier.padding(10.dp)
                        )
                    }
                } else {
                    Surface(
                        shape = MaterialTheme.shapes.medium,
                        color = Color(0xFF141923),
                        border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.6f)),
                        modifier = Modifier.fillMaxWidth()
                    ) {
                        Column(Modifier.padding(10.dp), verticalArrangement = Arrangement.spacedBy(6.dp)) {
                            Text(
                                text = "${r.gpuName} · Vulkan ${r.apiVersion} · ${r.vramMb} MB Heap",
                                style = MaterialTheme.typography.labelLarge,
                                fontWeight = FontWeight.Bold,
                                color = Color.White
                            )
                            if (r.driverName.isNotBlank() || r.driverInfo.isNotBlank()) {
                                Text(
                                    text = "${r.driverName} (${r.driverInfo}) · ${r.vendorId}:${r.deviceId}",
                                    style = MaterialTheme.typography.labelSmall,
                                    fontFamily = FontFamily.Monospace,
                                    color = Color(0xFF93C5FD)
                                )
                            }
                            FlowRow(
                                horizontalArrangement = Arrangement.spacedBy(6.dp),
                                verticalArrangement = Arrangement.spacedBy(6.dp)
                            ) {
                                GpuCapChip("Vulkan 1.3+", r.vulkan13, okLabel = "Vulkan 1.3+", failLabel = "Legacy <1.3")
                                GpuCapChip("GPL Pipeline", r.graphicsPipelineLibrary, okLabel = "GPL Supported", failLabel = "GPL Missing (Stutter)")
                                GpuCapChip("GPL Fast Link", r.gplFastLink, okLabel = "Fast Link", failLabel = "No Fast Link")
                                GpuCapChip("DXT/BCn", r.textureCompressionBC, okLabel = "HW BCn DXT", failLabel = "No HW BCn")
                                GpuCapChip("Geometry", r.geometryShader, okLabel = "Geometry Shader", failLabel = "No GeomShader")
                                GpuCapChip("DualBlend", r.dualSrcBlend, okLabel = "DualSrcBlend", failLabel = "No DualBlend")
                                GpuCapChip("Robust2", r.robustness2, okLabel = "Robustness2", failLabel = "No Robust2")
                                GpuCapChip("Shadow D16", r.depthD16, okLabel = "Depth D16", failLabel = "No D16 Sampled")
                                GpuCapChip("Shadow D24S8", r.depthD24S8, okLabel = "Depth D24S8", failLabel = "No D24S8")
                                GpuCapChip("Anisotropy", r.samplerAnisotropy, okLabel = "Anisotropic", failLabel = "No Aniso")
                            }
                            if (!r.textureCompressionBC || !r.robustness2 || !r.dualSrcBlend || !r.geometryShader) {
                                Surface(
                                    shape = MaterialTheme.shapes.small,
                                    color = Color(0x4D5C1920),
                                    border = BorderStroke(1.dp, AdoboWarningAmber.copy(alpha = 0.65f)),
                                    modifier = Modifier.fillMaxWidth()
                                ) {
                                    Text(
                                        text = if (r.vendorId.equals("0x13B5", true) || r.gpuName.contains("Mali", true)) {
                                            "Mali stock Vulkan is missing DXVK D3D9 features (BCn / Robustness2). Download and activate a Mali PanVK driver below."
                                        } else if (r.gpuName.contains("Xclipse", true)) {
                                            "Stock Xclipse Vulkan lacks required DXVK features. Try RADV (Xclipse) below."
                                        } else {
                                            "Driver is missing one or more DXVK 2.6.9-1 required features; consider switching drivers below."
                                        },
                                        style = MaterialTheme.typography.labelSmall,
                                        color = Color(0xFFFFDAD6),
                                        modifier = Modifier.padding(8.dp)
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

@Composable
private fun GpuCapChip(name: String, supported: Boolean, okLabel: String = name, failLabel: String = name) {
    Surface(
        shape = CircleShape,
        color = if (supported) AdoboReadyGreen.copy(alpha = 0.14f) else Color(0xFF472C0B)
    ) {
        Text(
            text = "${if (supported) "✓" else "!"} ${if (supported) okLabel else failLabel}",
            style = MaterialTheme.typography.labelSmall,
            color = if (supported) AdoboReadyGreen else AdoboWarningAmber,
            modifier = Modifier.padding(horizontal = 9.dp, vertical = 4.dp)
        )
    }
}
