package com.xhyn.adobo.launcher

import android.app.ActivityManager
import android.content.Context
import android.content.Intent
import android.content.IntentFilter
import android.os.BatteryManager
import android.os.Debug
import android.os.Handler
import android.os.HandlerThread
import android.os.SystemClock
import android.system.Os
import android.system.OsConstants
import java.io.File
import java.util.Locale
import kotlin.math.roundToInt

/** One worker serves both consumers. No polling is scheduled without visible demand. */
class GameTelemetry(context: Context, private val debugEnabled: () -> Boolean) {
    private val context = context.applicationContext
    private val am = context.getSystemService(Context.ACTIVITY_SERVICE) as? ActivityManager
    private val battery = context.getSystemService(Context.BATTERY_SERVICE) as? BatteryManager
    private val worker = HandlerThread("adobo-telemetry").apply { start() }
    private val handler = Handler(worker.looper)
    private val lock = Any()
    private val demand = TelemetryDemand()
    private var generation = 0
    private var closed = false
    @Volatile var snapshot = TelemetrySnapshot()
        private set
    private val cores = Runtime.getRuntime().availableProcessors().coerceAtLeast(1)
    private val tickHz = runCatching { Os.sysconf(OsConstants._SC_CLK_TCK).toDouble() }.getOrDefault(100.0).coerceAtLeast(1.0)
    private val memory = ActivityManager.MemoryInfo()
    private val procStat = File("/proc/self/stat")
    private val gpuBusy = File("/sys/class/kgsl/kgsl-3d0/gpu_busy_percentage")
    private var gpuReadable = true
    private var clocks: List<File>? = null
    private var thermals: List<File>? = null
    private var lastCpuTicks = -1L
    private var lastCpuMs = 0L
    private var lastPssMs = -2000L
    private var lastExtendedMs = -2000L
    private var samples = 0L
    private var pssReads = 0L
    private var cpuReads = 0L
    private var ramReads = 0L
    private var extendedReads = 0L
    private var lastDebugMs = 0L

    fun setForeground(value: Boolean) = update { setForeground(value) }
    fun setHudDemand(mask: Int) = update { setHud(mask) }
    fun setDrawerVisible(value: Boolean) = update {
        setDrawer(if (value) TelemetryDemand.CPU or TelemetryDemand.RAM else 0)
    }

    private fun update(change: TelemetryDemand.() -> Unit) {
        synchronized(lock) {
            if (closed) return
            val old = demand.mask
            val foreground = demand.foreground
            demand.change()
            if (old == demand.mask && foreground == demand.foreground) return
            generation++
            handler.removeCallbacksAndMessages(null)
            // Diagnostics are also written on the worker, including the stopped state.
            val token = generation
            handler.post { sample(token) }
        }
    }

    private fun sample(token: Int) {
        val mask = synchronized(lock) { if (closed || token != generation) return; demand.mask }
        if (mask == 0) {
            lastCpuTicks = -1L
            writeDiagnostics(0, true)
            return
        }
        val now = SystemClock.elapsedRealtime()
        var next = snapshot
        if (mask and TelemetryDemand.CPU != 0) {
            cpuReads++
            val ticks = runCatching {
                // comm may contain spaces or parentheses; fields after the last ')' start at state.
                val stat = procStat.readText()
                val fields = stat.substring(stat.lastIndexOf(')') + 2).trim().split(Regex("\\s+"))
                fields[11].toLong() + fields[12].toLong()
            }.getOrDefault(-1L)
            val pct = if (lastCpuTicks >= 0 && ticks >= lastCpuTicks && now > lastCpuMs)
                (((ticks - lastCpuTicks) / tickHz) / ((now - lastCpuMs) / 1000.0) / cores * 100).roundToInt().coerceIn(0, 100)
                else 0
            lastCpuTicks = ticks; lastCpuMs = now
            val paths = clocks ?: (0 until cores).map { File("/sys/devices/system/cpu/cpu$it/cpufreq/scaling_cur_freq") }
                .filter { it.canRead() }.also { clocks = it }
            val mhz = paths.maxOfOrNull { runCatching { it.readText().trim().toInt() / 1000 }.getOrDefault(0) } ?: 0
            next = next.copy(cpuPct = pct, cpuMhz = mhz, cores = cores)
        } else lastCpuTicks = -1L
        if (mask and TelemetryDemand.RAM != 0) {
            ramReads++
            runCatching {
                am?.getMemoryInfo(memory)
                next = next.copy(totalGb = memory.totalMem / 1073741824.0, freeGb = memory.availMem / 1073741824.0)
            }
            if (now - lastPssMs >= 2000) {
                pssReads++
                runCatching { next = next.copy(pssMb = Debug.getPss() / 1024L) }
                lastPssMs = now
            }
        }
        if (mask and TelemetryDemand.EXTENDED != 0 && now - lastExtendedMs >= 2000) {
            extendedReads++
            val busy = if (gpuReadable) runCatching {
                gpuBusy.readText().replace("%", "").trim().toInt()
            }.getOrElse { gpuReadable = false; -1 } else -1
            val paths = thermals ?: (0..15).mapNotNull { z ->
                runCatching {
                    val temp = File("/sys/class/thermal/thermal_zone$z/temp")
                    val type = File("/sys/class/thermal/thermal_zone$z/type").readText().lowercase(Locale.ROOT)
                    temp.takeIf { it.canRead() && (z < 4 || listOf("cpu", "gpu", "soc", "tsens").any(type::contains)) }
                }.getOrNull()
            }.also { thermals = it }
            val temp = paths.maxOfOrNull { runCatching {
                val raw = it.readText().trim().toFloat()
                val value = if (raw > 1000f) raw / 1000f else if (raw > 150f) raw / 10f else raw
                if (value in 15f..115f) value else -1f
            }.getOrDefault(-1f) } ?: -1f
            val power = runCatching {
                val current = battery?.getIntProperty(BatteryManager.BATTERY_PROPERTY_CURRENT_NOW) ?: 0
                val voltage = context.registerReceiver(null, IntentFilter(Intent.ACTION_BATTERY_CHANGED))
                    ?.getIntExtra(BatteryManager.EXTRA_VOLTAGE, 3850) ?: 3850
                if (current == 0 || current == Int.MIN_VALUE) -1
                else (kotlin.math.abs(current.toLong()) * voltage / 1000000L).toInt()
            }.getOrDefault(-1)
            next = next.copy(gpuBusyPct = busy, tempC = temp, batteryMw = power)
            lastExtendedMs = now
        }
        synchronized(lock) {
            if (closed || token != generation) return
            samples++
            snapshot = next.copy(sequence = samples, sampledMs = now)
            handler.postDelayed({ sample(token) }, 600L)
        }
        writeDiagnostics(mask, false)
    }

    private fun writeDiagnostics(mask: Int, force: Boolean) {
        if (!debugEnabled()) return
        val now = SystemClock.elapsedRealtime()
        if (!force && now - lastDebugMs < 2000) return
        lastDebugMs = now
        runCatching {
            File(context.filesDir, "telemetry-debug.json").writeText(
                "{\"samples\":$samples,\"pss_reads\":$pssReads,\"cpu_reads\":$cpuReads,\"ram_reads\":$ramReads," +
                "\"extended_reads\":$extendedReads,\"mask\":$mask,\"thread\":\"${Thread.currentThread().name}\"}")
        }
    }

    fun close() {
        synchronized(lock) {
            closed = true; generation++
            handler.removeCallbacksAndMessages(null)
            worker.quitSafely()
        }
    }
}
