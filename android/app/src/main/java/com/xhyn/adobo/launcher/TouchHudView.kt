package com.xhyn.adobo.launcher

import android.content.Context
import android.graphics.Bitmap
import android.graphics.Canvas
import android.graphics.Color
import android.graphics.DashPathEffect
import android.graphics.Paint
import android.graphics.Path
import android.graphics.PorterDuff
import android.graphics.PorterDuffColorFilter
import android.graphics.Rect
import android.graphics.RectF
import android.graphics.Typeface
import android.view.Choreographer
import android.view.MotionEvent
import android.view.View
import java.io.File
import java.nio.ByteBuffer
import java.nio.ByteOrder
import kotlin.math.roundToInt

/**
 * Full-screen hardware-accelerated Canvas overlay over SDLSurface.
 * Keeps touch controls locked to physical display coordinates regardless of game Aspect Ratio
 * (Fullscreen / 16:9 / 16:10 / 4:3), renders crisp M3E Editor grid & snapping guides,
 * supports Dynamic (On-Touch) joystick mode, and draws the L4D2 TTF Performance Overlay.
 */
class TouchHudView(
    context: Context,
    private val gameDir: String,
    private val telemetry: GameTelemetry? = null,
    private val syncSnapshotFn: (ByteBuffer) -> Int,
    private val getSeqFn: () -> Int,
    private val getCtrlAtlasFn: (IntArray) -> Boolean,
    private val getHudAtlasFn: (IntArray, FloatArray) -> Boolean,
    private val onEditorSelectionSnapshot: (selectedItem: Int, name: String, scale: Float, opacity: Float, isCustom: Boolean, gridSnap: Boolean) -> Unit
) : View(context), Choreographer.FrameCallback {

    private val snapBuf: ByteBuffer = ByteBuffer.allocateDirect(4096).order(ByteOrder.LITTLE_ENDIAN)
    private val dp = context.resources.displayMetrics.density

    @Volatile
    var drawerOpen: Boolean = false

    @Volatile
    var perfPosition: PerfOverlayPosition = PerfOverlayPosition.TOP_CENTER

    @Volatile
    var showFpsMetric: Boolean = true

    @Volatile
    var showCpuMetric: Boolean = true

    @Volatile
    var showRamMetric: Boolean = true

    @Volatile
    var showResMetric: Boolean = true

    @Volatile
    var showExtendedTelemetry: Boolean = true

    @Volatile
    var showFrameGraph: Boolean = true

    private var lastSeq = -1
    private var lastTelemetryCheckMs = 0L
    private var samplerMask = 0
    private var cachedTelemetry = TelemetrySnapshot()
    private val labelBytes = ByteArray(16)
    private val hintBytes = ByteArray(8)
    private val labels = HudLabelCache(68, 16)
    private val hints = HudLabelCache(68, 8)
    private val perfText = HudPerfText()
    @Volatile private var atlasGeneration = 0
    private var atlasStartedGeneration = -1
    private val frameHistoryMs = FloatArray(48)
    private var frameHistoryHead = 0
    private var frameHistoryCount = 0

    private var ctrlAtlasBitmap: Bitmap? = null
    private var hudAtlasBitmap: Bitmap? = null
    private val hudAtlasUvs = FloatArray(64 * 5)
    @Volatile private var hudAtlasReady = false
    @Volatile private var ctrlAtlasReady = false
    @Volatile private var telemetryWanted = false
    @Volatile private var running = false
    private var atlasWorkerThread: Thread? = null

    private var l4d2Font: Typeface = Typeface.DEFAULT
    private var l4d2BoldFont: Typeface = Typeface.DEFAULT_BOLD

    private val fillPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply { style = Paint.Style.FILL }
    private val ringPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        style = Paint.Style.STROKE
        strokeWidth = 1.8f * dp
    }
    private val gridPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        style = Paint.Style.STROKE
        strokeWidth = 1f
        color = 0x2693C5FD
    }
    private val centerCrossPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        style = Paint.Style.STROKE
        strokeWidth = 1.4f * dp
        color = 0x55E2E8F0
        pathEffect = DashPathEffect(floatArrayOf(8f * dp, 6f * dp), 0f)
    }
    private val snapGuidePaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        style = Paint.Style.STROKE
        strokeWidth = 2.0f * dp
        color = 0xFFFACC15.toInt()
    }
    private val iconPaint = Paint(Paint.ANTI_ALIAS_FLAG or Paint.FILTER_BITMAP_FLAG)
    private val labelPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        textAlign = Paint.Align.CENTER
        typeface = l4d2BoldFont
    }
    private val hintPillPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        style = Paint.Style.FILL
    }
    private val hintStrokePaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        style = Paint.Style.STROKE
        strokeWidth = 1f * dp
    }
    private val perfBgPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        style = Paint.Style.FILL
        color = 0xBA0C0F17.toInt()
    }
    private val perfStrokePaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        style = Paint.Style.STROKE
        strokeWidth = 1.1f * dp
        color = 0x663B4358
    }
    private val perfTextPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        typeface = l4d2BoldFont
        textSize = 12.5f * dp
        setShadowLayer(2f, 1f, 1f, Color.BLACK)
    }
    private val perfSubPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        typeface = l4d2Font
        textSize = 10.5f * dp
        color = 0xFFD2DAE8.toInt()
        setShadowLayer(2f, 1f, 1f, Color.BLACK)
    }
    private val graphLinePaint = Paint(Paint.ANTI_ALIAS_FLAG).apply {
        style = Paint.Style.STROKE
        strokeWidth = 1.6f * dp
        color = 0xFF4ADE80.toInt()
    }
    private val graphPath = Path()

    private val srcRect = Rect()
    private val dstRectF = RectF()
    private val tmpRectF = RectF()

    private var snapLen = 0
    private var lastReportedSel = -999
    private var lastReportedScale = -1f
    private var lastReportedOp = -1f
    private var lastReportedSnap = true

    init {
        isClickable = false
        isFocusable = false
        isFocusableInTouchMode = false
        setWillNotDraw(false)
    }

    private fun loadL4D2Font(gameDir: String): Typeface {
        val candidates = listOf(
            "$gameDir/platform/vgui/fonts/trebuc.ttf",
            "$gameDir/platform/vgui/fonts/tahoma.ttf",
            "$gameDir/platform/vgui/fonts/arialbd.ttf",
            "$gameDir/platform/vgui/fonts/verdana.ttf"
        )
        for (p in candidates) {
            val f = File(p)
            if (f.isFile && f.length() > 1024L) {
                runCatching { return Typeface.createFromFile(f) }
            }
        }
        return Typeface.DEFAULT_BOLD
    }

    override fun onTouchEvent(event: MotionEvent?): Boolean = false

    fun startLoop() {
        if (running) return
        running = true
        atlasGeneration++
        startAtlasWorkerIfNeeded()
        Choreographer.getInstance().postFrameCallback(this)
    }

    fun stopLoop() {
        running = false
        atlasGeneration++
        samplerMask = 0
        telemetry?.setHudDemand(0)
        Choreographer.getInstance().removeFrameCallback(this)
        runCatching { atlasWorkerThread?.interrupt() }
    }

    override fun doFrame(frameTimeNanos: Long) {
        if (!running) return
        val seq = runCatching { getSeqFn() }.getOrDefault(lastSeq)
        val nowMs = android.os.SystemClock.elapsedRealtime()
        val needPerfTick = telemetryWanted && (nowMs - lastTelemetryCheckMs) >= 350L
        if (seq != lastSeq || needPerfTick) {
            lastSeq = seq
            if (needPerfTick) lastTelemetryCheckMs = nowMs
            snapLen = runCatching { syncSnapshotFn(snapBuf) }.getOrDefault(0)
            if (snapLen >= 8) {
                telemetryWanted = (snapBuf.getInt(4) and (1 shl 7)) != 0
            }
            invalidate()
        }
        if (snapLen >= 8) {
            val flags = snapBuf.getInt(4)
            telemetryWanted = flags and (1 shl 7) != 0 && flags and ((1 shl 3) or (1 shl 10)) == 0 && !drawerOpen
        }
        var mask = 0
        if (telemetryWanted) {
            if (showCpuMetric) mask = mask or TelemetryDemand.CPU
            if (showRamMetric) mask = mask or TelemetryDemand.RAM
            if (showExtendedTelemetry) mask = mask or TelemetryDemand.EXTENDED
        }
        if (mask != samplerMask) {
            samplerMask = mask
            telemetry?.setHudDemand(mask)
        }
        cachedTelemetry = telemetry?.snapshot ?: cachedTelemetry
        startAtlasWorkerIfNeeded()
        Choreographer.getInstance().postFrameCallback(this)
    }

    private fun startAtlasWorkerIfNeeded() {
        if (ctrlAtlasReady && hudAtlasReady) return
        if (atlasWorkerThread?.isAlive == true || atlasStartedGeneration == atlasGeneration) return
        val generation = atlasGeneration
        atlasStartedGeneration = generation
        atlasWorkerThread = Thread({
            val font = loadL4D2Font(gameDir)
            if (font !== Typeface.DEFAULT_BOLD) {
                val bold = Typeface.create(font, Typeface.BOLD)
                post {
                    if (generation != atlasGeneration || !running) return@post
                    l4d2Font = font
                    l4d2BoldFont = bold
                    labelPaint.typeface = bold
                    perfTextPaint.typeface = bold
                    perfSubPaint.typeface = font
                    invalidate()
                }
            }

            if (!ctrlAtlasReady) {
                val pixels = IntArray(512 * 512)
                if (runCatching { getCtrlAtlasFn(pixels) }.getOrDefault(false)) {
                    val bmp = Bitmap.createBitmap(pixels, 512, 512, Bitmap.Config.ARGB_8888)
                    post {
                        if (generation != atlasGeneration || !running) { bmp.recycle(); return@post }
                        ctrlAtlasBitmap = bmp
                        ctrlAtlasReady = true
                        invalidate()
                    }
                }
            }

            if (!hudAtlasReady) {
                val hudPixels = IntArray(1024 * 1024)
                val uvs = FloatArray(64 * 5)
                var attempts = 0
                while (running && generation == atlasGeneration && !hudAtlasReady && attempts < 120) {
                    attempts++
                    if (runCatching { getHudAtlasFn(hudPixels, uvs) }.getOrDefault(false)) {
                        val bmp = Bitmap.createBitmap(hudPixels, 1024, 1024, Bitmap.Config.ARGB_8888)
                        post {
                            if (generation != atlasGeneration || !running) { bmp.recycle(); return@post }
                            System.arraycopy(uvs, 0, hudAtlasUvs, 0, hudAtlasUvs.size)
                            hudAtlasBitmap = bmp
                            hudAtlasReady = true
                            invalidate()
                        }
                        break
                    }
                    try {
                        Thread.sleep(250L)
                    } catch (_: InterruptedException) {
                        break
                    }
                }
            }
        }, "adobo-hud-atlas").apply {
            isDaemon = true
            start()
        }
    }

    override fun onDraw(canvas: Canvas) {
        super.onDraw(canvas)
        if (snapLen < 88 || width <= 0 || height <= 0) return

        snapBuf.position(0)
        /* seq = */ snapBuf.int
        val flags = snapBuf.int
        /* joyMode = */ snapBuf.int
        val selectedItem = snapBuf.int
        val btnCount = snapBuf.int
        val globalOpacity = snapBuf.float
        /* globalScale = */ snapBuf.float
        val stickX = snapBuf.float
        val stickY = snapBuf.float
        val stickR = snapBuf.float
        val stickKx = snapBuf.float
        val stickKy = snapBuf.float
        val stickScale = snapBuf.float
        val stickOpacity = snapBuf.float
        val snapX = snapBuf.float
        val snapY = snapBuf.float
        val fps = snapBuf.float
        val frameMs = snapBuf.float
        val guestW = snapBuf.int
        val guestH = snapBuf.int
        /* activeInvSlot = */ snapBuf.int
        /* winAspect = */ snapBuf.float

        val showInGameHud = (flags and (1 shl 0)) != 0
        val touchOn = (flags and (1 shl 2)) != 0
        val editMode = (flags and (1 shl 3)) != 0
        val gridSnap = (flags and (1 shl 4)) != 0
        val stickVisible = (flags and (1 shl 5)) != 0
        val perfOverlay = (flags and (1 shl 7)) != 0
        val showHints = (flags and (1 shl 9)) != 0
        val binkActive = (flags and (1 shl 10)) != 0

        if (binkActive) return

        val w = width.toFloat()
        val h = height.toFloat()

        // 1. Edit Mode Square Grid & Alignment Crosshairs (#13)
        if (showInGameHud && touchOn && editMode) {
            val stepPx = h * 0.05f
            if (stepPx >= 12f) {
                var gx = stepPx
                while (gx < w) {
                    canvas.drawLine(gx, 0f, gx, h, gridPaint)
                    gx += stepPx
                }
                var gy = stepPx
                while (gy < h) {
                    canvas.drawLine(0f, gy, w, gy, gridPaint)
                    gy += stepPx
                }
            }
            canvas.drawLine(w * 0.5f, 0f, w * 0.5f, h, centerCrossPaint)
            canvas.drawLine(0f, h * 0.5f, w, h * 0.5f, centerCrossPaint)
            if (snapX >= 0f) {
                val sxPx = snapX * w
                canvas.drawLine(sxPx, 0f, sxPx, h, snapGuidePaint)
            }
            if (snapY >= 0f) {
                val syPx = snapY * h
                canvas.drawLine(0f, syPx, w, syPx, snapGuidePaint)
            }
        }

        // Track editor selection feedback to M3E Inspector Dock
        var selName = "Move Stick"
        var selScale = stickScale
        var selOp = stickOpacity
        var selCustom = false
        var selFound = (selectedItem == 204)

        // 2. Movement Analog Stick (#9 Fixed / Dynamic on Touch / Hidden)
        if (showInGameHud && touchOn && stickVisible) {
            val op = if (editMode) stickOpacity else (globalOpacity * stickOpacity)
            val aMul = op.coerceIn(0.15f, 1f)
            val cxPx = stickX * w
            val cyPx = stickY * h
            val rPx = stickR * h
            val kxPx = cxPx + stickKx * rPx
            val kyPx = cyPx + stickKy * rPx
            val isStickSel = editMode && selectedItem == 204

            fillPaint.color = scaleAlpha(if (editMode) 0x781B2230 else 0x520E1218, aMul)
            canvas.drawCircle(cxPx, cyPx, rPx, fillPaint)
            ringPaint.strokeWidth = if (isStickSel) 2.8f * dp else 1.8f * dp
            ringPaint.color = scaleAlpha(if (isStickSel) 0xFFFACC15.toInt() else if (editMode) 0xD8FFFFFF.toInt() else 0x84FFFFFF.toInt(), aMul)
            canvas.drawCircle(cxPx, cyPx, rPx, ringPaint)

            fillPaint.color = scaleAlpha(0x90141922.toInt(), aMul)
            canvas.drawCircle(kxPx, kyPx, rPx * 0.44f, fillPaint)
            ringPaint.strokeWidth = 1.6f * dp
            ringPaint.color = scaleAlpha(0xCCFFFFFF.toInt(), aMul)
            canvas.drawCircle(kxPx, kyPx, rPx * 0.44f, ringPaint)

            if (editMode) {
                labelPaint.textSize = (rPx * 0.28f).coerceAtLeast(10f * dp)
                labelPaint.color = 0xE8FFFFFF.toInt()
                canvas.drawText("MOVE", kxPx, kyPx - (labelPaint.ascent() + labelPaint.descent()) * 0.5f, labelPaint)
            }
        }

        // 3. Touch Action & Utility Buttons
        for (i in 0 until btnCount) {
            if (snapBuf.remaining() < 60) break
            val bx = snapBuf.float * w
            val by = snapBuf.float * h
            val rPx = snapBuf.float * h
            val bScale = snapBuf.float
            val bOp = snapBuf.float
            val bFlags = snapBuf.int
            val ctrlId = snapBuf.int
            val hudId = snapBuf.int
            val bColor = snapBuf.int
            snapBuf.get(labelBytes)
            snapBuf.get(hintBytes)

            val label = labels.text(i, labelBytes)
            val hint = hints.text(i, hintBytes)
            val pressed = (bFlags and (1 shl 0)) != 0
            val disabled = (bFlags and (1 shl 1)) != 0
            val invActive = (bFlags and (1 shl 2)) != 0
            val selected = (bFlags and (1 shl 4)) != 0
            val isCustom = (bFlags and (1 shl 5)) != 0
            val isSys = (bFlags and (1 shl 6)) != 0

            if (selected) {
                selFound = true
                selName = label
                selScale = bScale
                selOp = bOp
                selCustom = isCustom
            }

            val effOp = (if (editMode) bOp else (globalOpacity * bOp)).coerceIn(0.15f, 1f)
            val bgBase = when {
                disabled -> 0x580C0F14
                pressed -> 0xBA242B3A.toInt()
                else -> 0x9210141B.toInt()
            }
            val rgBase = when {
                selected -> 0xFFFACC15.toInt()
                disabled -> 0x45889098
                pressed || invActive -> 0xFFFFFFFF.toInt()
                isCustom -> (bColor and 0x00FFFFFF) or 0xD8000000.toInt()
                else -> 0xB8FFFFFF.toInt()
            }

            fillPaint.color = scaleAlpha(bgBase, effOp)
            canvas.drawCircle(bx, by, rPx, fillPaint)
            ringPaint.strokeWidth = if (selected) 2.8f * dp else if (pressed || invActive) 2.2f * dp else 1.5f * dp
            ringPaint.color = scaleAlpha(rgBase, effOp)
            canvas.drawCircle(bx, by, rPx, ringPaint)

            val iconTint = scaleAlpha(
                when {
                    disabled -> 0x608E96A0
                    pressed || invActive -> 0xFFFFFFFF.toInt()
                    else -> 0xF2F5F7FA.toInt()
                },
                effOp
            )

            var drewIcon = false
            val iconCy = if (editMode && !isSys) by - rPx * 0.14f else by
            val iconSizeScale = if (editMode && !isSys) 0.78f else 1.0f

            if (hudId in 0..63 && hudAtlasReady && hudAtlasBitmap != null) {
                val u0 = hudAtlasUvs[hudId * 5 + 0]
                val v0 = hudAtlasUvs[hudId * 5 + 1]
                val u1 = hudAtlasUvs[hudId * 5 + 2]
                val v1 = hudAtlasUvs[hudId * 5 + 3]
                val asp = hudAtlasUvs[hudId * 5 + 4]
                if (asp > 0f) {
                    srcRect.set((u0 * 1024f).roundToInt(), (v0 * 1024f).roundToInt(), (u1 * 1024f).roundToInt(), (v1 * 1024f).roundToInt())
                    val maxH = rPx * 0.88f * iconSizeScale
                    val maxW = rPx * 1.54f * iconSizeScale
                    var dh = maxH
                    var dw = dh * asp
                    if (dw > maxW) { dw = maxW; dh = dw / asp.coerceAtLeast(0.25f) }
                    dstRectF.set(bx - dw * 0.5f, iconCy - dh * 0.5f, bx + dw * 0.5f, iconCy + dh * 0.5f)
                    iconPaint.colorFilter = PorterDuffColorFilter(iconTint, PorterDuff.Mode.MULTIPLY)
                    canvas.drawBitmap(hudAtlasBitmap!!, srcRect, dstRectF, iconPaint)
                    drewIcon = true
                }
            } else if (ctrlId in 0 until 18 && ctrlAtlasBitmap != null) {
                val tx = (ctrlId % 5) * 96 + 2
                val ty = (ctrlId / 5) * 96 + 2
                srcRect.set(tx, ty, tx + 92, ty + 92)
                val half = rPx * (if (label == "FIRE") 0.56f else 0.62f) * iconSizeScale
                dstRectF.set(bx - half, iconCy - half, bx + half, iconCy + half)
                iconPaint.colorFilter = PorterDuffColorFilter(iconTint, PorterDuff.Mode.SRC_IN)
                canvas.drawBitmap(ctrlAtlasBitmap!!, srcRect, dstRectF, iconPaint)
                drewIcon = true
            }

            if (editMode && !isSys) {
                labelPaint.textSize = (rPx * 0.34f).coerceIn(8.5f * dp, 13f * dp)
                labelPaint.color = 0xF0FFFFFF.toInt()
                val textY = if (drewIcon) by + rPx * 0.56f else by - (labelPaint.ascent() + labelPaint.descent()) * 0.5f
                canvas.drawText(label, bx, textY, labelPaint)
            } else if (!drewIcon) {
                var tSz = (rPx * 0.44f).coerceIn(9.5f * dp, 15f * dp)
                labelPaint.textSize = tSz
                val tw = labelPaint.measureText(label)
                val maxW = rPx * 1.50f
                if (tw > maxW && tw > 1f) {
                    tSz = (tSz * (maxW / tw)).coerceAtLeast(7.5f * dp)
                    labelPaint.textSize = tSz
                }
                labelPaint.color = iconTint
                canvas.drawText(label, bx, by - (labelPaint.ascent() + labelPaint.descent()) * 0.5f, labelPaint)
            }

            if (showHints && !editMode && hint.isNotEmpty()) {
                val hx = bx + 0.74f * rPx * 0.88f
                val hy = by - 0.67f * rPx * 0.88f
                labelPaint.textSize = (rPx * 0.28f).coerceIn(7.5f * dp, 11f * dp)
                val tw = labelPaint.measureText(hint)
                val padX = 4.5f * dp
                val pillH = labelPaint.textSize * 1.45f
                val pillW = (tw + padX * 2f).coerceAtLeast(pillH)
                tmpRectF.set(hx - pillW * 0.5f, hy - pillH * 0.5f, hx + pillW * 0.5f, hy + pillH * 0.5f)
                hintPillPaint.color = scaleAlpha(if (disabled) 0x7012161C else 0xEC12161C.toInt(), effOp)
                canvas.drawRoundRect(tmpRectF, pillH * 0.5f, pillH * 0.5f, hintPillPaint)
                hintStrokePaint.color = scaleAlpha(if (disabled) 0x55808890 else 0xB8C2CCD8.toInt(), effOp)
                canvas.drawRoundRect(tmpRectF, pillH * 0.5f, pillH * 0.5f, hintStrokePaint)
                labelPaint.color = scaleAlpha(if (disabled) 0x78A0A8B0 else 0xF5F8FAFC.toInt(), effOp)
                canvas.drawText(hint, hx, hy - (labelPaint.ascent() + labelPaint.descent()) * 0.5f, labelPaint)
            }
        }

        if (editMode && selFound && (selectedItem != lastReportedSel || selScale != lastReportedScale || selOp != lastReportedOp || gridSnap != lastReportedSnap)) {
            lastReportedSel = selectedItem
            lastReportedScale = selScale
            lastReportedOp = selOp
            lastReportedSnap = gridSnap
            post { onEditorSelectionSnapshot(selectedItem, selName, selScale, selOp, selCustom, gridSnap) }
        }

        // 4. L4D2 Menu TTF Font Performance Overlay (#16)
        if (perfOverlay && !editMode && !drawerOpen) {
            drawL4D2PerfOverlay(canvas, w, h, fps, frameMs, guestW, guestH)
        }
    }

    private fun drawL4D2PerfOverlay(canvas: Canvas, viewW: Float, viewH: Float, fps: Float, frameMs: Float, gw: Int, gh: Int) {
        if (frameMs in 0.2f..200f) {
            frameHistoryMs[frameHistoryHead] = frameMs
            frameHistoryHead = (frameHistoryHead + 1) % frameHistoryMs.size
            if (frameHistoryCount < frameHistoryMs.size) frameHistoryCount++
        }

        val mask = (if (showFpsMetric) 1 else 0) or (if (showCpuMetric) 2 else 0) or
            (if (showRamMetric) 4 else 0) or (if (showResMetric) 8 else 0) or
            (if (showExtendedTelemetry) 16 else 0)
        perfText.update(fps, frameMs, gw, gh, mask, cachedTelemetry)
        val lines = perfText.lines
        if (perfText.count == 0 && !showFrameGraph) return

        val hasGraph = showFrameGraph && frameHistoryCount >= 4
        var textW = 0f
        for (idx in 0 until perfText.count) {
            val paint = if (idx == 0 && showFpsMetric) perfTextPaint else perfSubPaint
            textW = maxOf(textW, paint.measureText(lines[idx]))
        }
        val graphW = if (hasGraph) 56f * dp else 0f
        val boxW = (textW + (if (hasGraph) graphW + (if (textW > 0f) 10f * dp else 0f) else 0f) + 20f * dp)
            .coerceAtLeast(if (hasGraph) 76f * dp else 84f * dp)
        val lineCount = perfText.count.coerceAtLeast(1)
        val boxH = (12f + lineCount * 13.5f) * dp
        val marginX = 12f * dp
        val marginY = 10f * dp
        val bx = when (perfPosition) {
            PerfOverlayPosition.TOP_CENTER -> (viewW - boxW) * 0.5f
            PerfOverlayPosition.TOP_LEFT, PerfOverlayPosition.BOTTOM_LEFT -> marginX
            else -> viewW - boxW - marginX
        }
        val by = when (perfPosition) {
            PerfOverlayPosition.BOTTOM_LEFT, PerfOverlayPosition.BOTTOM_RIGHT -> viewH - boxH - marginY
            else -> marginY
        }

        tmpRectF.set(bx, by, bx + boxW, by + boxH)
        canvas.drawRoundRect(tmpRectF, 12f * dp, 12f * dp, perfBgPaint)
        canvas.drawRoundRect(tmpRectF, 12f * dp, 12f * dp, perfStrokePaint)

        perfTextPaint.color = when {
            fps >= 45f -> 0xFF4ADE80.toInt()
            fps >= 25f -> 0xFFFACC15.toInt()
            fps > 0.1f -> 0xFFF87171.toInt()
            else -> 0xFFF8FAFC.toInt()
        }
        var curY = by + 16f * dp
        for (idx in 0 until perfText.count) {
            val line = lines[idx]
            val p = if (idx == 0 && showFpsMetric) perfTextPaint else perfSubPaint
            canvas.drawText(line, bx + 10f * dp, curY, p)
            curY += 13.5f * dp
        }

        if (hasGraph) {
            val gx0 = bx + boxW - graphW - 8f * dp
            val gy0 = by + 7f * dp
            val ghPx = (boxH - 14f * dp).coerceAtLeast(10f * dp)
            val maxMs = 42f
            graphPath.reset()
            val n = frameHistoryCount
            val startIdx = (frameHistoryHead - n + frameHistoryMs.size) % frameHistoryMs.size
            for (k in 0 until n) {
                val sample = frameHistoryMs[(startIdx + k) % frameHistoryMs.size].coerceIn(1f, maxMs)
                val px = gx0 + (k.toFloat() / (n - 1).coerceAtLeast(1)) * graphW
                val py = gy0 + ghPx - (sample / maxMs) * ghPx
                if (k == 0) graphPath.moveTo(px, py) else graphPath.lineTo(px, py)
            }
            graphLinePaint.color = perfTextPaint.color
            canvas.drawPath(graphPath, graphLinePaint)
        }
    }

    private fun scaleAlpha(argb: Int, mul: Float): Int {
        val a = (((argb ushr 24) and 0xFF) * mul).roundToInt().coerceIn(0, 255)
        return (a shl 24) or (argb and 0x00FFFFFF)
    }


}
