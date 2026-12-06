package com.xhyn.adobo.launcher

import android.content.Context
import android.net.Uri
import android.os.Build
import android.os.Environment
import android.os.Process
import androidx.core.content.FileProvider
import java.io.BufferedReader
import java.io.File
import java.io.FileOutputStream
import java.io.InputStreamReader
import java.io.PrintWriter
import java.io.StringWriter
import java.text.SimpleDateFormat
import java.util.Date
import java.util.Locale
import kotlin.concurrent.thread

object DebugSessionLogger {
    private const val LOG_FILENAME = "adobo_debug.log"
    private const val MAX_LOG_BYTES = 2L * 1024L * 1024L

    @Volatile
    private var collectorProcess: java.lang.Process? = null

    @Volatile
    private var activeLogFile: File? = null

    @Volatile
    private var activeGameDir: String = ""

    fun internalLogFile(context: Context): File = File(context.filesDir, LOG_FILENAME)

    fun activeMirrorLogFile(gameDir: String): File? {
        if (gameDir.isBlank()) return null
        val dir = File(gameDir)
        return if (dir.isDirectory && dir.canWrite()) File(dir, LOG_FILENAME) else null
    }

    fun startGameSessionLogging(
        context: Context,
        gameDir: String,
        cmdline: String,
        driverLabel: String,
        rendererLabel: String,
        hardwareSummary: String
    ) {
        stopGameSessionLogging()
        val logFile = internalLogFile(context)
        activeLogFile = logFile
        activeGameDir = gameDir

        val stamp = SimpleDateFormat("yyyy-MM-dd HH:mm:ss z", Locale.US).format(Date())
        val pkgInfo = runCatching {
            context.packageManager.getPackageInfo(context.packageName, 0)
        }.getOrNull()
        val versionName = pkgInfo?.versionName ?: "v136"
        @Suppress("DEPRECATION")
        val versionCode = pkgInfo?.longVersionCode ?: 136L

        val header = buildString {
            appendLine("========================================================================")
            appendLine("Adobo Launcher Pre-Release Debug Log — $stamp")
            appendLine("App: $versionName (versionCode=$versionCode, PID=${Process.myPid()})")
            appendLine("Device: ${Build.MANUFACTURER} ${Build.MODEL} (${Build.DEVICE} / ${Build.BOARD})")
            appendLine("Android: API ${Build.VERSION.SDK_INT} (${Build.VERSION.RELEASE}), ABIs=${Build.SUPPORTED_ABIS.joinToString()}")
            appendLine("Hardware Audit: $hardwareSummary")
            appendLine("Game Dir: ${gameDir.ifBlank { "<not set>" }}")
            appendLine("Driver: $driverLabel | Renderer: $rendererLabel")
            appendLine("Cmdline: ${cmdline.ifBlank { "<default>" }}")
            appendLine("========================================================================")
        }

        installCrashHook(logFile)

        // Capture :game process own-PID logcat without requiring ADB or READ_LOGS permission.
        // Run initial header writes & mirror setup on the background thread to avoid UI-thread startup stalls.
        thread(isDaemon = true, name = "adobo-logcat-capture") {
            runCatching {
                logFile.writeText(header)
                activeMirrorLogFile(gameDir)?.writeText(header)
            }
            var suppressedPropNoise = 0
            var suppressedNoticeEmitted = false
            try {
                val cmd = arrayOf("logcat", "-v", "threadtime", "--pid=${Process.myPid()}")
                val proc = ProcessBuilder(*cmd)
                    .redirectErrorStream(true)
                    .start()
                collectorProcess = proc
                val mirrorFile = activeMirrorLogFile(gameDir)
                val mirrorOut = runCatching {
                    mirrorFile?.let { FileOutputStream(it, true).bufferedWriter() }
                }.getOrNull()
                BatchedDebugLog(FileOutputStream(logFile, true).bufferedWriter(), mirrorOut).use { out ->
                    BufferedReader(InputStreamReader(proc.inputStream)).use { reader ->
                        var bytesWritten = logFile.length()
                        var line: String? = reader.readLine()
                        while (line != null) {
                            if (isRepetitivePropDenial(line)) {
                                suppressedPropNoise++
                                if (!suppressedNoticeEmitted) {
                                    suppressedNoticeEmitted = true
                                    val note = "[adobo_debug] Suppressing repetitive SELinux vendor property lookup denials (vendor.mesa.* / vendor.perf.*)."
                                    out.append(note)
                                    bytesWritten += note.length + 1
                                }
                                line = reader.readLine()
                                continue
                            }
                            if (bytesWritten >= MAX_LOG_BYTES) {
                                val capMsg = "\n[adobo_debug] Log size cap (${MAX_LOG_BYTES / 1024} KiB) reached; stopping stream.\n"
                                out.append(capMsg, urgent = true)
                                break
                            }
                            out.append(line, urgent = line.contains(" E ") || line.contains(" F ") ||
                                line.contains("[CRASH]") || line.contains("[FATAL]") ||
                                line.contains("Fatal signal") || line.contains("FATAL EXCEPTION"))
                            bytesWritten += line.length + 1
                            line = reader.readLine()
                        }
                        if (suppressedPropNoise > 0) {
                            val summary = "[adobo_debug] Total suppressed repetitive SELinux vendor.* property denials: $suppressedPropNoise"
                            out.append(summary, urgent = true)
                        }
                    }
                }
            } catch (_: Throwable) {
            } finally {
                appendEngineFileTails(logFile, gameDir)
                syncMirror(logFile, gameDir)
            }
        }
    }

    private fun isRepetitivePropDenial(line: String): Boolean {
        return line.contains("Access denied finding property \"vendor.mesa.") ||
            line.contains("Access denied finding property \"vendor.perf.")
    }

    fun stopGameSessionLogging() {
        runCatching { collectorProcess?.destroy() }
        collectorProcess = null
        val file = activeLogFile
        val dir = activeGameDir
        if (file != null && file.exists()) {
            appendEngineFileTails(file, dir)
            syncMirror(file, dir)
        }
    }

    private fun installCrashHook(logFile: File) {
        val prev = Thread.getDefaultUncaughtExceptionHandler()
        Thread.setDefaultUncaughtExceptionHandler { thread, throwable ->
            runCatching {
                val sw = StringWriter()
                throwable.printStackTrace(PrintWriter(sw))
                val crashText = buildString {
                    appendLine()
                    appendLine("!!! UNCAUGHT EXCEPTION in thread '${thread.name}' !!!")
                    appendLine(sw.toString())
                }
                logFile.appendText(crashText)
                appendEngineFileTails(logFile, activeGameDir)
                syncMirror(logFile, activeGameDir)
            }
            prev?.uncaughtException(thread, throwable)
        }
    }

    fun appendEngineFileTails(targetLog: File, gameDir: String) {
        if (gameDir.isBlank()) return
        runCatching {
            val sb = StringBuilder()
            val candidates = mutableListOf(
                File(gameDir, "left4dead2/console.log") to "left4dead2/console.log (tail)",
                File(gameDir, "save/dxvk.conf") to "save/dxvk.conf"
            )
            File(gameDir, "save").listFiles { f ->
                f.isFile && (f.name.endsWith("_d3d9.log", true) || f.name.equals("d3d9.log", true))
            }?.sortedBy { it.name }?.forEach { logF ->
                candidates += logF to "save/${logF.name} (tail)"
            }
            for ((file, label) in candidates) {
                if (file.isFile && file.length() > 0) {
                    val lines = runCatching { file.readLines() }.getOrNull().orEmpty()
                    if (lines.isNotEmpty()) {
                        sb.appendLine("\n--- $label ---")
                        lines.takeLast(90).forEach { sb.appendLine(it) }
                    }
                }
            }
            if (sb.isNotEmpty()) {
                targetLog.appendText(sb.toString())
            }
        }
    }

    private fun syncMirror(internalLog: File, gameDir: String) {
        runCatching {
            val mirror = activeMirrorLogFile(gameDir)
            if (mirror != null && internalLog.isFile) {
                internalLog.copyTo(mirror, overwrite = true)
            }
        }
    }

    fun readLatestLog(context: Context, gameDir: String): DebugLogSnapshot {
        val internal = internalLogFile(context)
        val mirror = activeMirrorLogFile(gameDir)
        val chosen = when {
            internal.isFile && internal.length() > 0 -> internal
            mirror != null && mirror.isFile && mirror.length() > 0 -> mirror
            else -> null
        }
        if (chosen == null) {
            return DebugLogSnapshot(
                exists = false,
                path = gameDir.takeIf { it.isNotBlank() }?.let { "$it/$LOG_FILENAME" } ?: internal.absolutePath,
                sizeBytes = 0L,
                tailText = ""
            )
        }
        val lines = runCatching { chosen.readLines() }.getOrNull().orEmpty()
        val tail = lines.takeLast(120).joinToString("\n")
        return DebugLogSnapshot(
            exists = true,
            path = mirror?.takeIf { it.isFile }?.absolutePath ?: chosen.absolutePath,
            sizeBytes = chosen.length(),
            tailText = tail
        )
    }

    fun clearAllLogs(context: Context, gameDir: String): Boolean {
        var cleared = false
        runCatching {
            val internal = internalLogFile(context)
            if (internal.exists() && internal.delete()) cleared = true
        }
        runCatching {
            if (gameDir.isNotBlank()) {
                val mirror = File(gameDir, LOG_FILENAME)
                if (mirror.exists() && mirror.delete()) cleared = true
                val conLog = File(gameDir, "left4dead2/console.log")
                if (conLog.exists() && conLog.delete()) cleared = true
            }
        }
        return cleared
    }

    fun exportToDownloadsAndGameDir(context: Context, gameDir: String): Result<String> {
        val internal = internalLogFile(context)
        val mirror = activeMirrorLogFile(gameDir)
        val src = listOfNotNull(
            internal.takeIf { it.isFile && it.length() > 0 },
            mirror?.takeIf { it.isFile && it.length() > 0 }
        ).firstOrNull() ?: return Result.failure(
            IllegalStateException("No debug log recorded yet. Enable Debug Logs and launch the game first.")
        )

        val stamp = SimpleDateFormat("yyyyMMdd_HHmmss", Locale.US).format(Date())
        val stagedDir = File(context.cacheDir, "share").apply { mkdirs() }
        val staged = File(stagedDir, "adobo_export_$stamp.log")
        src.copyTo(staged, overwrite = true)
        runCatching { appendEngineFileTails(staged, gameDir) }

        val exportedPaths = mutableListOf<String>()
        if (mirror != null) {
            runCatching {
                staged.copyTo(mirror, overwrite = true)
                exportedPaths += mirror.absolutePath
            }
        }
        @Suppress("DEPRECATION")
        val downloads = Environment.getExternalStoragePublicDirectory(Environment.DIRECTORY_DOWNLOADS)
        if (downloads != null) {
            runCatching {
                downloads.mkdirs()
                val dlOut = File(downloads, "AdoboLauncher_debug_$stamp.log")
                staged.copyTo(dlOut, overwrite = true)
                exportedPaths += dlOut.absolutePath
            }
        }
        if (exportedPaths.isEmpty()) {
            runCatching {
                val extFallback = File(context.getExternalFilesDir(null) ?: context.filesDir, "AdoboLauncher_debug_$stamp.log")
                staged.copyTo(extFallback, overwrite = true)
                exportedPaths += extFallback.absolutePath
            }
        }
        runCatching { staged.delete() }
        return if (exportedPaths.isNotEmpty()) {
            Result.success(exportedPaths.distinct().joinToString("\n"))
        } else {
            Result.failure(IllegalStateException("Could not write debug log export to storage."))
        }
    }

    fun prepareShareUri(context: Context, gameDir: String): Result<Pair<Uri, String>> {
        val internal = internalLogFile(context)
        val mirror = activeMirrorLogFile(gameDir)
        val src = listOfNotNull(
            internal.takeIf { it.isFile && it.length() > 0 },
            mirror?.takeIf { it.isFile && it.length() > 0 }
        ).firstOrNull() ?: return Result.failure(
            IllegalStateException("No debug log recorded yet. Use Play with Debug Logs first.")
        )
        val exported = exportToDownloadsAndGameDir(context, gameDir).getOrElse { src.absolutePath }
        val stamp = SimpleDateFormat("yyyyMMdd_HHmmss", Locale.US).format(Date())
        val devTag = Build.MODEL.replace(Regex("[^A-Za-z0-9_-]"), "_").trim('_').ifEmpty { "device" }
        val shareDir = File(context.cacheDir, "share").apply { mkdirs() }
        val shareCopy = File(shareDir, "adobo_debug_${devTag}_$stamp.log")
        val shareSrc = mirror?.takeIf { it.isFile && it.length() > 0 } ?: src
        shareSrc.copyTo(shareCopy, overwrite = true)
        val uri = FileProvider.getUriForFile(context, "${context.packageName}.fileprovider", shareCopy)
        return Result.success(uri to exported)
    }
}

data class DebugLogSnapshot(
    val exists: Boolean,
    val path: String,
    val sizeBytes: Long,
    val tailText: String
)
