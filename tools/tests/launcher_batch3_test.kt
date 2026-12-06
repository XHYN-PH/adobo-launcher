package com.xhyn.adobo.launcher

import java.io.BufferedWriter
import java.io.IOException
import java.io.Writer

private class RecordedWriter : Writer() {
    val text = StringBuilder()
    @Volatile var flushes = 0
    override fun write(c: CharArray, off: Int, len: Int) { text.append(c, off, len) }
    override fun flush() { flushes++ }
    override fun close() {}
}

fun main() {
    val main = RecordedWriter(); val mirror = RecordedWriter()
    BatchedDebugLog(BufferedWriter(main), BufferedWriter(mirror), 60_000).use { log ->
        repeat(1000) { log.append("line $it") }
        check(main.flushes == 31)
    }
    check(main.text.toString() == (0..999).joinToString("\n", postfix = "\n") { "line $it" })
    check(main.text.toString() == mirror.text.toString())
    check(main.flushes == 32)

    val urgent = RecordedWriter()
    BatchedDebugLog(BufferedWriter(urgent), null, 60_000).use { log ->
        log.append("pending")
        check(urgent.text.isEmpty())
        log.append("fatal marker", urgent = true)
        check(urgent.text.toString() == "pending\nfatal marker\n")
    }

    val idle = RecordedWriter()
    BatchedDebugLog(BufferedWriter(idle), null).use { log ->
        log.append("idle tail")
        val deadline = System.nanoTime() + 2_000_000_000
        while (idle.flushes == 0 && System.nanoTime() < deadline) Thread.sleep(5)
        check(idle.flushes > 0) { "No idle-time flush" }
    }
    check(idle.text.toString() == "idle tail\n")

    val concurrent = RecordedWriter(); val concurrentMirror = RecordedWriter()
    BatchedDebugLog(BufferedWriter(concurrent), BufferedWriter(concurrentMirror), 5).use { log ->
        val workers = (0..3).map { n -> Thread { repeat(500) { log.append("$n:$it") } }.also { it.start() } }
        workers.forEach { it.join() }
    }
    check(concurrent.text.toString() == concurrentMirror.text.toString())
    val lines = concurrent.text.toString().trimEnd().lines()
    check(lines.size == 2000 && lines.toSet().size == 2000)
    for (n in 0..3) check(lines.filter { it.startsWith("$n:") } == (0..499).map { "$n:$it" })

    val good = RecordedWriter()
    val broken = object : Writer() {
        override fun write(c: CharArray, off: Int, len: Int) { throw IOException("unavailable mirror") }
        override fun flush() { throw IOException("unavailable mirror") }
        override fun close() {}
    }
    BatchedDebugLog(BufferedWriter(good), broken, 60_000).use { log ->
        log.append("still useful", urgent = true)
        log.append("tail")
    }
    check(good.text.toString() == "still useful\ntail\n")

    val failed = object : Writer() {
        override fun write(c: CharArray, off: Int, len: Int) {}
        override fun flush() { throw IOException("disk full") }
        override fun close() {}
    }
    val failing = BatchedDebugLog(failed, null, 60_000)
    check(runCatching { failing.append("fatal", urgent = true) }.exceptionOrNull() is IOException)
    runCatching { failing.close() }
    failing.close()

    val gyro = GyroSampleStats(4_000_000_000)
    check(gyro.record(1_000_000_000, 1_000_001_000, 1_000_003_000) == null)
    check(gyro.record(3_000_000_000, 3_000_001_000, 3_000_003_000) == null)
    val report = gyro.record(5_000_000_000, 5_000_001_000, 5_000_003_000)!!
    check(report.contains("samples=3 sensor_hz=0.50"))
    check(report.contains("callback_mean_us=2.00 callback_max_us=2.00"))
    check(report.contains("delivery_mean_us=1.00 delivery_max_us=1.00"))
    check(gyro.record(8_000_000_000, 8_000_000_000, 8_000_000_001) == null)
    val emptySpan = GyroSampleStats(1).record(5, 1, 2)!!
    check(emptySpan.contains("sensor_hz=0.00") && emptySpan.contains("delivery_mean_us=0.00"))
    println("PASS: batched mirrored order, idle/error/close flushes, concurrent writers, mirror failure, primary failure, gyro rates/timing/reset")
}
