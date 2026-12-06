from pathlib import Path
base=Path('android/app/src/main/java/com/xhyn/adobo/launcher')
p=base/'TouchHudView.kt';s=p.read_text()
s=s.replace('    private val gameDir: String,','    private val gameDir: String,\n    private val telemetry: GameTelemetry,')
a=s.index('    private var kgslReadable:');b=s.index('    private val frameHistoryMs',a)
s=s[:a]+'''    private var lastSeq = -1
    private var lastTelemetryCheckMs = 0L
    private var cachedTelemetry = TelemetrySnapshot()
    private val labelBytes = ByteArray(16)
    private val hintBytes = ByteArray(8)
    private val labels = HudLabelCache(68, 16)
    private val hints = HudLabelCache(68, 8)
    private val perfText = HudPerfText()
    private var atlasGeneration = 0
'''+s[b:]
s=s.replace('    private var telemetryWorkerThread: Thread? = null\n','')
s=s.replace('        running = true\n','        running = true\n        atlasGeneration++\n',1).replace('        startTelemetryWorkerIfNeeded()\n','')
s=s.replace('        running = false\n','        running = false\n        atlasGeneration++\n        telemetry.setHudDemand(0)\n',1)
s=s.replace('        atlasWorkerThread = null\n        runCatching { telemetryWorkerThread?.interrupt() }\n        telemetryWorkerThread = null\n','')
s=s.replace('System.currentTimeMillis()', 'android.os.SystemClock.elapsedRealtime()')
s=s.replace('        Choreographer.getInstance().postFrameCallback(this)\n    }\n\n    private fun startAtlasWorkerIfNeeded()', '''        if (snapLen >= 8) {
            val flags = snapBuf.getInt(4)
            telemetryWanted = flags and (1 shl 7) != 0 && flags and ((1 shl 3) or (1 shl 10)) == 0 && !drawerOpen
        }
        var mask = 0
        if (telemetryWanted) {
            if (showCpuMetric) mask = mask or TelemetryDemand.CPU
            if (showRamMetric) mask = mask or TelemetryDemand.RAM
            if (showExtendedTelemetry) mask = mask or TelemetryDemand.EXTENDED
        }
        telemetry.setHudDemand(mask)
        cachedTelemetry = telemetry.snapshot
        startAtlasWorkerIfNeeded()
        Choreographer.getInstance().postFrameCallback(this)
    }

    private fun startAtlasWorkerIfNeeded()''',1)
s=s.replace('        atlasWorkerThread = Thread({','        val generation = atlasGeneration\n        atlasWorkerThread = Thread({',1)
s=s.replace('                post {\n                    l4d2Font', '                post {\n                    if (generation != atlasGeneration || !running) return@post\n                    l4d2Font',1)
s=s.replace('                    post {\n                        ctrlAtlasBitmap', '                    post {\n                        if (generation != atlasGeneration || !running) { bmp.recycle(); return@post }\n                        ctrlAtlasBitmap',1)
s=s.replace('while (running && !hudAtlasReady', 'while (running && generation == atlasGeneration && !hudAtlasReady')
s=s.replace('                        post {\n                            System.arraycopy', '                        post {\n                            if (generation != atlasGeneration || !running) { bmp.recycle(); return@post }\n                            System.arraycopy',1)
a=s.index('    private fun startTelemetryWorkerIfNeeded()');b=s.index('    override fun onDraw',a);s=s[:a]+s[b:]
s=s.replace('        val labelBytes = ByteArray(16)\n        val hintBytes = ByteArray(8)\n','')
s=s.replace('val label = cstr(labelBytes)','val label = labels.text(i, labelBytes)').replace('val hint = cstr(hintBytes)','val hint = hints.text(i, hintBytes)')
a=s.index('        val topParts = mutableListOf<String>()');b=s.index('        val hasGraph =',a)
s=s[:a]+'''        val mask = (if (showFpsMetric) 1 else 0) or (if (showCpuMetric) 2 else 0) or
            (if (showRamMetric) 4 else 0) or (if (showResMetric) 8 else 0) or
            (if (showExtendedTelemetry) 16 else 0)
        perfText.update(fps, frameMs, gw, gh, mask, cachedTelemetry)
        val lines = perfText.lines
        if (perfText.count == 0 && !showFrameGraph) return

'''+s[b:]
a=s.index('        val textW = lines.maxOfOrNull');b=s.index('        val graphW =',a)
s=s[:a]+'''        var textW = 0f
        for (idx in 0 until perfText.count) {
            val paint = if (idx == 0 && showFpsMetric) perfTextPaint else perfSubPaint
            textW = maxOf(textW, paint.measureText(lines[idx]))
        }
'''+s[b:]
s=s.replace('val lineCount = lines.size.coerceAtLeast(1)','val lineCount = perfText.count.coerceAtLeast(1)')
a=s.index('        val (bx, by) = when (perfPosition)');b=s.index('\n        tmpRectF.set',a)
s=s[:a]+'''        val bx = when (perfPosition) {
            PerfOverlayPosition.TOP_CENTER -> (viewW - boxW) * 0.5f
            PerfOverlayPosition.TOP_LEFT, PerfOverlayPosition.BOTTOM_LEFT -> marginX
            else -> viewW - boxW - marginX
        }
        val by = when (perfPosition) {
            PerfOverlayPosition.BOTTOM_LEFT, PerfOverlayPosition.BOTTOM_RIGHT -> viewH - boxH - marginY
            else -> marginY
        }
'''+s[b:]
s=s.replace('        lines.forEachIndexed { idx, line ->','        for (idx in 0 until perfText.count) {\n            val line = lines[idx]')
a=s.index('    private fun cstr(');s=s[:a]+s[s.index('\n    }',a)+6:]
# Stats I/O moved out of this class.
for line in ['import android.app.ActivityManager\n','import android.content.Intent\n','import android.content.IntentFilter\n','import android.os.BatteryManager\n','import android.os.Debug\n','import java.util.Locale\n']:s=s.replace(line,'')
p.write_text(s)
p=base/'InGameOverlayMenu.kt';s=p.read_text().replace('    private val context: Context,','    private val context: Context,\n    private val telemetry: GameTelemetry,',1)
s=s.replace('    private var lastProcCpuTicks: Long = -1L\n    private var lastWallMs: Long = -1L\n','')
s=s.replace('        handler.removeCallbacks(statsTicker)','        telemetry.setDrawerVisible(false)\n        handler.removeCallbacks(statsTicker)')
s=s.replace('        lastProcCpuTicks = readProcCpuTicks()\n        lastWallMs = System.currentTimeMillis()\n','        telemetry.setDrawerVisible(true)\n')
a=s.index('    private fun updateLiveTelemetry()');b=s.index('    private fun styledProgressBar',a)
s=s[:a]+'''    fun setForeground(visible: Boolean) {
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

'''+s[b:]
for line in ['import android.app.ActivityManager\n','import android.os.Debug\n']:s=s.replace(line,'')
p.write_text(s)
p=base/'L4D2Activity.kt';s=p.read_text();idx=s.index('    override fun onCreate(')
s=s[:idx]+'''    private val telemetry by lazy { GameTelemetry(this) { debugLogsActive } }

'''+s[idx:]
s=s.replace('        inGameMenu = InGameOverlayMenu(\n            context = this,','        inGameMenu = InGameOverlayMenu(\n            context = this,\n            telemetry = telemetry,',1)
s=s.replace('            val hud = TouchHudView(\n                context = this,','            val hud = TouchHudView(\n                context = this,\n                telemetry = telemetry,',1)
idx=s.index('    override fun onResume()')
s=s[:idx]+'''    override fun onStart() {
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

'''+s[idx:]
s=s.replace('    override fun onDestroy() {\n        touchHudView?.stopLoop()','    override fun onDestroy() {\n        telemetry.close()\n        touchHudView?.stopLoop()',1)
p.write_text(s)
