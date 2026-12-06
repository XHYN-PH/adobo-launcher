package com.xhyn.adobo.launcher

import android.app.Activity
import android.app.Dialog
import android.content.ClipData
import android.content.ClipboardManager
import android.content.Context
import android.content.Intent
import android.content.res.Configuration
import android.graphics.Color
import android.graphics.Typeface
import android.graphics.drawable.ColorDrawable
import android.graphics.drawable.GradientDrawable
import android.hardware.Sensor
import android.hardware.SensorEvent
import android.hardware.SensorEventListener
import android.hardware.SensorManager
import android.hardware.display.DisplayManager
import android.hardware.input.InputManager
import android.net.Uri
import android.net.wifi.WifiManager
import android.os.Build
import android.os.Bundle
import android.os.Handler
import android.os.Looper
import android.os.VibrationEffect
import android.os.Vibrator
import android.os.VibratorManager
import android.provider.DocumentsContract
import android.util.DisplayMetrics
import android.util.Log
import android.view.Gravity
import android.view.InputDevice
import android.view.KeyEvent
import android.view.Surface
import android.view.Window
import android.view.WindowManager
import android.widget.Button
import android.widget.LinearLayout
import android.widget.ScrollView
import android.widget.TextView
import android.widget.Toast
import org.libsdl.app.SDLActivity
import java.io.File
import kotlin.math.roundToInt

class L4D2Activity : SDLActivity() {

    companion object {
        private const val TAG = "L4D2Activity"
        private const val REQUEST_CODE_SAF = 1001
        private const val REQUEST_CODE_MANAGE_STORAGE = 1003
        private const val UDP_PORT_LAN = 27015
        const val EXTRA_FROM_LAUNCHER = "extra_from_launcher"
        const val EXTRA_CMDLINE = "extra_cmdline"
        const val EXTRA_NINTENDO = "extra_nintendo"
        const val EXTRA_HAPTICS = "extra_haptics"
        const val EXTRA_TOUCH_HAPTICS = "extra_touch_haptics"
        const val EXTRA_HAPTIC_STRENGTH = "extra_haptic_strength"
        const val EXTRA_TARGET_HZ = "extra_target_hz"
        const val EXTRA_PLAYER_NAME = "extra_player_name"
        const val EXTRA_DEBUG_LOGS = "extra_debug_logs"
        const val EXTRA_RENDERER_BACKEND = "extra_renderer_backend"
        const val EXTRA_SELECTED_DRIVER_ID = "extra_selected_driver_id"
        const val EXTRA_DXVK_STATE_CACHE = "extra_dxvk_state_cache"
        const val EXTRA_POST_UPSCALER = "extra_post_upscaler"
        const val EXTRA_POST_GAMMA = "extra_post_gamma"
        const val EXTRA_POST_BRIGHTNESS = "extra_post_brightness"
        const val EXTRA_POST_VIBRANCE = "extra_post_vibrance"
        const val EXTRA_POST_SHARPNESS = "extra_post_sharpness"
        const val EXTRA_AUTO_HIDE_TOUCH = "extra_auto_hide_touch"
        const val EXTRA_FIRE_DRAG_AIM = "extra_fire_drag_aim"
        const val EXTRA_GYRO_MODE = "extra_gyro_mode"
        const val EXTRA_GYRO_SENS = "extra_gyro_sens"
        const val EXTRA_GYRO_Y_SCALE = "extra_gyro_y_scale"
        const val EXTRA_GYRO_SMOOTH = "extra_gyro_smooth"
        const val EXTRA_GYRO_DEADZONE = "extra_gyro_deadzone"
        const val EXTRA_GYRO_INVERT_Y = "extra_gyro_invert_y"
        const val EXTRA_GYRO_USE_ROLL = "extra_gyro_use_roll"
        const val EXTRA_PERF_POSITION = "extra_perf_position"
        const val EXTRA_PERF_SHOW_FPS = "extra_perf_show_fps"
        const val EXTRA_PERF_SHOW_CPU = "extra_perf_show_cpu"
        const val EXTRA_PERF_SHOW_RAM = "extra_perf_show_ram"
        const val EXTRA_PERF_SHOW_RES = "extra_perf_show_res"
        const val EXTRA_PERF_EXTENDED = "extra_perf_extended"
        const val EXTRA_PERF_GRAPH = "extra_perf_graph"
        const val EXTRA_SURVIVOR_ID = "extra_survivor_id"
        const val EXTRA_SV_CHEATS = "extra_sv_cheats"
        const val EXTRA_HOST_LAN_MAP = "extra_host_lan_map"
    }

    private var debugLogsActive = false
    private var multicastLock: WifiManager.MulticastLock? = null
    private lateinit var inGameMenu: InGameOverlayMenu
    private var touchHudView: TouchHudView? = null
    private var touchEditorDock: TouchEditorDock? = null
    private var displayListener: DisplayManager.DisplayListener? = null
    private var lastDisplayRotation: Int = -1
    private var inputDeviceListener: InputManager.InputDeviceListener? = null
    private var lanBeaconThread: Thread? = null
    private var gyroModeActive: GyroMode = GyroMode.OFF
    private var gyroSensActive: Float = 1.0f
    private var gyroYScaleActive: Float = 1.0f
    private var gyroSmoothingActive: Float = 0.25f
    private var gyroDeadzoneActive: Float = 0.02f
    private var gyroInvertYActive: Boolean = false
    private var gyroUseRollActive: Boolean = false
    @Volatile private var hapticsGameActive: Boolean = true
    @Volatile private var touchHapticsActive: Boolean = true
    @Volatile private var hapticStrengthActive: Float = 1.0f
    private var cachedVibrator: Vibrator? = null
    private var vibratorChecked: Boolean = false
    @Volatile private var lastVibrateMs: Long = 0L
    @Volatile private var lastVibrateIntensity: Int = 0
    private var gyroSmoothX: Float = 0f
    private var gyroSmoothY: Float = 0f
    private var lastGyroNs: Long = 0L
    private var gyroSamplingPeriodUs = SensorManager.SENSOR_DELAY_FASTEST
    private var gyroDiagnostics: GyroSampleStats? = null
    private var cachedLaunchState: LauncherUiState? = null
    private val gyroListener = object : SensorEventListener {
        override fun onSensorChanged(event: SensorEvent) {
            val diagnostics = gyroDiagnostics
            val arrived = if (diagnostics != null) android.os.SystemClock.elapsedRealtimeNanos() else 0L
            try {
                if (gyroModeActive == GyroMode.OFF || (::inGameMenu.isInitialized && inGameMenu.isShowing)) {
                    lastGyroNs = 0L
                    gyroSmoothX = 0f
                    gyroSmoothY = 0f
                    return
                }
                if (gyroModeActive == GyroMode.WHILE_FIRING || gyroModeActive == GyroMode.WHILE_ZOOMING) {
                    val gate = runCatching { nativeGetGyroGateMask() }.getOrDefault(0)
                    val needBit = if (gyroModeActive == GyroMode.WHILE_FIRING) 1 else 2
                    if ((gate and needBit) == 0) {
                        lastGyroNs = event.timestamp
                        gyroSmoothX = 0f
                        gyroSmoothY = 0f
                        return
                    }
                }
                val now = event.timestamp
                if (lastGyroNs == 0L) {
                    lastGyroNs = now
                    gyroSmoothX = 0f
                    gyroSmoothY = 0f
                    return
                }
                val dt = ((now - lastGyroNs) * 1e-9f).coerceIn(0.0004f, 0.05f)
                lastGyroNs = now
                val rot = runCatching {
                    if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) display?.rotation ?: Surface.ROTATION_90
                    else @Suppress("DEPRECATION") windowManager.defaultDisplay.rotation
                }.getOrDefault(Surface.ROTATION_90)
                val flip = if (rot == Surface.ROTATION_270) -1f else 1f
                val rawX = if (gyroUseRollActive) -event.values[2] * flip else -event.values[0] * flip
                val rawY = -event.values[1] * flip * (if (gyroInvertYActive) -1f else 1f)

                // Time-constant continuous low-pass EMA smoothing (sample-rate independent)
                val tau = gyroSmoothingActive.coerceIn(0f, 0.75f) * 0.048f
                val alpha = if (tau <= 0.0005f) 1f else (1f - kotlin.math.exp((-dt / tau).toDouble()).toFloat()).coerceIn(0.05f, 1f)
                gyroSmoothX += alpha * (rawX - gyroSmoothX)
                gyroSmoothY += alpha * (rawY - gyroSmoothY)

                // Smooth progressive deadzone curve to eliminate hard threshold catch on slow tracking
                val dz = gyroDeadzoneActive.coerceIn(0f, 0.15f)
                fun applyDeadzone(v: Float): Float {
                    val av = kotlin.math.abs(v)
                    if (av <= dz) return 0f
                    val excess = av - dz
                    val knee = if (dz > 0.005f) (excess / (excess + dz * 0.5f)).coerceIn(0.25f, 1f) else 1f
                    return kotlin.math.sign(v) * excess * knee
                }
                val effX = applyDeadzone(gyroSmoothX)
                val effY = applyDeadzone(gyroSmoothY)
                if (effX == 0f && effY == 0f) return

                val baseScale = 760f * gyroSensActive * dt
                val dx = effX * baseScale
                val dy = effY * baseScale * gyroYScaleActive
                runCatching { nativeGyroLookDelta(dx, dy) }
            } finally {
                if (diagnostics != null) {
                    diagnostics.record(event.timestamp, arrived, android.os.SystemClock.elapsedRealtimeNanos())
                        ?.let { Log.i("Adobo-Gyro", it) }
                }
            }
        }

        override fun onAccuracyChanged(sensor: Sensor?, accuracy: Int) {}
    }

    override fun getLibraries(): Array<String> {
        return arrayOf("SDL3", "dxvk_d3d9", "main")
    }

    private val telemetry by lazy { GameTelemetry(this) { debugLogsActive } }

    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.P) {
            window.attributes = window.attributes.apply {
                layoutInDisplayCutoutMode = WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES
            }
        }
        registerRotationWatcher()
        inGameMenu = InGameOverlayMenu(
            context = this,
            telemetry = telemetry,
            onExecConsole = { cmd -> injectConsoleCommand(cmd) },
            onApplyConVar = { name, value, isFloat -> runCatching { nativeApplyConVar(name, value, isFloat) } },
            onReloadTouch = { runCatching { nativeReloadTouchConfig() } },
            onResetHud = { runCatching { nativeResetTouchLayout() } },
            onSetTouchParamsLive = { sens, op, sc -> runCatching { nativeSetTouchParamsLive(sens, op, sc) } },
            onSetEditMode = { en -> runCatching { nativeSetTouchEditMode(en) } },
            onSetPerfOverlay = { en -> runCatching { nativeSetPerfOverlayEnabled(en) } },
            onSetPerfDisplayOpts = { pos, sFps, sCpu, sRam, sRes, ext, graph ->
                touchHudView?.perfPosition = pos
                touchHudView?.showFpsMetric = sFps
                touchHudView?.showCpuMetric = sCpu
                touchHudView?.showRamMetric = sRam
                touchHudView?.showResMetric = sRes
                touchHudView?.showExtendedTelemetry = ext
                touchHudView?.showFrameGraph = graph
                touchHudView?.invalidate()
            },
            onSetAutoHideTouch = { en -> runCatching { nativeSetAutoHideTouch(en) } },
            onSetFireDragAim = { en -> runCatching { nativeSetFireDragAim(en) } },
            onSetHapticsConfig = { gameRumble, touchHap, strength ->
                hapticsGameActive = gameRumble
                touchHapticsActive = touchHap
                hapticStrengthActive = strength.coerceIn(0.25f, 1.50f)
                runCatching { nativeSetHapticsConfig(gameRumble, touchHap) }
            },
            onSetPostProcess = { up, g, b, v, s ->
                runCatching { nativeSetPostProcessParams(up, g, b, v, s) }
            },
            onSetGyroConfig = { mode, sens, yScale, smoothing, deadzone, invertY, useRoll ->
                gyroModeActive = mode
                gyroSensActive = sens
                gyroYScaleActive = yScale
                gyroSmoothingActive = smoothing
                gyroDeadzoneActive = deadzone
                gyroInvertYActive = invertY
                gyroUseRollActive = useRoll
                runCatching { nativeResetGyroState() }
                updateGyroListenerRegistration()
            },
            onGetRuntimeBadge = {
                buildRuntimeBadgeText()
            },
            onGetLivePerf = {
                val out = FloatArray(4)
                runCatching { nativeGetLivePerfStats(out) }
                out[0] to out[1]
            },
            onOverlayVisibilityChanged = { open ->
                touchHudView?.drawerOpen = open
                runCatching { nativeSetInGameMenuOverlayOpen(open) }
                if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.O) {
                    if (open) {
                        mSurface?.releasePointerCapture()
                    } else if (hasHardwarePointer()) {
                        mSurface?.requestPointerCapture()
                    }
                }
            },
            onExitToLauncher = { finish() }
        )
        SDLActivity.nativeSetenv("L4D2_NATIVE_LIB_DIR", applicationInfo.nativeLibraryDir)
        SDLActivity.nativeSetenv("L4D2_INTERNAL_DIR", filesDir.absolutePath)
        applyLauncherEnv()

        // Attach aspect-ratio-independent Android Touch HUD + M3E Editor Dock + L4D2 TTF Perf Overlay (#6, #9, #13, #16)
        runCatching {
            val gDir = LauncherRepository.resolveGameDir(this)
            val dock = TouchEditorDock(
                context = this,
                onScaleChange = { s -> runCatching { nativeSetSelectedTouchScale(s) } },
                onOpacityChange = { op -> runCatching { nativeSetSelectedTouchOpacity(op) } },
                onToggleSnap = { snap -> runCatching { nativeSetTouchGridSnap(snap) } },
                onAddPresetButton = { pid -> runCatching { nativeAddCustomTouchButton(pid) } },
                onRemoveSelected = { runCatching { nativeRemoveSelectedTouchButton() } },
                onResetLayout = { runCatching { nativeResetTouchLayout() } },
                onCancelEdit = { runCatching { nativeCancelTouchEdit() } },
                onSaveEdit = { runCatching { nativeSaveTouchLayout() } },
                onAddKeyButton = { label, vk, sc, color ->
                    runCatching { nativeAddTouchKeyButton(label, vk, sc, color) }
                }
            )
            val hud = TouchHudView(
                context = this,
                telemetry = telemetry,
                gameDir = gDir,
                syncSnapshotFn = { buf -> nativeSyncTouchHudSnapshot(buf) },
                getSeqFn = { nativeGetTouchHudSeq() },
                getCtrlAtlasFn = { arr -> nativeGetCtrlIconAtlas(arr) },
                getHudAtlasFn = { arr, uvs -> nativeGetHudIconAtlas(arr, uvs) },
                onEditorSelectionSnapshot = { _, name, scale, opacity, isCustom, gridSnap ->
                    dock.updateSelection(name, scale, opacity, isCustom, gridSnap)
                }
            ).apply {
                perfPosition = inGameMenu.liveOverrides.perfPosition
                showFpsMetric = inGameMenu.liveOverrides.perfShowFps
                showCpuMetric = inGameMenu.liveOverrides.perfShowCpu
                showRamMetric = inGameMenu.liveOverrides.perfShowRam
                showResMetric = inGameMenu.liveOverrides.perfShowRes
                showExtendedTelemetry = inGameMenu.liveOverrides.perfExtended
                showFrameGraph = inGameMenu.liveOverrides.perfGraph
            }
            mLayout?.addView(
                hud,
                android.widget.RelativeLayout.LayoutParams(
                    android.widget.RelativeLayout.LayoutParams.MATCH_PARENT,
                    android.widget.RelativeLayout.LayoutParams.MATCH_PARENT
                )
            )
            mLayout?.addView(dock.view, dock.layoutParams())
            touchHudView = hud
            touchEditorDock = dock
            nativeSetAndroidTouchHudEnabled(true)
            nativeSetAutoHideTouch(inGameMenu.liveOverrides.autoHideTouch)
            registerHardwareInputWatcher()
            updateGyroListenerRegistration()
            maybeStartLanBeacon()
            hud.startLoop()
        }
        // Don't block SDL init or UI main thread with sysfs / proc audits
        Thread({
            checkMemoryFloor()
            auditCpuTopology()
        }, "adobo-hw-audit").apply { isDaemon = true }.start()
        // Delay game-dir check to after the window is shown so SDL surface is ready
        window.decorView.post {
            ensureStoragePermissionThenVerify()
        }
    }

    private fun applyLauncherEnv() {
        val prefs = getSharedPreferences(LauncherRepository.PREFS_NAME, Context.MODE_PRIVATE)
        val fromLauncher = intent.getBooleanExtra(EXTRA_FROM_LAUNCHER, false)
        val cmdline = when {
            intent.hasExtra(EXTRA_CMDLINE) -> intent.getStringExtra(EXTRA_CMDLINE).orEmpty()
            fromLauncher -> LauncherRepository.buildEffectiveCmdline(this, prefs)
            else -> ""
        }
        if (cmdline.isNotBlank()) {
            SDLActivity.nativeSetenv("L4D2_CMDLINE", cmdline)
        } else {
            SDLActivity.nativeSetenv("L4D2_CMDLINE", "")
        }
        val nintendo = if (intent.hasExtra(EXTRA_NINTENDO)) {
            intent.getBooleanExtra(EXTRA_NINTENDO, false)
        } else {
            prefs.getBoolean(LauncherRepository.KEY_NINTENDO_SWAP, false)
        }
        val hapticsVal = if (intent.hasExtra(EXTRA_HAPTICS)) {
            intent.getBooleanExtra(EXTRA_HAPTICS, true)
        } else {
            prefs.getBoolean(LauncherRepository.KEY_HAPTICS, true)
        }
        val touchHapticsVal = if (intent.hasExtra(EXTRA_TOUCH_HAPTICS)) {
            intent.getBooleanExtra(EXTRA_TOUCH_HAPTICS, true)
        } else {
            prefs.getBoolean(LauncherRepository.KEY_TOUCH_HAPTICS, true)
        }
        val hapticStrengthVal = if (intent.hasExtra(EXTRA_HAPTIC_STRENGTH)) {
            intent.getFloatExtra(EXTRA_HAPTIC_STRENGTH, 1.0f).coerceIn(0.25f, 1.50f)
        } else {
            prefs.getFloat(LauncherRepository.KEY_HAPTIC_STRENGTH, 1.0f).coerceIn(0.25f, 1.50f)
        }
        hapticsGameActive = hapticsVal
        touchHapticsActive = touchHapticsVal
        hapticStrengthActive = hapticStrengthVal
        val targetHz = if (intent.hasExtra(EXTRA_TARGET_HZ)) {
            intent.getIntExtra(EXTRA_TARGET_HZ, 60)
        } else {
            prefs.getInt(LauncherRepository.KEY_TARGET_HZ, 60)
        }
        val playerName = if (intent.hasExtra(EXTRA_PLAYER_NAME)) {
            intent.getStringExtra(EXTRA_PLAYER_NAME).orEmpty().trim()
        } else {
            prefs.getString(LauncherRepository.KEY_PLAYER_NAME, "").orEmpty().trim()
        }
        SDLActivity.nativeSetenv("L4D2_NINTENDO", if (nintendo) "1" else "0")
        SDLActivity.nativeSetenv("L4D2_HAPTICS", if (hapticsVal) "1" else "0")
        SDLActivity.nativeSetenv("L4D2_TOUCH_HAPTICS", if (touchHapticsVal) "1" else "0")
        if (targetHz > 0) {
            SDLActivity.nativeSetenv("L4D2_TARGET_HZ", targetHz.toString())
        }
        if (playerName.isNotEmpty()) {
            SDLActivity.nativeSetenv("L4D2_PLAYER_NAME", playerName)
        }

        val rendererKey = intent.getStringExtra(EXTRA_RENDERER_BACKEND)
            ?: prefs.getString(LauncherRepository.KEY_RENDERER_BACKEND, RendererBackend.DXVK.key)
            ?: RendererBackend.DXVK.key
        SDLActivity.nativeSetenv("L4D2_RENDERER_PREF", rendererKey)

        val dxvkCache = if (intent.hasExtra(EXTRA_DXVK_STATE_CACHE)) {
            intent.getBooleanExtra(EXTRA_DXVK_STATE_CACHE, true)
        } else {
            prefs.getBoolean(LauncherRepository.KEY_DXVK_STATE_CACHE, true)
        }
        SDLActivity.nativeSetenv("L4D2_DXVK_STATE_CACHE", if (dxvkCache) "1" else "0")

        val driverId = intent.getStringExtra(EXTRA_SELECTED_DRIVER_ID)
            ?: prefs.getString(LauncherRepository.KEY_SELECTED_DRIVER_ID, DriverManager.ID_BUNDLED_TURNIP)
            ?: DriverManager.ID_BUNDLED_TURNIP
        val customDir = DriverManager.customDriverDir(this, driverId)
        val driverEntry = DriverManager.resolveSelection(this, driverId)
        if (customDir != null) {
            SDLActivity.nativeSetenv("L4D2_CUSTOM_DRIVER_DIR", customDir.absolutePath)
            SDLActivity.nativeSetenv("L4D2_CUSTOM_DRIVER_LIB", driverEntry.libraryName)
        }

        val state = LauncherRepository.loadState(this, includeLibraryScans = false)
        cachedLaunchState = state
        inGameMenu.prewarm(state)

        debugLogsActive = if (intent.hasExtra(EXTRA_DEBUG_LOGS)) {
            intent.getBooleanExtra(EXTRA_DEBUG_LOGS, false)
        } else {
            prefs.getBoolean(LauncherRepository.KEY_DEBUG_LOGGING, false)
        }
        SDLActivity.nativeSetenv("L4D2_DEBUG_LOGGING", if (debugLogsActive) "1" else "0")
        SDLActivity.nativeSetenv("L4D2_LOG_LEVEL", if (debugLogsActive) "1" else "0")
        if (debugLogsActive) {
            val hw = state.hardwareReport
            DebugSessionLogger.startGameSessionLogging(
                context = this,
                gameDir = state.gameDir.ifBlank { LauncherRepository.resolveGameDir(this) },
                cmdline = cmdline,
                driverLabel = "${driverEntry.name} (${driverEntry.libraryName})",
                rendererLabel = RendererBackend.fromKey(rendererKey).label,
                hardwareSummary = "RAM=${hw.ramTotalMb}MB, Cores=${hw.cpuCores}, API=${hw.androidApi}, ABI=${hw.primaryAbi}, SoC=${hw.socHardware}"
            )
        }
        val (forceW, forceH) = state.resolvedDimensions()
        SDLActivity.nativeSetenv("L4D2_FORCE_W", forceW.toString())
        SDLActivity.nativeSetenv("L4D2_FORCE_H", forceH.toString())
        SDLActivity.nativeSetenv("L4D2_ASPECT_N", state.aspectRatioPreset.num.toString())
        SDLActivity.nativeSetenv("L4D2_ASPECT_D", state.aspectRatioPreset.den.toString())
        SDLActivity.nativeSetenv("L4D2_ASPECT_MODE", state.aspectRatioPreset.sourceMode.toString())
        SDLActivity.nativeSetenv("L4D2_GPU_LEVEL", state.shaderDetail.gpuLevel.toString())
        SDLActivity.nativeSetenv("L4D2_CPU_LEVEL", state.effectDetail.cpuLevel.toString())
        SDLActivity.nativeSetenv("L4D2_GPU_MEM_LEVEL", state.textureQuality.gpuMemLevel.toString())
        SDLActivity.nativeSetenv("L4D2_MEM_LEVEL", state.pagedPool.level.toString())
        SDLActivity.nativeSetenv("L4D2_PASSING_STENCIL", if (state.enabledTweaks.contains("passing_stencil_fix")) "1" else "0")

        val survId = intent.getStringExtra(EXTRA_SURVIVOR_ID) ?: state.selectedSurvivor.id
        val keepCheats = intent.getBooleanExtra(EXTRA_SV_CHEATS, state.svCheats)
        SDLActivity.nativeSetenv("L4D2_SURVIVOR_ID", survId)
        SDLActivity.nativeSetenv("L4D2_SV_CHEATS", if (keepCheats) "1" else "0")

        // Virtual Mouse vs Direct Touch Menu Navigation (#21) + Joystick Modes (#9) + Button Scale (#10)
        val useVirtualMouse = (state.menuNavMode == MenuNavMode.VIRTUAL_MOUSE)
        SDLActivity.nativeSetenv("L4D2_MENU_MOUSE_MODE", if (useVirtualMouse) "1" else "0")
        SDLActivity.nativeSetenv("L4D2_JOY_MODE", state.joystickMode.code.toString())
        SDLActivity.nativeSetenv("L4D2_BTN_SCALE", String.format(java.util.Locale.US, "%.2f", state.buttonScale))
        SDLActivity.nativeSetenv("L4D2_PERF_OVERLAY", if (state.perfOverlayEnabled) "1" else "0")

        // Post-Processing Upscaler, Gamma, Brightness, Vibrance, Auto-Hide & Gyro (#8, #15, #18)
        val upscalerCode = intent.getIntExtra(EXTRA_POST_UPSCALER, state.upscalerPreset.code)
        val gammaVal = intent.getFloatExtra(EXTRA_POST_GAMMA, state.monitorGamma)
        val brightVal = intent.getFloatExtra(EXTRA_POST_BRIGHTNESS, state.postBrightness)
        val vibVal = intent.getFloatExtra(EXTRA_POST_VIBRANCE, state.postVibrance)
        val sharpVal = intent.getFloatExtra(EXTRA_POST_SHARPNESS, state.upscalerSharpness)
        val autoHide = intent.getBooleanExtra(EXTRA_AUTO_HIDE_TOUCH, state.autoHideTouchOnExtInput)
        val fireDrag = intent.getBooleanExtra(EXTRA_FIRE_DRAG_AIM, state.fireDragAimEnabled)
        val gMode = GyroMode.fromCode(intent.getIntExtra(EXTRA_GYRO_MODE, state.gyroMode.code))
        // Private debug comparison only. Production sampling remains unchanged.
        gyroSamplingPeriodUs = if (debugLogsActive) {
            intent.getIntExtra("extra_gyro_sampling_us", SensorManager.SENSOR_DELAY_FASTEST)
                .takeIf { it == 0 || it in 5_000..200_000 } ?: SensorManager.SENSOR_DELAY_FASTEST
        } else SensorManager.SENSOR_DELAY_FASTEST
        gyroDiagnostics = if (debugLogsActive && intent.getBooleanExtra("extra_gyro_diagnostics", false))
            GyroSampleStats() else null
        val gSens = intent.getFloatExtra(EXTRA_GYRO_SENS, state.gyroSensitivity)
        val gYScale = intent.getFloatExtra(EXTRA_GYRO_Y_SCALE, state.gyroYScale)
        val gSmooth = intent.getFloatExtra(EXTRA_GYRO_SMOOTH, state.gyroSmoothing)
        val gDeadzone = intent.getFloatExtra(EXTRA_GYRO_DEADZONE, state.gyroDeadzone)
        val gInvertY = intent.getBooleanExtra(EXTRA_GYRO_INVERT_Y, state.gyroInvertY)
        val gUseRoll = intent.getBooleanExtra(EXTRA_GYRO_USE_ROLL, state.gyroUseRoll)
        val pPos = PerfOverlayPosition.fromCode(intent.getIntExtra(EXTRA_PERF_POSITION, state.perfPosition.code))
        val pFps = intent.getBooleanExtra(EXTRA_PERF_SHOW_FPS, state.perfShowFps)
        val pCpu = intent.getBooleanExtra(EXTRA_PERF_SHOW_CPU, state.perfShowCpu)
        val pRam = intent.getBooleanExtra(EXTRA_PERF_SHOW_RAM, state.perfShowRam)
        val pRes = intent.getBooleanExtra(EXTRA_PERF_SHOW_RES, state.perfShowResolution)
        val pExt = intent.getBooleanExtra(EXTRA_PERF_EXTENDED, state.perfShowExtended)
        val pGraph = intent.getBooleanExtra(EXTRA_PERF_GRAPH, state.perfShowGraph)

        SDLActivity.nativeSetenv("L4D2_POST_UPSCALER", upscalerCode.toString())
        SDLActivity.nativeSetenv("L4D2_POST_GAMMA", String.format(java.util.Locale.US, "%.3f", gammaVal))
        SDLActivity.nativeSetenv("L4D2_POST_BRIGHTNESS", String.format(java.util.Locale.US, "%.3f", brightVal))
        SDLActivity.nativeSetenv("L4D2_POST_VIBRANCE", String.format(java.util.Locale.US, "%.3f", vibVal))
        SDLActivity.nativeSetenv("L4D2_POST_SHARPNESS", String.format(java.util.Locale.US, "%.3f", sharpVal))
        SDLActivity.nativeSetenv("L4D2_AUTO_HIDE_TOUCH", if (autoHide) "1" else "0")
        SDLActivity.nativeSetenv("L4D2_FIRE_DRAG_AIM", if (fireDrag) "1" else "0")

        inGameMenu.liveOverrides.apply {
            upscaler = UpscalerPreset.fromCode(upscalerCode)
            sharpness = sharpVal
            gamma = gammaVal
            brightness = brightVal
            vibrance = vibVal
            autoHideTouch = autoHide
            fireDragAim = fireDrag
            hapticsEnabled = hapticsVal
            touchHapticsEnabled = touchHapticsVal
            hapticStrength = hapticStrengthVal
            gyroMode = gMode
            gyroSens = gSens
            gyroYScale = gYScale
            gyroSmoothing = gSmooth
            gyroDeadzone = gDeadzone
            gyroInvertY = gInvertY
            gyroUseRoll = gUseRoll
            perfPosition = pPos
            perfShowFps = pFps
            perfShowCpu = pCpu
            perfShowRam = pRam
            perfShowRes = pRes
            perfExtended = pExt
            perfGraph = pGraph
            targetFpsIdx = TargetRefreshPreset.entries.indexOf(TargetRefreshPreset.fromHz(targetHz)).coerceAtLeast(1)
        }
        gyroModeActive = gMode
        gyroSensActive = gSens
        gyroYScaleActive = gYScale
        gyroSmoothingActive = gSmooth
        gyroDeadzoneActive = gDeadzone
        gyroInvertYActive = gInvertY
        gyroUseRollActive = gUseRoll

        // Turnip & Mesa Env Overrides (#7, #16; suppress Turnip-specific flags on non-Adreno GPUs)
        val isAdrenoGpu = state.hardwareReport.isAdrenoGpu
        val tuFlags = if (isAdrenoGpu) {
            buildSet {
                if (state.turnipRelaxConform) add("noconform")
                addAll(state.turnipDebugFlags)
            }.joinToString(",")
        } else ""
        SDLActivity.nativeSetenv("L4D2_VK_NO_ERROR", if (state.vkNoErrorEnabled) "1" else "0")
        SDLActivity.nativeSetenv("L4D2_TU_DEBUG", tuFlags)
        SDLActivity.nativeSetenv("L4D2_TU_AUTOTUNE_ALGO", if (isAdrenoGpu) state.turnipAutotune.value else "")
        SDLActivity.nativeSetenv("L4D2_MESA_WSI_PRESENT_MODE", state.turnipWsiMode.value)
        SDLActivity.nativeSetenv("L4D2_MESA_CACHE_MAX_SIZE", "${state.mesaCacheSizeMb}M")
        SDLActivity.nativeSetenv("L4D2_TURNIP_EXTRA_ENV", state.turnipExtraEnv)
        SDLActivity.nativeSetenv("L4D2_PIN_BIG_CORES", if (state.pinBigCores) "1" else "0")

        // DXVK dxvk.conf Tuning (#7, #16)
        SDLActivity.nativeSetenv("L4D2_ADPF_HINT", if (state.adpfHintEnabled) "1" else "0")
        SDLActivity.nativeSetenv("L4D2_COMPILER_THREADS", state.compilerThreads.coerceIn(1, 4).toString())
        SDLActivity.nativeSetenv("L4D2_DXVK_ASYNC", if (state.dxvkAsyncEnabled) "1" else "0")
        SDLActivity.nativeSetenv("L4D2_DXVK_GPL", state.dxvkGplMode)
        SDLActivity.nativeSetenv("L4D2_DXVK_FRAME_PACE", state.dxvkFramePace.value)
        SDLActivity.nativeSetenv("L4D2_DXVK_MAX_FRAME_LATENCY", state.dxvkMaxFrameLatency.toString())
        SDLActivity.nativeSetenv("L4D2_DXVK_PRESENT_INTERVAL", state.dxvkPresentInterval.toString())
        SDLActivity.nativeSetenv("L4D2_DXVK_ANISO", state.dxvkAniso.toString())
        SDLActivity.nativeSetenv("L4D2_DXVK_MAX_MEM", state.dxvkMaxMemoryMb.toString())
        SDLActivity.nativeSetenv("L4D2_DXVK_FLOAT_EMU", state.dxvkFloatEmulation.value)
        SDLActivity.nativeSetenv("L4D2_DXVK_SHADOW_SAMPLERS", if (state.dxvkShadowSamplers) "1" else "0")
        SDLActivity.nativeSetenv("L4D2_DXVK_CUSTOM_CONF", state.dxvkCustomConf)

        // Non-Root Hardware Window & ADPF Boosts
        AdrenoPerfManager.applyNonRootGameWindowHints(this, state.sustainedPerfEnabled, state.adpfHintEnabled, targetHz)

        // Root Hardware / KGSL Clocks & CPU Performance Governor (with exit restore)
        val rootClk = prefs.getBoolean(LauncherRepository.KEY_ROOT_ADRENO_CLK, false)
        val rootBus = prefs.getBoolean(LauncherRepository.KEY_ROOT_ADRENO_BUS, false)
        val rootCpu = prefs.getBoolean(LauncherRepository.KEY_ROOT_CPU_PERF, false)
        if (rootClk || rootBus || rootCpu) {
            Thread {
                AdrenoPerfManager.applyRootClockTweaks(rootClk, rootBus, rootCpu)
            }.start()
        }
    }

    // ── Memory check ─────────────────────────────────────────────────────────

    private fun checkMemoryFloor() {
        val actManager = getSystemService(Context.ACTIVITY_SERVICE) as android.app.ActivityManager
        val memInfo = android.app.ActivityManager.MemoryInfo()
        actManager.getMemoryInfo(memInfo)
        val totalRamGb = memInfo.totalMem / (1024.0 * 1024.0 * 1024.0)
        Log.i(TAG, "Device Total RAM: ${"%.2f".format(totalRamGb)} GB")
        if (totalRamGb < 5.5) {
            Log.w(TAG, "Sub-6 GB device: ${"%.1f".format(totalRamGb)} GB — running with virtual memory fallback.")
        }
    }

    // ── CPU topology audit ────────────────────────────────────────────────────

    private fun auditCpuTopology() {
        try {
            val cpuDir = File("/sys/devices/system/cpu")
            val cores = cpuDir.listFiles { f -> f.name.matches(Regex("cpu[0-9]+")) } ?: return
            Log.i(TAG, "Detected ${cores.size} CPU cores.")
            for (core in cores) {
                val freqFile = File(core, "cpufreq/cpuinfo_max_freq")
                if (freqFile.exists()) {
                    Log.i(TAG, "${core.name}: max freq ${freqFile.readText().trim()} kHz")
                }
            }
        } catch (e: Exception) {
            Log.w(TAG, "Failed reading CPU topology: ${e.message}")
        }
    }

    // ── Storage permission → game-dir verify pipeline ─────────────────────────

    private fun ensureStoragePermissionThenVerify() {
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
            if (!android.os.Environment.isExternalStorageManager()) {
                // Send user to the all-files settings page; we re-check in onResume
                try {
                    startActivityForResult(
                        Intent(android.provider.Settings.ACTION_MANAGE_APP_ALL_FILES_ACCESS_PERMISSION)
                            .apply { data = Uri.parse("package:$packageName") },
                        REQUEST_CODE_MANAGE_STORAGE
                    )
                } catch (e: Exception) {
                    try {
                        startActivity(Intent(android.provider.Settings.ACTION_MANAGE_ALL_FILES_ACCESS_PERMISSION))
                    } catch (e2: Exception) {
                        Log.w(TAG, "Cannot open file-access settings: ${e2.message}")
                    }
                }
                Toast.makeText(this,
                    "Please grant 'All files access' and return to the game",
                    Toast.LENGTH_LONG).show()
                return   // verifyGameDirectory() will be called again in onResume
            }
        } else if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.M) {
            requestPermissions(arrayOf(
                android.Manifest.permission.READ_EXTERNAL_STORAGE,
                android.Manifest.permission.WRITE_EXTERNAL_STORAGE), 1002)
        }
        verifyGameDirectory()
    }

    override fun onStart() {
        super.onStart()
        telemetry.setForeground(true)
        touchHudView?.startLoop()
        if (::inGameMenu.isInitialized) inGameMenu.setForeground(true)
    }

    override fun onStop() {
        touchHudView?.stopLoop()
        if (::inGameMenu.isInitialized) inGameMenu.setForeground(false)
        telemetry.setForeground(false)
        super.onStop()
    }

    override fun onResume() {
        super.onResume()
        acquireMulticastLock()
        syncHardwareInputState()
        updateGyroListenerRegistration()
        // Re-check after returning from storage-settings activity
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R &&
            android.os.Environment.isExternalStorageManager()) {
            verifyGameDirectory()
        }
    }

    override fun onPause() {
        releaseMulticastLock()
        (getSystemService(Context.SENSOR_SERVICE) as? SensorManager)?.unregisterListener(gyroListener)
        super.onPause()
    }

    override fun onDestroy() {
        telemetry.close()
        touchHudView?.stopLoop()
        unregisterRotationWatcher()
        unregisterHardwareInputWatcher()
        (getSystemService(Context.SENSOR_SERVICE) as? SensorManager)?.unregisterListener(gyroListener)
        runCatching { lanBeaconThread?.interrupt() }
        lanBeaconThread = null
        if (::inGameMenu.isInitialized && inGameMenu.isShowing) {
            inGameMenu.dismiss()
        }
        releaseMulticastLock()
        AdrenoPerfManager.restoreRootClockTweaks()
        if (debugLogsActive) {
            DebugSessionLogger.stopGameSessionLogging()
        }
        super.onDestroy()
        // L4D2Activity runs in isolated :game process; terminate cleanly so
        // relaunching from LauncherActivity starts fresh static native/guest state.
        android.os.Process.killProcess(android.os.Process.myPid())
    }

    private fun isExternalHardwareDevice(dev: InputDevice): Boolean {
        if (dev.isVirtual) return false
        val src = dev.sources
        if ((src and InputDevice.SOURCE_TOUCHSCREEN) == InputDevice.SOURCE_TOUCHSCREEN) return false
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.Q && !dev.isExternal) return false
        val low = dev.name.lowercase()
        if (low.contains("uinput") || low.contains("fingerprint") || low.contains("vivo_fp") ||
            low.contains("vivo_ts") || low.contains("sensor") || low.contains("gpio") ||
            low.contains("qpnp") || low.contains("pmic")
        ) {
            return false
        }
        return true
    }

    private fun hasHardwarePointer(): Boolean {
        val im = getSystemService(Context.INPUT_SERVICE) as? InputManager ?: return false
        return im.inputDeviceIds.any { id ->
            val dev = im.getInputDevice(id) ?: return@any false
            isExternalHardwareDevice(dev) &&
                (dev.sources and InputDevice.SOURCE_MOUSE) == InputDevice.SOURCE_MOUSE
        }
    }

    private fun syncHardwareInputState() {
        val im = getSystemService(Context.INPUT_SERVICE) as? InputManager ?: return
        var hasCtrl = false
        var hasKbm = false
        for (id in im.inputDeviceIds) {
            val dev = im.getInputDevice(id) ?: continue
            if (!isExternalHardwareDevice(dev)) continue
            val src = dev.sources
            if ((src and InputDevice.SOURCE_GAMEPAD) == InputDevice.SOURCE_GAMEPAD ||
                (src and InputDevice.SOURCE_JOYSTICK) == InputDevice.SOURCE_JOYSTICK
            ) {
                hasCtrl = true
            }
            if ((src and InputDevice.SOURCE_MOUSE) == InputDevice.SOURCE_MOUSE ||
                dev.keyboardType == InputDevice.KEYBOARD_TYPE_ALPHABETIC
            ) {
                hasKbm = true
            }
        }
        runCatching { nativeSetHardwareInputPresent(hasCtrl, hasKbm) }
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.O && hasKbm && hasHardwarePointer() &&
            (!::inGameMenu.isInitialized || !inGameMenu.isShowing)
        ) {
            mSurface?.post {
                runCatching { mSurface?.requestPointerCapture() }
            }
        }
    }

    private fun registerHardwareInputWatcher() {
        val im = getSystemService(Context.INPUT_SERVICE) as? InputManager ?: return
        if (inputDeviceListener == null) {
            val listener = object : InputManager.InputDeviceListener {
                override fun onInputDeviceAdded(deviceId: Int) = syncHardwareInputState()
                override fun onInputDeviceRemoved(deviceId: Int) = syncHardwareInputState()
                override fun onInputDeviceChanged(deviceId: Int) = syncHardwareInputState()
            }
            im.registerInputDeviceListener(listener, Handler(Looper.getMainLooper()))
            inputDeviceListener = listener
        }
        syncHardwareInputState()
    }

    private fun unregisterHardwareInputWatcher() {
        val im = getSystemService(Context.INPUT_SERVICE) as? InputManager ?: return
        inputDeviceListener?.let { im.unregisterInputDeviceListener(it) }
        inputDeviceListener = null
    }

    private fun updateGyroListenerRegistration() {
        val sm = getSystemService(Context.SENSOR_SERVICE) as? SensorManager ?: return
        sm.unregisterListener(gyroListener)
        lastGyroNs = 0L
        if (gyroModeActive != GyroMode.OFF) {
            val sensor = sm.getDefaultSensor(Sensor.TYPE_GYROSCOPE)
            if (sensor != null) {
                try {
                    val registered = sm.registerListener(gyroListener, sensor, gyroSamplingPeriodUs)
                    if (gyroDiagnostics != null) Log.i("Adobo-Gyro", "registered=$registered period_us=$gyroSamplingPeriodUs min_us=${sensor.minDelay}")
                } catch (_: SecurityException) {
                    sm.registerListener(gyroListener, sensor, 5000)
                }
            }
        }
    }

    private fun maybeStartLanBeacon() {
        val hostMap = intent.getStringExtra(EXTRA_HOST_LAN_MAP)?.trim().orEmpty()
        if (hostMap.isNotEmpty() && lanBeaconThread == null) {
            val playerName = intent.getStringExtra(EXTRA_PLAYER_NAME).orEmpty().ifBlank { "Survivor" }
            lanBeaconThread = LanDiscovery.startHostBeacon(
                hostNameProvider = { playerName },
                mapNameProvider = { hostMap }
            )
        }
    }

    // ── Game-directory discovery ───────────────────────────────────────────────

    private fun verifyGameDirectory() {
        // 1. Trust a previously saved path if the DLL is still there
        val gamedirFile = File(filesDir, "gamedir.txt")
        if (gamedirFile.exists()) {
            val saved = gamedirFile.readText().trim()
            if (saved.isNotEmpty() && File(saved, "bin/tier0.dll").exists()) {
                Log.i(TAG, "Using saved game directory: $saved")
                return
            }
        }

        // 2. Auto-scan common locations (Fast App-Data first)
        val appExt = getExternalFilesDir(null)
        val candidates = mutableListOf<String>()
        if (appExt != null) {
            candidates += appExt.absolutePath + "/Left4Dead2"
            candidates += appExt.absolutePath
        }
        candidates += listOf(
            "/sdcard/Android/data/$packageName/files/Left4Dead2",
            "/storage/emulated/0/Android/data/$packageName/files/Left4Dead2",
            "/sdcard/Left4Dead2",
            "/sdcard/left4dead2",
            "/storage/emulated/0/Left4Dead2",
            "/storage/emulated/0/left4dead2",
            "/sdcard/Download/Left4Dead2",
            "/sdcard/Download/left4dead2",
            "/storage/emulated/0/Download/Left4Dead2",
            "/storage/emulated/0/Download/left4dead2"
        )

        for (path in candidates) {
            if (File(path, "bin/tier0.dll").exists()) {
                gamedirFile.writeText(path)
                Log.i(TAG, "Auto-discovered game directory: $path")
                Toast.makeText(this, "Game files found at $path", Toast.LENGTH_SHORT).show()
                return
            }
        }

        // 3. Prompt user to pick folder via SAF
        promptSelectGameDirectory()
    }

    private fun promptSelectGameDirectory() {
        runOnUiThread {
            showM3EMessageDialog(
                title = "Game Files Not Found",
                subtitle = "Left 4 Dead 2 Data Folder Required",
                message = "Could not locate Left 4 Dead 2 files (bin/tier0.dll).\n\n" +
                    "Copy clean Steam 2.2.4.3 files into Fast App-Data Storage:\n" +
                    "  Android/data/$packageName/files/Left4Dead2/\n" +
                    "or /sdcard/Left4Dead2/ (containing bin/, left4dead2/, platform/).",
                diagnosticHint = null,
                primaryLabel = "Select Folder",
                onPrimary = {
                    startActivityForResult(
                        Intent(Intent.ACTION_OPEN_DOCUMENT_TREE),
                        REQUEST_CODE_SAF
                    )
                },
                secondaryLabel = "Retry",
                onSecondary = { verifyGameDirectory() },
                cancelable = false
            )
        }
    }

    // ── SAF result handling ───────────────────────────────────────────────────

    override fun onActivityResult(requestCode: Int, resultCode: Int, data: Intent?) {
        super.onActivityResult(requestCode, resultCode, data)
        when (requestCode) {
            REQUEST_CODE_SAF -> {
                if (resultCode == Activity.RESULT_OK) {
                    data?.data?.let { uri ->
                        contentResolver.takePersistableUriPermission(
                            uri,
                            Intent.FLAG_GRANT_READ_URI_PERMISSION or
                            Intent.FLAG_GRANT_WRITE_URI_PERMISSION
                        )
                        val real = resolveRealPathFromUri(uri)
                        val gamedirFile = File(filesDir, "gamedir.txt")
                        if (real != null && File(real, "bin/tier0.dll").exists()) {
                            gamedirFile.writeText(real)
                            Toast.makeText(this, "Game folder set: $real", Toast.LENGTH_LONG).show()
                        } else {
                            Toast.makeText(this,
                                "Selected folder does not contain bin/tier0.dll — please try again.",
                                Toast.LENGTH_LONG).show()
                            promptSelectGameDirectory()
                        }
                    }
                }
            }
            REQUEST_CODE_MANAGE_STORAGE -> {
                // Returned from all-files settings — re-run the full check
                ensureStoragePermissionThenVerify()
            }
            AddonManager.REQUEST_CODE_IMPORT_VPK -> {
                if (resultCode == Activity.RESULT_OK) {
                    data?.data?.let { uri -> AddonManager.handleImportResult(this, uri) }
                }
            }
        }
    }

    /**
     * Resolve a SAF tree URI to a real filesystem path.
     * Works for primary internal storage and common secondary volumes.
     */
    private fun resolveRealPathFromUri(treeUri: Uri): String? {
        return try {
            val docId = DocumentsContract.getTreeDocumentId(treeUri) ?: return null
            when {
                docId.startsWith("primary:") -> {
                    "/storage/emulated/0/${docId.removePrefix("primary:")}"
                }
                docId.contains(":") -> {
                    // e.g. "XXXX-XXXX:Left4Dead2" on SD card
                    val (volume, path) = docId.split(":", limit = 2)
                    "/storage/$volume/$path"
                }
                else -> "/storage/emulated/0/$docId"
            }
        } catch (e: Exception) {
            Log.w(TAG, "resolveRealPathFromUri failed: ${e.message}")
            null
        }
    }

    // ── Add-on Manager ───────────────────────────────────────────────────────

    fun showAddonManager() {
        val gamedirFile = File(filesDir, "gamedir.txt")
        val resolved = if (gamedirFile.exists()) gamedirFile.readText().trim() else ""
        val gameDir = if (resolved.isNotEmpty() && File(resolved, "bin/tier0.dll").exists()) {
            resolved
        } else if (File("/sdcard/Left4Dead2/bin/tier0.dll").exists()) {
            "/sdcard/Left4Dead2"
        } else {
            runOnUiThread {
                Toast.makeText(this, "Game directory not found yet.", Toast.LENGTH_SHORT).show()
            }
            return
        }
        AddonManager.show(this, gameDir)
    }

    // ── LAN browser ──────────────────────────────────────────────────────────

    fun showLanServerBrowser() {
        acquireMulticastLock()
        runOnUiThread {
            LanBrowser.show(
                this,
                localIpProvider = {
                    try {
                        nativeGetLanIp()
                    } catch (_: Throwable) {
                        "127.0.0.1"
                    }
                },
                onCommand = { cmd -> injectConsoleCommand(cmd) }
            )
        }
    }

    // ── Quick Text Chat dialog ───────────────────────────────────────────────

    fun showTextChatDialog(teamOnly: Boolean) {
        runOnUiThread {
            val dp = { v: Int -> (v * resources.displayMetrics.density).roundToInt() }
            val dlg = Dialog(this).apply {
                requestWindowFeature(Window.FEATURE_NO_TITLE)
                window?.setBackgroundDrawable(ColorDrawable(Color.TRANSPARENT))
            }
            val card = LinearLayout(this).apply {
                orientation = LinearLayout.VERTICAL
                setPadding(dp(20), dp(18), dp(20), dp(16))
                background = m3eRect(0xFF141720.toInt(), dp(26).toFloat(), 0xFF33394A.toInt(), 1)
            }
            card.addView(TextView(this).apply {
                text = if (teamOnly) "Team Chat" else "All Chat"
                setTextColor(Color.WHITE)
                textSize = 17f
                setTypeface(typeface, Typeface.BOLD)
            })
            val input = android.widget.EditText(this).apply {
                hint = if (teamOnly) "Type team message..." else "Type all-chat message..."
                setTextColor(Color.WHITE)
                setHintTextColor(0xFF8E96A8.toInt())
                setSingleLine(true)
                setPadding(dp(12), dp(10), dp(12), dp(10))
                background = m3eRect(0xFF1D2230.toInt(), dp(14).toFloat(), 0xFF3B4256.toInt(), 1)
                layoutParams = LinearLayout.LayoutParams(
                    LinearLayout.LayoutParams.MATCH_PARENT,
                    LinearLayout.LayoutParams.WRAP_CONTENT
                ).apply { topMargin = dp(12); bottomMargin = dp(14) }
            }
            card.addView(input)
            val row = LinearLayout(this).apply {
                orientation = LinearLayout.HORIZONTAL
                gravity = Gravity.END
            }
            row.addView(m3eButton("Cancel", 0xFF252B3B.toInt(), 0xFFD5DAE5.toInt()) {
                dlg.dismiss()
            }.apply {
                (layoutParams as LinearLayout.LayoutParams).marginEnd = dp(8)
            })
            row.addView(m3eButton("Send", 0xFFD93025.toInt(), Color.WHITE) {
                val cleaned = input.text.toString()
                    .replace('\n', ' ')
                    .replace('\r', ' ')
                    .replace(';', ' ')
                    .replace('"', '\'')
                    .trim()
                if (cleaned.isNotEmpty()) {
                    val verb = if (teamOnly) "say_team" else "say"
                    injectConsoleCommand("$verb $cleaned")
                }
                dlg.dismiss()
            })
            card.addView(row)
            dlg.setContentView(card)
            dlg.window?.setLayout((resources.displayMetrics.widthPixels * 0.56f).toInt().coerceAtLeast(dp(340)), WindowManager.LayoutParams.WRAP_CONTENT)
            dlg.show()
        }
    }

    // ── Material 3 Expressive Native & SDL3 Error Prompts ────────────────────

    override fun messageboxCreateAndShow(args: Bundle) {
        val rawTitle = args.getString("title").orEmpty().ifBlank { "Left 4 Dead 2" }
        val rawMsg = args.getString("message").orEmpty().ifBlank { "An unexpected runtime error occurred." }
        val buttonIds = args.getIntArray("buttonIds") ?: intArrayOf(1)
        val buttonTexts = args.getStringArray("buttonTexts") ?: arrayOf("OK")

        val friendlyHint = diagnoseErrorHint(rawMsg)
        val subtitle = when {
            rawMsg.contains("no recompiled code", ignoreCase = true) ||
                rawMsg.contains("Incompatible Game Binary", ignoreCase = true) ->
                "Incompatible PC Binary / Static Recompiler Mismatch"
            rawMsg.contains("Game data missing", ignoreCase = true) ->
                "Missing Game Installation Files"
            else -> "Adobo Runtime Prompt"
        }

        val dp = { v: Int -> (v * resources.displayMetrics.density).roundToInt() }
        val dlg = Dialog(this).apply {
            requestWindowFeature(Window.FEATURE_NO_TITLE)
            setCancelable(false)
            window?.setBackgroundDrawable(ColorDrawable(Color.TRANSPARENT))
            setOnDismissListener {
                @Suppress("PLATFORM_CLASS_MAPPED_TO_KOTLIN")
                synchronized(messageboxSelection) {
                    (messageboxSelection as java.lang.Object).notify()
                }
            }
        }

        val root = LinearLayout(this).apply {
            orientation = LinearLayout.VERTICAL
            setPadding(dp(20), dp(18), dp(20), dp(16))
            background = m3eRect(0xFF131620.toInt(), dp(28).toFloat(), 0xFF343B4E.toInt(), 1)
        }

        // Tonal Red Header Banner
        val header = LinearLayout(this).apply {
            orientation = LinearLayout.VERTICAL
            setPadding(dp(14), dp(12), dp(14), dp(12))
            background = m3eRect(0xFF42161C.toInt(), dp(18).toFloat(), 0xFF8C333B.toInt(), 1)
        }
        header.addView(TextView(this).apply {
            text = rawTitle
            setTextColor(Color.WHITE)
            textSize = 17f
            setTypeface(typeface, Typeface.BOLD)
        })
        header.addView(TextView(this).apply {
            text = subtitle
            setTextColor(0xFFFFB4AB.toInt())
            textSize = 12f
        })
        root.addView(header)

        val bodyScroll = ScrollView(this).apply {
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { topMargin = dp(12); bottomMargin = dp(12) }
        }
        val bodyCol = LinearLayout(this).apply { orientation = LinearLayout.VERTICAL }

        if (friendlyHint != null) {
            val hintCard = LinearLayout(this).apply {
                orientation = LinearLayout.VERTICAL
                setPadding(dp(12), dp(10), dp(12), dp(10))
                background = m3eRect(0xFF1E2434.toInt(), dp(16).toFloat(), 0xFF394563.toInt(), 1)
                layoutParams = LinearLayout.LayoutParams(
                    LinearLayout.LayoutParams.MATCH_PARENT,
                    LinearLayout.LayoutParams.WRAP_CONTENT
                ).apply { bottomMargin = dp(10) }
            }
            hintCard.addView(TextView(this).apply {
                text = "Why this happened & how to fix it"
                setTextColor(0xFF93C5FD.toInt())
                textSize = 12f
                setTypeface(typeface, Typeface.BOLD)
            })
            hintCard.addView(TextView(this).apply {
                text = friendlyHint
                setTextColor(0xFFE2E8F0.toInt())
                textSize = 12.5f
                setPadding(0, dp(4), 0, 0)
            })
            bodyCol.addView(hintCard)
        }

        bodyCol.addView(TextView(this).apply {
            text = rawMsg
            setTextColor(0xFFCBD5E1.toInt())
            textSize = 12f
            typeface = Typeface.MONOSPACE
            setPadding(dp(12), dp(10), dp(12), dp(10))
            background = m3eRect(0xFF0D0F16.toInt(), dp(14).toFloat(), 0xFF282E3D.toInt(), 1)
        })
        bodyScroll.addView(bodyCol)
        root.addView(bodyScroll)

        val actions = LinearLayout(this).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.END
        }
        actions.addView(m3eButton("Copy Error", 0xFF252B3B.toInt(), 0xFFE2E8F0.toInt()) {
            val cm = getSystemService(Context.CLIPBOARD_SERVICE) as? ClipboardManager
            cm?.setPrimaryClip(ClipData.newPlainText("Adobo Runtime Error", "$rawTitle\n$rawMsg"))
            Toast.makeText(this, "Error details copied", Toast.LENGTH_SHORT).show()
        }.apply {
            (layoutParams as LinearLayout.LayoutParams).marginEnd = dp(8)
        })

        for (i in buttonTexts.indices) {
            val btnId = buttonIds.getOrElse(i) { i + 1 }
            val label = buttonTexts[i].ifBlank { "Close" }.let {
                if (it.equals("OK", ignoreCase = true) && buttonTexts.size == 1) "Close & Return" else it
            }
            val isPrimary = (i == buttonTexts.lastIndex)
            actions.addView(m3eButton(
                label,
                if (isPrimary) 0xFFD93025.toInt() else 0xFF252B3B.toInt(),
                Color.WHITE
            ) {
                messageboxSelection[0] = btnId
                dlg.dismiss()
            }.apply {
                if (i < buttonTexts.lastIndex) (layoutParams as LinearLayout.LayoutParams).marginEnd = dp(8)
            })
        }
        root.addView(actions)

        dlg.setContentView(root)
        val w = (resources.displayMetrics.widthPixels * 0.62f).toInt().coerceIn(dp(360), dp(640))
        dlg.window?.setLayout(w, WindowManager.LayoutParams.WRAP_CONTENT)
        dlg.window?.addFlags(WindowManager.LayoutParams.FLAG_DIM_BEHIND)
        dlg.show()
    }

    private fun showM3EMessageDialog(
        title: String,
        subtitle: String,
        message: String,
        diagnosticHint: String?,
        primaryLabel: String,
        onPrimary: () -> Unit,
        secondaryLabel: String? = null,
        onSecondary: (() -> Unit)? = null,
        cancelable: Boolean = true
    ) {
        val dp = { v: Int -> (v * resources.displayMetrics.density).roundToInt() }
        val dlg = Dialog(this).apply {
            requestWindowFeature(Window.FEATURE_NO_TITLE)
            setCancelable(cancelable)
            window?.setBackgroundDrawable(ColorDrawable(Color.TRANSPARENT))
        }
        val root = LinearLayout(this).apply {
            orientation = LinearLayout.VERTICAL
            setPadding(dp(20), dp(18), dp(20), dp(16))
            background = m3eRect(0xFF131620.toInt(), dp(28).toFloat(), 0xFF343B4E.toInt(), 1)
        }
        root.addView(TextView(this).apply {
            text = title
            setTextColor(Color.WHITE)
            textSize = 17f
            setTypeface(typeface, Typeface.BOLD)
        })
        root.addView(TextView(this).apply {
            text = subtitle
            setTextColor(0xFF93C5FD.toInt())
            textSize = 12f
            setPadding(0, dp(2), 0, dp(10))
        })
        if (!diagnosticHint.isNullOrBlank()) {
            root.addView(TextView(this).apply {
                text = diagnosticHint
                setTextColor(0xFFE2E8F0.toInt())
                textSize = 12.5f
                setPadding(dp(12), dp(8), dp(12), dp(8))
                background = m3eRect(0xFF1E2434.toInt(), dp(14).toFloat(), 0xFF394563.toInt(), 1)
            })
        }
        root.addView(TextView(this).apply {
            text = message
            setTextColor(0xFFCBD5E1.toInt())
            textSize = 13f
            setPadding(0, dp(6), 0, dp(14))
        })
        val row = LinearLayout(this).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.END
        }
        if (secondaryLabel != null) {
            row.addView(m3eButton(secondaryLabel, 0xFF252B3B.toInt(), Color.WHITE) {
                dlg.dismiss()
                onSecondary?.invoke()
            }.apply {
                (layoutParams as LinearLayout.LayoutParams).marginEnd = dp(8)
            })
        }
        row.addView(m3eButton(primaryLabel, 0xFFD93025.toInt(), Color.WHITE) {
            dlg.dismiss()
            onPrimary()
        })
        root.addView(row)
        dlg.setContentView(root)
        val w = (resources.displayMetrics.widthPixels * 0.62f).toInt().coerceIn(dp(360), dp(620))
        dlg.window?.setLayout(w, WindowManager.LayoutParams.WRAP_CONTENT)
        dlg.show()
    }

    private fun diagnoseErrorHint(rawMsg: String): String? {
        return when {
            rawMsg.contains("no recompiled code", ignoreCase = true) ||
                rawMsg.contains("Incompatible Game Binary", ignoreCase = true) ->
                "Your game folder contains modified or wrong-version PC DLLs (such as 'OPTI V2', cracked, or outdated/newer builds). " +
                    "Because Adobo uses static ARM64 binary recompilation, bin/tier0.dll, bin/vstdlib.dll, and bin/engine.dll MUST come from an unmodified Steam 2.2.4.3 installation."
            rawMsg.contains("Game data missing", ignoreCase = true) ->
                "Make sure 'All Files Access' is enabled and your game directory contains bin/tier0.dll, left4dead2/, and platform/."
            else -> null
        }
    }

    private fun m3eRect(fill: Int, radiusPx: Float, strokeColor: Int, strokePx: Int): GradientDrawable {
        return GradientDrawable().apply {
            setColor(fill)
            cornerRadius = radiusPx
            if (strokePx > 0) setStroke(strokePx, strokeColor)
        }
    }

    private fun m3eButton(label: String, bg: Int, fg: Int, onClick: () -> Unit): Button {
        val dp = { v: Int -> (v * resources.displayMetrics.density).roundToInt() }
        return Button(this).apply {
            text = label
            isAllCaps = false
            setTextColor(fg)
            textSize = 12.5f
            minHeight = 0
            minimumHeight = 0
            setPadding(dp(16), dp(8), dp(16), dp(8))
            background = m3eRect(bg, dp(20).toFloat(), 0xFF3E4658.toInt(), 1)
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.WRAP_CONTENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            )
            setOnClickListener { onClick() }
        }
    }

    // ── Display Rotation / Surface Sync ──────────────────────────────────────

    private fun registerRotationWatcher() {
        val dm = getSystemService(Context.DISPLAY_SERVICE) as? DisplayManager ?: return
        lastDisplayRotation = runCatching {
            if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) display?.rotation ?: -1
            else @Suppress("DEPRECATION") windowManager.defaultDisplay.rotation
        }.getOrDefault(-1)

        val listener = object : DisplayManager.DisplayListener {
            override fun onDisplayAdded(displayId: Int) {}
            override fun onDisplayRemoved(displayId: Int) {}
            override fun onDisplayChanged(displayId: Int) {
                val rot = runCatching {
                    if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) display?.rotation ?: -1
                    else @Suppress("DEPRECATION") windowManager.defaultDisplay.rotation
                }.getOrDefault(-1)
                if (rot != -1 && rot != lastDisplayRotation) {
                    lastDisplayRotation = rot
                    syncSurfaceAfterRotation()
                }
            }
        }
        dm.registerDisplayListener(listener, Handler(Looper.getMainLooper()))
        displayListener = listener
    }

    private fun unregisterRotationWatcher() {
        val dm = getSystemService(Context.DISPLAY_SERVICE) as? DisplayManager ?: return
        displayListener?.let { dm.unregisterDisplayListener(it) }
        displayListener = null
    }

    override fun onConfigurationChanged(newConfig: Configuration) {
        super.onConfigurationChanged(newConfig)
        syncSurfaceAfterRotation()
    }

    private fun syncSurfaceAfterRotation() {
        val surface = mSurface ?: return
        surface.post {
            runCatching {
                val dm = DisplayMetrics()
                @Suppress("DEPRECATION")
                windowManager.defaultDisplay.getRealMetrics(dm)
                val sw = surface.width.takeIf { it > 0 } ?: dm.widthPixels
                val sh = surface.height.takeIf { it > 0 } ?: dm.heightPixels
                val rate = if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
                    display?.refreshRate ?: 60f
                } else {
                    @Suppress("DEPRECATION") windowManager.defaultDisplay.refreshRate
                }
                SDLActivity.nativeSetScreenResolution(
                    sw, sh, dm.widthPixels, dm.heightPixels,
                    dm.densityDpi / 160.0f, rate
                )
                SDLActivity.onNativeResize()
                surface.requestLayout()
                surface.invalidate()
            }
        }
    }

    private fun acquireMulticastLock() {
        try {
            val wifi = applicationContext.getSystemService(Context.WIFI_SERVICE) as WifiManager
            if (multicastLock == null) {
                multicastLock = wifi.createMulticastLock("L4D2_LAN_LOCK").apply {
                    setReferenceCounted(false)
                }
            }
            if (multicastLock?.isHeld == false) multicastLock?.acquire()
        } catch (e: Exception) {
            Log.w(TAG, "acquireMulticastLock failed: ${e.message}")
        }
    }

    private fun releaseMulticastLock() {
        try {
            multicastLock?.let { if (it.isHeld) it.release() }
        } catch (_: Exception) {}
    }

    // ── Haptic vibration ──────────────────────────────────────────────────────

    private fun resolveVibrator(): Vibrator? {
        if (!vibratorChecked) {
            vibratorChecked = true
            cachedVibrator = runCatching {
                if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.S) {
                    (getSystemService(Context.VIBRATOR_MANAGER_SERVICE) as? VibratorManager)?.defaultVibrator
                } else {
                    @Suppress("DEPRECATION")
                    getSystemService(Context.VIBRATOR_SERVICE) as? Vibrator
                }
            }.getOrNull()?.takeIf { it.hasVibrator() }
        }
        return cachedVibrator
    }

    fun vibrateDevice(durationMs: Int, intensity255: Int) {
        val vib = resolveVibrator() ?: return
        if (durationMs <= 0 || intensity255 <= 0 || !hapticsGameActive) {
            runCatching { vib.cancel() }
            lastVibrateMs = 0L
            lastVibrateIntensity = 0
            return
        }
        val now = android.os.SystemClock.uptimeMillis()
        val scaledAmp = (intensity255 * hapticStrengthActive).roundToInt().coerceIn(22, 255)
        if ((now - lastVibrateMs) < 28L && scaledAmp <= lastVibrateIntensity + 30) {
            return
        }
        lastVibrateMs = now
        lastVibrateIntensity = scaledAmp
        val clampedMs = durationMs.coerceIn(10, 400).toLong()
        runCatching {
            if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.O) {
                val amp = if (vib.hasAmplitudeControl()) scaledAmp else VibrationEffect.DEFAULT_AMPLITUDE
                vib.vibrate(VibrationEffect.createOneShot(clampedMs, amp))
            } else {
                @Suppress("DEPRECATION")
                vib.vibrate(clampedMs)
            }
        }
    }

    override fun dispatchKeyEvent(event: android.view.KeyEvent): Boolean {
        if (event.keyCode == android.view.KeyEvent.KEYCODE_BACK) {
            if (event.action == android.view.KeyEvent.ACTION_UP && event.repeatCount == 0 && ::inGameMenu.isInitialized) {
                runOnUiThread { inGameMenu.toggle() }
            }
            return true
        }
        return super.dispatchKeyEvent(event)
    }

    @Deprecated("Deprecated in Java")
    override fun onBackPressed() {
        if (::inGameMenu.isInitialized) {
            inGameMenu.toggle()
        }
    }

    fun onNativeTouchEditModeChanged(enabled: Boolean) {
        runOnUiThread {
            touchEditorDock?.setVisible(enabled)
        }
    }

    private external fun injectConsoleCommand(cmd: String)
    private external fun nativeGetLanIp(): String
    private external fun nativeReloadTouchConfig()
    private external fun nativeSetTouchEditMode(enabled: Boolean)
    private external fun nativeSetInGameMenuOverlayOpen(open: Boolean)
    private external fun nativeSetAndroidTouchHudEnabled(enabled: Boolean)
    private external fun nativeSetPerfOverlayEnabled(enabled: Boolean)
    private external fun nativeGetTouchHudSeq(): Int
    private external fun nativeSyncTouchHudSnapshot(directBuf: java.nio.ByteBuffer): Int
    private external fun nativeSelectTouchItem(idx: Int)
    private external fun nativeSetSelectedTouchScale(scale: Float)
    private external fun nativeSetSelectedTouchOpacity(opacity: Float)
    private external fun nativeSetTouchGridSnap(snap: Boolean)
    private external fun nativeAddCustomTouchButton(presetId: Int): Int
    private external fun nativeRemoveSelectedTouchButton(): Boolean
    private external fun nativeSaveTouchLayout()
    private external fun nativeResetTouchLayout()
    private external fun nativeCancelTouchEdit()
    private external fun nativeGetCtrlIconAtlas(outArgb: IntArray): Boolean
    private external fun nativeGetHudIconAtlas(outArgb: IntArray, outUv5: FloatArray): Boolean
    private external fun nativeGetLivePerfStats(out4: FloatArray)
    private external fun nativeSetPostProcessParams(
        upscaler: Int,
        gamma: Float,
        brightness: Float,
        vibrance: Float,
        sharpness: Float
    )
    private fun buildRuntimeBadgeText(): String {
        val st = cachedLaunchState ?: LauncherRepository.loadState(this, includeLibraryScans = false).also { cachedLaunchState = it }
        val drvLabel = st.activeDriver.name.substringBefore(" (").ifBlank { "Turnip" }
        val nativeInfo = runCatching { nativeGetRuntimeInfoString() }.getOrDefault("")
        val parts = nativeInfo.split("|")
        val backendTag = parts.getOrNull(0)?.uppercase(java.util.Locale.US).orEmpty()
        val gpuName = parts.getOrNull(1)?.takeIf { it.isNotBlank() && it != "Unknown GPU" } ?: st.hardwareReport.gpuVendorHint
        val vkVer = parts.getOrNull(2)?.takeIf { it.isNotBlank() && it != "0.0.0" }
        val up = inGameMenu.liveOverrides.upscaler.shortLabel
        return buildString {
            append(drvLabel)
            if (backendTag.isNotEmpty()) append(" ($backendTag)")
            if (!gpuName.isNullOrBlank()) append(" · $gpuName")
            if (vkVer != null) append(" · VK $vkVer")
            append(" · ${st.rendererBackend.badgeLabel}")
            if (inGameMenu.liveOverrides.upscaler != UpscalerPreset.OFF) append(" · $up")
        }
    }

    private external fun nativeSetTouchParamsLive(sens: Float, opacity: Float, scale: Float)
    private external fun nativeSetAutoHideTouch(enabled: Boolean)
    private external fun nativeSetFireDragAim(enabled: Boolean)
    private external fun nativeSetHapticsConfig(gameRumble: Boolean, touchHaptics: Boolean)
    private external fun nativeResetGyroState()
    private external fun nativeGetRuntimeInfoString(): String
    private external fun nativeSetHardwareInputPresent(hasCtrl: Boolean, hasKbm: Boolean)
    private external fun nativeGetGyroGateMask(): Int
    private external fun nativeGyroLookDelta(dx: Float, dy: Float)
    private external fun nativeAddTouchKeyButton(label: String, vk: Int, sc: Int, color: Int): Int
    private external fun nativeApplyConVar(name: String, value: String, isFloat: Boolean)
}
