package com.xhyn.adobo.launcher

import androidx.compose.foundation.BorderStroke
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
import androidx.compose.foundation.rememberScrollState
import androidx.compose.foundation.shape.CircleShape
import androidx.compose.foundation.verticalScroll
import androidx.compose.material.icons.automirrored.rounded.DriveFileMove
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.outlined.BugReport
import androidx.compose.material.icons.outlined.Gavel
import androidx.compose.material.icons.outlined.Save
import androidx.compose.material.icons.rounded.AutoFixHigh
import androidx.compose.material.icons.rounded.Close
import androidx.compose.material.icons.rounded.DeleteSweep
import androidx.compose.material.icons.rounded.FolderOpen
import androidx.compose.material.icons.rounded.PlayArrow
import androidx.compose.material.icons.rounded.Refresh
import androidx.compose.material.icons.rounded.RestartAlt
import androidx.compose.material.icons.rounded.TouchApp
import androidx.compose.material.icons.rounded.Warning
import androidx.compose.material3.AlertDialog
import androidx.compose.material3.Button
import androidx.compose.material3.ButtonDefaults
import androidx.compose.material3.Checkbox
import androidx.compose.material3.Icon
import androidx.compose.material3.LinearProgressIndicator
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.OutlinedButton
import androidx.compose.material3.Surface
import androidx.compose.material3.Switch
import androidx.compose.material3.Text
import androidx.compose.material3.TextButton
import androidx.compose.runtime.Composable
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.setValue
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.platform.LocalContext
import androidx.compose.ui.text.font.FontFamily
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.text.style.TextOverflow
import androidx.compose.ui.unit.dp
import java.util.Locale

@OptIn(ExperimentalLayoutApi::class)
@Composable
fun DataScreen(
    state: LauncherUiState,
    onRequestStoragePermission: () -> Unit,
    onPickGameFolder: () -> Unit,
    onAutoScan: () -> Unit,
    onBootstrapConfigs: () -> Unit,
    onDebugLoggingChange: (Boolean) -> Unit,
    onPlayWithDebugLogs: () -> Unit,
    onExportDebugLog: () -> Unit,
    onClearConsoleLog: () -> Unit,
    onResetTouchLayout: () -> Unit,
    onResetConfigs: () -> Unit,
    onRerunSetupWizard: () -> Unit,
    onMigrateToFastStorage: (Boolean) -> Unit = {},
    onMoveFromFastStorage: (Boolean) -> Unit = {},
    onCancelMigration: () -> Unit = {},
    onExportShaderCaches: () -> Unit = {},
    onImportShaderCaches: () -> Unit = {},
    onClearShaderCaches: () -> Unit = {},
    modifier: Modifier = Modifier
) {
    val context = LocalContext.current
    var showResetConfirm by remember { mutableStateOf(false) }
    var showLogTailDialog by remember { mutableStateOf(false) }
    var showLicensesDialog by remember { mutableStateOf(false) }
    var showMigrateConfirm by remember { mutableStateOf(false) }
    var showReverseMigrateConfirm by remember { mutableStateOf(false) }
    var removeSourceOnMigrate by remember { mutableStateOf(false) }

    val hasExportableLogs = state.debugLogSnapshot.exists && state.debugLogSnapshot.sizeBytes > 0L

    // Single-screen compact dashboard with zero scrolling needed (#4)
    Column(
        verticalArrangement = Arrangement.spacedBy(8.dp),
        modifier = modifier
            .fillMaxSize()
            .padding(horizontal = 14.dp, vertical = 8.dp)
    ) {
        if (!state.storageGranted) {
            Surface(
                shape = MaterialTheme.shapes.medium,
                color = Color(0xCC531B1E),
                border = BorderStroke(1.dp, AdoboCrimsonAccent)
            ) {
                Row(
                    verticalAlignment = Alignment.CenterVertically,
                    horizontalArrangement = Arrangement.SpaceBetween,
                    modifier = Modifier
                        .fillMaxWidth()
                        .padding(horizontal = 12.dp, vertical = 7.dp)
                ) {
                    Row(
                        verticalAlignment = Alignment.CenterVertically,
                        horizontalArrangement = Arrangement.spacedBy(8.dp),
                        modifier = Modifier.weight(1f)
                    ) {
                        Icon(Icons.Rounded.Warning, null, tint = Color(0xFFFFDAD6), modifier = Modifier.size(18.dp))
                        Text(
                            "All Files Access needed to scan/verify game files & debug logs.",
                            style = MaterialTheme.typography.bodySmall,
                            color = Color(0xFFFFDAD6),
                            maxLines = 1,
                            overflow = TextOverflow.Ellipsis
                        )
                    }
                    Spacer(Modifier.width(8.dp))
                    Button(
                        onClick = onRequestStoragePermission,
                        shape = CircleShape,
                        contentPadding = PaddingValues(horizontal = 14.dp, vertical = 6.dp)
                    ) { Text("Grant Access", style = MaterialTheme.typography.labelMedium) }
                }
            }
        }

        Row(
            horizontalArrangement = Arrangement.spacedBy(10.dp),
            verticalAlignment = Alignment.Top,
            modifier = Modifier
                .fillMaxWidth()
                .verticalScroll(rememberScrollState())
        ) {
            // Left Column: Game Directory, Storage Migration & Shader Cache Backup
            Column(
                modifier = Modifier.weight(1.05f),
                verticalArrangement = Arrangement.spacedBy(8.dp)
            ) {
                Surface(
                    shape = MaterialTheme.shapes.large,
                    color = SurfaceCardTranslucent,
                    border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.55f)),
                    modifier = Modifier.fillMaxWidth()
                ) {
                    Column(
                        modifier = Modifier
                            .fillMaxWidth()
                            .padding(12.dp),
                        verticalArrangement = Arrangement.spacedBy(8.dp)
                    ) {
                    Column(verticalArrangement = Arrangement.spacedBy(6.dp)) {
                        Row(
                            modifier = Modifier.fillMaxWidth(),
                            horizontalArrangement = Arrangement.SpaceBetween,
                            verticalAlignment = Alignment.CenterVertically
                        ) {
                            Text("Game Data & Storage", style = MaterialTheme.typography.titleMedium, fontWeight = FontWeight.Bold)
                            Text(
                                "${String.format(Locale.US, "%.1f", state.freeStorageGb)} GB free · v${state.gamePatchVersion}",
                                style = MaterialTheme.typography.labelSmall,
                                color = MaterialTheme.colorScheme.onSurfaceVariant
                            )
                        }
                        Text(
                            state.gameDir,
                            style = MaterialTheme.typography.labelSmall,
                            fontFamily = FontFamily.Monospace,
                            color = MaterialTheme.colorScheme.primary,
                            maxLines = 1,
                            overflow = TextOverflow.Ellipsis
                        )
                        FlowRow(
                            horizontalArrangement = Arrangement.spacedBy(5.dp),
                            verticalArrangement = Arrangement.spacedBy(4.dp)
                        ) {
                            DataBadge("5 Core DLLs", state.gameDirValid && state.binaryCompat.compatible)
                            DataBadge("pak01_dir", state.hasBaseVpk)
                            DataBadge("autoexec", state.hasAutoexecCfg)
                            DataBadge("android.cfg", state.hasMobileCfg)
                            DataBadge(
                                if (state.isFastAppDataStorage) "Fast Android/data" else "External FUSE",
                                state.isFastAppDataStorage
                            )
                        }
                        if (state.gameDirValid && !state.binaryCompat.compatible) {
                            Surface(
                                shape = MaterialTheme.shapes.small,
                                color = Color(0x665C1920),
                                border = BorderStroke(1.dp, AdoboCrimsonAccent)
                            ) {
                                Text(
                                    text = state.binaryCompat.detail,
                                    style = MaterialTheme.typography.labelSmall,
                                    color = Color(0xFFFFDAD6),
                                    maxLines = 2,
                                    overflow = TextOverflow.Ellipsis,
                                    modifier = Modifier.padding(horizontal = 8.dp, vertical = 5.dp)
                                )
                            }
                        }
                        if (state.storageMigration.running) {
                            val mig = state.storageMigration
                            Surface(
                                shape = MaterialTheme.shapes.medium,
                                color = Color(0xFF171D2B),
                                border = BorderStroke(1.dp, Color(0xFF334155))
                            ) {
                                Row(
                                    verticalAlignment = Alignment.CenterVertically,
                                    horizontalArrangement = Arrangement.spacedBy(8.dp),
                                    modifier = Modifier.fillMaxWidth().padding(8.dp)
                                ) {
                                    Column(Modifier.weight(1f), verticalArrangement = Arrangement.spacedBy(3.dp)) {
                                        Text(
                                            "Transferring (${mig.progressPct}%) · ${mig.currentFile}",
                                            style = MaterialTheme.typography.labelSmall,
                                            fontWeight = FontWeight.SemiBold,
                                            color = Color(0xFF93C5FD),
                                            maxLines = 1,
                                            overflow = TextOverflow.Ellipsis
                                        )
                                        LinearProgressIndicator(
                                            progress = { (mig.progressPct / 100f).coerceIn(0f, 1f) },
                                            modifier = Modifier.fillMaxWidth()
                                        )
                                    }
                                    OutlinedButton(
                                        onClick = onCancelMigration,
                                        shape = CircleShape,
                                        contentPadding = PaddingValues(horizontal = 10.dp, vertical = 4.dp)
                                    ) {
                                        Icon(Icons.Rounded.Close, null, Modifier.size(14.dp))
                                        Spacer(Modifier.width(3.dp))
                                        Text("Cancel", style = MaterialTheme.typography.labelSmall)
                                    }
                                }
                            }
                        } else if (state.storageMigration.lastResult.isNotBlank()) {
                            Text(
                                text = state.storageMigration.lastResult,
                                style = MaterialTheme.typography.labelSmall,
                                color = if (state.isFastAppDataStorage) AdoboReadyGreen else AdoboWarningAmber,
                                maxLines = 1,
                                overflow = TextOverflow.Ellipsis
                            )
                        }
                    }

                    FlowRow(
                        horizontalArrangement = Arrangement.spacedBy(6.dp),
                        verticalArrangement = Arrangement.spacedBy(6.dp)
                    ) {
                        Button(
                            onClick = onPickGameFolder,
                            shape = CircleShape,
                            contentPadding = PaddingValues(horizontal = 12.dp, vertical = 6.dp)
                        ) {
                            Icon(Icons.Rounded.FolderOpen, null, Modifier.size(15.dp))
                            Spacer(Modifier.width(5.dp))
                            Text("Choose Folder", style = MaterialTheme.typography.labelMedium)
                        }
                        OutlinedButton(
                            onClick = onAutoScan,
                            shape = CircleShape,
                            contentPadding = PaddingValues(horizontal = 11.dp, vertical = 6.dp)
                        ) {
                            Icon(Icons.Rounded.Refresh, null, Modifier.size(15.dp))
                            Spacer(Modifier.width(4.dp))
                            Text("Auto-Scan", style = MaterialTheme.typography.labelMedium)
                        }
                        if (state.gameDirValid && !state.isFastAppDataStorage) {
                            OutlinedButton(
                                onClick = { removeSourceOnMigrate = false; showMigrateConfirm = true },
                                enabled = !state.storageMigration.running,
                                shape = CircleShape,
                                contentPadding = PaddingValues(horizontal = 11.dp, vertical = 6.dp)
                            ) {
                                Icon(Icons.AutoMirrored.Rounded.DriveFileMove, null, Modifier.size(15.dp))
                                Spacer(Modifier.width(4.dp))
                                Text("Copy to Android/data", style = MaterialTheme.typography.labelMedium)
                            }
                        } else if (state.gameDirValid && state.isFastAppDataStorage) {
                            OutlinedButton(
                                onClick = { removeSourceOnMigrate = false; showReverseMigrateConfirm = true },
                                enabled = !state.storageMigration.running,
                                shape = CircleShape,
                                contentPadding = PaddingValues(horizontal = 11.dp, vertical = 6.dp)
                            ) {
                                Icon(Icons.AutoMirrored.Rounded.DriveFileMove, null, Modifier.size(15.dp))
                                Spacer(Modifier.width(4.dp))
                                Text("Move to External...", style = MaterialTheme.typography.labelMedium)
                            }
                        }
                        OutlinedButton(
                            onClick = onBootstrapConfigs,
                            enabled = state.gameDirValid,
                            shape = CircleShape,
                            contentPadding = PaddingValues(horizontal = 11.dp, vertical = 6.dp)
                        ) {
                            Icon(Icons.Rounded.AutoFixHigh, null, Modifier.size(15.dp))
                            Spacer(Modifier.width(4.dp))
                            Text("Bake Configs", style = MaterialTheme.typography.labelMedium)
                        }
                    }
                }
            }

            Surface(
                shape = MaterialTheme.shapes.large,
                color = SurfaceCardTranslucent,
                border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.55f)),
                modifier = Modifier.fillMaxWidth()
            ) {
                Column(
                    modifier = Modifier.fillMaxWidth().padding(12.dp),
                    verticalArrangement = Arrangement.spacedBy(8.dp)
                ) {
                    val sc = state.shaderCacheStats
                    val totalMb = (sc.dxvkBytes + sc.mesaBytes) / (1024.0 * 1024.0)
                    Row(
                        modifier = Modifier.fillMaxWidth(),
                        horizontalArrangement = Arrangement.SpaceBetween,
                        verticalAlignment = Alignment.CenterVertically
                    ) {
                        Text("Shader Cache Manager", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold)
                        Text(
                            "${sc.dxvkFiles} DXVK · ${sc.mesaFiles} Mesa (${String.format(Locale.US, "%.1f", totalMb)} MB)",
                            style = MaterialTheme.typography.labelSmall,
                            color = MaterialTheme.colorScheme.primary
                        )
                    }
                    FlowRow(
                        horizontalArrangement = Arrangement.spacedBy(6.dp),
                        verticalArrangement = Arrangement.spacedBy(6.dp)
                    ) {
                        OutlinedButton(
                            onClick = onExportShaderCaches,
                            enabled = (sc.dxvkFiles + sc.mesaFiles) > 0,
                            shape = CircleShape,
                            contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                        ) { Text("Backup .zip", style = MaterialTheme.typography.labelSmall) }
                        OutlinedButton(
                            onClick = onImportShaderCaches,
                            enabled = state.gameDirValid,
                            shape = CircleShape,
                            contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                        ) { Text("Restore .zip", style = MaterialTheme.typography.labelSmall) }
                        OutlinedButton(
                            onClick = onClearShaderCaches,
                            enabled = (sc.dxvkFiles + sc.mesaFiles) > 0,
                            shape = CircleShape,
                            colors = ButtonDefaults.outlinedButtonColors(contentColor = MaterialTheme.colorScheme.error),
                            contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                        ) { Text("Clear Caches", style = MaterialTheme.typography.labelSmall) }
                    }
                }
            }
            }

            // Right Column: Debug Logs + Maintenance & Open Source Notices (#7 compact spacing)
            Column(
                modifier = Modifier.weight(0.95f),
                verticalArrangement = Arrangement.spacedBy(8.dp)
            ) {
                Surface(
                    shape = MaterialTheme.shapes.large,
                    color = SurfaceCardTranslucent,
                    border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.55f)),
                    modifier = Modifier.fillMaxWidth()
                ) {
                    Column(
                        modifier = Modifier
                            .fillMaxWidth()
                            .padding(12.dp),
                        verticalArrangement = Arrangement.spacedBy(10.dp)
                    ) {
                        Row(
                            modifier = Modifier.fillMaxWidth(),
                            horizontalArrangement = Arrangement.SpaceBetween,
                            verticalAlignment = Alignment.CenterVertically
                        ) {
                            Row(
                                verticalAlignment = Alignment.CenterVertically,
                                horizontalArrangement = Arrangement.spacedBy(8.dp),
                                modifier = Modifier.weight(1f)
                            ) {
                                Icon(Icons.Outlined.BugReport, null, tint = AdoboWarningAmber, modifier = Modifier.size(20.dp))
                                Column {
                                    Text("Built-In Debug Session Logs", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold)
                                    Text(
                                        if (hasExportableLogs) "Recorded ${(state.debugLogSnapshot.sizeBytes / 1024).coerceAtLeast(1)} KB · console ${state.consoleLogSizeKb} KB"
                                        else "Captures PID logcat, DXVK & console without adb",
                                        style = MaterialTheme.typography.labelSmall,
                                        color = if (hasExportableLogs) AdoboReadyGreen else MaterialTheme.colorScheme.onSurfaceVariant,
                                        maxLines = 1,
                                        overflow = TextOverflow.Ellipsis
                                    )
                                }
                            }
                            Switch(checked = state.debugLoggingEnabled, onCheckedChange = onDebugLoggingChange)
                        }

                        FlowRow(
                            horizontalArrangement = Arrangement.spacedBy(6.dp),
                            verticalArrangement = Arrangement.spacedBy(6.dp)
                        ) {
                            Button(
                                onClick = onPlayWithDebugLogs,
                                enabled = state.gameDirValid,
                                shape = CircleShape,
                                colors = ButtonDefaults.buttonColors(containerColor = AdoboCrimsonAccent, contentColor = Color.White),
                                contentPadding = PaddingValues(horizontal = 12.dp, vertical = 6.dp)
                            ) {
                                Icon(Icons.Rounded.PlayArrow, null, Modifier.size(15.dp))
                                Spacer(Modifier.width(4.dp))
                                Text("Play + Logs", style = MaterialTheme.typography.labelMedium)
                            }
                            OutlinedButton(
                                onClick = onExportDebugLog,
                                enabled = hasExportableLogs,
                                shape = CircleShape,
                                contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                            ) {
                                Icon(Icons.Outlined.Save, null, Modifier.size(14.dp))
                                Spacer(Modifier.width(4.dp))
                                Text("Export", style = MaterialTheme.typography.labelMedium)
                            }
                            OutlinedButton(
                                onClick = { showLogTailDialog = true },
                                enabled = hasExportableLogs,
                                shape = CircleShape,
                                contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                            ) { Text("Tail", style = MaterialTheme.typography.labelMedium) }
                            OutlinedButton(
                                onClick = onClearConsoleLog,
                                enabled = state.gameDirValid && (state.consoleLogSizeKb > 0L || hasExportableLogs),
                                shape = CircleShape,
                                contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                            ) {
                                Icon(Icons.Rounded.DeleteSweep, null, Modifier.size(14.dp))
                                Spacer(Modifier.width(4.dp))
                                Text("Clear", style = MaterialTheme.typography.labelMedium)
                            }
                        }
                    }
                }

                Surface(
                    shape = MaterialTheme.shapes.large,
                    color = SurfaceCardTranslucent,
                    border = BorderStroke(1.dp, MaterialTheme.colorScheme.outlineVariant.copy(alpha = 0.55f)),
                    modifier = Modifier.fillMaxWidth()
                ) {
                    Column(
                        modifier = Modifier
                            .fillMaxWidth()
                            .padding(12.dp),
                        verticalArrangement = Arrangement.spacedBy(10.dp)
                    ) {
                        Text("Maintenance & Notices", style = MaterialTheme.typography.titleSmall, fontWeight = FontWeight.Bold)
                        FlowRow(
                            horizontalArrangement = Arrangement.spacedBy(6.dp),
                            verticalArrangement = Arrangement.spacedBy(6.dp)
                        ) {
                            OutlinedButton(
                                onClick = onResetTouchLayout,
                                enabled = state.gameDirValid,
                                shape = CircleShape,
                                contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                            ) {
                                Icon(Icons.Rounded.TouchApp, null, Modifier.size(14.dp))
                                Spacer(Modifier.width(4.dp))
                                Text("Reset Touch", style = MaterialTheme.typography.labelSmall)
                            }
                            OutlinedButton(
                                onClick = { showResetConfirm = true },
                                enabled = state.gameDirValid,
                                shape = CircleShape,
                                colors = ButtonDefaults.outlinedButtonColors(contentColor = MaterialTheme.colorScheme.error),
                                contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                            ) {
                                Icon(Icons.Rounded.RestartAlt, null, Modifier.size(14.dp))
                                Spacer(Modifier.width(4.dp))
                                Text("Reset Configs", style = MaterialTheme.typography.labelSmall)
                            }
                            OutlinedButton(
                                onClick = onRerunSetupWizard,
                                shape = CircleShape,
                                contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                            ) {
                                Icon(Icons.Rounded.Refresh, null, Modifier.size(14.dp))
                                Spacer(Modifier.width(4.dp))
                                Text("Setup Wizard", style = MaterialTheme.typography.labelSmall)
                            }
                            OutlinedButton(
                                onClick = { showLicensesDialog = true },
                                shape = CircleShape,
                                contentPadding = PaddingValues(horizontal = 10.dp, vertical = 6.dp)
                            ) {
                                Icon(Icons.Outlined.Gavel, null, Modifier.size(14.dp))
                                Spacer(Modifier.width(4.dp))
                                Text("Licenses", style = MaterialTheme.typography.labelSmall)
                            }
                        }
                    }
                }
            }
        }
    }

    if (showResetConfirm) {
        AlertDialog(
            onDismissRequest = { showResetConfirm = false },
            title = { HideSystemBarsInDialog(); Text("Reset Launch Configs?") },
            text = {
                Text("Deletes autoexec.cfg, touch.cfg, touch_layout.cfg, cmdline.txt, and resets launcher preferences, then re-bakes clean mobile defaults.")
            },
            confirmButton = {
                Button(
                    onClick = {
                        showResetConfirm = false
                        onResetConfigs()
                    },
                    colors = ButtonDefaults.buttonColors(containerColor = MaterialTheme.colorScheme.error)
                ) { Text("Reset") }
            },
            dismissButton = {
                TextButton(onClick = { showResetConfirm = false }) { Text("Cancel") }
            }
        )
    }

    if (showLogTailDialog) {
        AlertDialog(
            onDismissRequest = { showLogTailDialog = false },
            title = { HideSystemBarsInDialog(); Text("adobo_debug.log (Recent Tail)") },
            text = {
                Text(
                    text = state.debugLogSnapshot.tailText.ifBlank { "Log file is empty." },
                    style = MaterialTheme.typography.bodySmall,
                    fontFamily = FontFamily.Monospace,
                    modifier = Modifier
                        .height(260.dp)
                        .verticalScroll(rememberScrollState())
                )
            },
            confirmButton = { TextButton(onClick = { showLogTailDialog = false }) { Text("Close") } }
        )
    }

    if (showLicensesDialog) {
        WideLicensesModalDialog(
            licenses = remember { LauncherRepository.listBundledLicenses(context) },
            onDismiss = { showLicensesDialog = false }
        )
    }

    if (showMigrateConfirm) {
        AlertDialog(
            onDismissRequest = { showMigrateConfirm = false },
            title = { HideSystemBarsInDialog(); Text("Copy Game Files to Fast Android/data") },
            text = {
                Column(verticalArrangement = Arrangement.spacedBy(8.dp)) {
                    Text(
                        "Android throttles /sdcard storage through Scoped Storage FUSE, slowing map & VPK loads.\n\n" +
                            "Target path:\n${state.fastAppDataTargetPath}",
                        style = MaterialTheme.typography.bodySmall
                    )
                    Row(verticalAlignment = Alignment.CenterVertically) {
                        Checkbox(
                            checked = removeSourceOnMigrate,
                            onCheckedChange = { removeSourceOnMigrate = it }
                        )
                        Spacer(Modifier.width(6.dp))
                        Text("Automatically delete old folder after verified copy", style = MaterialTheme.typography.bodySmall)
                    }
                }
            },
            confirmButton = {
                Button(
                    onClick = {
                        showMigrateConfirm = false
                        onMigrateToFastStorage(removeSourceOnMigrate)
                    },
                    shape = CircleShape
                ) { Text("Start Copy") }
            },
            dismissButton = {
                TextButton(onClick = { showMigrateConfirm = false }) { Text("Cancel") }
            }
        )
    }

    if (showReverseMigrateConfirm) {
        AlertDialog(
            onDismissRequest = { showReverseMigrateConfirm = false },
            title = { HideSystemBarsInDialog(); Text("Move / Copy Out of Android/data") },
            text = {
                Column(verticalArrangement = Arrangement.spacedBy(8.dp)) {
                    Text(
                        "Pick a destination folder on external/shared storage (e.g. /sdcard/Left4Dead2) so you can access game files outside Android/data.",
                        style = MaterialTheme.typography.bodySmall
                    )
                    Row(verticalAlignment = Alignment.CenterVertically) {
                        Checkbox(
                            checked = removeSourceOnMigrate,
                            onCheckedChange = { removeSourceOnMigrate = it }
                        )
                        Spacer(Modifier.width(6.dp))
                        Text("Delete Android/data copy after verified transfer", style = MaterialTheme.typography.bodySmall)
                    }
                }
            },
            confirmButton = {
                Button(
                    onClick = {
                        showReverseMigrateConfirm = false
                        onMoveFromFastStorage(removeSourceOnMigrate)
                    },
                    shape = CircleShape
                ) { Text("Pick Folder & Transfer") }
            },
            dismissButton = {
                TextButton(onClick = { showReverseMigrateConfirm = false }) { Text("Cancel") }
            }
        )
    }
}

@Composable
private fun DataBadge(label: String, ok: Boolean) {
    Surface(
        shape = CircleShape,
        color = if (ok) AdoboReadyGreen.copy(alpha = 0.14f) else Color(0xFF44191D)
    ) {
        Text(
            text = "${if (ok) "✓" else "✕"} $label",
            style = MaterialTheme.typography.labelSmall,
            color = if (ok) AdoboReadyGreen else Color(0xFFFFB4AB),
            modifier = Modifier.padding(horizontal = 8.dp, vertical = 3.dp)
        )
    }
}
