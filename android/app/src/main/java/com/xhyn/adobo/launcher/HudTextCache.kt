package com.xhyn.adobo.launcher

import kotlin.math.roundToInt

/** Fixed-size native labels are decoded only when their bytes change. */
class HudLabelCache(count: Int, bytes: Int) {
    private val previous = Array(count) { ByteArray(bytes) }
    private val labels = Array(count) { "" }
    private val valid = BooleanArray(count)
    fun text(index: Int, value: ByteArray): String {
        if (!valid[index] || !previous[index].contentEquals(value)) {
            value.copyInto(previous[index])
            val end = value.indexOf(0).let { if (it < 0) value.size else it }
            labels[index] = String(value, 0, end, Charsets.UTF_8)
            valid[index] = true
        }
        return labels[index]
    }
}

/** Reformat at the metric cadence, never for unchanged touch redraws. */
class HudPerfText {
    val lines = Array(3) { "" }
    var count = 0
        private set
    var revision = 0
        private set
    private val builder = StringBuilder(128)
    private var oldFps = Int.MIN_VALUE
    private var oldMs = Int.MIN_VALUE
    private var oldW = -1
    private var oldH = -1
    private var oldMask = -1
    private var oldStats: TelemetrySnapshot? = null
    private fun tenths(v: Double) {
        val n = (v * 10).roundToInt()
        builder.append(n / 10).append('.').append(kotlin.math.abs(n % 10))
    }
    private fun separator(text: String) { if (builder.isNotEmpty()) builder.append(text) }
    private fun line() { if (builder.isNotEmpty()) lines[count++] = builder.toString(); builder.setLength(0) }
    fun update(fps: Float, ms: Float, width: Int, height: Int, mask: Int, stats: TelemetrySnapshot) {
        val f = if (fps > .1f && fps.isFinite()) fps.roundToInt() else -1
        val m = if (ms > .1f && ms.isFinite()) (ms * 10).roundToInt() else -1
        if (f == oldFps && m == oldMs && width == oldW && height == oldH && mask == oldMask && stats === oldStats) return
        oldFps = f; oldMs = m; oldW = width; oldH = height; oldMask = mask; oldStats = stats
        revision++; count = 0; builder.setLength(0)
        if (mask and 1 != 0) {
            if (f >= 0) builder.append(f) else builder.append("--")
            builder.append(" FPS · ")
            if (m >= 0) { builder.append(m / 10).append('.').append(m % 10) } else builder.append("--")
            builder.append(" ms")
        }
        if (mask and 8 != 0 && width > 0 && height > 0) {
            separator(" · "); builder.append(width).append('×').append(height)
        }
        line()
        if (mask and 2 != 0) {
            builder.append("CPU ").append(stats.cpuPct).append('%')
            if (stats.cpuMhz > 0) builder.append(" @ ").append(stats.cpuMhz).append("MHz")
        }
        if (mask and 4 != 0) {
            separator("  |  "); builder.append("RAM "); tenths(stats.freeGb); builder.append('/'); tenths(stats.totalGb)
            builder.append("G · PSS ").append(stats.pssMb).append('M')
        }
        line()
        if (mask and 16 != 0) {
            if (stats.gpuBusyPct >= 0) builder.append("GPU ").append(stats.gpuBusyPct).append('%')
            if (stats.tempC > 0) { separator(" · "); builder.append(stats.tempC.roundToInt()).append("°C") }
            if (stats.batteryMw > 0) { separator(" · "); tenths(stats.batteryMw / 1000.0); builder.append('W') }
        }
        line()
    }
}
