package com.xhyn.adobo.launcher

import android.animation.Animator
import android.animation.AnimatorListenerAdapter
import android.animation.AnimatorSet
import android.animation.ObjectAnimator
import android.app.Dialog
import android.content.Context
import android.graphics.Canvas
import android.graphics.Color
import android.graphics.Paint
import android.graphics.RectF
import android.graphics.Typeface
import android.graphics.drawable.ClipDrawable
import android.graphics.drawable.ColorDrawable
import android.graphics.drawable.GradientDrawable
import android.graphics.drawable.LayerDrawable
import android.os.Handler
import android.os.Looper
import android.text.TextUtils
import android.view.Gravity
import android.view.View
import android.view.Window
import android.view.WindowManager
import android.view.animation.AccelerateInterpolator
import android.view.animation.DecelerateInterpolator
import androidx.core.view.WindowCompat
import androidx.core.view.WindowInsetsCompat
import androidx.core.view.WindowInsetsControllerCompat
import android.widget.Button
import android.widget.EditText
import android.widget.FrameLayout
import android.widget.GridLayout
import android.widget.LinearLayout
import android.widget.ProgressBar
import android.widget.ScrollView
import android.widget.TextView
import java.io.File
import java.util.Locale
import kotlin.math.roundToInt

/**
 * Right-side half-screen Material 3 Expressive (M3E) in-game drawer launched by Back navigation (#14, #15).
 * - Icon-only Exit button in header; Resume button removed (#14).
 * - Smooth Right-to-Left entrance AND Left-to-Right slide dismiss when tapping outside or pressing Back (#14).
 * - Contains ONLY options that apply immediately without restart (#15).
 * - Includes Live Spatial Upscaler & Vulkan Brightness/Gamma/Vibrance (#8), Auto-Hide Touch (#18),
 *   Gyro Aiming, Extended Telemetry toggles, M3E Exit Confirm (#19), and L4D2 Cheats Tab (#20).
 */
class InGameOverlayMenu(
    private val context: Context,
    private val telemetry: GameTelemetry,
    private val onExecConsole: (String) -> Unit,
    private val onApplyConVar: (name: String, value: String, isFloat: Boolean) -> Unit,
    private val onReloadTouch: () -> Unit,
    private val onResetHud: () -> Unit,
    private val onSetTouchParamsLive: (sens: Float, opacity: Float, btnScale: Float) -> Unit,
    private val onSetEditMode: (Boolean) -> Unit,
    private val onSetPerfOverlay: (Boolean) -> Unit,
    private val onSetPerfDisplayOpts: (
        pos: PerfOverlayPosition,
        showFps: Boolean,
        showCpu: Boolean,
        showRam: Boolean,
        showRes: Boolean,
        extended: Boolean,
        graph: Boolean
    ) -> Unit,
    private val onSetAutoHideTouch: (Boolean) -> Unit,
    private val onSetFireDragAim: (Boolean) -> Unit,
    private val onSetHapticsConfig: (gameRumble: Boolean, touchHaptics: Boolean, strength: Float) -> Unit,
    private val onSetPostProcess: (upscaler: Int, gamma: Float, brightness: Float, vibrance: Float, sharpness: Float) -> Unit,
    private val onSetGyroConfig: (
        mode: GyroMode,
        sens: Float,
        yScale: Float,
        smoothing: Float,
        deadzone: Float,
        invertY: Boolean,
        useRoll: Boolean
    ) -> Unit,
    private val onGetRuntimeBadge: () -> String,
    private val onGetLivePerf: () -> Pair<Float, Float>,
    private val onOverlayVisibilityChanged: (Boolean) -> Unit,
    private val onExitToLauncher: () -> Unit
) {
    data class LiveOverrides(
        var upscaler: UpscalerPreset = UpscalerPreset.OFF,
        var sharpness: Float = 0.65f,
        var gamma: Float = 2.2f,
        var brightness: Float = 1.0f,
        var vibrance: Float = 0.0f,
        var autoHideTouch: Boolean = true,
        var fireDragAim: Boolean = true,
        var hapticsEnabled: Boolean = true,
        var touchHapticsEnabled: Boolean = true,
        var hapticStrength: Float = 1.0f,
        var gyroMode: GyroMode = GyroMode.OFF,
        var gyroSens: Float = 1.0f,
        var gyroYScale: Float = 1.0f,
        var gyroSmoothing: Float = 0.25f,
        var gyroDeadzone: Float = 0.02f,
        var gyroInvertY: Boolean = false,
        var gyroUseRoll: Boolean = false,
        var perfPosition: PerfOverlayPosition = PerfOverlayPosition.TOP_CENTER,
        var perfShowFps: Boolean = true,
        var perfShowCpu: Boolean = true,
        var perfShowRam: Boolean = true,
        var perfShowRes: Boolean = true,
        var perfExtended: Boolean = true,
        var perfGraph: Boolean = true,
        var targetFpsIdx: Int = 1 // 60 FPS default
    )

    val liveOverrides = LiveOverrides()

    private var dialog: Dialog? = null
    private var drawerView: View? = null
    private var drawerWidthPx: Int = 0
    private var animatingOut: Boolean = false
    private val handler = Handler(Looper.getMainLooper())
    @Volatile
    private var cachedLaunchState: LauncherUiState? = null

    fun prewarm(state: LauncherUiState) {
        cachedLaunchState = state
    }

    private var ramLabel: TextView? = null
    private var ramBar: ProgressBar? = null
    private var cpuLabel: TextView? = null
    private var cpuBar: ProgressBar? = null
    private var fpsLabel: TextView? = null
    private var fpsSubLabel: TextView? = null

    val isShowing: Boolean
        get() = dialog?.isShowing == true

    private val statsTicker = object : Runnable {
        override fun run() {
            if (!isShowing) return
            updateLiveTelemetry()
            handler.postDelayed(this, 750L)
        }
    }

    fun toggle() {
        if (isShowing) dismiss() else show()
    }

    fun dismiss() {
        val dlg = dialog ?: return
        val panel = drawerView
        if (animatingOut) return
        telemetry.setDrawerVisible(false)
        handler.removeCallbacks(statsTicker)
        if (panel == null || !dlg.isShowing) {
            runCatching { dlg.dismiss() }
            dialog = null
            drawerView = null
            onOverlayVisibilityChanged(false)
            return
        }
        animatingOut = true
        val tx = ObjectAnimator.ofFloat(panel, View.TRANSLATION_X, panel.translationX, drawerWidthPx.toFloat())
        val alpha = ObjectAnimator.ofFloat(panel, View.ALPHA, panel.alpha, 0.55f)
        AnimatorSet().apply {
            playTogether(tx, alpha)
            duration = 220L
            interpolator = AccelerateInterpolator(1.5f)
            addListener(object : AnimatorListenerAdapter() {
                override fun onAnimationEnd(animation: Animator) {
                    animatingOut = false
                    runCatching { dlg.dismiss() }
                    dialog = null
                    drawerView = null
                    onOverlayVisibilityChanged(false)
                }
            })
            start()
        }
    }

    fun show() {
        if (isShowing || animatingOut) return
        val baseState = cachedLaunchState ?: LauncherRepository.loadState(context, includeLibraryScans = false).also { cachedLaunchState = it }
        val prefs = context.getSharedPreferences(LauncherRepository.PREFS_NAME, Context.MODE_PRIVATE)
        val touchCfg = LauncherRepository.readTouchCfg(baseState.gameDir)

        var touchOn = touchCfg.touchOn
        var autoHide = liveOverrides.autoHideTouch
        var fireDragAim = liveOverrides.fireDragAim
        var gameRumble = liveOverrides.hapticsEnabled
        var touchHaptics = liveOverrides.touchHapticsEnabled
        var hapticStrength = liveOverrides.hapticStrength
        var joyMode = touchCfg.joyMode
        var btnScale = touchCfg.btnScale
        var opacity = touchCfg.opacity
        var sens = touchCfg.sens
        val hintMode = touchCfg.hintMode
        var navMode = MenuNavMode.fromKey(prefs.getString(LauncherRepository.KEY_MENU_NAV_MODE, baseState.menuNavMode.key))
        var perfOverlay = prefs.getBoolean(LauncherRepository.KEY_PERF_OVERLAY, baseState.perfOverlayEnabled)
        var perfPos = liveOverrides.perfPosition
        var perfFps = liveOverrides.perfShowFps
        var perfCpu = liveOverrides.perfShowCpu
        var perfRam = liveOverrides.perfShowRam
        var perfRes = liveOverrides.perfShowRes
        var perfExt = liveOverrides.perfExtended
        var perfGraph = liveOverrides.perfGraph
        var gyroMode = liveOverrides.gyroMode
        var gyroSens = liveOverrides.gyroSens
        var gyroYScale = liveOverrides.gyroYScale
        var gyroSmoothing = liveOverrides.gyroSmoothing
        var gyroDeadzone = liveOverrides.gyroDeadzone
        var gyroInvertY = liveOverrides.gyroInvertY
        var gyroUseRoll = liveOverrides.gyroUseRoll

        var upscaler = liveOverrides.upscaler
        var sharpness = liveOverrides.sharpness
        var gamma = liveOverrides.gamma
        var brightness = liveOverrides.brightness
        var vibrance = liveOverrides.vibrance

        var shadowQuality = baseState.shadowQuality
        var fov = baseState.viewmodelFov
        var crosshair = baseState.crosshairEnabled
        var drawHud = baseState.drawHud
        var masterVol = baseState.masterVolume
        var musicVol = baseState.musicVolume
        var voiceOn = baseState.voiceEnabled
        var showFps = prefs.getBoolean(LauncherRepository.KEY_SHOW_FPS, baseState.showFps)
        var netGraph = NetGraphMode.fromLevel(prefs.getInt(LauncherRepository.KEY_NET_GRAPH, baseState.netGraph.level))
        var fpsCapIdx = liveOverrides.targetFpsIdx

        var runtimeBadgeTv: TextView? = null
        fun refreshRuntimeBadge() {
            runtimeBadgeTv?.text = onGetRuntimeBadge()
        }

        fun syncPerfLive() {
            liveOverrides.perfPosition = perfPos
            liveOverrides.perfShowFps = perfFps
            liveOverrides.perfShowCpu = perfCpu
            liveOverrides.perfShowRam = perfRam
            liveOverrides.perfShowRes = perfRes
            liveOverrides.perfExtended = perfExt
            liveOverrides.perfGraph = perfGraph
            onSetPerfDisplayOpts(perfPos, perfFps, perfCpu, perfRam, perfRes, perfExt, perfGraph)
            prefs.edit()
                .putInt(LauncherRepository.KEY_PERF_POSITION, perfPos.code)
                .putBoolean(LauncherRepository.KEY_PERF_SHOW_FPS, perfFps)
                .putBoolean(LauncherRepository.KEY_PERF_SHOW_CPU, perfCpu)
                .putBoolean(LauncherRepository.KEY_PERF_SHOW_RAM, perfRam)
                .putBoolean(LauncherRepository.KEY_PERF_SHOW_RES, perfRes)
                .putBoolean(LauncherRepository.KEY_PERF_SHOW_EXTENDED, perfExt)
                .putBoolean(LauncherRepository.KEY_PERF_SHOW_GRAPH, perfGraph)
                .apply()
        }

        fun syncGyroInstant() {
            liveOverrides.gyroMode = gyroMode
            liveOverrides.gyroSens = gyroSens
            liveOverrides.gyroYScale = gyroYScale
            liveOverrides.gyroSmoothing = gyroSmoothing
            liveOverrides.gyroDeadzone = gyroDeadzone
            liveOverrides.gyroInvertY = gyroInvertY
            liveOverrides.gyroUseRoll = gyroUseRoll
            onSetGyroConfig(gyroMode, gyroSens, gyroYScale, gyroSmoothing, gyroDeadzone, gyroInvertY, gyroUseRoll)
        }

        fun persistGyroDisk() {
            prefs.edit()
                .putInt(LauncherRepository.KEY_GYRO_MODE, gyroMode.code)
                .putFloat(LauncherRepository.KEY_GYRO_SENS, gyroSens)
                .putFloat(LauncherRepository.KEY_GYRO_Y_SCALE, gyroYScale)
                .putFloat(LauncherRepository.KEY_GYRO_SMOOTH, gyroSmoothing)
                .putFloat(LauncherRepository.KEY_GYRO_DEADZONE, gyroDeadzone)
                .putBoolean(LauncherRepository.KEY_GYRO_INVERT_Y, gyroInvertY)
                .putBoolean(LauncherRepository.KEY_GYRO_USE_ROLL, gyroUseRoll)
                .apply()
        }

        fun syncGyroLive() {
            syncGyroInstant()
            persistGyroDisk()
        }

        fun applyTouchInstant() {
            onSetTouchParamsLive(sens, opacity, btnScale)
        }

        fun persistTouchLive() {
            LauncherRepository.saveTouchCfg(baseState.gameDir, touchOn, sens, opacity, hintMode, joyMode, btnScale)
            prefs.edit()
                .putInt(LauncherRepository.KEY_JOY_MODE, joyMode.code)
                .putFloat(LauncherRepository.KEY_BTN_SCALE, btnScale)
                .apply()
            onReloadTouch()
        }

        fun applyPostInstant() {
            liveOverrides.upscaler = upscaler
            liveOverrides.sharpness = sharpness
            liveOverrides.gamma = gamma
            liveOverrides.brightness = brightness
            liveOverrides.vibrance = vibrance
            onSetPostProcess(upscaler.code, gamma, brightness, vibrance, sharpness)
        }

        fun persistPostDisk() {
            prefs.edit()
                .putInt(LauncherRepository.KEY_UPSCALER_PRESET, upscaler.code)
                .putFloat(LauncherRepository.KEY_UPSCALER_SHARP, sharpness)
                .putFloat(LauncherRepository.KEY_POST_BRIGHTNESS, brightness)
                .putFloat(LauncherRepository.KEY_POST_VIBRANCE, vibrance)
                .apply()
            LauncherRepository.saveMonitorGamma(context, baseState.gameDir, gamma)
            refreshRuntimeBadge()
        }

        fun applyPostLive() {
            applyPostInstant()
            persistPostDisk()
        }

        val dm = context.resources.displayMetrics
        drawerWidthPx = (dm.widthPixels * 0.50f).roundToInt().coerceIn(dp(360), dm.widthPixels)

        // Override cancel() and onBackPressed() so tapping outside or pressing Back triggers smooth Left-to-Right slide (#14)
        val dlg = object : Dialog(context) {
            override fun cancel() {
                this@InGameOverlayMenu.dismiss()
            }

            @Deprecated("Deprecated in Java")
            override fun onBackPressed() {
                this@InGameOverlayMenu.dismiss()
            }
        }.apply {
            requestWindowFeature(Window.FEATURE_NO_TITLE)
            setCancelable(true)
            setCanceledOnTouchOutside(true)
            window?.setBackgroundDrawable(ColorDrawable(Color.TRANSPARENT))
            window?.setWindowAnimations(0)
        }

        val rLeft = dp(28).toFloat()
        val drawerRoot = LinearLayout(context).apply {
            orientation = LinearLayout.VERTICAL
            setPadding(dp(16), dp(12), dp(16), dp(12))
            background = GradientDrawable().apply {
                setColor(0xF611141E.toInt())
                cornerRadii = floatArrayOf(rLeft, rLeft, 0f, 0f, 0f, 0f, rLeft, rLeft)
                setStroke(1, 0xFF333B52.toInt())
            }
            translationX = drawerWidthPx.toFloat()
            alpha = 0.85f
        }

        // 1. M3E Header: Title + Subtle Instant Pill + Icon-Only Exit Button (NO Resume button #14)
        val header = LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.CENTER_VERTICAL
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            )
        }
        val titleCol = LinearLayout(context).apply {
            orientation = LinearLayout.VERTICAL
            layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
        }
        titleCol.addView(TextView(context).apply {
            text = "Adobo Quick Menu"
            setTextColor(Color.WHITE)
            textSize = 17f
            setTypeface(typeface, Typeface.BOLD)
        })
        titleCol.addView(TextView(context).apply {
            text = onGetRuntimeBadge()
            setTextColor(0xFF93C5FD.toInt())
            textSize = 10.5f
            setSingleLine(true)
            ellipsize = TextUtils.TruncateAt.END
            setPadding(0, dp(1), dp(8), 0)
            runtimeBadgeTv = this
        })
        header.addView(titleCol)

        val exitIconBtn = FrameLayout(context).apply {
            contentDescription = "Exit to Launcher"
            background = roundRect(0xFF45161B.toInt(), dp(20).toFloat(), 0xFF8C333B.toInt(), 1)
            setPadding(dp(9), dp(9), dp(9), dp(9))
            addView(PowerExitIconView(context, 0xFFFFB4AB.toInt()), FrameLayout.LayoutParams(dp(20), dp(20), Gravity.CENTER))
            setOnClickListener {
                M3EDialogHelper.showConfirm(
                    ctx = context,
                    title = "Exit to Launcher?",
                    message = "Return to Adobo Launcher? Any unsaved match state in memory will close.",
                    positiveLabel = "Exit Game",
                    negativeLabel = "Stay",
                    destructive = true,
                    onPositive = {
                        telemetry.setDrawerVisible(false)
        handler.removeCallbacks(statsTicker)
                        runCatching { dlg.dismiss() }
                        dialog = null
                        drawerView = null
                        onOverlayVisibilityChanged(false)
                        onExitToLauncher()
                    }
                )
            }
        }
        header.addView(exitIconBtn, LinearLayout.LayoutParams(dp(38), dp(38)))
        drawerRoot.addView(header)

        // 2. Live Telemetry Strip (RAM + CPU + FPS)
        val telemetryRow = LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { topMargin = dp(8); bottomMargin = dp(8) }
        }
        telemetryRow.addView(metricBox(0xFF93C5FD.toInt(), "RAM & PSS").also { box ->
            val tv = TextView(context).apply { text = "..."; setTextColor(Color.WHITE); textSize = 10.5f }
            val bar = styledProgressBar(0xFF60A5FA.toInt(), 0xFF2B3245.toInt())
            ramLabel = tv; ramBar = bar
            box.addView(tv); box.addView(bar)
            box.layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.MATCH_PARENT, 1.15f).apply { marginEnd = dp(5) }
        })
        telemetryRow.addView(metricBox(0xFF86EFAC.toInt(), "CPU & Clock").also { box ->
            val tv = TextView(context).apply { text = "..."; setTextColor(Color.WHITE); textSize = 10.5f }
            val bar = styledProgressBar(0xFF4ADE80.toInt(), 0xFF2B3245.toInt())
            cpuLabel = tv; cpuBar = bar
            box.addView(tv); box.addView(bar)
            box.layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.MATCH_PARENT, 1.05f).apply { marginEnd = dp(5) }
        })
        telemetryRow.addView(metricBox(0xFFFCA5A5.toInt(), "Frame Rate").also { box ->
            val tv = TextView(context).apply {
                text = "-- FPS"; setTextColor(Color.WHITE); textSize = 12f
                setTypeface(typeface, Typeface.BOLD)
            }
            val sub = TextView(context).apply { text = "-- ms"; setTextColor(0xFF9AA6BE.toInt()); textSize = 10f }
            fpsLabel = tv; fpsSubLabel = sub
            box.addView(tv); box.addView(sub)
            box.layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.MATCH_PARENT, 0.80f)
        })
        drawerRoot.addView(telemetryRow)

        // 3. M3E Segmented 4-Tab Bar (Touch | Video & Upscaler | Cheats | Audio & Console)
        val tabBar = LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            setPadding(dp(4), dp(4), dp(4), dp(4))
            background = roundRect(0xFF171C2A.toInt(), dp(22).toFloat(), 0xFF2B344D.toInt(), 1)
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { bottomMargin = dp(8) }
        }

        // TAB 1: Touch & Input
        val touchPanel = sectionCard().apply {
            addView(switchRow("On-Screen Touch Controls", touchOn) { on ->
                touchOn = on; persistTouchLive()
            })
            addView(switchRow("Auto-Hide on Controller / KB+M", autoHide) { on ->
                autoHide = on
                liveOverrides.autoHideTouch = on
                onSetAutoHideTouch(on)
                LauncherRepository.saveLauncherPrefBoolean(context, LauncherRepository.KEY_AUTO_HIDE_TOUCH, on)
            })
            addView(switchRow("Drag-to-Aim on Fire Button", fireDragAim) { on ->
                fireDragAim = on
                liveOverrides.fireDragAim = on
                onSetFireDragAim(on)
                LauncherRepository.saveLauncherPrefBoolean(context, LauncherRepository.KEY_FIRE_DRAG_AIM, on)
            })
            addView(switchRow("Vibration & Controller Rumble", gameRumble) { on ->
                gameRumble = on
                liveOverrides.hapticsEnabled = on
                onSetHapticsConfig(gameRumble, touchHaptics, hapticStrength)
                LauncherRepository.saveLauncherPrefBoolean(context, LauncherRepository.KEY_HAPTICS, on)
            })
            addView(switchRow("Touch Combat & Action Haptics", touchHaptics) { on ->
                touchHaptics = on
                liveOverrides.touchHapticsEnabled = on
                onSetHapticsConfig(gameRumble, touchHaptics, hapticStrength)
                LauncherRepository.saveLauncherPrefBoolean(context, LauncherRepository.KEY_TOUCH_HAPTICS, on)
            })
            addView(sliderRow(
                "Vibration Intensity",
                "${(hapticStrength * 100f).roundToInt()}%",
                (((hapticStrength - 0.25f) / 1.25f) * 100f).roundToInt(),
                onFinish = {
                    LauncherRepository.saveLauncherPrefFloat(context, LauncherRepository.KEY_HAPTIC_STRENGTH, hapticStrength)
                }
            ) { pct, tv ->
                hapticStrength = 0.25f + (pct / 100f) * 1.25f
                liveOverrides.hapticStrength = hapticStrength
                tv.text = "${(hapticStrength * 100f).roundToInt()}%"
                onSetHapticsConfig(gameRumble, touchHaptics, hapticStrength)
            })
            addView(switchRow("L4D2 Font Perf Overlay", perfOverlay) { on ->
                perfOverlay = on
                LauncherRepository.saveLauncherPrefBoolean(context, LauncherRepository.KEY_PERF_OVERLAY, on)
                onSetPerfOverlay(on)
            })
            addView(stepperRow("Perf Overlay Position", PerfOverlayPosition.entries.map { it.label }, perfPos.code) { idx ->
                perfPos = PerfOverlayPosition.fromCode(idx); syncPerfLive()
            })
            addView(switchRow("Perf: FPS & Frametime", perfFps) { on -> perfFps = on; syncPerfLive() })
            addView(switchRow("Perf: Resolution", perfRes) { on -> perfRes = on; syncPerfLive() })
            addView(switchRow("Perf: CPU Load & MHz", perfCpu) { on -> perfCpu = on; syncPerfLive() })
            addView(switchRow("Perf: RAM & PSS", perfRam) { on -> perfRam = on; syncPerfLive() })
            addView(switchRow("Perf: GPU% · Temp · Watts", perfExt) { on -> perfExt = on; syncPerfLive() })
            addView(switchRow("Perf: Frame-Time Graph", perfGraph) { on -> perfGraph = on; syncPerfLive() })
            addView(stepperRow("Joystick Mode", JoystickMode.entries.map { it.label }, joyMode.code) { idx ->
                joyMode = JoystickMode.fromCode(idx); persistTouchLive()
            })
            addView(stepperRow("Menu Navigation", listOf("Direct Touch", "Virtual Mouse"), if (navMode == MenuNavMode.VIRTUAL_MOUSE) 1 else 0) { idx ->
                navMode = if (idx == 1) MenuNavMode.VIRTUAL_MOUSE else MenuNavMode.DIRECT_TOUCH
                LauncherRepository.saveLauncherPrefString(context, LauncherRepository.KEY_MENU_NAV_MODE, navMode.key)
                org.libsdl.app.SDLActivity.nativeSetenv("L4D2_MENU_MOUSE_MODE", if (navMode == MenuNavMode.VIRTUAL_MOUSE) "1" else "0")
                onReloadTouch()
            })
            addView(stepperRow("Gyro Aiming", GyroMode.entries.map { it.label }, gyroMode.code) { idx ->
                gyroMode = GyroMode.fromCode(idx); syncGyroLive()
            })
            addView(sliderRow(
                "Gyro Sensitivity",
                String.format(Locale.US, "%.2fx", gyroSens),
                ((gyroSens - 0.25f) / 2.75f * 100f).roundToInt(),
                onFinish = { persistGyroDisk() }
            ) { pct, tv ->
                gyroSens = 0.25f + (pct / 100f) * 2.75f
                tv.text = String.format(Locale.US, "%.2fx", gyroSens)
                syncGyroInstant()
            })
            addView(sliderRow(
                "Gyro Pitch Ratio",
                String.format(Locale.US, "%.2fx", gyroYScale),
                ((gyroYScale - 0.40f) / 1.20f * 100f).roundToInt(),
                onFinish = { persistGyroDisk() }
            ) { pct, tv ->
                gyroYScale = 0.40f + (pct / 100f) * 1.20f
                tv.text = String.format(Locale.US, "%.2fx", gyroYScale)
                syncGyroInstant()
            })
            addView(sliderRow(
                "Gyro Smoothing",
                "${(gyroSmoothing * 100f).roundToInt()}%",
                ((gyroSmoothing / 0.75f) * 100f).roundToInt(),
                onFinish = { persistGyroDisk() }
            ) { pct, tv ->
                gyroSmoothing = (pct / 100f) * 0.75f
                tv.text = "${(gyroSmoothing * 100f).roundToInt()}%"
                syncGyroInstant()
            })
            addView(sliderRow(
                "Gyro Deadzone",
                String.format(Locale.US, "%.2f", gyroDeadzone),
                ((gyroDeadzone / 0.15f) * 100f).roundToInt(),
                onFinish = { persistGyroDisk() }
            ) { pct, tv ->
                gyroDeadzone = (pct / 100f) * 0.15f
                tv.text = String.format(Locale.US, "%.2f", gyroDeadzone)
                syncGyroInstant()
            })
            addView(switchRow("Gyro Roll Mode (Tilt Steer)", gyroUseRoll) { on -> gyroUseRoll = on; syncGyroLive() })
            addView(switchRow("Invert Gyro Y-Axis", gyroInvertY) { on -> gyroInvertY = on; syncGyroLive() })
            val btnScaleRow = sliderRow(
                "Button Scale",
                String.format(Locale.US, "%.2fx", btnScale),
                ((btnScale - 0.65f) / 0.80f * 100f).roundToInt(),
                onFinish = { persistTouchLive() }
            ) { pct, tv ->
                btnScale = 0.65f + (pct / 100f) * 0.80f
                tv.text = String.format(Locale.US, "%.2fx", btnScale)
                applyTouchInstant()
            }
            addView(btnScaleRow)
            val btnScaleTv = (btnScaleRow.getChildAt(0) as? LinearLayout)?.getChildAt(1) as? TextView
            val btnScaleSlider = btnScaleRow.getChildAt(1) as? M3ESliderView
            val opacityRow = sliderRow(
                "HUD Opacity",
                "${(opacity * 100).roundToInt()}%",
                ((opacity - 0.30f) / 0.70f * 100f).roundToInt(),
                onFinish = { persistTouchLive() }
            ) { pct, tv ->
                opacity = 0.30f + (pct / 100f) * 0.70f
                tv.text = "${(opacity * 100).roundToInt()}%"
                applyTouchInstant()
            }
            addView(opacityRow)
            val opacityTv = (opacityRow.getChildAt(0) as? LinearLayout)?.getChildAt(1) as? TextView
            val opacitySlider = opacityRow.getChildAt(1) as? M3ESliderView
            addView(sliderRow(
                "Look Sensitivity",
                String.format(Locale.US, "%.1fx", sens),
                ((sens - 0.5f) / 4.5f * 100f).roundToInt(),
                onFinish = { persistTouchLive() }
            ) { pct, tv ->
                sens = 0.5f + (pct / 100f) * 4.5f
                tv.text = String.format(Locale.US, "%.1fx", sens)
                applyTouchInstant()
            })
            val hudBtnRow = LinearLayout(context).apply {
                orientation = LinearLayout.HORIZONTAL
                layoutParams = LinearLayout.LayoutParams(
                    LinearLayout.LayoutParams.MATCH_PARENT,
                    LinearLayout.LayoutParams.WRAP_CONTENT
                ).apply { topMargin = dp(8) }
            }
            hudBtnRow.addView(m3ePillButton("Open Touch Editor", 0xFF283044.toInt(), Color.WHITE, 0xFF425070.toInt()) {
                this@InGameOverlayMenu.dismiss()
                onSetEditMode(true)
            }.apply {
                layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f).apply { marginEnd = dp(6) }
            })
            hudBtnRow.addView(m3ePillButton("Reset HUD", 0xFF283044.toInt(), 0xFFFFB4AB.toInt(), 0xFF5C353C.toInt()) {
                LauncherRepository.resetTouchLayout(baseState.gameDir)
                btnScale = 1.0f
                opacity = 1.0f
                btnScaleSlider?.progress = ((1.0f - 0.65f) / 0.80f * 100f).roundToInt()
                btnScaleTv?.text = "1.00x"
                opacitySlider?.progress = 100
                opacityTv?.text = "100%"
                onResetHud()
                persistTouchLive()
            }.apply {
                layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
            })
            addView(hudBtnRow)
        }

        // TAB 2: Video & Upscaler (100% Instant Live #8, #15)
        val fpsChoices = TargetRefreshPreset.entries
        val videoPanel = sectionCard().apply {
            visibility = View.GONE
            addView(stepperRow("Spatial Upscaler", UpscalerPreset.entries.map { it.shortLabel }, upscaler.code) { idx ->
                upscaler = UpscalerPreset.fromCode(idx)
                applyPostLive()
            })
            addView(sliderRow(
                "Upscaler Sharpness",
                "${(sharpness * 100).roundToInt()}%",
                (sharpness * 100f).roundToInt(),
                onFinish = { persistPostDisk() }
            ) { pct, tv ->
                sharpness = pct / 100f
                tv.text = "$pct%"
                applyPostInstant()
            })
            addView(sliderRow(
                "Gamma (1.6 Bright ↔ 2.6 Dark)",
                String.format(Locale.US, "%.2f", gamma),
                ((gamma - 1.6f) / 1.0f * 100f).roundToInt(),
                onFinish = { persistPostDisk() }
            ) { pct, tv ->
                gamma = 1.6f + (pct / 100f) * 1.0f
                tv.text = String.format(Locale.US, "%.2f", gamma)
                onApplyConVar("mat_monitorgamma", tv.text.toString(), true)
                applyPostInstant()
            })
            addView(sliderRow(
                "Brightness Boost (Vulkan)",
                "${(brightness * 100).roundToInt()}%",
                ((brightness - 0.65f) / 1.00f * 100f).roundToInt(),
                onFinish = { persistPostDisk() }
            ) { pct, tv ->
                brightness = 0.65f + (pct / 100f) * 1.00f
                tv.text = "${(brightness * 100).roundToInt()}%"
                applyPostInstant()
            })
            addView(sliderRow(
                "Color Vibrance",
                "${(vibrance * 100).roundToInt()}%",
                ((vibrance / 0.85f) * 100f).roundToInt(),
                onFinish = { persistPostDisk() }
            ) { pct, tv ->
                vibrance = (pct / 100f) * 0.85f
                tv.text = "${(vibrance * 100).roundToInt()}%"
                applyPostInstant()
            })
            addView(stepperRow("Live FPS Cap (fps_max)", fpsChoices.map { it.label }, fpsCapIdx.coerceIn(0, fpsChoices.lastIndex)) { idx ->
                fpsCapIdx = idx
                liveOverrides.targetFpsIdx = idx
                val hz = fpsChoices[idx].hz
                onApplyConVar("fps_max", hz.toString(), false)
                LauncherRepository.saveLauncherPrefInt(context, LauncherRepository.KEY_TARGET_HZ, hz)
            })
            addView(stepperRow("Shadow Quality", ShadowQualityPreset.entries.map { it.label }, ShadowQualityPreset.entries.indexOf(shadowQuality).coerceAtLeast(0)) { idx ->
                shadowQuality = ShadowQualityPreset.entries[idx]
                onApplyConVar("r_shadows", shadowQuality.shadows.toString(), false)
                onApplyConVar("r_shadowrendertotexture", shadowQuality.rtt.toString(), false)
                onApplyConVar("r_flashlightdepthtexture", shadowQuality.flDepth.toString(), false)
                onApplyConVar("cl_blobbyshadows", shadowQuality.blobby.toString(), false)
                onApplyConVar("r_shadowmaxrendered", shadowQuality.maxRendered.toString(), false)
                onApplyConVar("r_flashlightrender", "1", false)
                onApplyConVar("mat_supportflashlight", "1", false)
                onApplyConVar("r_worldlights", shadowQuality.worldLights.toString(), false)
                LauncherRepository.saveAutoexecConVars(
                    baseState.gameDir,
                    linkedMapOf(
                        "r_shadows" to shadowQuality.shadows.toString(),
                        "r_shadowrendertotexture" to shadowQuality.rtt.toString(),
                        "r_flashlightdepthtexture" to shadowQuality.flDepth.toString(),
                        "r_flashlightrender" to "1",
                        "mat_supportflashlight" to "1"
                    )
                )
            })
            addView(sliderRow(
                "Viewmodel FOV",
                "$fov",
                ((fov - 45f) / 35f * 100f).roundToInt(),
                onFinish = { LauncherRepository.saveSingleConVar(baseState.gameDir, "cl_viewmodelfovsurvivor", "$fov") }
            ) { pct, tv ->
                fov = (45f + (pct / 100f) * 35f).roundToInt()
                tv.text = "$fov"
                onApplyConVar("cl_viewmodelfovsurvivor", "$fov", false)
            })
            addView(switchRow("Source In-Game HUD (cl_drawhud)", drawHud) { on ->
                drawHud = on
                onApplyConVar("cl_drawhud", if (on) "1" else "0", false)
                LauncherRepository.saveSingleConVar(baseState.gameDir, "cl_drawhud", if (on) "1" else "0")
            })
            addView(switchRow("Dynamic Crosshair", crosshair) { on ->
                crosshair = on
                onApplyConVar("crosshair", if (on) "1" else "0", false)
                LauncherRepository.saveSingleConVar(baseState.gameDir, "crosshair", if (on) "1" else "0")
            })
            addView(switchRow("Engine FPS (cl_showfps)", showFps) { on ->
                showFps = on
                onApplyConVar("cl_showfps", if (on) "1" else "0", false)
                LauncherRepository.saveLauncherPrefBoolean(context, LauncherRepository.KEY_SHOW_FPS, on)
            })
            addView(stepperRow("Net Graph", listOf("Off", "Basic", "Detail", "Full"), netGraph.level) { idx ->
                netGraph = NetGraphMode.fromLevel(idx)
                onApplyConVar("net_graph", "$idx", false)
                LauncherRepository.saveLauncherPrefInt(context, LauncherRepository.KEY_NET_GRAPH, idx)
            })
        }

        // TAB 3: L4D2 Cheats (#20)
        val cheatsPanel = LinearLayout(context).apply {
            orientation = LinearLayout.VERTICAL
            visibility = View.GONE
        }
        val cheatFeedbackTv = TextView(context).apply {
            text = "Cheats auto-enable sv_cheats 1 when tapped."
            setTextColor(0xFF86EFAC.toInt())
            textSize = 10.5f
            setPadding(dp(10), dp(6), dp(10), dp(6))
            background = roundRect(0xFF10131C.toInt(), dp(12).toFloat(), 0xFF263042.toInt(), 1)
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { bottomMargin = dp(8) }
        }
        fun fireCheat(cmd: String, feedback: String) {
            onExecConsole("sv_cheats 1\n$cmd")
            cheatFeedbackTv.text = "Executed: $feedback"
        }
        cheatsPanel.addView(cheatFeedbackTv)

        cheatsPanel.addView(sectionCard().apply {
            addView(TextView(context).apply {
                text = "SURVIVOR & DIRECTOR"
                setTextColor(0xFFFCA5A5.toInt())
                textSize = 10.5f
                setTypeface(typeface, Typeface.BOLD)
                setPadding(0, 0, 0, dp(6))
            })
            val playerCheats = listOf(
                "God Mode" to "god",
                "NoClip" to "noclip",
                "Buddha (1 HP)" to "buddha",
                "Heal Full" to "give health",
                "Refill Ammo" to "give ammo",
                "Inf Ammo ON" to "sv_infinite_ammo 1",
                "Inf Ammo OFF" to "sv_infinite_ammo 0",
                "Laser Sight" to "upgrade_add LASER_SIGHT",
                "Respawn Team" to "respawn_all",
                "Warp Team Here" to "warp_all_survivors_here",
                "Freeze AI ON" to "nb_blind 1",
                "Freeze AI OFF" to "nb_blind 0",
                "Pause Director" to "director_stop",
                "Clear Infected" to "nb_delete_all",
                "3rd Person" to "thirdpersonshoulder",
                "Slow-Mo 0.5x" to "host_timescale 0.5",
                "Normal Speed" to "host_timescale 1.0",
                "Take Bot Control" to "sb_takecontrol"
            )
            addView(chipGrid(playerCheats) { label, cmd -> fireCheat(cmd, label) })
        }.apply {
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { bottomMargin = dp(8) }
        })

        cheatsPanel.addView(sectionCard().apply {
            addView(TextView(context).apply {
                text = "GIVE WEAPONS & MEDS"
                setTextColor(0xFF93C5FD.toInt())
                textSize = 10.5f
                setTypeface(typeface, Typeface.BOLD)
                setPadding(0, 0, 0, dp(6))
            })
            val gear = listOf(
                "Medkit" to "give first_aid_kit",
                "Defib" to "give defibrillator",
                "Pills" to "give pain_pills",
                "Adrenaline" to "give adrenaline",
                "Molotov" to "give molotov",
                "Pipe Bomb" to "give pipe_bomb",
                "Bile Jar" to "give vomitjar",
                "Katana" to "give katana",
                "Chainsaw" to "give chainsaw",
                "AK-47" to "give rifle_ak47",
                "M16" to "give rifle",
                "SCAR" to "give rifle_desert",
                "SPAS-12" to "give shotgun_spas",
                "Auto Shot" to "give autoshotgun",
                "Hunting" to "give hunting_rifle",
                "AWP" to "give sniper_awp",
                "M60" to "give rifle_m60",
                "Launcher" to "give grenade_launcher"
            )
            addView(chipGrid(gear) { label, cmd -> fireCheat(cmd, label) })
        }.apply {
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { bottomMargin = dp(8) }
        })

        cheatsPanel.addView(sectionCard().apply {
            addView(TextView(context).apply {
                text = "SPAWN INFECTED & BOSSES"
                setTextColor(0xFFFDE047.toInt())
                textSize = 10.5f
                setTypeface(typeface, Typeface.BOLD)
                setPadding(0, 0, 0, dp(6))
            })
            val spawns = listOf(
                "Tank" to "z_spawn tank",
                "Witch" to "z_spawn witch",
                "Hunter" to "z_spawn hunter",
                "Smoker" to "z_spawn smoker",
                "Boomer" to "z_spawn boomer",
                "Charger" to "z_spawn charger",
                "Jockey" to "z_spawn jockey",
                "Spitter" to "z_spawn spitter",
                "Horde" to "z_spawn mob"
            )
            addView(chipGrid(spawns) { label, cmd -> fireCheat(cmd, label) })
        })

        // TAB 4: Audio & Console
        val audioConsolePanel = sectionCard().apply {
            visibility = View.GONE
            addView(sliderRow(
                "Master Volume",
                "${(masterVol * 100).roundToInt()}%",
                (masterVol * 100f).roundToInt(),
                onFinish = {
                    val vStr = String.format(Locale.US, "%.2f", masterVol)
                    LauncherRepository.saveSingleConVar(baseState.gameDir, "volume", vStr)
                }
            ) { pct, tv ->
                masterVol = pct / 100f
                tv.text = "$pct%"
                onApplyConVar("volume", String.format(Locale.US, "%.2f", masterVol), true)
            })
            addView(sliderRow(
                "Music Volume",
                "${(musicVol * 100).roundToInt()}%",
                (musicVol * 100f).roundToInt(),
                onFinish = {
                    val vStr = String.format(Locale.US, "%.2f", musicVol)
                    LauncherRepository.saveSingleConVar(baseState.gameDir, "snd_musicvolume", vStr)
                }
            ) { pct, tv ->
                musicVol = pct / 100f
                tv.text = "$pct%"
                onApplyConVar("snd_musicvolume", String.format(Locale.US, "%.2f", musicVol), true)
            })
            addView(switchRow("In-Game Voice Chat (voice_enable)", voiceOn) { on ->
                voiceOn = on
                onApplyConVar("voice_enable", if (on) "1" else "0", false)
                LauncherRepository.saveSingleConVar(baseState.gameDir, "voice_enable", if (on) "1" else "0")
            })
            val consoleStatusTv = TextView(context).apply {
                text = "Ready to queue Source console commands."
                setTextColor(0xFF93C5FD.toInt())
                textSize = 10.5f
                setPadding(dp(8), dp(6), dp(8), dp(6))
                background = roundRect(0xFF10131C.toInt(), dp(12).toFloat(), 0xFF262D40.toInt(), 1)
                layoutParams = LinearLayout.LayoutParams(
                    LinearLayout.LayoutParams.MATCH_PARENT,
                    LinearLayout.LayoutParams.WRAP_CONTENT
                ).apply { topMargin = dp(8) }
            }
            val cmdRow = LinearLayout(context).apply {
                orientation = LinearLayout.HORIZONTAL
                gravity = Gravity.CENTER_VERTICAL
                layoutParams = LinearLayout.LayoutParams(
                    LinearLayout.LayoutParams.MATCH_PARENT,
                    LinearLayout.LayoutParams.WRAP_CONTENT
                ).apply { topMargin = dp(8); bottomMargin = dp(6) }
            }
            val cmdInput = EditText(context).apply {
                hint = "Console command..."
                setTextColor(Color.WHITE)
                setHintTextColor(0xFF7D8596.toInt())
                textSize = 12f
                setSingleLine(true)
                imeOptions = android.view.inputmethod.EditorInfo.IME_ACTION_DONE or
                    android.view.inputmethod.EditorInfo.IME_FLAG_NO_EXTRACT_UI
                setPadding(dp(12), dp(8), dp(12), dp(8))
                background = roundRect(0xFF10131C.toInt(), dp(16).toFloat(), 0xFF33394A.toInt(), 1)
                layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f).apply {
                    marginEnd = dp(6)
                }
            }
            val submitConsoleCmd = {
                val txt = cmdInput.text.toString().trim()
                if (txt.isNotEmpty()) {
                    onExecConsole(txt)
                    consoleStatusTv.text = "> Queued: $txt"
                    cmdInput.setText("")
                }
            }
            cmdInput.setOnEditorActionListener { v, actionId, event ->
                if (actionId == android.view.inputmethod.EditorInfo.IME_ACTION_DONE ||
                    (event?.keyCode == android.view.KeyEvent.KEYCODE_ENTER && event.action == android.view.KeyEvent.ACTION_DOWN)
                ) {
                    submitConsoleCmd()
                    val imm = context.getSystemService(Context.INPUT_METHOD_SERVICE) as? android.view.inputmethod.InputMethodManager
                    imm?.hideSoftInputFromWindow(v.windowToken, 0)
                    true
                } else {
                    false
                }
            }
            cmdRow.addView(cmdInput)
            cmdRow.addView(m3ePillButton("Run", 0xFFE0342B.toInt(), Color.WHITE, 0xFFFF8A80.toInt()) {
                submitConsoleCmd()
            })
            addView(cmdRow)
            addView(consoleStatusTv)
            addView(TextView(context).apply {
                text = "QUICK UTILITIES"
                setTextColor(0xFF94A3B8.toInt())
                textSize = 10f
                setTypeface(typeface, Typeface.BOLD)
                setPadding(0, dp(10), 0, dp(4))
            })
            addView(chipGrid(
                listOf(
                    "Status" to "status",
                    "Kill Self" to "kill",
                    "Disconnect" to "disconnect",
                    "Retry" to "retry",
                    "Hide Menu UI" to "gameui_hide",
                    "Clear Console" to "clear"
                )
            ) { label, cmd ->
                onExecConsole(cmd)
                consoleStatusTv.text = "> $label ($cmd)"
            })
        }

        val panels = listOf<View>(touchPanel, videoPanel, cheatsPanel, audioConsolePanel)
        val tabNames = listOf("Touch", "Video", "Cheats", "Console")
        val tabBtns = mutableListOf<Button>()

        fun selectTab(idx: Int) {
            panels.forEachIndexed { i, p -> p.visibility = if (i == idx) View.VISIBLE else View.GONE }
            tabBtns.forEachIndexed { i, b ->
                val active = i == idx
                b.setTextColor(if (active) Color.WHITE else 0xFFA0A8B8.toInt())
                b.background = roundRect(
                    if (active) 0xFFE0342B.toInt() else Color.TRANSPARENT,
                    dp(18).toFloat(),
                    0,
                    0
                )
            }
        }

        tabNames.forEachIndexed { idx, title ->
            val tb = m3ePillButton(title, Color.TRANSPARENT, Color.WHITE, 0) {
                selectTab(idx)
            }.apply {
                layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
            }
            tabBtns += tb
            tabBar.addView(tb)
        }
        selectTab(0)
        drawerRoot.addView(tabBar)

        val scroll = ScrollView(context).apply {
            isVerticalScrollBarEnabled = true
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                0,
                1f
            )
        }
        val stack = LinearLayout(context).apply {
            orientation = LinearLayout.VERTICAL
            addView(touchPanel)
            addView(videoPanel)
            addView(cheatsPanel)
            addView(audioConsolePanel)
        }
        scroll.addView(stack)
        drawerRoot.addView(scroll)

        val hostFrame = FrameLayout(context).apply {
            addView(drawerRoot, FrameLayout.LayoutParams(
                FrameLayout.LayoutParams.MATCH_PARENT,
                FrameLayout.LayoutParams.MATCH_PARENT
            ))
        }

        dlg.setContentView(hostFrame)
        dlg.window?.apply {
            setGravity(Gravity.END or Gravity.TOP)
            setLayout(drawerWidthPx, WindowManager.LayoutParams.MATCH_PARENT)
            addFlags(WindowManager.LayoutParams.FLAG_DIM_BEHIND)
            setDimAmount(0.42f)
            if (android.os.Build.VERSION.SDK_INT >= android.os.Build.VERSION_CODES.P) {
                attributes = attributes.apply {
                    layoutInDisplayCutoutMode = WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES
                }
            }
            WindowCompat.setDecorFitsSystemWindows(this, false)
            WindowInsetsControllerCompat(this, decorView).apply {
                hide(WindowInsetsCompat.Type.systemBars())
                systemBarsBehavior = WindowInsetsControllerCompat.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE
            }
        }
        dlg.show()
        dialog = dlg
        drawerView = drawerRoot
        onOverlayVisibilityChanged(true)

        // Smooth Right-to-Left M3E slide entrance
        drawerRoot.post {
            val tx = ObjectAnimator.ofFloat(drawerRoot, View.TRANSLATION_X, drawerWidthPx.toFloat(), 0f)
            val al = ObjectAnimator.ofFloat(drawerRoot, View.ALPHA, 0.90f, 1f)
            AnimatorSet().apply {
                playTogether(tx, al)
                duration = 180L
                interpolator = DecelerateInterpolator(1.6f)
                start()
            }
        }

        telemetry.setDrawerVisible(true)
        updateLiveTelemetry()
        handler.postDelayed(statsTicker, 750L)
    }

    private fun sectionCard(): LinearLayout = LinearLayout(context).apply {
        orientation = LinearLayout.VERTICAL
        setPadding(dp(12), dp(10), dp(12), dp(10))
        background = roundRect(0xFF181C29.toInt(), dp(22).toFloat(), 0xFF2B344D.toInt(), 1)
    }

    private fun chipGrid(items: List<Pair<String, String>>, onTap: (String, String) -> Unit): GridLayout {
        return GridLayout(context).apply {
            columnCount = 3
            for ((label, cmd) in items) {
                val b = m3ePillButton(label, 0xFF232A3C.toInt(), Color.WHITE, 0xFF39445F.toInt()) {
                    onTap(label, cmd)
                }.apply {
                    textSize = 11f
                    setPadding(dp(8), dp(6), dp(8), dp(6))
                    layoutParams = GridLayout.LayoutParams(
                        GridLayout.spec(GridLayout.UNDEFINED),
                        GridLayout.spec(GridLayout.UNDEFINED, 1f)
                    ).apply {
                        width = 0
                        setMargins(dp(3), dp(3), dp(3), dp(3))
                    }
                }
                addView(b)
            }
        }
    }

    private fun metricBox(accentColor: Int, title: String): LinearLayout {
        return LinearLayout(context).apply {
            orientation = LinearLayout.VERTICAL
            setPadding(dp(10), dp(7), dp(10), dp(7))
            background = roundRect(0xFF1A1F2E.toInt(), dp(18).toFloat(), 0xFF2E364C.toInt(), 1)
            addView(TextView(context).apply {
                text = title
                setTextColor(accentColor)
                textSize = 10f
                setTypeface(typeface, Typeface.BOLD)
            })
        }
    }

    fun setForeground(visible: Boolean) {
        handler.removeCallbacks(statsTicker)
        if (visible && isShowing) {
            updateLiveTelemetry()
            handler.postDelayed(statsTicker, 750L)
        }
    }

    private fun updateLiveTelemetry() {
        val stats = telemetry.snapshot
        ramLabel?.text = String.format(Locale.US, "%.1f/%.1fG · %dM", stats.freeGb, stats.totalGb, stats.pssMb)
        ramBar?.progress = if (stats.totalGb > 0) ((1.0 - stats.freeGb / stats.totalGb) * 100).roundToInt().coerceIn(0, 100) else 0
        cpuLabel?.text = "${stats.cpuPct}% (${stats.cores}c)" + if (stats.cpuMhz > 0) "·${stats.cpuMhz}MHz" else ""
        cpuBar?.progress = stats.cpuPct
        val (fps, frameMs) = onGetLivePerf()
        fpsLabel?.text = if (fps > 0.1f) String.format(Locale.US, "%.0f FPS", fps) else "-- FPS"
        fpsSubLabel?.text = if (frameMs > 0.1f) String.format(Locale.US, "%.1f ms/frame", frameMs) else "Measuring..."
    }

    private fun styledProgressBar(fgColor: Int, bgColor: Int): ProgressBar {
        return ProgressBar(context, null, android.R.attr.progressBarStyleHorizontal).apply {
            max = 100
            progress = 35
            val bg = GradientDrawable().apply {
                setColor(bgColor)
                cornerRadius = dp(4).toFloat()
            }
            val fg = GradientDrawable().apply {
                setColor(fgColor)
                cornerRadius = dp(4).toFloat()
            }
            progressDrawable = LayerDrawable(arrayOf(bg, ClipDrawable(fg, Gravity.START, ClipDrawable.HORIZONTAL))).apply {
                setId(0, android.R.id.background)
                setId(1, android.R.id.progress)
            }
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT, dp(5)
            ).apply { topMargin = dp(4) }
        }
    }

    private fun switchRow(label: String, initial: Boolean, onToggle: (Boolean) -> Unit): LinearLayout {
        var checked = initial
        return LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.CENTER_VERTICAL
            setPadding(0, dp(3), 0, dp(3))
            addView(TextView(context).apply {
                text = label
                setTextColor(0xFFD5DAE5.toInt())
                textSize = 12f
                layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
            })
            val btn = m3ePillButton(
                if (checked) "ON" else "OFF",
                if (checked) 0xFFE0342B.toInt() else 0xFF232836.toInt(),
                if (checked) Color.WHITE else 0xFFA0A8B8.toInt(),
                if (checked) 0xFFFF8A80.toInt() else 0xFF3E4658.toInt()
            ) {}
            btn.setOnClickListener {
                checked = !checked
                btn.text = if (checked) "ON" else "OFF"
                btn.setTextColor(if (checked) Color.WHITE else 0xFFA0A8B8.toInt())
                btn.background = roundRect(
                    if (checked) 0xFFE0342B.toInt() else 0xFF232836.toInt(),
                    dp(20).toFloat(),
                    if (checked) 0xFFFF8A80.toInt() else 0xFF3E4658.toInt(),
                    1
                )
                onToggle(checked)
            }
            addView(btn)
        }
    }

    private fun stepperRow(label: String, options: List<String>, selectedIndex: Int, onPick: (Int) -> Unit): LinearLayout {
        var cur = selectedIndex.coerceIn(0, (options.size - 1).coerceAtLeast(0))
        return LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.CENTER_VERTICAL
            setPadding(dp(4), dp(4), dp(4), dp(4))
            val tvOut = android.util.TypedValue()
            if (context.theme.resolveAttribute(android.R.attr.selectableItemBackground, tvOut, true)) {
                foreground = androidx.core.content.ContextCompat.getDrawable(context, tvOut.resourceId)
            }
            addView(TextView(context).apply {
                text = label
                setTextColor(0xFFD5DAE5.toInt())
                textSize = 12f
                layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
            })
            val btn = m3ePillButton(options.getOrElse(cur) { "" }, 0xFF242A3A.toInt(), Color.WHITE, 0xFF424C66.toInt()) { }
            val step = {
                cur = (cur + 1) % options.size
                btn.text = options[cur]
                onPick(cur)
            }
            btn.setOnClickListener { step() }
            setOnClickListener { step() }
            addView(btn)
        }
    }

    private fun sliderRow(
        label: String,
        initialValueLabel: String,
        initialPct: Int,
        onFinish: ((Int) -> Unit)? = null,
        onChange: (Int, TextView) -> Unit
    ): LinearLayout {
        return LinearLayout(context).apply {
            orientation = LinearLayout.VERTICAL
            setPadding(0, dp(3), 0, dp(2))
            val top = LinearLayout(context).apply {
                orientation = LinearLayout.HORIZONTAL
                gravity = Gravity.CENTER_VERTICAL
            }
            val valTv = TextView(context).apply {
                text = initialValueLabel
                setTextColor(0xFFFCA5A5.toInt())
                textSize = 11.5f
                setTypeface(typeface, Typeface.BOLD)
            }
            top.addView(TextView(context).apply {
                text = label
                setTextColor(0xFFD5DAE5.toInt())
                textSize = 12f
                layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
            })
            top.addView(valTv)
            addView(top)
            addView(M3ESliderView(
                context = context,
                initialProgress = initialPct.coerceIn(0, 100),
                onSeekFinished = onFinish
            ) { pct, fromUser ->
                if (fromUser) onChange(pct, valTv)
            })
        }
    }

    private fun m3ePillButton(label: String, bgColor: Int, fgColor: Int, strokeColor: Int, onClick: () -> Unit): Button {
        return Button(context).apply {
            text = label
            isAllCaps = false
            isFocusable = false
            isFocusableInTouchMode = false
            setTextColor(fgColor)
            textSize = 11.5f
            minHeight = 0
            minimumHeight = 0
            setPadding(dp(11), dp(5), dp(11), dp(5))
            background = roundRect(bgColor, dp(20).toFloat(), strokeColor, if (strokeColor != 0) 1 else 0)
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.WRAP_CONTENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            )
            setOnClickListener { onClick() }
        }
    }

    private fun roundRect(fill: Int, radiusPx: Float, strokeColor: Int, strokePx: Int): GradientDrawable {
        return GradientDrawable().apply {
            setColor(fill)
            cornerRadius = radiusPx
            if (strokePx > 0) setStroke(strokePx, strokeColor)
        }
    }

    private fun dp(v: Int): Int = (v * context.resources.displayMetrics.density).roundToInt()

    private class PowerExitIconView(context: Context, iconColor: Int) : View(context) {
        private val paint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
            color = iconColor
            style = Paint.Style.STROKE
            strokeCap = Paint.Cap.ROUND
            strokeWidth = 2.2f * context.resources.displayMetrics.density
        }
        private val oval = RectF()

        override fun onDraw(canvas: Canvas) {
            val w = width.toFloat()
            val h = height.toFloat()
            val pad = paint.strokeWidth * 1.1f
            oval.set(pad, pad, w - pad, h - pad)
            canvas.drawArc(oval, -52f, 284f, false, paint)
            canvas.drawLine(w * 0.5f, pad * 0.6f, w * 0.5f, h * 0.48f, paint)
        }
    }
}
