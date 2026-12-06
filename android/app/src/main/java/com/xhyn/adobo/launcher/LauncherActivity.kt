package com.xhyn.adobo.launcher

import android.Manifest
import android.annotation.SuppressLint
import android.app.Activity
import android.content.Intent
import android.net.Uri
import android.os.Build
import android.os.Bundle
import android.provider.Settings
import android.view.KeyEvent
import android.view.WindowManager
import android.widget.Toast
import androidx.activity.ComponentActivity
import androidx.activity.compose.setContent
import androidx.activity.enableEdgeToEdge
import androidx.activity.result.contract.ActivityResultContracts
import androidx.compose.animation.AnimatedContent
import androidx.compose.animation.SizeTransform
import androidx.compose.animation.core.CubicBezierEasing
import androidx.compose.animation.core.FastOutLinearInEasing
import androidx.compose.animation.core.tween
import androidx.compose.animation.fadeIn
import androidx.compose.animation.fadeOut
import androidx.compose.animation.scaleIn
import androidx.compose.animation.slideInHorizontally
import androidx.compose.animation.slideOutHorizontally
import androidx.compose.animation.togetherWith
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.WindowInsets
import androidx.compose.foundation.layout.WindowInsetsSides
import androidx.compose.foundation.layout.displayCutout
import androidx.compose.foundation.layout.fillMaxHeight
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.only
import androidx.compose.foundation.layout.windowInsetsPadding
import androidx.compose.material3.AlertDialog
import androidx.compose.material3.Button
import androidx.compose.material3.ButtonDefaults
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.Surface
import androidx.compose.material3.Text
import androidx.compose.material3.TextButton
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.setValue
import androidx.compose.ui.Modifier
import androidx.compose.ui.graphics.Color
import androidx.core.view.WindowCompat
import androidx.core.view.WindowInsetsCompat
import androidx.core.view.WindowInsetsControllerCompat
import java.io.File
import java.util.Locale
import java.util.concurrent.atomic.AtomicBoolean
import java.util.concurrent.atomic.AtomicInteger
import kotlin.concurrent.thread

class LauncherActivity : ComponentActivity() {

    private var uiState by mutableStateOf(LauncherUiState())
    private var settingsUndoSnapshot by mutableStateOf<LauncherUiState?>(null)
    private var selectedTab by mutableStateOf(LauncherTab.PLAY)
    private var selectedCategory by mutableStateOf(SettingsCategory.DISPLAY)
    private var lastScannedGameDir: String? = null
    private var lastThumbDir: String? = null
    private var needsAddonRescan: Boolean = true
    private var initialResumePending = true
    private val previewGeneration = AtomicInteger()
    private var pendingLaunchRequest by mutableStateOf<Triple<String, Boolean, Boolean>?>(null)
    private var showExitConfirm by mutableStateOf(false)
    private var pendingDeleteOldCopyPath by mutableStateOf<String?>(null)
    private var pendingReverseDeleteSource by mutableStateOf(false)
    private var migrationCancelFlag = AtomicBoolean(false)

    private val pickMoveDestinationLauncher = registerForActivityResult(
        ActivityResultContracts.StartActivityForResult()
    ) { result ->
        if (result.resultCode == Activity.RESULT_OK) {
            result.data?.data?.let { uri ->
                val basePath = LauncherRepository.resolveRealPathFromUri(uri)
                if (basePath.isNullOrBlank()) {
                    Toast.makeText(this, "Could not resolve selected folder path", Toast.LENGTH_LONG).show()
                    return@let
                }
                val dst = if (File(basePath).name.equals("Left4Dead2", ignoreCase = true)) {
                    basePath
                } else {
                    File(basePath, "Left4Dead2").absolutePath
                }
                startStorageMigration(targetDir = dst, removeSource = pendingReverseDeleteSource)
            }
        }
    }

    private fun startStorageMigration(targetDir: String, removeSource: Boolean) {
        if (uiState.storageMigration.running) return
        val src = uiState.gameDir
        migrationCancelFlag = AtomicBoolean(false)
        val finished = AtomicBoolean(false)
        uiState = uiState.copy(
            storageMigration = StorageMigrationState(
                running = true,
                progressPct = 0,
                currentFile = "Scanning files...",
                lastResult = ""
            )
        )
        Thread {
            val res = LauncherRepository.migrateGameDirToTarget(
                context = this@LauncherActivity,
                sourceDir = src,
                targetDir = targetDir,
                removeSourceAfterCopy = removeSource,
                cancelled = migrationCancelFlag
            ) { pct, rel, copied, total ->
                if (!finished.get()) {
                    runOnUiThread {
                        if (!finished.get()) {
                            uiState = uiState.copy(
                                storageMigration = StorageMigrationState(
                                    running = true,
                                    progressPct = pct,
                                    currentFile = rel,
                                    copiedBytes = copied,
                                    totalBytes = total
                                )
                            )
                        }
                    }
                }
            }
            finished.set(true)
            runOnUiThread {
                res.onSuccess { newPath ->
                    needsAddonRescan = true
                    lastThumbDir = null
                    uiState = uiState.copy(
                        storageMigration = StorageMigrationState(
                            running = false,
                            progressPct = 100,
                            lastResult = "Transferred cleanly to $newPath"
                        )
                    )
                    reloadStateAndAddons(forceAddonScan = true)
                    if (!removeSource && src.trimEnd('/') != newPath.trimEnd('/')) {
                        pendingDeleteOldCopyPath = src
                    }
                }.onFailure { err ->
                    uiState = uiState.copy(
                        storageMigration = StorageMigrationState(
                            running = false,
                            progressPct = 0,
                            lastResult = "Transfer stopped: ${err.message}"
                        )
                    )
                }
            }
        }.start()
    }

    private val exportShaderCacheLauncher = registerForActivityResult(
        ActivityResultContracts.CreateDocument("application/zip")
    ) { uri ->
        if (uri != null) {
            val gameDir = uiState.gameDir
            thread {
                val res = LauncherRepository.exportShaderCaches(this, gameDir, uri)
                runOnUiThread {
                    res.onSuccess { count ->
                        Toast.makeText(this, "Exported $count shader cache file(s)", Toast.LENGTH_LONG).show()
                    }.onFailure { err ->
                        Toast.makeText(this, "Export failed: ${err.message}", Toast.LENGTH_LONG).show()
                    }
                }
            }
        }
    }

    private val importShaderCacheLauncher = registerForActivityResult(
        ActivityResultContracts.OpenDocument()
    ) { uri ->
        if (uri != null && uiState.gameDirValid) {
            val gameDir = uiState.gameDir
            thread {
                val res = LauncherRepository.importShaderCaches(this, gameDir, uri)
                val stats = LauncherRepository.getShaderCacheStats(this, gameDir)
                runOnUiThread {
                    res.onSuccess { count ->
                        uiState = uiState.copy(shaderCacheStats = stats)
                        Toast.makeText(this, "Imported $count shader cache file(s)", Toast.LENGTH_LONG).show()
                    }.onFailure { err ->
                        Toast.makeText(this, "Import failed: ${err.message}", Toast.LENGTH_LONG).show()
                    }
                }
            }
        }
    }

    private val pickGameFolderLauncher = registerForActivityResult(
        ActivityResultContracts.StartActivityForResult()
    ) { result ->
        if (result.resultCode == Activity.RESULT_OK) {
            result.data?.data?.let { uri ->
                try {
                    contentResolver.takePersistableUriPermission(
                        uri,
                        Intent.FLAG_GRANT_READ_URI_PERMISSION or Intent.FLAG_GRANT_WRITE_URI_PERMISSION
                    )
                } catch (_: Exception) {}
                val real = LauncherRepository.resolveRealPathFromUri(uri)
                if (real != null && LauncherRepository.saveGameDir(this, real)) {
                    LauncherRepository.ensureGameDataBootstrapped(real)
                    Toast.makeText(this, "Game folder linked & bootstrapped: $real", Toast.LENGTH_SHORT).show()
                    needsAddonRescan = true
                    lastThumbDir = null
                    reloadStateAndAddons(forceAddonScan = true)
                } else {
                    Toast.makeText(
                        this,
                        "Selected folder does not contain bin/tier0.dll",
                        Toast.LENGTH_LONG
                    ).show()
                }
            }
        }
    }

    private val importAddonLauncher = registerForActivityResult(
        ActivityResultContracts.OpenDocument()
    ) { uri ->
        if (uri != null && uiState.gameDirValid) {
            val gameDir = uiState.gameDir
            uiState = uiState.copy(addonsLoading = true)
            thread {
                val (imported, err) = AddonManager.importAddonSync(this, gameDir, uri)
                val (entries, orphans) = LauncherRepository.scanAddonsState(this, gameDir)
                runOnUiThread {
                    lastScannedGameDir = gameDir
                    needsAddonRescan = false
                    uiState = uiState.copy(
                        addons = entries,
                        orphanAddonCount = orphans,
                        addonsLoading = false
                    )
                    val msg = err ?: "Imported & enabled ${imported.size} addon(s)"
                    Toast.makeText(this, msg, Toast.LENGTH_LONG).show()
                }
            }
        }
    }

    private val importDriverLauncher = registerForActivityResult(
        ActivityResultContracts.OpenDocument()
    ) { uri ->
        if (uri != null) {
            thread {
                val res = DriverManager.importDriver(this, uri)
                runOnUiThread {
                    res.onSuccess { imported ->
                        LauncherRepository.saveLauncherPrefString(
                            this,
                            LauncherRepository.KEY_SELECTED_DRIVER_ID,
                            imported.id
                        )
                        uiState = uiState.copy(
                            drivers = DriverManager.listDrivers(this).filter { uiState.hardwareReport.isAdrenoGpu || !it.isBundled },
                            selectedDriverId = imported.id,
                            useTurnipAuto = true
                        )
                        LauncherRepository.setTurnipAuto(uiState.gameDir, true)
                        Toast.makeText(
                            this,
                            "Driver imported & activated: ${imported.name}",
                            Toast.LENGTH_LONG
                        ).show()
                    }.onFailure { err ->
                        Toast.makeText(
                            this,
                            err.message ?: "Driver import failed",
                            Toast.LENGTH_LONG
                        ).show()
                    }
                }
            }
        }
    }

    private val notificationPermissionLauncher = registerForActivityResult(
        ActivityResultContracts.RequestPermission()
    ) { granted ->
        uiState = uiState.copy(notificationGranted = granted)
    }

    private val micPermissionLauncher = registerForActivityResult(
        ActivityResultContracts.RequestPermission()
    ) { granted ->
        uiState = uiState.copy(microphoneGranted = granted)
        if (!granted) {
            Toast.makeText(this, "Microphone permission denied; voice chat muted.", Toast.LENGTH_SHORT).show()
        }
    }

    override fun onCreate(savedInstanceState: Bundle?) {
        enableEdgeToEdge()
        super.onCreate(savedInstanceState)
        applyImmersiveFullscreen()
        reloadStateAndAddons()

        setContent {
            L4D2LauncherTheme {
                Surface(
                    color = MaterialTheme.colorScheme.background,
                    modifier = Modifier.fillMaxSize()
                ) {
                    if (!uiState.setupCompleted) {
                        FirstLaunchSetupScreen(
                            state = uiState,
                            onLegalAcceptedChange = { accepted ->
                                uiState = uiState.copy(legalAccepted = accepted)
                                LauncherRepository.saveLauncherPrefBoolean(
                                    this@LauncherActivity,
                                    LauncherRepository.KEY_LEGAL_ACCEPTED,
                                    accepted
                                )
                            },
                            onRequestStoragePermission = { openStoragePermission() },
                            onRequestMicrophonePermission = { requestMicrophonePermission() },
                            onRequestBatteryUnrestricted = { requestBatteryExemption() },
                            onRequestNotifications = { requestNotificationPermission() },
                            onProbeRootPermission = { probeRootAsync() },
                            onPickGameFolder = { launchFolderPicker() },
                            onAutoScanFolder = { runAutoScan() },
                            onSelectDriver = { driverId -> selectDriver(driverId) },
                            onImportDriver = { importDriverLauncher.launch(arrayOf("*/*")) },
                            onUnsupportedAcknowledged = { ack ->
                                uiState = uiState.copy(unsupportedAcknowledged = ack)
                                LauncherRepository.saveLauncherPrefBoolean(
                                    this@LauncherActivity,
                                    LauncherRepository.KEY_UNSUPPORTED_ACK,
                                    ack
                                )
                            },
                            onPlayerNameChange = { name ->
                                uiState = uiState.copy(playerName = name)
                                LauncherRepository.savePlayerName(this@LauncherActivity, uiState.gameDir, name)
                            },
                            onTouchChange = { on ->
                                uiState = uiState.copy(touchEnabled = on)
                                saveTouchPrefs()
                            },
                            onHapticsChange = { hp ->
                                uiState = uiState.copy(hapticsEnabled = hp)
                                LauncherRepository.saveLauncherPrefBoolean(
                                    this@LauncherActivity,
                                    LauncherRepository.KEY_HAPTICS,
                                    hp
                                )
                            },
                            onNintendoSwapChange = { sw ->
                                uiState = uiState.copy(nintendoSwap = sw)
                                LauncherRepository.saveLauncherPrefBoolean(
                                    this@LauncherActivity,
                                    LauncherRepository.KEY_NINTENDO_SWAP,
                                    sw
                                )
                            },
                            onDebugLoggingChange = { dbg ->
                                uiState = uiState.copy(debugLoggingEnabled = dbg)
                                LauncherRepository.saveLauncherPrefBoolean(
                                    this@LauncherActivity,
                                    LauncherRepository.KEY_DEBUG_LOGGING,
                                    dbg
                                )
                            },
                            onCompleteSetup = {
                                uiState = uiState.copy(setupCompleted = true)
                                LauncherRepository.saveLauncherPrefBoolean(
                                    this@LauncherActivity,
                                    LauncherRepository.KEY_SETUP_COMPLETED,
                                    true
                                )
                                LauncherRepository.saveFullAutoexecFromState(this@LauncherActivity, uiState)
                            }
                        )
                    } else {
                        AdoboBackdrop {
                            Row(
                                modifier = Modifier.fillMaxSize()
                            ) {
                                AdoboLeftRail(
                                    selectedGame = uiState.selectedGame,
                                    onSelectGame = { game ->
                                        uiState = uiState.copy(selectedGame = game)
                                        if (game == LauncherGame.L4D1 && selectedTab != LauncherTab.PLAY) {
                                            selectedTab = LauncherTab.PLAY
                                        }
                                    },
                                    onOpenUrl = { url -> openExternalUrl(url) }
                                )

                                Column(
                                    modifier = Modifier
                                        .weight(1f)
                                        .fillMaxHeight()
                                        .windowInsetsPadding(WindowInsets.displayCutout.only(WindowInsetsSides.End))
                                ) {
                                    AdoboTopBar(
                                        state = uiState,
                                        selectedTab = selectedTab,
                                        onSelectTab = { newTab -> selectTab(newTab) },
                                        onExitClick = { showExitConfirm = true }
                                    )

                                    AnimatedContent(
                                        targetState = selectedTab,
                                        transitionSpec = {
                                            (fadeIn(tween(150)) + scaleIn(animationSpec = tween(160), initialScale = 0.985f))
                                                .togetherWith(fadeOut(tween(90))) using SizeTransform(clip = false)
                                        },
                                        label = "TabContent",
                                        modifier = Modifier
                                            .fillMaxWidth()
                                            .weight(1f)
                                    ) { tab ->
                                        when (tab) {
                                            LauncherTab.PLAY -> HomeScreen(
                                                state = uiState,
                                                onPlay = { forceDebug ->
                                                    if (forceDebug) {
                                                        enableDebugLoggingPref()
                                                        requestLaunchGame(forceDebugLogs = true, allowStoredDebugPref = true)
                                                    } else {
                                                        requestLaunchGame(forceDebugLogs = false, allowStoredDebugPref = false)
                                                    }
                                                },
                                                onGoToData = { selectTab(LauncherTab.DATA) },
                                                onGoToDrivers = {
                                                    selectedCategory = SettingsCategory.DRIVERS
                                                    selectTab(LauncherTab.SETTINGS)
                                                },
                                                onGoToDisplay = {
                                                    selectedCategory = SettingsCategory.DISPLAY
                                                    selectTab(LauncherTab.SETTINGS)
                                                },
                                                onAcknowledgeUnsupported = {
                                                    val nextAck = !uiState.unsupportedAcknowledged
                                                    uiState = uiState.copy(unsupportedAcknowledged = nextAck)
                                                    LauncherRepository.saveLauncherPrefBoolean(
                                                        this@LauncherActivity,
                                                        LauncherRepository.KEY_UNSUPPORTED_ACK,
                                                        nextAck
                                                    )
                                                }
                                            )

                                            LauncherTab.LAN -> LanScreen(
                                                state = uiState,
                                                onPlayerNameChange = { name ->
                                                    uiState = uiState.copy(playerName = name)
                                                    LauncherRepository.savePlayerName(
                                                        this@LauncherActivity,
                                                        uiState.gameDir,
                                                        name
                                                    )
                                                },
                                                onLanIpChange = { ip ->
                                                    uiState = uiState.copy(savedLanIp = ip)
                                                    LauncherRepository.saveLanIp(this@LauncherActivity, ip)
                                                },
                                                onLanHostMapChange = { map ->
                                                    val validForMap = survivorsForMap(map)
                                                    val nextSurv = if (validForMap.contains(uiState.selectedSurvivor)) {
                                                        uiState.selectedSurvivor
                                                    } else {
                                                        LauncherRepository.saveLauncherPrefString(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_SURVIVOR_CHAR,
                                                            SurvivorCharacter.AUTO.id
                                                        )
                                                        SurvivorCharacter.AUTO
                                                    }
                                                    uiState = uiState.copy(lanHostMap = map, selectedSurvivor = nextSurv)
                                                    LauncherRepository.saveLauncherPrefString(
                                                        this@LauncherActivity,
                                                        LauncherRepository.KEY_LAN_HOST_MAP,
                                                        map
                                                    )
                                                },
                                                onSurvivorChange = { surv ->
                                                    uiState = uiState.copy(selectedSurvivor = surv)
                                                    LauncherRepository.saveLauncherPrefString(
                                                        this@LauncherActivity,
                                                        LauncherRepository.KEY_SURVIVOR_CHAR,
                                                        surv.id
                                                    )
                                                },
                                                onSvLanChange = { lan ->
                                                    uiState = uiState.copy(svLan = lan)
                                                    LauncherRepository.saveSingleConVar(
                                                        uiState.gameDir,
                                                        "sv_lan",
                                                        if (lan) "1" else "0"
                                                    )
                                                },
                                                onSvCheatsChange = { ch ->
                                                    uiState = uiState.copy(svCheats = ch)
                                                    LauncherRepository.saveSingleConVar(
                                                        uiState.gameDir,
                                                        "sv_cheats",
                                                        if (ch) "1" else "0"
                                                    )
                                                },
                                                onAllowDirectJoinChange = { allow ->
                                                    uiState = uiState.copy(allowDirectLanJoin = allow, svLan = true)
                                                    LauncherRepository.saveAutoexecConVars(
                                                        uiState.gameDir,
                                                        mapOf(
                                                            "sv_lan" to "1",
                                                            "sv_allow_lobby_connect_only" to if (allow) "0" else "1"
                                                        )
                                                    )
                                                },
                                                onJoinLan = {
                                                    val targetIp = uiState.savedLanIp.trim()
                                                    if (targetIp.isNotEmpty()) {
                                                        LauncherRepository.saveLanIp(this@LauncherActivity, targetIp)
                                                        requestLaunchGame(overrideActionArgs = "+connect $targetIp")
                                                    }
                                                },
                                                onHostLan = {
                                                    LauncherRepository.saveAutoexecConVars(
                                                        uiState.gameDir,
                                                        mapOf(
                                                            "sv_lan" to if (uiState.svLan) "1" else "0",
                                                            "sv_cheats" to if (uiState.svCheats) "1" else "0",
                                                            "sv_allow_lobby_connect_only" to if (uiState.allowDirectLanJoin) "0" else "1"
                                                        )
                                                    )
                                                    requestLaunchGame(
                                                        overrideActionArgs = "+sv_lan ${if (uiState.svLan) 1 else 0} +map ${uiState.lanHostMap}"
                                                    )
                                                },
                                                onRefreshIp = {
                                                    uiState = uiState.copy(localLanIp = LauncherRepository.getDeviceLocalIp())
                                                },
                                                onScanLanHosts = {
                                                    if (!uiState.lanScanning) {
                                                        uiState = uiState.copy(lanScanning = true)
                                                        thread {
                                                            val hosts = LanDiscovery.scanOnce()
                                                            runOnUiThread {
                                                                uiState = uiState.copy(
                                                                    discoveredLanHosts = hosts,
                                                                    lanScanning = false
                                                                )
                                                            }
                                                        }
                                                    }
                                                }
                                            )

                                            LauncherTab.ADDONS -> AddonsScreen(
                                                state = uiState,
                                                onQueryChange = { uiState = uiState.copy(addonQuery = it) },
                                                onFilterChange = { uiState = uiState.copy(addonFilter = it) },
                                                onCategoryChange = { cat ->
                                                    uiState = uiState.copy(
                                                        addonCategory = cat,
                                                        addonSurvivorFilter = "All"
                                                    )
                                                },
                                                onSurvivorFilterChange = { surv ->
                                                    uiState = uiState.copy(addonSurvivorFilter = surv)
                                                },
                                                onSortChange = { uiState = uiState.copy(addonSort = it) },
                                                onToggleAddon = { fileName, enabled ->
                                                    val toggled = uiState.addons.map {
                                                        if (it.fileName == fileName) it.copy(enabled = enabled) else it
                                                    }
                                                    val recomputed = AddonManager.computeConflicts(toggled)
                                                    uiState = uiState.copy(addons = recomputed)
                                                    persistAddonsAsync(recomputed, clearOrphans = false)
                                                },
                                                onEnableAll = {
                                                    val recomputed = AddonManager.computeConflicts(
                                                        uiState.addons.map { it.copy(enabled = true) }
                                                    )
                                                    uiState = uiState.copy(addons = recomputed)
                                                    persistAddonsAsync(recomputed, clearOrphans = false)
                                                },
                                                onDisableAll = {
                                                    val recomputed = AddonManager.computeConflicts(
                                                        uiState.addons.map { it.copy(enabled = false) }
                                                    )
                                                    uiState = uiState.copy(addons = recomputed)
                                                    persistAddonsAsync(recomputed, clearOrphans = false)
                                                },
                                                onClearOrphans = {
                                                    persistAddonsAsync(uiState.addons, clearOrphans = true)
                                                    uiState = uiState.copy(orphanAddonCount = 0)
                                                    Toast.makeText(
                                                        this@LauncherActivity,
                                                        "Removed orphaned addonlist entries",
                                                        Toast.LENGTH_SHORT
                                                    ).show()
                                                },
                                                onRefresh = {
                                                    needsAddonRescan = true
                                                    scanAddonsOnly()
                                                },
                                                onImportAddon = { importAddonLauncher.launch(arrayOf("*/*")) },
                                                onDeleteAddon = { fileName ->
                                                    val gameDir = uiState.gameDir
                                                    thread {
                                                        LauncherRepository.deleteAddonFile(gameDir, fileName)
                                                        val (entries, orphans) = LauncherRepository.scanAddonsState(this@LauncherActivity, gameDir)
                                                        runOnUiThread {
                                                            uiState = uiState.copy(addons = entries, orphanAddonCount = orphans)
                                                        }
                                                    }
                                                },
                                                onSaveAddonProfile = { name ->
                                                    val enabledSet = uiState.addons.filter { it.enabled }.map { it.fileName }.toSet()
                                                    val updated = (uiState.addonProfiles.filterNot { it.name.equals(name, true) } +
                                                        AddonProfile(name, enabledSet)).sortedBy { it.name.lowercase() }
                                                    LauncherRepository.saveAddonProfiles(this@LauncherActivity, updated)
                                                    uiState = uiState.copy(addonProfiles = updated)
                                                    Toast.makeText(this@LauncherActivity, "Saved add-on profile '$name'", Toast.LENGTH_SHORT).show()
                                                },
                                                onApplyAddonProfile = { prof ->
                                                    val next = AddonManager.computeConflicts(
                                                        uiState.addons.map { it.copy(enabled = prof.enabledVpks.contains(it.fileName)) }
                                                    )
                                                    uiState = uiState.copy(addons = next)
                                                    persistAddonsAsync(next, clearOrphans = false)
                                                    Toast.makeText(this@LauncherActivity, "Applied profile '${prof.name}'", Toast.LENGTH_SHORT).show()
                                                },
                                                onDeleteAddonProfile = { name ->
                                                    val updated = uiState.addonProfiles.filterNot { it.name.equals(name, true) }
                                                    LauncherRepository.saveAddonProfiles(this@LauncherActivity, updated)
                                                    uiState = uiState.copy(addonProfiles = updated)
                                                }
                                            )

                                            LauncherTab.DATA -> DataScreen(
                                                state = uiState,
                                                onRequestStoragePermission = { openStoragePermission() },
                                                onPickGameFolder = { launchFolderPicker() },
                                                onAutoScan = { runAutoScan() },
                                                onBootstrapConfigs = {
                                                    LauncherRepository.ensureGameDataBootstrapped(uiState.gameDir)
                                                    LauncherRepository.saveFullAutoexecFromState(this@LauncherActivity, uiState)
                                                    reloadStateAndAddons()
                                                    Toast.makeText(
                                                        this@LauncherActivity,
                                                        "Mobile default configs baked to game directory",
                                                        Toast.LENGTH_SHORT
                                                    ).show()
                                                },
                                                onDebugLoggingChange = { dbg ->
                                                    uiState = uiState.copy(debugLoggingEnabled = dbg)
                                                    LauncherRepository.saveLauncherPrefBoolean(
                                                        this@LauncherActivity,
                                                        LauncherRepository.KEY_DEBUG_LOGGING,
                                                        dbg
                                                    )
                                                },
                                                onPlayWithDebugLogs = {
                                                    enableDebugLoggingPref()
                                                    requestLaunchGame(forceDebugLogs = true, allowStoredDebugPref = true)
                                                },
                                                onExportDebugLog = {
                                                    val res = DebugSessionLogger.prepareShareUri(
                                                        this@LauncherActivity,
                                                        uiState.gameDir
                                                    )
                                                    res.onSuccess { (shareUri, paths) ->
                                                        val sendIntent = Intent(Intent.ACTION_SEND).apply {
                                                            type = "text/plain"
                                                            putExtra(Intent.EXTRA_STREAM, shareUri)
                                                            putExtra(Intent.EXTRA_SUBJECT, "Adobo Launcher Debug Log")
                                                            addFlags(Intent.FLAG_GRANT_READ_URI_PERMISSION)
                                                        }
                                                        val chooser = Intent.createChooser(sendIntent, "Share Debug Log (adobo_debug.log)")
                                                        runCatching { startActivity(chooser) }.onFailure {
                                                            Toast.makeText(
                                                                this@LauncherActivity,
                                                                "Saved debug log:\n$paths",
                                                                Toast.LENGTH_LONG
                                                            ).show()
                                                        }
                                                    }.onFailure { err ->
                                                        Toast.makeText(
                                                            this@LauncherActivity,
                                                            err.message ?: "Export failed",
                                                            Toast.LENGTH_LONG
                                                        ).show()
                                                    }
                                                },
                                                onClearConsoleLog = {
                                                    DebugSessionLogger.clearAllLogs(this@LauncherActivity, uiState.gameDir)
                                                    reloadStateAndAddons()
                                                    Toast.makeText(
                                                        this@LauncherActivity,
                                                        "Cleared console.log and debug session logs",
                                                        Toast.LENGTH_SHORT
                                                    ).show()
                                                },
                                                onResetTouchLayout = {
                                                    LauncherRepository.resetTouchLayout(uiState.gameDir)
                                                    Toast.makeText(
                                                        this@LauncherActivity,
                                                        "Touch HUD layout reset to defaults",
                                                        Toast.LENGTH_SHORT
                                                    ).show()
                                                },
                                                onResetConfigs = {
                                                    LauncherRepository.resetConfigs(this@LauncherActivity, uiState.gameDir)
                                                    reloadStateAndAddons()
                                                    uiState = uiState.copy(restartRequiredReason = "Resetting all launcher configs requires restarting the launcher.")
                                                },
                                                onRerunSetupWizard = {
                                                    LauncherRepository.saveLauncherPrefBoolean(
                                                        this@LauncherActivity,
                                                        LauncherRepository.KEY_SETUP_COMPLETED,
                                                        false
                                                    )
                                                    uiState = uiState.copy(setupCompleted = false)
                                                },
                                                onMigrateToFastStorage = { removeSrc ->
                                                    startStorageMigration(
                                                        targetDir = LauncherRepository.fastAppDataTargetPath(this@LauncherActivity),
                                                        removeSource = removeSrc
                                                    )
                                                },
                                                onMoveFromFastStorage = { removeSrc ->
                                                    pendingReverseDeleteSource = removeSrc
                                                    pickMoveDestinationLauncher.launch(Intent(Intent.ACTION_OPEN_DOCUMENT_TREE))
                                                },
                                                onCancelMigration = {
                                                    migrationCancelFlag.set(true)
                                                },
                                                onExportShaderCaches = {
                                                    exportShaderCacheLauncher.launch("l4d2-shader-cache.zip")
                                                },
                                                onImportShaderCaches = {
                                                    importShaderCacheLauncher.launch(arrayOf("application/zip", "*/*"))
                                                },
                                                onClearShaderCaches = {
                                                    LauncherRepository.clearShaderCaches(this@LauncherActivity, uiState.gameDir)
                                                    uiState = uiState.copy(
                                                        shaderCacheStats = LauncherRepository.getShaderCacheStats(this@LauncherActivity, uiState.gameDir)
                                                    )
                                                    Toast.makeText(this@LauncherActivity, "Cleared DXVK & Mesa shader caches", Toast.LENGTH_SHORT).show()
                                                }
                                            )

                                            LauncherTab.SETTINGS -> {
                                                val snap = settingsUndoSnapshot
                                                val canUndo = snap != null && snap != uiState
                                                SettingsScreen(
                                                    state = uiState,
                                                    selectedCategory = selectedCategory,
                                                    canUndo = canUndo,
                                                    onSelectCategory = { selectedCategory = it },
                                                    onUndoChanges = {
                                                        settingsUndoSnapshot?.let { revert ->
                                                            uiState = revert.copy(
                                                                addons = uiState.addons,
                                                                orphanAddonCount = uiState.orphanAddonCount,
                                                                drivers = uiState.drivers,
                                                                campaignThumbs = uiState.campaignThumbs
                                                            )
                                                            LauncherRepository.saveFullAutoexecFromState(this@LauncherActivity, uiState)
                                                            Toast.makeText(
                                                                this@LauncherActivity,
                                                                "Reverted settings changes",
                                                                Toast.LENGTH_SHORT
                                                            ).show()
                                                        }
                                                    },
                                                    onResetCategory = { category -> resetSettingsCategory(category) },
                                                    onRendererBackendChange = { backend ->
                                                        if (backend.selectable && backend != uiState.rendererBackend) {
                                                            uiState = uiState.copy(
                                                                rendererBackend = backend,
                                                                restartRequiredReason = "Switching renderer backend (${backend.label}) requires a launcher restart."
                                                            )
                                                            LauncherRepository.saveLauncherPrefString(
                                                                this@LauncherActivity,
                                                                LauncherRepository.KEY_RENDERER_BACKEND,
                                                                backend.key
                                                            )
                                                        }
                                                    },
                                                    onResolutionChange = { res ->
                                                        uiState = uiState.copy(resolutionPreset = res)
                                                        LauncherRepository.saveLauncherPrefString(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_RES_PRESET,
                                                            res.key
                                                        )
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onCustomResChange = { w, h ->
                                                        val cw = w.coerceIn(320, 3840)
                                                        val ch = h.coerceIn(240, 2160)
                                                        uiState = uiState.copy(customResWidth = cw, customResHeight = ch)
                                                        LauncherRepository.saveLauncherPrefInt(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_CUSTOM_RES_W,
                                                            cw
                                                        )
                                                        LauncherRepository.saveLauncherPrefInt(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_CUSTOM_RES_H,
                                                            ch
                                                        )
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onAspectRatioChange = { ar ->
                                                        uiState = uiState.copy(aspectRatioPreset = ar)
                                                        LauncherRepository.saveLauncherPrefString(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_ASPECT_RATIO,
                                                            ar.key
                                                        )
                                                        LauncherRepository.saveDisplayAspectCfg(uiState.gameDir, ar)
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onRefreshRateChange = { hz ->
                                                        uiState = uiState.copy(refreshPreset = hz)
                                                        LauncherRepository.saveLauncherPrefInt(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_TARGET_HZ,
                                                            hz.hz
                                                        )
                                                    },
                                                    onGammaChange = { g -> uiState = uiState.copy(monitorGamma = g) },
                                                    onGammaChangeFinished = {
                                                        LauncherRepository.saveMonitorGamma(
                                                            this@LauncherActivity,
                                                            uiState.gameDir,
                                                            uiState.monitorGamma
                                                        )
                                                    },
                                                    onPostBrightnessChange = { b -> uiState = uiState.copy(postBrightness = b) },
                                                    onPostBrightnessChangeFinished = {
                                                        LauncherRepository.saveLauncherPrefFloat(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_POST_BRIGHTNESS,
                                                            uiState.postBrightness
                                                        )
                                                    },
                                                    onPostVibranceChange = { v -> uiState = uiState.copy(postVibrance = v) },
                                                    onPostVibranceChangeFinished = {
                                                        LauncherRepository.saveLauncherPrefFloat(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_POST_VIBRANCE,
                                                            uiState.postVibrance
                                                        )
                                                    },
                                                    onUpscalerChange = { up ->
                                                        uiState = uiState.copy(upscalerPreset = up)
                                                        LauncherRepository.saveLauncherPrefInt(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_UPSCALER_PRESET,
                                                            up.code
                                                        )
                                                    },
                                                    onUpscalerSharpnessChange = { s -> uiState = uiState.copy(upscalerSharpness = s) },
                                                    onUpscalerSharpnessChangeFinished = {
                                                        LauncherRepository.saveLauncherPrefFloat(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_UPSCALER_SHARP,
                                                            uiState.upscalerSharpness
                                                        )
                                                    },
                                                    onViewmodelFovChange = { v -> uiState = uiState.copy(viewmodelFov = v.toInt()) },
                                                    onViewmodelFovChangeFinished = {
                                                        LauncherRepository.saveSingleConVar(
                                                            uiState.gameDir,
                                                            "cl_viewmodelfovsurvivor",
                                                            uiState.viewmodelFov.toString()
                                                        )
                                                    },
                                                    onSelectDriver = { driverId ->
                                                        if (driverId != uiState.selectedDriverId) {
                                                            selectDriver(driverId)
                                                            uiState = uiState.copy(
                                                                restartRequiredReason = "Switching Vulkan driver requires a launcher restart."
                                                            )
                                                        }
                                                    },
                                                    onImportDriver = { importDriverLauncher.launch(arrayOf("*/*")) },
                                                    onRemoveDriver = { driverId -> removeDriver(driverId) },
                                                    onSelectDriverChannel = { ch ->
                                                        uiState = uiState.copy(
                                                            selectedDriverChannel = ch,
                                                            turnipReleases = emptyList(),
                                                            turnipDownloadStatus = "${ch.label} selected — tap Browse Releases"
                                                        )
                                                    },
                                                    onFetchTurnipReleases = {
                                                        val ch = uiState.selectedDriverChannel
                                                        if (!uiState.turnipFetching) {
                                                            uiState = uiState.copy(turnipFetching = true, turnipDownloadStatus = "Checking ${ch.label} releases...")
                                                            thread {
                                                                val res = DriverManager.fetchDriverReleases(ch)
                                                                runOnUiThread {
                                                                    res.onSuccess { list ->
                                                                        uiState = uiState.copy(
                                                                            turnipReleases = list,
                                                                            turnipFetching = false,
                                                                            turnipDownloadStatus = "Found ${list.size} ${ch.label} builds"
                                                                        )
                                                                    }.onFailure { err ->
                                                                        uiState = uiState.copy(
                                                                            turnipFetching = false,
                                                                            turnipDownloadStatus = "Fetch failed: ${err.message}"
                                                                        )
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    },
                                                    onDownloadTurnipRelease = { rel ->
                                                        if (!uiState.turnipFetching) {
                                                            uiState = uiState.copy(turnipFetching = true, turnipDownloadStatus = "Starting download...")
                                                            thread {
                                                                val res = DriverManager.downloadAndImportRelease(this@LauncherActivity, rel) { msg ->
                                                                    runOnUiThread { uiState = uiState.copy(turnipDownloadStatus = msg) }
                                                                }
                                                                runOnUiThread {
                                                                    res.onSuccess { entry ->
                                                                        LauncherRepository.saveLauncherPrefString(
                                                                            this@LauncherActivity,
                                                                            LauncherRepository.KEY_SELECTED_DRIVER_ID,
                                                                            entry.id
                                                                        )
                                                                        LauncherRepository.setTurnipAuto(uiState.gameDir, true)
                                                                        uiState = uiState.copy(
                                                                            drivers = DriverManager.listDrivers(this@LauncherActivity).filter { uiState.hardwareReport.isAdrenoGpu || !it.isBundled },
                                                                            selectedDriverId = entry.id,
                                                                            useTurnipAuto = true,
                                                                            turnipFetching = false,
                                                                            turnipDownloadStatus = "Installed & activated ${entry.name}"
                                                                        )
                                                                        Toast.makeText(this@LauncherActivity, "Driver installed: ${entry.name}", Toast.LENGTH_LONG).show()
                                                                    }.onFailure { err ->
                                                                        uiState = uiState.copy(
                                                                            turnipFetching = false,
                                                                            turnipDownloadStatus = "Install failed: ${err.message}"
                                                                        )
                                                                        Toast.makeText(this@LauncherActivity, err.message ?: "Turnip download failed", Toast.LENGTH_LONG).show()
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    },
                                                    onDxvkStateCacheChange = { enabled ->
                                                        uiState = uiState.copy(dxvkStateCacheEnabled = enabled)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_DXVK_STATE_CACHE,
                                                            enabled
                                                        )
                                                    },
                                                    onDxvkAsyncChange = { enabled ->
                                                        uiState = uiState.copy(dxvkAsyncEnabled = enabled)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_DXVK_ASYNC, enabled)
                                                    },
                                                    onDxvkGplModeChange = { gpl ->
                                                        uiState = uiState.copy(dxvkGplMode = gpl)
                                                        LauncherRepository.saveLauncherPrefString(this@LauncherActivity, LauncherRepository.KEY_DXVK_GPL, gpl)
                                                    },
                                                    onDxvkFramePaceChange = { pace ->
                                                        uiState = uiState.copy(dxvkFramePace = pace)
                                                        LauncherRepository.saveLauncherPrefString(this@LauncherActivity, LauncherRepository.KEY_DXVK_FRAME_PACE, pace.value)
                                                    },
                                                    onDxvkMaxLatencyChange = { lat ->
                                                        uiState = uiState.copy(dxvkMaxFrameLatency = lat)
                                                        LauncherRepository.saveLauncherPrefInt(this@LauncherActivity, LauncherRepository.KEY_DXVK_MAX_LATENCY, lat)
                                                    },
                                                    onDxvkPresentIntervalChange = { pi ->
                                                        uiState = uiState.copy(dxvkPresentInterval = pi)
                                                        LauncherRepository.saveLauncherPrefInt(this@LauncherActivity, LauncherRepository.KEY_DXVK_PRESENT_INT, pi)
                                                    },
                                                    onDxvkAnisoChange = { an ->
                                                        uiState = uiState.copy(dxvkAniso = an)
                                                        LauncherRepository.saveLauncherPrefInt(this@LauncherActivity, LauncherRepository.KEY_DXVK_ANISO, an)
                                                    },
                                                    onDxvkMaxMemChange = { mm ->
                                                        uiState = uiState.copy(dxvkMaxMemoryMb = mm)
                                                        LauncherRepository.saveLauncherPrefInt(this@LauncherActivity, LauncherRepository.KEY_DXVK_MAX_MEM, mm)
                                                    },
                                                    onDxvkFloatEmuChange = { fe ->
                                                        uiState = uiState.copy(dxvkFloatEmulation = fe)
                                                        LauncherRepository.saveLauncherPrefString(this@LauncherActivity, LauncherRepository.KEY_DXVK_FLOAT_EMU, fe.value)
                                                    },
                                                    onDxvkShadowSamplersChange = { ss ->
                                                        uiState = uiState.copy(dxvkShadowSamplers = ss)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_DXVK_SHAD_SAMP, ss)
                                                    },
                                                    onDxvkCustomConfChange = { txt ->
                                                        uiState = uiState.copy(dxvkCustomConf = txt)
                                                        LauncherRepository.saveLauncherPrefString(this@LauncherActivity, LauncherRepository.KEY_DXVK_CUSTOM_CONF, txt)
                                                    },
                                                    onTurnipDebugFlagToggle = { flag, active ->
                                                        val updated = if (active) uiState.turnipDebugFlags + flag else uiState.turnipDebugFlags - flag
                                                        uiState = uiState.copy(turnipDebugFlags = updated)
                                                        LauncherRepository.saveLauncherPrefStringSet(this@LauncherActivity, LauncherRepository.KEY_TURNIP_DBG_FLAGS, updated)
                                                    },
                                                    onTurnipAutotuneChange = { alg ->
                                                        uiState = uiState.copy(turnipAutotune = alg)
                                                        LauncherRepository.saveLauncherPrefString(this@LauncherActivity, LauncherRepository.KEY_TURNIP_AUTOTUNE, alg.value)
                                                    },
                                                    onTurnipWsiChange = { wsi ->
                                                        uiState = uiState.copy(turnipWsiMode = wsi)
                                                        LauncherRepository.saveLauncherPrefString(this@LauncherActivity, LauncherRepository.KEY_TURNIP_WSI, wsi.value)
                                                    },
                                                    onMesaCacheSizeChange = { mb ->
                                                        uiState = uiState.copy(mesaCacheSizeMb = mb)
                                                        LauncherRepository.saveLauncherPrefInt(this@LauncherActivity, LauncherRepository.KEY_MESA_CACHE_MB, mb)
                                                    },
                                                    onTurnipExtraEnvChange = { txt ->
                                                        uiState = uiState.copy(turnipExtraEnv = txt)
                                                        LauncherRepository.saveLauncherPrefString(this@LauncherActivity, LauncherRepository.KEY_TURNIP_EXTRA_ENV, txt)
                                                    },
                                                    onToggleTweak = { tweakId, enabled ->
                                                        val updated = if (enabled) {
                                                            uiState.enabledTweaks + tweakId
                                                        } else {
                                                            uiState.enabledTweaks - tweakId
                                                        }
                                                        uiState = uiState.copy(enabledTweaks = updated)
                                                        LauncherRepository.saveLauncherPrefStringSet(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_ENABLED_TWEAKS,
                                                            updated
                                                        )
                                                    },
                                                    onSustainedPerfChange = { v ->
                                                        uiState = uiState.copy(sustainedPerfEnabled = v)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_SUSTAINED_PERF, v)
                                                    },
                                                    onAdpfHintChange = { v ->
                                                        uiState = uiState.copy(adpfHintEnabled = v)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_ADPF_HINT, v)
                                                    },
                                                    onPinBigCoresChange = { v ->
                                                        uiState = uiState.copy(pinBigCores = v)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_PIN_BIG_CORES, v)
                                                    },
                                                    onVkNoErrorChange = { v ->
                                                        uiState = uiState.copy(vkNoErrorEnabled = v)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_VK_NO_ERROR, v)
                                                    },
                                                    onTurnipRelaxChange = { v ->
                                                        uiState = uiState.copy(turnipRelaxConform = v)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_TURNIP_RELAX, v)
                                                    },
                                                    onCompilerThreadsChange = { t ->
                                                        uiState = uiState.copy(compilerThreads = t)
                                                        LauncherRepository.saveLauncherPrefInt(this@LauncherActivity, LauncherRepository.KEY_COMPILER_THREADS, t)
                                                    },
                                                    onProbeRoot = { probeRootAsync() },
                                                    onRootAdrenoClkChange = { v ->
                                                        uiState = uiState.copy(rootAdrenoMaxClock = v)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_ROOT_ADRENO_CLK, v)
                                                    },
                                                    onRootAdrenoBusChange = { v ->
                                                        uiState = uiState.copy(rootAdrenoBusRail = v)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_ROOT_ADRENO_BUS, v)
                                                    },
                                                    onRootCpuPerfChange = { v ->
                                                        uiState = uiState.copy(rootCpuPerfGov = v)
                                                        LauncherRepository.saveLauncherPrefBoolean(this@LauncherActivity, LauncherRepository.KEY_ROOT_CPU_PERF, v)
                                                    },
                                                    onTextureQualityChange = { tq ->
                                                        uiState = uiState.copy(textureQuality = tq)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "mat_picmip", tq.picmip.toString())
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onModelDetailChange = { md ->
                                                        uiState = uiState.copy(modelDetail = md)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "r_rootlod", md.rootlod.toString())
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onShaderDetailChange = { sd ->
                                                        val next = uiState.copy(shaderDetail = sd)
                                                        uiState = next
                                                        LauncherRepository.saveLauncherPrefInt(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_SHADER_GPU_LEVEL,
                                                            sd.gpuLevel
                                                        )
                                                        LauncherRepository.saveAutoexecConVars(
                                                            next.gameDir,
                                                            linkedMapOf(
                                                                "mat_reducefillrate" to sd.reduceFillrate.toString(),
                                                                "mat_specular" to if (sd == ShaderDetailPreset.LOW || next.enabledTweaks.contains("strip_post_spec")) "0" else "1",
                                                                "mat_bumpmap" to if (sd == ShaderDetailPreset.LOW) "0" else "1",
                                                                "mat_phong" to sd.matPhong.toString()
                                                            )
                                                        )
                                                        LauncherRepository.writeVideoTxtConfigs(next)
                                                    },
                                                    onEffectDetailChange = { ed ->
                                                        uiState = uiState.copy(effectDetail = ed)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "cl_particle_fallback_base", ed.fallback.toString())
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onWaterDetailChange = { wd ->
                                                        uiState = uiState.copy(waterDetail = wd)
                                                        LauncherRepository.saveAutoexecConVars(
                                                            uiState.gameDir,
                                                            mapOf(
                                                                "r_waterforceexpensive" to wd.expensive.toString(),
                                                                "r_waterforcereflectentities" to wd.reflect.toString()
                                                            )
                                                        )
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onShadowQualityChange = { sq ->
                                                        uiState = uiState.copy(shadowQuality = sq)
                                                        LauncherRepository.saveAutoexecConVars(
                                                            uiState.gameDir,
                                                            mapOf(
                                                                "r_shadows" to sq.shadows.toString(),
                                                                "r_shadowrendertotexture" to sq.rtt.toString(),
                                                                "r_flashlightdepthtexture" to sq.flDepth.toString(),
                                                                "r_flashlightrender" to "1",
                                                                "mat_supportflashlight" to "1"
                                                            )
                                                        )
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onMulticoreModeChange = { mc ->
                                                        uiState = uiState.copy(multicoreMode = mc)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "mat_queue_mode", if (mc) "2" else "-1")
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onPagedPoolChange = { pp ->
                                                        uiState = uiState.copy(pagedPool = pp)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "mem_level", pp.level.toString())
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onColorCorrectionChange = { cc ->
                                                        uiState = uiState.copy(colorCorrection = cc)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "mat_colorcorrection", if (cc) "1" else "0")
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onHdrModeChange = { hdr ->
                                                        uiState = uiState.copy(hdrMode = hdr)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "mat_hdr_level", hdr.level.toString())
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onMotionBlurChange = { mb ->
                                                        uiState = uiState.copy(motionBlur = mb)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "mat_motion_blur_enabled", if (mb) "1" else "0")
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onAnisoChange = { aniso ->
                                                        uiState = uiState.copy(anisoFiltering = aniso)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "mat_forceaniso", aniso.value.toString())
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onMsaaChange = { msaa ->
                                                        uiState = uiState.copy(msaaPreset = msaa)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "mat_antialias", msaa.samples.toString())
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onVsyncModeChange = { vm ->
                                                        uiState = uiState.copy(vsyncMode = vm)
                                                        LauncherRepository.saveAutoexecConVars(
                                                            uiState.gameDir,
                                                            mapOf(
                                                                "mat_vsync" to vm.vsync.toString(),
                                                                "mat_triplebuffered" to vm.triple.toString()
                                                            )
                                                        )
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onDynamicLightingChange = { dl ->
                                                        uiState = uiState.copy(dynamicLighting = dl)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "r_dynamic", if (dl) "1" else "0")
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onFilmGrainChange = { fg ->
                                                        uiState = uiState.copy(filmGrainEnabled = fg)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "mat_grain_scale_override", if (fg) "1.0" else "0.0")
                                                        LauncherRepository.writeVideoTxtConfigs(uiState)
                                                    },
                                                    onMenuNavModeChange = { nav ->
                                                        uiState = uiState.copy(menuNavMode = nav)
                                                        LauncherRepository.saveLauncherPrefString(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_MENU_NAV_MODE,
                                                            nav.key
                                                        )
                                                    },
                                                    onJoystickModeChange = { jm ->
                                                        uiState = uiState.copy(joystickMode = jm)
                                                        LauncherRepository.saveLauncherPrefInt(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_JOY_MODE,
                                                            jm.code
                                                        )
                                                        saveTouchPrefs()
                                                    },
                                                    onTouchEnabledChange = { on ->
                                                        uiState = uiState.copy(touchEnabled = on)
                                                        saveTouchPrefs()
                                                    },
                                                    onButtonScaleChange = { sc -> uiState = uiState.copy(buttonScale = sc) },
                                                    onButtonScaleChangeFinished = { saveTouchPrefs() },
                                                    onLookSensitivityChange = { sens -> uiState = uiState.copy(lookSensitivity = sens) },
                                                    onLookSensitivityChangeFinished = { saveTouchPrefs() },
                                                    onButtonOpacityChange = { op -> uiState = uiState.copy(buttonOpacity = op) },
                                                    onButtonOpacityChangeFinished = { saveTouchPrefs() },
                                                    onHintModeChange = { hm ->
                                                        uiState = uiState.copy(hintMode = hm)
                                                        saveTouchPrefs()
                                                    },
                                                    onNintendoSwapChange = { sw ->
                                                        uiState = uiState.copy(
                                                            nintendoSwap = sw,
                                                            restartRequiredReason = "Gamepad layout swap applies cleanly after a quick launcher restart."
                                                        )
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_NINTENDO_SWAP,
                                                            sw
                                                        )
                                                    },
                                                    onHapticsChange = { hp ->
                                                        uiState = uiState.copy(hapticsEnabled = hp)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_HAPTICS,
                                                            hp
                                                        )
                                                    },
                                                    onTouchHapticsChange = { th ->
                                                        uiState = uiState.copy(touchHapticsEnabled = th)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_TOUCH_HAPTICS,
                                                            th
                                                        )
                                                    },
                                                    onHapticStrengthChange = { str ->
                                                        uiState = uiState.copy(hapticStrength = str)
                                                    },
                                                    onHapticStrengthChangeFinished = {
                                                        LauncherRepository.saveLauncherPrefFloat(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_HAPTIC_STRENGTH,
                                                            uiState.hapticStrength
                                                        )
                                                    },
                                                    onStickDeadzoneChange = { dz -> uiState = uiState.copy(stickDeadzone = dz) },
                                                    onStickDeadzoneChangeFinished = {
                                                        val s = String.format(Locale.US, "%.2f", uiState.stickDeadzone)
                                                        LauncherRepository.saveAutoexecConVars(
                                                            uiState.gameDir,
                                                            mapOf(
                                                                "joy_forwardthreshold" to s,
                                                                "joy_sidethreshold" to s,
                                                                "joy_pitchthreshold" to s
                                                            )
                                                        )
                                                    },
                                                    onDrawHudChange = { dh ->
                                                        uiState = uiState.copy(drawHud = dh)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "cl_drawhud", if (dh) "1" else "0")
                                                    },
                                                    onCrosshairChange = { ch ->
                                                        uiState = uiState.copy(crosshairEnabled = ch)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "crosshair", if (ch) "1" else "0")
                                                    },
                                                    onPerfOverlayChange = { po ->
                                                        uiState = uiState.copy(perfOverlayEnabled = po)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_PERF_OVERLAY,
                                                            po
                                                        )
                                                    },
                                                    onPerfPositionChange = { pos ->
                                                        uiState = uiState.copy(perfPosition = pos)
                                                        LauncherRepository.saveLauncherPrefInt(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_PERF_POSITION,
                                                            pos.code
                                                        )
                                                    },
                                                    onPerfShowFpsChange = { en ->
                                                        uiState = uiState.copy(perfShowFps = en)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_PERF_SHOW_FPS,
                                                            en
                                                        )
                                                    },
                                                    onPerfShowCpuChange = { en ->
                                                        uiState = uiState.copy(perfShowCpu = en)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_PERF_SHOW_CPU,
                                                            en
                                                        )
                                                    },
                                                    onPerfShowRamChange = { en ->
                                                        uiState = uiState.copy(perfShowRam = en)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_PERF_SHOW_RAM,
                                                            en
                                                        )
                                                    },
                                                    onPerfShowResChange = { en ->
                                                        uiState = uiState.copy(perfShowResolution = en)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_PERF_SHOW_RES,
                                                            en
                                                        )
                                                    },
                                                    onPerfExtendedChange = { ex ->
                                                        uiState = uiState.copy(perfShowExtended = ex)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_PERF_SHOW_EXTENDED,
                                                            ex
                                                        )
                                                    },
                                                    onPerfGraphChange = { gr ->
                                                        uiState = uiState.copy(perfShowGraph = gr)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_PERF_SHOW_GRAPH,
                                                            gr
                                                        )
                                                    },
                                                    onAutoHideTouchChange = { ah ->
                                                        uiState = uiState.copy(autoHideTouchOnExtInput = ah)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_AUTO_HIDE_TOUCH,
                                                            ah
                                                        )
                                                    },
                                                    onFireDragAimChange = { fda ->
                                                        uiState = uiState.copy(fireDragAimEnabled = fda)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_FIRE_DRAG_AIM,
                                                            fda
                                                        )
                                                    },
                                                    onGyroModeChange = { gm ->
                                                        uiState = uiState.copy(gyroMode = gm)
                                                        LauncherRepository.saveLauncherPrefInt(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_GYRO_MODE,
                                                            gm.code
                                                        )
                                                    },
                                                    onGyroSensChange = { gs -> uiState = uiState.copy(gyroSensitivity = gs) },
                                                    onGyroSensChangeFinished = {
                                                        LauncherRepository.saveLauncherPrefFloat(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_GYRO_SENS,
                                                            uiState.gyroSensitivity
                                                        )
                                                    },
                                                    onGyroYScaleChange = { ys -> uiState = uiState.copy(gyroYScale = ys) },
                                                    onGyroYScaleChangeFinished = {
                                                        LauncherRepository.saveLauncherPrefFloat(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_GYRO_Y_SCALE,
                                                            uiState.gyroYScale
                                                        )
                                                    },
                                                    onGyroSmoothingChange = { sm -> uiState = uiState.copy(gyroSmoothing = sm) },
                                                    onGyroSmoothingChangeFinished = {
                                                        LauncherRepository.saveLauncherPrefFloat(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_GYRO_SMOOTH,
                                                            uiState.gyroSmoothing
                                                        )
                                                    },
                                                    onGyroDeadzoneChange = { dz -> uiState = uiState.copy(gyroDeadzone = dz) },
                                                    onGyroDeadzoneChangeFinished = {
                                                        LauncherRepository.saveLauncherPrefFloat(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_GYRO_DEADZONE,
                                                            uiState.gyroDeadzone
                                                        )
                                                    },
                                                    onGyroInvertYChange = { inv ->
                                                        uiState = uiState.copy(gyroInvertY = inv)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_GYRO_INVERT_Y,
                                                            inv
                                                        )
                                                    },
                                                    onGyroUseRollChange = { roll ->
                                                        uiState = uiState.copy(gyroUseRoll = roll)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_GYRO_USE_ROLL,
                                                            roll
                                                        )
                                                    },
                                                    onOpenTouchEditor = {
                                                        if (uiState.gameDirValid) {
                                                            startActivity(
                                                                Intent(this@LauncherActivity, TouchEditorActivity::class.java)
                                                                    .putExtra("extra_game_dir", uiState.gameDir)
                                                            )
                                                        }
                                                    },
                                                    onResetTouchLayout = {
                                                        LauncherRepository.resetTouchLayout(uiState.gameDir)
                                                        Toast.makeText(
                                                            this@LauncherActivity,
                                                            "Touch layout reset to defaults",
                                                            Toast.LENGTH_SHORT
                                                        ).show()
                                                    },
                                                    onMasterVolumeChange = { vol -> uiState = uiState.copy(masterVolume = vol) },
                                                    onMasterVolumeChangeFinished = {
                                                        LauncherRepository.saveSingleConVar(
                                                            uiState.gameDir,
                                                            "volume",
                                                            String.format(Locale.US, "%.2f", uiState.masterVolume)
                                                        )
                                                    },
                                                    onMusicVolumeChange = { vol -> uiState = uiState.copy(musicVolume = vol) },
                                                    onMusicVolumeChangeFinished = {
                                                        LauncherRepository.saveSingleConVar(
                                                            uiState.gameDir,
                                                            "snd_musicvolume",
                                                            String.format(Locale.US, "%.2f", uiState.musicVolume)
                                                        )
                                                    },
                                                    onHighQualityAudioChange = { hq ->
                                                        uiState = uiState.copy(highQualityAudio = hq)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "snd_pitchquality", if (hq) "1" else "0")
                                                    },
                                                    onSubtitleModeChange = { sm ->
                                                        uiState = uiState.copy(subtitleMode = sm)
                                                        LauncherRepository.saveAutoexecConVars(
                                                            uiState.gameDir,
                                                            mapOf(
                                                                "closecaption" to sm.closecaption.toString(),
                                                                "cc_subtitles" to sm.ccSubtitles.toString()
                                                            )
                                                        )
                                                    },
                                                    onVoiceEnabledChange = { v ->
                                                        uiState = uiState.copy(voiceEnabled = v)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "voice_enable", if (v) "1" else "0")
                                                    },
                                                    onRequestMicPermission = { requestMicrophonePermission() },
                                                    onPlayerNameChange = { name ->
                                                        uiState = uiState.copy(playerName = name)
                                                        LauncherRepository.savePlayerName(
                                                            this@LauncherActivity,
                                                            uiState.gameDir,
                                                            name
                                                        )
                                                    },
                                                    onHostMapChange = { preset ->
                                                        uiState = uiState.copy(lanHostMap = preset.mapName)
                                                        LauncherRepository.saveLauncherPrefString(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_LAN_HOST_MAP,
                                                            preset.mapName
                                                        )
                                                    },
                                                    onLanIpChange = { ip ->
                                                        uiState = uiState.copy(savedLanIp = ip)
                                                        LauncherRepository.saveLanIp(this@LauncherActivity, ip)
                                                    },
                                                    onAllowDirectLanChange = { allow ->
                                                        uiState = uiState.copy(allowDirectLanJoin = allow, svLan = true)
                                                        LauncherRepository.saveAutoexecConVars(
                                                            uiState.gameDir,
                                                            mapOf(
                                                                "sv_lan" to "1",
                                                                "sv_allow_lobby_connect_only" to if (allow) "0" else "1"
                                                            )
                                                        )
                                                    },
                                                    onSvCheatsChange = { sc ->
                                                        uiState = uiState.copy(svCheats = sc)
                                                        LauncherRepository.saveSingleConVar(uiState.gameDir, "sv_cheats", if (sc) "1" else "0")
                                                    },
                                                    onDebugLoggingChange = { dbg ->
                                                        uiState = uiState.copy(debugLoggingEnabled = dbg)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_DEBUG_LOGGING,
                                                            dbg
                                                        )
                                                    },
                                                    onPlayWithDebugLogs = {
                                                        enableDebugLoggingPref()
                                                        requestLaunchGame(forceDebugLogs = true, allowStoredDebugPref = true)
                                                    },
                                                    onRerunSetupWizard = {
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_SETUP_COMPLETED,
                                                            false
                                                        )
                                                        uiState = uiState.copy(setupCompleted = false)
                                                    },
                                                    onSkipIntroChange = { sk ->
                                                        uiState = uiState.copy(skipIntro = sk)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_SKIP_INTRO,
                                                            sk
                                                        )
                                                    },
                                                    onShowFpsChange = { sf ->
                                                        uiState = uiState.copy(showFps = sf)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_SHOW_FPS,
                                                            sf
                                                        )
                                                    },
                                                    onDevConsoleChange = { dc ->
                                                        uiState = uiState.copy(devConsole = dc)
                                                        LauncherRepository.saveLauncherPrefBoolean(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_DEV_CONSOLE,
                                                            dc
                                                        )
                                                    },
                                                    onNetGraphChange = { ng ->
                                                        uiState = uiState.copy(netGraph = ng)
                                                        LauncherRepository.saveLauncherPrefInt(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_NET_GRAPH,
                                                            ng.level
                                                        )
                                                    },
                                                    onCustomCmdlineChange = { cmd ->
                                                        uiState = uiState.copy(customCmdline = cmd)
                                                        LauncherRepository.saveLauncherPrefString(
                                                            this@LauncherActivity,
                                                            LauncherRepository.KEY_CUSTOM_CMDLINE,
                                                            cmd
                                                        )
                                                    },
                                                    onOpenUrl = { url -> openExternalUrl(url) }
                                                )
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }

                    pendingLaunchRequest?.let { (args, dbg, allowStored) ->
                        AlertDialog(
                            onDismissRequest = { pendingLaunchRequest = null },
                            title = {
                                HideSystemBarsInDialog()
                                Text("Device Not Officially Supported")
                            },
                            text = {
                                Column {
                                    Text("Your phone did not pass one or more pre-release hardware checks:")
                                    uiState.hardwareReport.issues.forEach { issue ->
                                        Text("• $issue", style = MaterialTheme.typography.bodySmall)
                                    }
                                    Text(
                                        "\nYou can still launch if you understand performance or stability issues may occur.",
                                        style = MaterialTheme.typography.bodySmall
                                    )
                                }
                            },
                            confirmButton = {
                                Button(
                                    onClick = {
                                        pendingLaunchRequest = null
                                        uiState = uiState.copy(unsupportedAcknowledged = true)
                                        LauncherRepository.saveLauncherPrefBoolean(
                                            this@LauncherActivity,
                                            LauncherRepository.KEY_UNSUPPORTED_ACK,
                                            true
                                        )
                                        launchGame(overrideActionArgs = args, forceDebugLogs = dbg, allowStoredDebugPref = allowStored)
                                    },
                                    colors = ButtonDefaults.buttonColors(
                                        containerColor = AdoboCrimsonAccent,
                                        contentColor = Color.White
                                    )
                                ) {
                                    Text("Play Anyway")
                                }
                            },
                            dismissButton = {
                                TextButton(onClick = { pendingLaunchRequest = null }) {
                                    Text("Cancel")
                                }
                            }
                        )
                    }

                    uiState.restartRequiredReason?.let { reason ->
                        AlertDialog(
                            onDismissRequest = { uiState = uiState.copy(restartRequiredReason = null) },
                            title = {
                                HideSystemBarsInDialog()
                                Text("Restart Launcher Required")
                            },
                            text = { Text(reason) },
                            confirmButton = {
                                Button(
                                    onClick = {
                                        uiState = uiState.copy(restartRequiredReason = null)
                                        restartLauncherNow()
                                    },
                                    colors = ButtonDefaults.buttonColors(
                                        containerColor = AdoboCrimsonAccent,
                                        contentColor = Color.White
                                    )
                                ) {
                                    Text("Restart Launcher")
                                }
                            },
                            dismissButton = {
                                TextButton(onClick = { uiState = uiState.copy(restartRequiredReason = null) }) {
                                    Text("Later")
                                }
                            }
                        )
                    }

                    pendingDeleteOldCopyPath?.let { oldPath ->
                        AlertDialog(
                            onDismissRequest = { pendingDeleteOldCopyPath = null },
                            title = {
                                HideSystemBarsInDialog()
                                Text("Remove Old Game Folder?")
                            },
                            text = {
                                Text(
                                    "Files transferred cleanly and verified at:\n${uiState.gameDir}\n\n" +
                                        "Do you want to delete the old copy at:\n$oldPath\nto reclaim storage space?"
                                )
                            },
                            confirmButton = {
                                Button(
                                    onClick = {
                                        val target = oldPath
                                        pendingDeleteOldCopyPath = null
                                        thread {
                                            val deleted = LauncherRepository.deleteDirectorySafely(target)
                                            runOnUiThread {
                                                reloadStateAndAddons()
                                                Toast.makeText(
                                                    this@LauncherActivity,
                                                    if (deleted) "Deleted old copy at $target" else "Could not remove $target",
                                                    Toast.LENGTH_SHORT
                                                ).show()
                                            }
                                        }
                                    },
                                    colors = ButtonDefaults.buttonColors(
                                        containerColor = AdoboCrimsonAccent,
                                        contentColor = Color.White
                                    )
                                ) { Text("Delete Old Copy") }
                            },
                            dismissButton = {
                                TextButton(onClick = { pendingDeleteOldCopyPath = null }) { Text("Keep Both") }
                            }
                        )
                    }

                    if (showExitConfirm) {
                        AlertDialog(
                            onDismissRequest = {
                                showExitConfirm = false
                                applyImmersiveFullscreen()
                            },
                            title = {
                                HideSystemBarsInDialog()
                                Text("Exit Adobo Launcher?")
                            },
                            text = { Text("Close the launcher now? Any changes already saved to disk are kept.") },
                            confirmButton = {
                                Button(
                                    onClick = {
                                        showExitConfirm = false
                                        finishAndRemoveTask()
                                    },
                                    colors = ButtonDefaults.buttonColors(
                                        containerColor = AdoboCrimsonAccent,
                                        contentColor = Color.White
                                    )
                                ) {
                                    Text("Exit")
                                }
                            },
                            dismissButton = {
                                TextButton(onClick = {
                                    showExitConfirm = false
                                    applyImmersiveFullscreen()
                                }) {
                                    Text("Cancel")
                                }
                            }
                        )
                    }
                }
            }
        }
    }

    override fun dispatchKeyEvent(event: KeyEvent): Boolean {
        if (event.action == KeyEvent.ACTION_DOWN && event.repeatCount == 0 && uiState.setupCompleted) {
            if (!uiState.controllerConnected &&
                (event.keyCode == KeyEvent.KEYCODE_BUTTON_L1 || event.keyCode == KeyEvent.KEYCODE_BUTTON_R1 ||
                    event.keyCode == KeyEvent.KEYCODE_BUTTON_L2 || event.keyCode == KeyEvent.KEYCODE_BUTTON_R2 ||
                    event.keyCode == KeyEvent.KEYCODE_BUTTON_Y || event.keyCode == KeyEvent.KEYCODE_BUTTON_X)
            ) {
                uiState = uiState.copy(controllerConnected = true)
            }
            val tabs = LauncherTab.entries
            val cats = SettingsCategory.entries
            when (event.keyCode) {
                KeyEvent.KEYCODE_BUTTON_L1 -> {
                    val idx = tabs.indexOf(selectedTab)
                    selectTab(tabs[(idx - 1 + tabs.size) % tabs.size])
                    return true
                }
                KeyEvent.KEYCODE_BUTTON_R1 -> {
                    val idx = tabs.indexOf(selectedTab)
                    selectTab(tabs[(idx + 1) % tabs.size])
                    return true
                }
                KeyEvent.KEYCODE_BUTTON_L2 -> {
                    if (selectedTab == LauncherTab.SETTINGS) {
                        val idx = cats.indexOf(selectedCategory)
                        selectedCategory = cats[(idx - 1 + cats.size) % cats.size]
                        return true
                    }
                }
                KeyEvent.KEYCODE_BUTTON_R2 -> {
                    if (selectedTab == LauncherTab.SETTINGS) {
                        val idx = cats.indexOf(selectedCategory)
                        selectedCategory = cats[(idx + 1) % cats.size]
                        return true
                    }
                }
                KeyEvent.KEYCODE_BUTTON_Y -> {
                    val nextGame = if (uiState.selectedGame == LauncherGame.L4D2) LauncherGame.L4D1 else LauncherGame.L4D2
                    uiState = uiState.copy(selectedGame = nextGame)
                    return true
                }
                KeyEvent.KEYCODE_BUTTON_X -> {
                    if (selectedTab == LauncherTab.PLAY && uiState.selectedGame == LauncherGame.L4D2 && uiState.gameDirValid) {
                        requestLaunchGame(forceDebugLogs = true)
                        return true
                    }
                }
                KeyEvent.KEYCODE_BUTTON_B -> {
                    if (selectedTab != LauncherTab.PLAY) {
                        selectTab(LauncherTab.PLAY)
                        return true
                    }
                    showExitConfirm = true
                    return true
                }
            }
        }
        return super.dispatchKeyEvent(event)
    }

    override fun onWindowFocusChanged(hasFocus: Boolean) {
        super.onWindowFocusChanged(hasFocus)
        if (hasFocus) applyImmersiveFullscreen()
    }

    override fun onResume() {
        super.onResume()
        applyImmersiveFullscreen()
        // onCreate already loaded the same state before the initial resume.
        if (initialResumePending) initialResumePending = false else reloadStateAndAddons()
    }

    override fun onStop() {
        // Stop optional archive reads when the game or another activity covers us.
        previewGeneration.incrementAndGet()
        super.onStop()
    }

    private fun selectTab(newTab: LauncherTab) {
        if (newTab == LauncherTab.SETTINGS && selectedTab != LauncherTab.SETTINGS) {
            settingsUndoSnapshot = uiState.copy()
        }
        selectedTab = newTab
    }

    private fun applyImmersiveFullscreen() {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.P) {
            window.attributes = window.attributes.apply {
                layoutInDisplayCutoutMode = WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES
            }
        }
        WindowCompat.setDecorFitsSystemWindows(window, false)
        WindowInsetsControllerCompat(window, window.decorView).apply {
            hide(WindowInsetsCompat.Type.systemBars())
            systemBarsBehavior = WindowInsetsControllerCompat.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE
        }
    }

    private fun probeRootAsync() {
        thread {
            val status = AdrenoPerfManager.probeRootStatus()
            runOnUiThread {
                uiState = uiState.copy(rootStatus = status)
                val msg = if (status.suAvailable) {
                    "Root access verified${if (status.maxGpuMhz > 0) " (KGSL ${status.maxGpuMhz} MHz)" else ""}"
                } else {
                    "Root (su) unavailable or denied — non-root tweaks still work"
                }
                Toast.makeText(this, msg, Toast.LENGTH_SHORT).show()
            }
        }
    }

    private fun selectDriver(driverId: String) {
        LauncherRepository.saveLauncherPrefString(
            this,
            LauncherRepository.KEY_SELECTED_DRIVER_ID,
            driverId
        )
        val turnipAuto = driverId != DriverManager.ID_SYSTEM_VULKAN
        LauncherRepository.setTurnipAuto(uiState.gameDir, turnipAuto)
        uiState = uiState.copy(selectedDriverId = driverId, useTurnipAuto = turnipAuto)
    }

    private fun removeDriver(driverId: String) {
        if (DriverManager.removeDriver(this, driverId)) {
            val nextId = if (uiState.selectedDriverId == driverId) {
                if (uiState.hardwareReport.isAdrenoGpu) DriverManager.ID_BUNDLED_TURNIP else DriverManager.ID_SYSTEM_VULKAN
            } else {
                uiState.selectedDriverId
            }
            LauncherRepository.saveLauncherPrefString(
                this,
                LauncherRepository.KEY_SELECTED_DRIVER_ID,
                nextId
            )
            LauncherRepository.setTurnipAuto(uiState.gameDir, nextId != DriverManager.ID_SYSTEM_VULKAN)
            uiState = uiState.copy(
                drivers = DriverManager.listDrivers(this).filter { uiState.hardwareReport.isAdrenoGpu || !it.isBundled },
                selectedDriverId = nextId,
                useTurnipAuto = nextId != DriverManager.ID_SYSTEM_VULKAN
            )
            Toast.makeText(this, "Removed custom driver", Toast.LENGTH_SHORT).show()
        }
    }

    private fun resetSettingsCategory(category: SettingsCategory) {
        val def = LauncherUiState()
        uiState = when (category) {
            SettingsCategory.DISPLAY -> uiState.copy(
                rendererBackend = def.rendererBackend,
                resolutionPreset = def.resolutionPreset,
                customResWidth = def.customResWidth,
                customResHeight = def.customResHeight,
                aspectRatioPreset = def.aspectRatioPreset,
                refreshPreset = def.refreshPreset,
                monitorGamma = def.monitorGamma,
                viewmodelFov = def.viewmodelFov
            )
            SettingsCategory.DRIVERS -> uiState.copy(
                selectedDriverId = if (uiState.hardwareReport.isAdrenoGpu) DriverManager.ID_BUNDLED_TURNIP else DriverManager.ID_SYSTEM_VULKAN,
                useTurnipAuto = uiState.hardwareReport.isAdrenoGpu,
                dxvkStateCacheEnabled = def.dxvkStateCacheEnabled,
                dxvkAsyncEnabled = def.dxvkAsyncEnabled,
                dxvkGplMode = def.dxvkGplMode,
                dxvkFramePace = def.dxvkFramePace,
                dxvkMaxFrameLatency = def.dxvkMaxFrameLatency,
                dxvkPresentInterval = def.dxvkPresentInterval,
                dxvkAniso = def.dxvkAniso,
                dxvkMaxMemoryMb = def.dxvkMaxMemoryMb,
                dxvkFloatEmulation = def.dxvkFloatEmulation,
                dxvkShadowSamplers = def.dxvkShadowSamplers,
                dxvkCustomConf = def.dxvkCustomConf,
                turnipDebugFlags = def.turnipDebugFlags,
                turnipAutotune = def.turnipAutotune,
                turnipWsiMode = def.turnipWsiMode,
                mesaCacheSizeMb = def.mesaCacheSizeMb,
                turnipExtraEnv = def.turnipExtraEnv
            )
            SettingsCategory.TWEAKS -> uiState.copy(
                enabledTweaks = emptySet(),
                sustainedPerfEnabled = true,
                adpfHintEnabled = true,
                pinBigCores = false,
                vkNoErrorEnabled = false,
                turnipRelaxConform = false,
                compilerThreads = 4,
                rootAdrenoMaxClock = false,
                rootAdrenoBusRail = false,
                rootCpuPerfGov = false
            )
            SettingsCategory.GRAPHICS -> uiState.copy(
                textureQuality = def.textureQuality,
                modelDetail = def.modelDetail,
                shaderDetail = def.shaderDetail,
                effectDetail = def.effectDetail,
                waterDetail = def.waterDetail,
                shadowQuality = def.shadowQuality,
                multicoreMode = def.multicoreMode,
                pagedPool = def.pagedPool,
                colorCorrection = def.colorCorrection,
                hdrMode = def.hdrMode,
                motionBlur = def.motionBlur,
                anisoFiltering = def.anisoFiltering,
                msaaPreset = def.msaaPreset,
                vsyncMode = def.vsyncMode,
                dynamicLighting = def.dynamicLighting,
                filmGrainEnabled = def.filmGrainEnabled
            )
            SettingsCategory.HUD_CONTROLS -> uiState.copy(
                menuNavMode = def.menuNavMode,
                joystickMode = def.joystickMode,
                buttonScale = def.buttonScale,
                touchEnabled = def.touchEnabled,
                autoHideTouchOnExtInput = def.autoHideTouchOnExtInput,
                fireDragAimEnabled = def.fireDragAimEnabled,
                lookSensitivity = def.lookSensitivity,
                buttonOpacity = def.buttonOpacity,
                hintMode = def.hintMode,
                nintendoSwap = def.nintendoSwap,
                hapticsEnabled = def.hapticsEnabled,
                touchHapticsEnabled = def.touchHapticsEnabled,
                hapticStrength = def.hapticStrength,
                gyroMode = def.gyroMode,
                gyroSensitivity = def.gyroSensitivity,
                gyroYScale = def.gyroYScale,
                gyroSmoothing = def.gyroSmoothing,
                gyroDeadzone = def.gyroDeadzone,
                gyroInvertY = def.gyroInvertY,
                gyroUseRoll = def.gyroUseRoll,
                stickDeadzone = def.stickDeadzone,
                drawHud = def.drawHud,
                crosshairEnabled = def.crosshairEnabled,
                perfOverlayEnabled = def.perfOverlayEnabled,
                perfPosition = def.perfPosition,
                perfShowFps = def.perfShowFps,
                perfShowCpu = def.perfShowCpu,
                perfShowRam = def.perfShowRam,
                perfShowResolution = def.perfShowResolution,
                perfShowExtended = def.perfShowExtended,
                perfShowGraph = def.perfShowGraph
            )
            SettingsCategory.AUDIO -> uiState.copy(
                masterVolume = def.masterVolume,
                musicVolume = def.musicVolume,
                highQualityAudio = def.highQualityAudio,
                subtitleMode = def.subtitleMode,
                voiceEnabled = def.voiceEnabled
            )
            SettingsCategory.COOP_LAN -> uiState.copy(
                playerName = def.playerName,
                lanHostMap = def.lanHostMap,
                selectedSurvivor = def.selectedSurvivor,
                allowDirectLanJoin = def.allowDirectLanJoin,
                svLan = def.svLan,
                svCheats = def.svCheats
            )
            SettingsCategory.LAUNCH_SYSTEM -> uiState.copy(
                debugLoggingEnabled = false,
                skipIntro = def.skipIntro,
                showFps = def.showFps,
                devConsole = def.devConsole,
                netGraph = def.netGraph,
                customCmdline = def.customCmdline
            )
            SettingsCategory.ABOUT -> uiState
        }
        LauncherRepository.saveFullAutoexecFromState(this, uiState)
        Toast.makeText(this, "Reset ${category.label} to defaults", Toast.LENGTH_SHORT).show()
    }

    private fun reloadStateAndAddons(forceAddonScan: Boolean = false) {
        val loaded = LauncherRepository.loadState(this)
        val shouldScan = loaded.gameDirValid &&
            (forceAddonScan || needsAddonRescan || loaded.gameDir != lastScannedGameDir)
        val shouldThumbs = loaded.gameDirValid && loaded.gameDir != lastThumbDir
        uiState = loaded.copy(
            selectedGame = uiState.selectedGame,
            rootStatus = uiState.rootStatus,
            storageMigration = uiState.storageMigration,
            discoveredLanHosts = uiState.discoveredLanHosts,
            lanScanning = uiState.lanScanning,
            selectedDriverChannel = uiState.selectedDriverChannel,
            turnipReleases = uiState.turnipReleases,
            turnipFetching = uiState.turnipFetching,
            turnipDownloadStatus = uiState.turnipDownloadStatus,
            campaignThumbs = if (loaded.gameDir == lastThumbDir) uiState.campaignThumbs else emptyMap(),
            addons = if (loaded.gameDir == lastScannedGameDir) uiState.addons else emptyList(),
            orphanAddonCount = if (loaded.gameDir == lastScannedGameDir) uiState.orphanAddonCount else 0,
            addonQuery = uiState.addonQuery,
            addonFilter = uiState.addonFilter,
            addonSort = uiState.addonSort,
            addonsLoading = shouldScan
        )
        if (shouldScan) {
            scanAddonsOnly()
        }
        if (shouldThumbs) {
            extractCampaignThumbsAsync(loaded.gameDir)
        }
    }

    private fun extractCampaignThumbsAsync(gameDir: String) {
        if (!LauncherRepository.isValidGameDir(gameDir)) return
        val generation = previewGeneration.incrementAndGet()
        thread {
            val thumbs = CampaignAssetExtractor.extractAvailableThumbnails(this, gameDir) {
                previewGeneration.get() == generation
            }
            runOnUiThread {
                if (previewGeneration.get() != generation || isDestroyed) return@runOnUiThread
                lastThumbDir = gameDir
                uiState = uiState.copy(campaignThumbs = thumbs)
            }
        }
    }

    private fun scanAddonsOnly() {
        val gameDir = uiState.gameDir
        if (!LauncherRepository.isValidGameDir(gameDir)) return
        uiState = uiState.copy(addonsLoading = true)
        thread {
            val (entries, orphans) = LauncherRepository.scanAddonsState(this, gameDir)
            runOnUiThread {
                lastScannedGameDir = gameDir
                needsAddonRescan = false
                uiState = uiState.copy(
                    addons = entries,
                    orphanAddonCount = orphans,
                    addonsLoading = false
                )
            }
        }
    }

    private fun persistAddonsAsync(entries: List<AddonManager.AddonEntry>, clearOrphans: Boolean) {
        val gameDir = uiState.gameDir
        thread {
            LauncherRepository.persistAddons(gameDir, entries, clearOrphans)
        }
    }

    private fun saveTouchPrefs() {
        LauncherRepository.saveTouchCfg(
            uiState.gameDir,
            uiState.touchEnabled,
            uiState.lookSensitivity,
            uiState.buttonOpacity,
            uiState.hintMode,
            uiState.joystickMode,
            uiState.buttonScale
        )
    }

    private fun restartLauncherNow() {
        val launchIntent = packageManager.getLaunchIntentForPackage(packageName)
            ?: Intent(this, LauncherActivity::class.java)
        launchIntent.addFlags(Intent.FLAG_ACTIVITY_NEW_TASK or Intent.FLAG_ACTIVITY_CLEAR_TASK)
        startActivity(launchIntent)
        finishAffinity()
        kotlin.system.exitProcess(0)
    }

    private fun runAutoScan() {
        val found = LauncherRepository.autoScanGameDir(this)
        if (found != null) {
            LauncherRepository.ensureGameDataBootstrapped(found)
            Toast.makeText(this, "Found L4D2 files & baked configs at $found", Toast.LENGTH_SHORT).show()
            needsAddonRescan = true
            lastThumbDir = null
            reloadStateAndAddons(forceAddonScan = true)
        } else {
            Toast.makeText(this, "Could not auto-find bin/tier0.dll", Toast.LENGTH_LONG).show()
        }
    }

    private fun launchFolderPicker() {
        pickGameFolderLauncher.launch(Intent(Intent.ACTION_OPEN_DOCUMENT_TREE))
    }

    private fun openStoragePermission() {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
            try {
                startActivity(
                    Intent(Settings.ACTION_MANAGE_APP_ALL_FILES_ACCESS_PERMISSION).apply {
                        data = Uri.parse("package:$packageName")
                    }
                )
            } catch (_: Exception) {
                startActivity(Intent(Settings.ACTION_MANAGE_ALL_FILES_ACCESS_PERMISSION))
            }
        }
    }

    private fun requestMicrophonePermission() {
        micPermissionLauncher.launch(Manifest.permission.RECORD_AUDIO)
    }

    @SuppressLint("BatteryLife")
    private fun requestBatteryExemption() {
        try {
            startActivity(
                Intent(Settings.ACTION_REQUEST_IGNORE_BATTERY_OPTIMIZATIONS).apply {
                    data = Uri.parse("package:$packageName")
                }
            )
        } catch (_: Exception) {
            startActivity(Intent(Settings.ACTION_IGNORE_BATTERY_OPTIMIZATION_SETTINGS))
        }
    }

    private fun requestNotificationPermission() {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.TIRAMISU) {
            notificationPermissionLauncher.launch(Manifest.permission.POST_NOTIFICATIONS)
        }
    }

    private fun openExternalUrl(url: String) {
        runCatching {
            startActivity(Intent(Intent.ACTION_VIEW, Uri.parse(url)))
        }.onFailure {
            Toast.makeText(this, "Cannot open URL: $url", Toast.LENGTH_SHORT).show()
        }
    }

    private fun enableDebugLoggingPref() {
        if (!uiState.debugLoggingEnabled) {
            uiState = uiState.copy(debugLoggingEnabled = true)
            LauncherRepository.saveLauncherPrefBoolean(
                this@LauncherActivity,
                LauncherRepository.KEY_DEBUG_LOGGING,
                true
            )
        }
    }

    private fun requestLaunchGame(
        overrideActionArgs: String = "",
        forceDebugLogs: Boolean = false,
        allowStoredDebugPref: Boolean = true
    ) {
        if (!uiState.hardwareReport.isSupported && !uiState.unsupportedAcknowledged) {
            pendingLaunchRequest = Triple(overrideActionArgs, forceDebugLogs, allowStoredDebugPref)
            return
        }
        launchGame(
            overrideActionArgs = overrideActionArgs,
            forceDebugLogs = forceDebugLogs,
            allowStoredDebugPref = allowStoredDebugPref
        )
    }

    private fun launchGame(
        overrideActionArgs: String = "",
        forceDebugLogs: Boolean = false,
        allowStoredDebugPref: Boolean = true
    ) {
        LauncherRepository.ensureGameDataBootstrapped(uiState.gameDir)
        LauncherRepository.saveFullAutoexecFromState(this, uiState)
        val debugLogs = forceDebugLogs || (allowStoredDebugPref && uiState.debugLoggingEnabled)
        val effectiveCmdline = LauncherRepository.buildEffectiveCmdline(
            context = this,
            overrideActionArgs = overrideActionArgs,
            forceDebugLog = forceDebugLogs,
            allowStoredDebugPref = allowStoredDebugPref
        )
        needsAddonRescan = true
        val intent = Intent(this, L4D2Activity::class.java).apply {
            putExtra(L4D2Activity.EXTRA_FROM_LAUNCHER, true)
            putExtra(L4D2Activity.EXTRA_CMDLINE, effectiveCmdline)
            putExtra(L4D2Activity.EXTRA_NINTENDO, uiState.nintendoSwap)
            putExtra(L4D2Activity.EXTRA_HAPTICS, uiState.hapticsEnabled)
            putExtra(L4D2Activity.EXTRA_TOUCH_HAPTICS, uiState.touchHapticsEnabled)
            putExtra(L4D2Activity.EXTRA_HAPTIC_STRENGTH, uiState.hapticStrength)
            putExtra(L4D2Activity.EXTRA_TARGET_HZ, uiState.refreshPreset.hz)
            putExtra(L4D2Activity.EXTRA_PLAYER_NAME, uiState.playerName)
            putExtra(L4D2Activity.EXTRA_DEBUG_LOGS, debugLogs)
            putExtra(L4D2Activity.EXTRA_RENDERER_BACKEND, uiState.rendererBackend.key)
            putExtra(L4D2Activity.EXTRA_SELECTED_DRIVER_ID, uiState.selectedDriverId)
            putExtra(L4D2Activity.EXTRA_DXVK_STATE_CACHE, uiState.dxvkStateCacheEnabled)
            putExtra(L4D2Activity.EXTRA_POST_UPSCALER, uiState.upscalerPreset.code)
            putExtra(L4D2Activity.EXTRA_POST_GAMMA, uiState.monitorGamma)
            putExtra(L4D2Activity.EXTRA_POST_BRIGHTNESS, uiState.postBrightness)
            putExtra(L4D2Activity.EXTRA_POST_VIBRANCE, uiState.postVibrance)
            putExtra(L4D2Activity.EXTRA_POST_SHARPNESS, uiState.upscalerSharpness)
            putExtra(L4D2Activity.EXTRA_AUTO_HIDE_TOUCH, uiState.autoHideTouchOnExtInput)
            putExtra(L4D2Activity.EXTRA_FIRE_DRAG_AIM, uiState.fireDragAimEnabled)
            putExtra(L4D2Activity.EXTRA_GYRO_MODE, uiState.gyroMode.code)
            putExtra(L4D2Activity.EXTRA_GYRO_SENS, uiState.gyroSensitivity)
            putExtra(L4D2Activity.EXTRA_GYRO_Y_SCALE, uiState.gyroYScale)
            putExtra(L4D2Activity.EXTRA_GYRO_SMOOTH, uiState.gyroSmoothing)
            putExtra(L4D2Activity.EXTRA_GYRO_DEADZONE, uiState.gyroDeadzone)
            putExtra(L4D2Activity.EXTRA_GYRO_INVERT_Y, uiState.gyroInvertY)
            putExtra(L4D2Activity.EXTRA_GYRO_USE_ROLL, uiState.gyroUseRoll)
            putExtra(L4D2Activity.EXTRA_PERF_POSITION, uiState.perfPosition.code)
            putExtra(L4D2Activity.EXTRA_PERF_SHOW_FPS, uiState.perfShowFps)
            putExtra(L4D2Activity.EXTRA_PERF_SHOW_CPU, uiState.perfShowCpu)
            putExtra(L4D2Activity.EXTRA_PERF_SHOW_RAM, uiState.perfShowRam)
            putExtra(L4D2Activity.EXTRA_PERF_SHOW_RES, uiState.perfShowResolution)
            putExtra(L4D2Activity.EXTRA_PERF_EXTENDED, uiState.perfShowExtended)
            putExtra(L4D2Activity.EXTRA_PERF_GRAPH, uiState.perfShowGraph)
            putExtra(L4D2Activity.EXTRA_SURVIVOR_ID, uiState.selectedSurvivor.id)
            putExtra(L4D2Activity.EXTRA_SV_CHEATS, uiState.svCheats)
            if (overrideActionArgs.contains("+map ")) {
                putExtra(L4D2Activity.EXTRA_HOST_LAN_MAP, uiState.lanHostMap)
            }
        }
        startActivity(intent)
    }
}
