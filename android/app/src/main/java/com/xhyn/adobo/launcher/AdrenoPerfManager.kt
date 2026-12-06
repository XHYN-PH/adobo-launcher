package com.xhyn.adobo.launcher

import android.app.Activity
import android.util.Log
import android.view.WindowManager
import java.io.File

data class RootCapabilityStatus(
    val checked: Boolean = false,
    val suAvailable: Boolean = false,
    val hasKgslNode: Boolean = false,
    val maxGpuMhz: Int = 0
)

/**
 * Hardware performance manager providing both Non-Root (Sustained Performance,
 * ADPF HintSession, Mesa/DXVK thread tuning) and Root (`su` KGSL Adreno clock/bus/rail
 * lock & CPU performance governor with safe exit restoration).
 */
object AdrenoPerfManager {
    private const val TAG = "AdrenoPerfManager"
    private const val KGSL_DIR = "/sys/class/kgsl/kgsl-3d0"

    @Volatile
    private var rootSnapshotApplied = false

    @Volatile
    private var savedGpuGov: String? = null

    @Volatile
    private var savedGpuMinFreq: String? = null

    @Volatile
    private var savedForceClk: String? = null

    @Volatile
    private var savedForceBus: String? = null

    @Volatile
    private var savedForceRail: String? = null

    @Volatile
    private var savedCpuGovs: Map<String, String> = emptyMap()

    fun probeRootStatus(): RootCapabilityStatus {
        val hasKgsl = File(KGSL_DIR).exists()
        val suOk = runCatching {
            val proc = ProcessBuilder("su", "-c", "id").redirectErrorStream(true).start()
            val out = proc.inputStream.bufferedReader().readText()
            val code = proc.waitFor()
            code == 0 && out.contains("uid=0")
        }.getOrDefault(false)

        val maxMhz = if (hasKgsl) {
            runCatching {
                val freqStr = File("$KGSL_DIR/devfreq/max_freq").takeIf { it.canRead() }?.readText()?.trim()
                val hz = freqStr?.toLongOrNull() ?: 0L
                (hz / 1_000_000L).toInt()
            }.getOrDefault(0)
        } else 0

        return RootCapabilityStatus(
            checked = true,
            suAvailable = suOk,
            hasKgslNode = hasKgsl,
            maxGpuMhz = maxMhz
        )
    }

    @Suppress("UNUSED_PARAMETER")
    fun applyNonRootGameWindowHints(activity: Activity, enableSustained: Boolean, enableAdpf: Boolean, targetHz: Int) {
        if (enableSustained) {
            runCatching {
                activity.window.setSustainedPerformanceMode(true)
            }.onFailure {
                Log.w(TAG, "Sustained performance hint unavailable: ${it.message}")
            }
        }
        // ADPF HintSession is managed natively on the actual render + DXVK threads in runtime/performance.c
        // via L4D2_ADPF_HINT + L4D2_TARGET_HZ, avoiding UI-thread session leaks and Android 17 PowerHAL 32-bit ID errors.
        runCatching {
            activity.window.addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON)
        }
    }

    fun applyRootClockTweaks(lockGpuMax: Boolean, forceBusRail: Boolean, lockCpuPerf: Boolean) {
        if (!lockGpuMax && !forceBusRail && !lockCpuPerf) return
        val script = buildString {
            if (lockGpuMax) {
                savedGpuGov = readRootNode("$KGSL_DIR/devfreq/governor")
                savedGpuMinFreq = readRootNode("$KGSL_DIR/devfreq/min_freq")
                val maxFreq = readRootNode("$KGSL_DIR/devfreq/max_freq")
                append("echo performance > $KGSL_DIR/devfreq/governor 2>/dev/null; ")
                if (!maxFreq.isNullOrBlank()) {
                    append("echo $maxFreq > $KGSL_DIR/devfreq/min_freq 2>/dev/null; ")
                }
                append("echo 0 > $KGSL_DIR/min_pwrlevel 2>/dev/null; ")
                append("echo 0 > $KGSL_DIR/max_pwrlevel 2>/dev/null; ")
            }
            if (forceBusRail) {
                savedForceClk = readRootNode("$KGSL_DIR/force_clk_on")
                savedForceBus = readRootNode("$KGSL_DIR/force_bus_on")
                savedForceRail = readRootNode("$KGSL_DIR/force_rail_on")
                append("echo 1 > $KGSL_DIR/force_clk_on 2>/dev/null; ")
                append("echo 1 > $KGSL_DIR/force_bus_on 2>/dev/null; ")
                append("echo 1 > $KGSL_DIR/force_rail_on 2>/dev/null; ")
            }
            if (lockCpuPerf) {
                val snap = LinkedHashMap<String, String>()
                val cpufreqDir = File("/sys/devices/system/cpu/cpufreq")
                val policies = cpufreqDir.listFiles { f -> f.isDirectory && f.name.startsWith("policy") }.orEmpty()
                for (pol in policies) {
                    val govPath = "${pol.absolutePath}/scaling_governor"
                    readRootNode(govPath)?.let { cur -> snap[govPath] = cur }
                    append("echo performance > $govPath 2>/dev/null; ")
                }
                savedCpuGovs = snap
            }
        }
        if (script.isNotBlank()) {
            val ok = execRoot(script)
            rootSnapshotApplied = ok
            Log.i(TAG, "Applied root performance script (ok=$ok)")
        }
    }

    fun restoreRootClockTweaks() {
        if (!rootSnapshotApplied) return
        val script = buildString {
            savedGpuGov?.let { append("echo $it > $KGSL_DIR/devfreq/governor 2>/dev/null; ") }
            savedGpuMinFreq?.let { append("echo $it > $KGSL_DIR/devfreq/min_freq 2>/dev/null; ") }
            savedForceClk?.let { append("echo $it > $KGSL_DIR/force_clk_on 2>/dev/null; ") }
            savedForceBus?.let { append("echo $it > $KGSL_DIR/force_bus_on 2>/dev/null; ") }
            savedForceRail?.let { append("echo $it > $KGSL_DIR/force_rail_on 2>/dev/null; ") }
            savedCpuGovs.forEach { (path, gov) ->
                append("echo $gov > $path 2>/dev/null; ")
            }
        }
        if (script.isNotBlank()) {
            execRoot(script)
        }
        rootSnapshotApplied = false
    }

    private fun readRootNode(path: String): String? {
        return runCatching {
            val proc = ProcessBuilder("su", "-c", "cat '$path' 2>/dev/null").start()
            val out = proc.inputStream.bufferedReader().readText().trim()
            if (proc.waitFor() == 0 && out.isNotEmpty()) out else null
        }.getOrNull()
    }

    private fun execRoot(cmd: String): Boolean {
        return runCatching {
            val proc = ProcessBuilder("su", "-c", cmd).redirectErrorStream(true).start()
            proc.waitFor() == 0
        }.getOrDefault(false)
    }
}
