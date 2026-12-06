package com.xhyn.adobo.launcher

/** One shared snapshot; publication never requires a UI-thread system read. */
data class TelemetrySnapshot(
    val sequence: Long = 0, val sampledMs: Long = 0,
    val cpuPct: Int = 0, val cpuMhz: Int = 0, val cores: Int = 1,
    val freeGb: Double = 0.0, val totalGb: Double = 0.0, val pssMb: Long = 0,
    val gpuBusyPct: Int = -1, val tempC: Float = -1f, val batteryMw: Int = -1
)

/** Activity visibility, rather than window focus, controls background work. */
class TelemetryDemand {
    companion object { const val CPU = 1; const val RAM = 2; const val EXTENDED = 4 }
    var foreground = false
        private set
    private var hud = 0
    private var drawer = 0
    val mask: Int get() = if (foreground) hud or drawer else 0
    fun setForeground(value: Boolean) { foreground = value }
    fun setHud(value: Int) { hud = value and 7 }
    fun setDrawer(value: Int) { drawer = value and 7 }
}
