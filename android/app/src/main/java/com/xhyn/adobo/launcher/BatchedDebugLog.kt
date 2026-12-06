package com.xhyn.adobo.launcher

import java.io.Closeable
import java.io.Writer
import java.util.concurrent.Executors
import java.util.concurrent.TimeUnit

/** Debug-only output: bounded idle latency, batched writes, immediate error records. */
internal class BatchedDebugLog(
    private val primary: Writer,
    private var mirror: Writer?,
    flushDelayMs: Long = 250L,
    private val batchLines: Int = 32
) : Closeable {
    private val lock = Any()
    private var pending = 0
    private var closed = false
    private var failure: Exception? = null
    private val timer = Executors.newSingleThreadScheduledExecutor { task ->
        Thread(task, "adobo-debug-flush").apply { isDaemon = true }
    }

    init {
        require(flushDelayMs > 0 && batchLines > 0)
        timer.scheduleWithFixedDelay({
            synchronized(lock) {
                if (!closed && pending > 0 && failure == null) {
                    try { flushLocked() } catch (e: Exception) { failure = e }
                }
            }
        }, flushDelayMs, flushDelayMs, TimeUnit.MILLISECONDS)
    }

    fun append(line: String, urgent: Boolean = false) = synchronized(lock) {
        check(!closed)
        failure?.let { throw it }
        primary.write(line)
        primary.write("\n")
        try {
            mirror?.write(line)
            mirror?.write("\n")
        } catch (_: Exception) {
            runCatching { mirror?.close() }
            mirror = null
        }
        pending++
        if (urgent || pending >= batchLines) flushLocked()
    }

    private fun flushLocked() {
        primary.flush()
        try { mirror?.flush() } catch (_: Exception) {
            runCatching { mirror?.close() }
            mirror = null
        }
        pending = 0
    }

    override fun close() {
        timer.shutdownNow()
        synchronized(lock) {
            if (closed) return
            try {
                if (pending > 0) flushLocked()
            } finally {
                closed = true
                try { primary.close() } finally { runCatching { mirror?.close() } }
            }
        }
    }
}
