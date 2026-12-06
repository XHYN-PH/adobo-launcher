package com.xhyn.adobo.launcher

import androidx.compose.animation.AnimatedContent
import androidx.compose.animation.fadeIn
import androidx.compose.animation.fadeOut
import androidx.compose.animation.slideInHorizontally
import androidx.compose.animation.slideOutHorizontally
import androidx.compose.animation.togetherWith
import androidx.compose.foundation.BorderStroke
import androidx.compose.foundation.Image
import androidx.compose.foundation.background
import androidx.compose.foundation.clickable
import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Box
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.Spacer
import androidx.compose.foundation.layout.displayCutoutPadding
import androidx.compose.foundation.layout.fillMaxHeight
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.height
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.size
import androidx.compose.foundation.layout.width
import androidx.compose.foundation.rememberScrollState
import androidx.compose.foundation.shape.CircleShape
import androidx.compose.foundation.shape.RoundedCornerShape
import androidx.compose.foundation.verticalScroll
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.outlined.AdminPanelSettings
import androidx.compose.material.icons.outlined.BatteryChargingFull
import androidx.compose.material.icons.outlined.BugReport
import androidx.compose.material.icons.outlined.CheckCircle
import androidx.compose.material.icons.outlined.FolderOpen
import androidx.compose.material.icons.outlined.Gamepad
import androidx.compose.material.icons.outlined.Gavel
import androidx.compose.material.icons.outlined.Memory
import androidx.compose.material.icons.outlined.Mic
import androidx.compose.material.icons.outlined.Notifications
import androidx.compose.material.icons.outlined.Refresh
import androidx.compose.material.icons.outlined.Security
import androidx.compose.material.icons.outlined.Storage
import androidx.compose.material.icons.outlined.UploadFile
import androidx.compose.material.icons.outlined.WarningAmber
import androidx.compose.material3.Button
import androidx.compose.material3.ButtonDefaults
import androidx.compose.material3.Checkbox
import androidx.compose.material3.HorizontalDivider
import androidx.compose.material3.Icon
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.OutlinedButton
import androidx.compose.material3.OutlinedTextField
import androidx.compose.material3.Surface
import androidx.compose.material3.Switch
import androidx.compose.material3.Text
import androidx.compose.material3.TextButton
import androidx.compose.runtime.Composable
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableIntStateOf
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.saveable.rememberSaveable
import androidx.compose.runtime.setValue
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.draw.clip
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.graphics.vector.ImageVector
import androidx.compose.ui.platform.LocalContext
import androidx.compose.ui.res.painterResource
import androidx.compose.ui.text.font.FontFamily
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.text.style.TextOverflow
import androidx.compose.ui.unit.dp
import androidx.compose.ui.window.Dialog
import androidx.compose.ui.window.DialogProperties
import java.util.Locale

@Composable
fun FirstLaunchSetupScreen(
    state: LauncherUiState,
    onLegalAcceptedChange: (Boolean) -> Unit,
    onRequestStoragePermission: () -> Unit,
    onRequestMicrophonePermission: () -> Unit,
    onRequestBatteryUnrestricted: () -> Unit,
    onRequestNotifications: () -> Unit,
    onProbeRootPermission: () -> Unit,
    onPickGameFolder: () -> Unit,
    onAutoScanFolder: () -> Unit,
    onSelectDriver: (String) -> Unit,
    onImportDriver: () -> Unit,
    onUnsupportedAcknowledged: (Boolean) -> Unit,
    onPlayerNameChange: (String) -> Unit,
    onTouchChange: (Boolean) -> Unit,
    onHapticsChange: (Boolean) -> Unit,
    onNintendoSwapChange: (Boolean) -> Unit,
    onDebugLoggingChange: (Boolean) -> Unit,
    onCompleteSetup: () -> Unit
) {
    val context = LocalContext.current
    var step by rememberSaveable { mutableIntStateOf(0) }
    var showLicensesDialog by rememberSaveable { mutableStateOf(false) }

    val steps = listOf(
        "Legal & Pre-Release",
        "Permissions & Root",
        "Game Files",
        "Device & Driver",
        "Controls & Logs"
    )

    val canAdvance = when (step) {
        0 -> state.legalAccepted
        3 -> state.hardwareReport.isSupported || state.unsupportedAcknowledged
        else -> true
    }

    AdoboBackdrop {
        Row(
            modifier = Modifier
                .fillMaxSize()
                .displayCutoutPadding()
                .padding(horizontal = 16.dp, vertical = 12.dp),
            horizontalArrangement = Arrangement.spacedBy(14.dp)
        ) {
            // Left Stepper Sidebar (scrollable middle so footer never clips #1)
            Surface(
                shape = MaterialTheme.shapes.large,
                color = SurfaceCardTranslucent,
                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant),
                modifier = Modifier
                    .width(236.dp)
                    .fillMaxHeight()
            ) {
                Column(
                    modifier = Modifier
                        .fillMaxSize()
                        .padding(12.dp)
                ) {
                    Row(
                        verticalAlignment = Alignment.CenterVertically,
                        horizontalArrangement = Arrangement.spacedBy(10.dp)
                    ) {
                        Image(
                            painter = painterResource(id = R.drawable.logo_l4d2_icon),
                            contentDescription = "Adobo Launcher",
                            modifier = Modifier.size(28.dp)
                        )
                        Column {
                            Text(
                                text = "Adobo Launcher",
                                style = MaterialTheme.typography.titleMedium,
                                fontWeight = FontWeight.Bold
                            )
                            Text(
                                text = "${state.versionLabel} Setup",
                                style = MaterialTheme.typography.labelSmall,
                                color = AdoboWarningAmber
                            )
                        }
                    }

                    HorizontalDivider(
                        modifier = Modifier.padding(vertical = 8.dp),
                        color = MaterialTheme.colorScheme.outlineVariant
                    )

                    Column(
                        modifier = Modifier
                            .weight(1f)
                            .verticalScroll(rememberScrollState()),
                        verticalArrangement = Arrangement.spacedBy(6.dp)
                    ) {
                        steps.forEachIndexed { idx, label ->
                            val selected = idx == step
                            val completed = idx < step
                            Surface(
                                onClick = {
                                    if (idx <= step || state.legalAccepted) {
                                        step = idx
                                    }
                                },
                                shape = MaterialTheme.shapes.small,
                                color = when {
                                    selected -> MaterialTheme.colorScheme.primaryContainer.copy(alpha = 0.85f)
                                    completed -> MaterialTheme.colorScheme.surfaceContainerHigh.copy(alpha = 0.7f)
                                    else -> Color.Transparent
                                },
                                modifier = Modifier.fillMaxWidth()
                            ) {
                                Row(
                                    modifier = Modifier.padding(horizontal = 10.dp, vertical = 7.dp),
                                    verticalAlignment = Alignment.CenterVertically,
                                    horizontalArrangement = Arrangement.spacedBy(9.dp)
                                ) {
                                    Box(
                                        contentAlignment = Alignment.Center,
                                        modifier = Modifier
                                            .size(20.dp)
                                            .clip(CircleShape)
                                            .background(
                                                when {
                                                    selected -> MaterialTheme.colorScheme.primary
                                                    completed -> AdoboReadyGreen.copy(alpha = 0.25f)
                                                    else -> MaterialTheme.colorScheme.surfaceVariant
                                                }
                                            )
                                    ) {
                                        Text(
                                            text = if (completed) "✓" else "${idx + 1}",
                                            style = MaterialTheme.typography.labelSmall,
                                            fontWeight = FontWeight.Bold,
                                            color = if (selected) MaterialTheme.colorScheme.onPrimary
                                            else MaterialTheme.colorScheme.onSurface
                                        )
                                    }
                                    Text(
                                        text = label,
                                        style = MaterialTheme.typography.bodySmall,
                                        fontWeight = if (selected) FontWeight.SemiBold else FontWeight.Normal,
                                        maxLines = 1,
                                        overflow = TextOverflow.Ellipsis
                                    )
                                }
                            }
                        }
                    }

                    HorizontalDivider(
                        modifier = Modifier.padding(vertical = 6.dp),
                        color = MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.5f)
                    )
                    Text(
                        text = "Step ${step + 1} of ${steps.size} · Zero Valve assets bundled",
                        style = MaterialTheme.typography.labelSmall,
                        color = MaterialTheme.colorScheme.onSurfaceVariant
                    )
                }
            }

            // Right Step Card + Bottom Nav
            Surface(
                shape = MaterialTheme.shapes.large,
                color = SurfaceCardTranslucent,
                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant),
                modifier = Modifier
                    .weight(1f)
                    .fillMaxHeight()
            ) {
                Column(
                    modifier = Modifier
                        .fillMaxSize()
                        .padding(horizontal = 16.dp, vertical = 12.dp)
                ) {
                    AnimatedContent(
                        targetState = step,
                        transitionSpec = {
                            if (targetState >= initialState) {
                                (slideInHorizontally { it / 6 } + fadeIn()) togetherWith
                                    (slideOutHorizontally { -it / 6 } + fadeOut())
                            } else {
                                (slideInHorizontally { -it / 6 } + fadeIn()) togetherWith
                                    (slideOutHorizontally { it / 6 } + fadeOut())
                            }
                        },
                        label = "setup_step",
                        modifier = Modifier.weight(1f)
                    ) { currentStep ->
                        Column(
                            modifier = Modifier
                                .fillMaxSize()
                                .verticalScroll(rememberScrollState()),
                            verticalArrangement = Arrangement.spacedBy(9.dp)
                        ) {
                            when (currentStep) {
                                0 -> StepLegalNotice(
                                    accepted = state.legalAccepted,
                                    onAcceptedChange = onLegalAcceptedChange,
                                    onViewLicenses = { showLicensesDialog = true }
                                )

                                1 -> StepPermissions(
                                    state = state,
                                    onRequestStorage = onRequestStoragePermission,
                                    onRequestMicrophone = onRequestMicrophonePermission,
                                    onRequestBattery = onRequestBatteryUnrestricted,
                                    onRequestNotifications = onRequestNotifications,
                                    onProbeRoot = onProbeRootPermission
                                )

                                2 -> StepGameFiles(
                                    state = state,
                                    onPickFolder = onPickGameFolder,
                                    onAutoScan = onAutoScanFolder
                                )

                                3 -> StepHardwareAndDriver(
                                    state = state,
                                    onSelectDriver = onSelectDriver,
                                    onImportDriver = onImportDriver,
                                    onAcknowledgeUnsupported = onUnsupportedAcknowledged
                                )

                                4 -> StepControlsAndDebug(
                                    state = state,
                                    onPlayerNameChange = onPlayerNameChange,
                                    onTouchChange = onTouchChange,
                                    onHapticsChange = onHapticsChange,
                                    onNintendoSwapChange = onNintendoSwapChange,
                                    onDebugLoggingChange = onDebugLoggingChange
                                )
                            }
                        }
                    }

                    HorizontalDivider(
                        modifier = Modifier.padding(vertical = 8.dp),
                        color = MaterialTheme.colorScheme.outlineVariant
                    )

                    Row(
                        modifier = Modifier.fillMaxWidth(),
                        horizontalArrangement = Arrangement.SpaceBetween,
                        verticalAlignment = Alignment.CenterVertically
                    ) {
                        Row(horizontalArrangement = Arrangement.spacedBy(8.dp)) {
                            if (step > 0) {
                                OutlinedButton(onClick = { step-- }) {
                                    Text("Back")
                                }
                            }
                            if (step == 2 && !state.gameDirValid) {
                                TextButton(onClick = { step++ }) {
                                    Text("Set Up Later")
                                }
                            }
                        }

                        if (step < steps.lastIndex) {
                            Button(
                                onClick = { step++ },
                                enabled = canAdvance
                            ) {
                                Text(
                                    if (step == 3 && !state.hardwareReport.isSupported && state.unsupportedAcknowledged) {
                                        "Continue Anyway"
                                    } else {
                                        "Continue"
                                    }
                                )
                            }
                        } else {
                            Button(
                                onClick = onCompleteSetup,
                                colors = ButtonDefaults.buttonColors(
                                    containerColor = AdoboCrimsonAccent,
                                    contentColor = Color.White
                                )
                            ) {
                                Text("Finish & Launch Hub")
                            }
                        }
                    }
                }
            }
        }
    }

    if (showLicensesDialog) {
        WideLicensesModalDialog(
            licenses = remember { LauncherRepository.listBundledLicenses(context) },
            onDismiss = { showLicensesDialog = false }
        )
    }
}

/** Wide landscape two-pane modal for open-source license inspection (#2). */
@Composable
fun WideLicensesModalDialog(
    licenses: List<Pair<String, String>>,
    onDismiss: () -> Unit
) {
    var selectedIdx by rememberSaveable { mutableIntStateOf(0) }
    Dialog(
        onDismissRequest = onDismiss,
        properties = DialogProperties(usePlatformDefaultWidth = false)
    ) {
        HideSystemBarsInDialog()
        Surface(
            shape = MaterialTheme.shapes.large,
            color = Color(0xFF141720),
            border = BorderStroke(1.dp, MaterialTheme.colorScheme.outline),
            modifier = Modifier
                .fillMaxWidth(0.90f)
                .fillMaxHeight(0.86f)
        ) {
            Column(modifier = Modifier.fillMaxSize().padding(16.dp)) {
                Row(
                    modifier = Modifier.fillMaxWidth(),
                    horizontalArrangement = Arrangement.SpaceBetween,
                    verticalAlignment = Alignment.CenterVertically
                ) {
                    Column {
                        Text(
                            "Open-Source Notices & Build Licenses (${licenses.size})",
                            style = MaterialTheme.typography.titleMedium,
                            fontWeight = FontWeight.Bold
                        )
                        Text(
                            "Select any component on the left to inspect its full license text.",
                            style = MaterialTheme.typography.bodySmall,
                            color = MaterialTheme.colorScheme.onSurfaceVariant
                        )
                    }
                    OutlinedButton(onClick = onDismiss, shape = CircleShape) {
                        Text("Close")
                    }
                }
                HorizontalDivider(
                    modifier = Modifier.padding(vertical = 10.dp),
                    color = MaterialTheme.colorScheme.outlineVariant
                )
                if (licenses.isEmpty()) {
                    Box(modifier = Modifier.weight(1f), contentAlignment = Alignment.Center) {
                        Text(
                            "License notices for DXVK, Mesa Turnip, AdrenoTools, FFmpeg, SDL3, LinkerNSBypass, and vkd3d-shader are bundled in APK assets/licenses.",
                            style = MaterialTheme.typography.bodyMedium
                        )
                    }
                } else {
                    val safeIdx = selectedIdx.coerceIn(0, licenses.lastIndex)
                    Row(
                        modifier = Modifier.weight(1f),
                        horizontalArrangement = Arrangement.spacedBy(12.dp)
                    ) {
                        Column(
                            modifier = Modifier
                                .width(230.dp)
                                .fillMaxHeight()
                                .verticalScroll(rememberScrollState()),
                            verticalArrangement = Arrangement.spacedBy(4.dp)
                        ) {
                            licenses.forEachIndexed { idx, (name, _) ->
                                val active = idx == safeIdx
                                Surface(
                                    shape = RoundedCornerShape(14.dp),
                                    color = if (active) MaterialTheme.colorScheme.primaryContainer
                                    else MaterialTheme.colorScheme.surfaceContainerHigh,
                                    border = BorderStroke(
                                        1.dp,
                                        if (active) MaterialTheme.colorScheme.primary.copy(alpha = 0.65f)
                                        else MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.3f)
                                    ),
                                    modifier = Modifier
                                        .fillMaxWidth()
                                        .clip(RoundedCornerShape(14.dp))
                                        .clickable { selectedIdx = idx }
                                ) {
                                    Text(
                                        text = name,
                                        style = MaterialTheme.typography.labelMedium,
                                        fontWeight = if (active) FontWeight.Bold else FontWeight.Medium,
                                        color = if (active) Color.White else MaterialTheme.colorScheme.onSurface,
                                        maxLines = 1,
                                        overflow = TextOverflow.Ellipsis,
                                        modifier = Modifier.padding(horizontal = 12.dp, vertical = 10.dp)
                                    )
                                }
                            }
                        }

                        Surface(
                            shape = MaterialTheme.shapes.medium,
                            color = Color(0xFF0A0C10),
                            border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant),
                            modifier = Modifier
                                .weight(1f)
                                .fillMaxHeight()
                        ) {
                            Column(
                                modifier = Modifier
                                    .fillMaxSize()
                                    .verticalScroll(rememberScrollState())
                                    .padding(14.dp)
                            ) {
                                Text(
                                    text = licenses[safeIdx].first,
                                    style = MaterialTheme.typography.titleSmall,
                                    fontWeight = FontWeight.Bold,
                                    color = MaterialTheme.colorScheme.primary
                                )
                                Spacer(Modifier.height(8.dp))
                                Text(
                                    text = licenses[safeIdx].second,
                                    style = MaterialTheme.typography.bodySmall,
                                    fontFamily = FontFamily.Monospace,
                                    color = Color(0xFFD5D9E2)
                                )
                            }
                        }
                    }
                }
            }
        }
    }
}

@Composable
private fun StepLegalNotice(
    accepted: Boolean,
    onAcceptedChange: (Boolean) -> Unit,
    onViewLicenses: () -> Unit
) {
    SetupSectionHeader(
        icon = Icons.Outlined.Gavel,
        title = "Legal Notice & Pre-Release Agreement",
        subtitle = "Review ownership requirements, pre-release disclaimers, and open-source notices."
    )
    Surface(
        shape = MaterialTheme.shapes.medium,
        color = MaterialTheme.colorScheme.surfaceContainerHigh
    ) {
        Column(Modifier.padding(10.dp), verticalArrangement = Arrangement.spacedBy(4.dp)) {
            Text(
                "1. Bring Your Own Legitimate Copy",
                style = MaterialTheme.typography.titleSmall,
                fontWeight = FontWeight.SemiBold
            )
            Text(
                "Adobo Launcher contains NO Valve binaries, VPKs, assets, or DRM bypasses. Supply clean PC/Steam Left 4 Dead 2 files you legally own.",
                style = MaterialTheme.typography.bodySmall,
                color = MaterialTheme.colorScheme.onSurfaceVariant
            )
            Text(
                "2. Pre-Release Software Disclaimer",
                style = MaterialTheme.typography.titleSmall,
                fontWeight = FontWeight.SemiBold
            )
            Text(
                "v136-test-preview milestone: shader stalls or driver quirks may occur. Use built-in Debug Session Logs to capture issues without adb logcat.",
                style = MaterialTheme.typography.bodySmall,
                color = MaterialTheme.colorScheme.onSurfaceVariant
            )
        }
    }

    Row(
        horizontalArrangement = Arrangement.spacedBy(10.dp),
        verticalAlignment = Alignment.CenterVertically
    ) {
        OutlinedButton(onClick = onViewLicenses) {
            Text("Inspect Open-Source Licenses")
        }
        Text(
            "DXVK, Mesa Turnip, AdrenoTools, SDL3, FFmpeg, vkd3d-shader",
            style = MaterialTheme.typography.labelSmall,
            color = MaterialTheme.colorScheme.onSurfaceVariant
        )
    }

    Surface(
        shape = MaterialTheme.shapes.medium,
        color = if (accepted) AdoboReadyGreen.copy(alpha = 0.14f) else MaterialTheme.colorScheme.surfaceContainerHighest,
        border = BorderStroke(1.dp, if (accepted) AdoboReadyGreen.copy(alpha = 0.6f) else MaterialTheme.colorScheme.outline),
        modifier = Modifier
            .fillMaxWidth()
            .clickable { onAcceptedChange(!accepted) }
    ) {
        Row(
            modifier = Modifier.padding(horizontal = 10.dp, vertical = 4.dp),
            verticalAlignment = Alignment.CenterVertically
        ) {
            Checkbox(checked = accepted, onCheckedChange = onAcceptedChange)
            Spacer(Modifier.width(4.dp))
            Text(
                "I understand, confirm I own the game files legitimately, and accept the pre-release terms.",
                style = MaterialTheme.typography.bodySmall,
                fontWeight = FontWeight.Medium
            )
        }
    }
}

@Composable
private fun StepPermissions(
    state: LauncherUiState,
    onRequestStorage: () -> Unit,
    onRequestMicrophone: () -> Unit,
    onRequestBattery: () -> Unit,
    onRequestNotifications: () -> Unit,
    onProbeRoot: () -> Unit
) {
    SetupSectionHeader(
        icon = Icons.Outlined.Security,
        title = "Android Permissions & Hardware Root Access",
        subtitle = "Storage & Microphone enable game files and voice chat; Root is optional for Adreno clock locking."
    )

    PermissionStatusRow(
        icon = Icons.Outlined.Storage,
        title = "All Files Storage Access",
        detail = "Required to read bin/tier0.dll, multi-GB pak01 VPKs, saves, and write adobo_debug.log.",
        granted = state.storageGranted,
        actionLabel = "Grant Storage",
        onAction = onRequestStorage
    )

    PermissionStatusRow(
        icon = Icons.Outlined.Mic,
        title = "Microphone Access (Voice Chat)",
        detail = "Required if you want to speak using push-to-talk (MIC button) in Co-op / LAN matches.",
        granted = state.microphoneGranted,
        actionLabel = "Allow Mic",
        onAction = onRequestMicrophone
    )

    PermissionStatusRow(
        icon = Icons.Outlined.BatteryChargingFull,
        title = "Unrestricted Battery Usage",
        detail = "Recommended so Android doesn't throttle LAN hosting or Vulkan threads mid-campaign.",
        granted = state.batteryUnrestricted,
        actionLabel = "Allow Unrestricted",
        onAction = onRequestBattery
    )

    PermissionStatusRow(
        icon = Icons.Outlined.Notifications,
        title = "Notifications (Android 13+)",
        detail = "Used by LAN hosting status and addon/driver extraction alerts.",
        granted = state.notificationGranted,
        actionLabel = "Allow",
        onAction = onRequestNotifications
    )

    PermissionStatusRow(
        icon = Icons.Outlined.AdminPanelSettings,
        title = "Root Access (Optional — Adreno Max Clock Tweaks)",
        detail = when {
            state.rootStatus.suAvailable -> "su verified (KGSL ${if (state.rootStatus.hasKgslNode) "Adreno node ready" else "CPU perf ready"}) — Root tweaks unlocked."
            state.rootStatus.checked -> "Not rooted / su denied — Non-root tweaks still work automatically."
            else -> "Grant su if your device is rooted and you want KGSL GPU clock/bus lock during play."
        },
        granted = state.rootStatus.suAvailable,
        actionLabel = if (state.rootStatus.checked) "Re-Check su" else "Grant / Test Root",
        onAction = onProbeRoot
    )
}

@Composable
private fun StepGameFiles(
    state: LauncherUiState,
    onPickFolder: () -> Unit,
    onAutoScan: () -> Unit
) {
    SetupSectionHeader(
        icon = Icons.Outlined.FolderOpen,
        title = "Locate Left 4 Dead 2 Installation",
        subtitle = "Point Adobo Launcher at your Steam / PC copy. Required mobile configs are baked into the APK."
    )

    Surface(
        shape = MaterialTheme.shapes.medium,
        color = MaterialTheme.colorScheme.surfaceContainerHigh,
        modifier = Modifier.fillMaxWidth()
    ) {
        Column(Modifier.padding(12.dp), verticalArrangement = Arrangement.spacedBy(8.dp)) {
            Text(
                text = "Current folder: ${state.gameDir} (Patch ${state.gamePatchVersion})",
                style = MaterialTheme.typography.bodyMedium,
                fontWeight = FontWeight.SemiBold,
                maxLines = 2,
                overflow = TextOverflow.Ellipsis
            )
            Text(
                text = "Free storage: ${String.format(Locale.US, "%.1f", state.freeStorageGb)} GB  •  Storage Speed: ${
                    if (state.isFastAppDataStorage) "Fast App-Data" else "External FUSE (Fastest: Android/data/com.xhyn.adobo.launcher/files/Left4Dead2)"
                }",
                style = MaterialTheme.typography.bodySmall,
                color = if (state.isFastAppDataStorage) AdoboReadyGreen else MaterialTheme.colorScheme.onSurfaceVariant
            )
            if (state.gameDirValid && !state.binaryCompat.compatible) {
                Text(
                    text = "Warning: ${state.binaryCompat.detail}",
                    style = MaterialTheme.typography.bodySmall,
                    color = Color(0xFFFFB4AB)
                )
            }
            Row(horizontalArrangement = Arrangement.spacedBy(8.dp)) {
                CheckChip("bin/tier0.dll", state.gameDirValid)
                CheckChip("Steam 2.2.4.3", state.binaryCompat.compatible)
                CheckChip("pak01_dir.vpk", state.hasBaseVpk)
                CheckChip("pak01_000.vpk", state.pak000Exists)
            }
        }
    }

    Row(horizontalArrangement = Arrangement.spacedBy(10.dp)) {
        Button(onClick = onPickFolder) {
            Icon(Icons.Outlined.FolderOpen, null, Modifier.size(18.dp))
            Spacer(Modifier.width(6.dp))
            Text("Choose Game Folder")
        }
        OutlinedButton(onClick = onAutoScan) {
            Icon(Icons.Outlined.Refresh, null, Modifier.size(18.dp))
            Spacer(Modifier.width(6.dp))
            Text("Auto-Scan /sdcard")
        }
    }
}

@Composable
private fun StepHardwareAndDriver(
    state: LauncherUiState,
    onSelectDriver: (String) -> Unit,
    onImportDriver: () -> Unit,
    onAcknowledgeUnsupported: (Boolean) -> Unit
) {
    val hw = state.hardwareReport
    SetupSectionHeader(
        icon = Icons.Outlined.Memory,
        title = "Hardware Compatibility & Vulkan Driver",
        subtitle = "Inspect device readiness and choose your Vulkan ICD (DD-Turnip, System Vulkan, or Custom)."
    )

    if (!hw.isSupported) {
        Surface(
            shape = MaterialTheme.shapes.medium,
            color = Color(0xFF4A1315),
            border = BorderStroke(1.dp, AdoboCrimsonAccent),
            modifier = Modifier.fillMaxWidth()
        ) {
            Column(Modifier.padding(12.dp), verticalArrangement = Arrangement.spacedBy(6.dp)) {
                Row(verticalAlignment = Alignment.CenterVertically, horizontalArrangement = Arrangement.spacedBy(8.dp)) {
                    Icon(Icons.Outlined.WarningAmber, null, tint = AdoboWarningAmber)
                    Text(
                        "Device Not Officially Supported",
                        style = MaterialTheme.typography.titleSmall,
                        fontWeight = FontWeight.Bold,
                        color = AdoboWarningAmber
                    )
                }
                hw.issues.forEach { issue ->
                    Text("• $issue", style = MaterialTheme.typography.bodySmall, color = Color(0xFFFFDAD6))
                }
                Row(
                    verticalAlignment = Alignment.CenterVertically,
                    modifier = Modifier
                        .fillMaxWidth()
                        .clip(MaterialTheme.shapes.small)
                        .clickable { onAcknowledgeUnsupported(!state.unsupportedAcknowledged) }
                        .padding(top = 4.dp)
                ) {
                    Checkbox(
                        checked = state.unsupportedAcknowledged,
                        onCheckedChange = onAcknowledgeUnsupported
                    )
                    Text(
                        "My phone isn't properly supported — Continue & Play Anyway",
                        style = MaterialTheme.typography.bodySmall,
                        fontWeight = FontWeight.SemiBold,
                        color = Color.White
                    )
                }
            }
        }
    } else {
        Surface(
            shape = MaterialTheme.shapes.medium,
            color = AdoboReadyGreen.copy(alpha = 0.12f),
            border = BorderStroke(1.dp, AdoboReadyGreen.copy(alpha = 0.45f)),
            modifier = Modifier.fillMaxWidth()
        ) {
            Row(
                modifier = Modifier.padding(10.dp),
                verticalAlignment = Alignment.CenterVertically,
                horizontalArrangement = Arrangement.spacedBy(8.dp)
            ) {
                Icon(Icons.Outlined.CheckCircle, null, tint = AdoboReadyGreen, modifier = Modifier.size(18.dp))
                Text(
                    "Device passes baseline checks (${hw.ramTotalMb} MB RAM • ${hw.cpuCores} cores • ${hw.primaryAbi} • ${hw.vulkanSupportedLabel})",
                    style = MaterialTheme.typography.bodySmall,
                    color = MaterialTheme.colorScheme.onSurface
                )
            }
        }
    }

    hw.warnings.forEach { warn ->
        Text("⚠ $warn", style = MaterialTheme.typography.bodySmall, color = AdoboWarningAmber)
    }

    Surface(
        shape = MaterialTheme.shapes.medium,
        color = MaterialTheme.colorScheme.surfaceContainerHigh,
        modifier = Modifier.fillMaxWidth()
    ) {
        Column(Modifier.padding(12.dp), verticalArrangement = Arrangement.spacedBy(8.dp)) {
            Row(
                modifier = Modifier.fillMaxWidth(),
                horizontalArrangement = Arrangement.SpaceBetween,
                verticalAlignment = Alignment.CenterVertically
            ) {
                Column(Modifier.weight(1f)) {
                    Text("Active GPU Driver", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.SemiBold)
                    Text(hw.gpuVendorHint, style = MaterialTheme.typography.bodySmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
                }
                OutlinedButton(onClick = onImportDriver) {
                    Icon(Icons.Outlined.UploadFile, null, Modifier.size(16.dp))
                    Spacer(Modifier.width(6.dp))
                    Text("Import Driver")
                }
            }
            Row(horizontalArrangement = Arrangement.spacedBy(8.dp)) {
                state.drivers.take(4).forEach { driver ->
                    val active = state.selectedDriverId == driver.id
                    Surface(
                        onClick = { onSelectDriver(driver.id) },
                        shape = MaterialTheme.shapes.small,
                        color = if (active) MaterialTheme.colorScheme.primaryContainer else MaterialTheme.colorScheme.surfaceContainerHighest,
                        border = BorderStroke(1.dp, if (active) MaterialTheme.colorScheme.primary else MaterialTheme.colorScheme.outlineVariant)
                    ) {
                        Text(
                            text = driver.name,
                            style = MaterialTheme.typography.labelMedium,
                            modifier = Modifier.padding(horizontal = 10.dp, vertical = 7.dp),
                            maxLines = 1,
                            overflow = TextOverflow.Ellipsis
                        )
                    }
                }
            }
        }
    }

    DriverVulkanCheckerCard(
        selectedDriverId = state.selectedDriverId,
        activeDriverName = state.activeDriver.name
    )
}

@Composable
private fun StepControlsAndDebug(
    state: LauncherUiState,
    onPlayerNameChange: (String) -> Unit,
    onTouchChange: (Boolean) -> Unit,
    onHapticsChange: (Boolean) -> Unit,
    onNintendoSwapChange: (Boolean) -> Unit,
    onDebugLoggingChange: (Boolean) -> Unit
) {
    SetupSectionHeader(
        icon = Icons.Outlined.Gamepad,
        title = "Identity, Controls & Troubleshooting Logs",
        subtitle = "Set your survivor name, default controls, and optional built-in debug logger."
    )

    OutlinedTextField(
        value = state.playerName,
        onValueChange = onPlayerNameChange,
        label = { Text("Survivor Display Name (player_name.txt)") },
        singleLine = true,
        modifier = Modifier.fillMaxWidth()
    )

    Row(horizontalArrangement = Arrangement.spacedBy(10.dp), modifier = Modifier.fillMaxWidth()) {
        QuickToggleCard("On-Screen Touch HUD", state.touchEnabled, onTouchChange, Modifier.weight(1f))
        QuickToggleCard("Gamepad Vibration", state.hapticsEnabled, onHapticsChange, Modifier.weight(1f))
        QuickToggleCard("Nintendo A/B Swap", state.nintendoSwap, onNintendoSwapChange, Modifier.weight(1f))
    }

    Surface(
        shape = MaterialTheme.shapes.medium,
        color = MaterialTheme.colorScheme.surfaceContainerHigh,
        border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant)
    ) {
        Row(
            modifier = Modifier
                .fillMaxWidth()
                .padding(horizontal = 12.dp, vertical = 10.dp),
            verticalAlignment = Alignment.CenterVertically,
            horizontalArrangement = Arrangement.spacedBy(10.dp)
        ) {
            Icon(Icons.Outlined.BugReport, null, tint = AdoboWarningAmber)
            Column(Modifier.weight(1f)) {
                Text("Enable Pre-Release Debug Session Logging", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.SemiBold)
                Text(
                    "Records full session logs, DXVK info, crash stacks, and console.log to adobo_debug.log cleanly without adb logcat.",
                    style = MaterialTheme.typography.bodySmall,
                    color = MaterialTheme.colorScheme.onSurfaceVariant
                )
            }
            Switch(checked = state.debugLoggingEnabled, onCheckedChange = onDebugLoggingChange)
        }
    }
}

@Composable
private fun SetupSectionHeader(icon: ImageVector, title: String, subtitle: String) {
    Row(verticalAlignment = Alignment.CenterVertically, horizontalArrangement = Arrangement.spacedBy(10.dp)) {
        Surface(
            shape = CircleShape,
            color = MaterialTheme.colorScheme.primaryContainer.copy(alpha = 0.7f),
            modifier = Modifier.size(34.dp)
        ) {
            Box(contentAlignment = Alignment.Center) {
                Icon(icon, null, tint = MaterialTheme.colorScheme.onPrimaryContainer, modifier = Modifier.size(18.dp))
            }
        }
        Column {
            Text(title, style = MaterialTheme.typography.titleMedium, fontWeight = FontWeight.Bold)
            Text(subtitle, style = MaterialTheme.typography.bodySmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
        }
    }
}

@Composable
private fun PermissionStatusRow(
    icon: ImageVector,
    title: String,
    detail: String,
    granted: Boolean,
    actionLabel: String,
    onAction: () -> Unit
) {
    Surface(
        shape = MaterialTheme.shapes.medium,
        color = MaterialTheme.colorScheme.surfaceContainerHigh,
        modifier = Modifier.fillMaxWidth()
    ) {
        Row(
            modifier = Modifier.padding(horizontal = 12.dp, vertical = 8.dp),
            verticalAlignment = Alignment.CenterVertically,
            horizontalArrangement = Arrangement.spacedBy(10.dp)
        ) {
            Icon(icon, null, tint = if (granted) AdoboReadyGreen else MaterialTheme.colorScheme.onSurfaceVariant)
            Column(Modifier.weight(1f)) {
                Text(title, style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.SemiBold)
                Text(detail, style = MaterialTheme.typography.bodySmall, color = MaterialTheme.colorScheme.onSurfaceVariant)
            }
            if (granted) {
                Surface(shape = CircleShape, color = AdoboReadyGreen.copy(alpha = 0.16f)) {
                    Text(
                        "Granted",
                        style = MaterialTheme.typography.labelMedium,
                        color = AdoboReadyGreen,
                        modifier = Modifier.padding(horizontal = 10.dp, vertical = 4.dp)
                    )
                }
            } else {
                OutlinedButton(onClick = onAction) {
                    Text(actionLabel)
                }
            }
        }
    }
}

@Composable
private fun CheckChip(label: String, present: Boolean) {
    Surface(
        shape = CircleShape,
        color = if (present) AdoboReadyGreen.copy(alpha = 0.15f) else Color(0xFF471A1D)
    ) {
        Text(
            text = "${if (present) "✓" else "✕"} $label",
            style = MaterialTheme.typography.labelSmall,
            color = if (present) AdoboReadyGreen else Color(0xFFFFB4AB),
            modifier = Modifier.padding(horizontal = 8.dp, vertical = 4.dp)
        )
    }
}

@Composable
private fun QuickToggleCard(
    label: String,
    checked: Boolean,
    onCheckedChange: (Boolean) -> Unit,
    modifier: Modifier = Modifier
) {
    Surface(
        shape = MaterialTheme.shapes.small,
        color = MaterialTheme.colorScheme.surfaceContainerHigh,
        modifier = modifier.clickable { onCheckedChange(!checked) }
    ) {
        Row(
            modifier = Modifier.padding(horizontal = 10.dp, vertical = 6.dp),
            verticalAlignment = Alignment.CenterVertically,
            horizontalArrangement = Arrangement.SpaceBetween
        ) {
            Text(label, style = MaterialTheme.typography.labelMedium, modifier = Modifier.weight(1f), maxLines = 2)
            Switch(checked = checked, onCheckedChange = onCheckedChange)
        }
    }
}
