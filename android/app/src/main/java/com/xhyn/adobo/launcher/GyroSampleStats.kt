package com.xhyn.adobo.launcher

/** Opt-in callback timing; sensor and arrival timestamps use the Android boot clock. */
internal class GyroSampleStats(private val windowNs: Long = 10_000_000_000L) {
    private var start = 0L
    private var firstSensor = 0L
    private var lastSensor = 0L
    private var samples = 0L
    private var work = 0L
    private var maxWork = 0L
    private var delivery = 0L
    private var maxDelivery = 0L

    fun record(sensorNs: Long, arrivalNs: Long, finishNs: Long): String? {
        if (samples == 0L) { start = arrivalNs; firstSensor = sensorNs }
        lastSensor = sensorNs
        val cost = (finishNs - arrivalNs).coerceAtLeast(0)
        val delay = (arrivalNs - sensorNs).coerceAtLeast(0)
        samples++
        work += cost; maxWork = maxOf(maxWork, cost)
        delivery += delay; maxDelivery = maxOf(maxDelivery, delay)
        if (finishNs - start < windowNs) return null
        val span = lastSensor - firstSensor
        val rate = if (span > 0 && samples > 1) (samples - 1) * 1e9 / span else 0.0
        val result = String.format(java.util.Locale.US,
            "samples=%d sensor_hz=%.2f callback_mean_us=%.2f callback_max_us=%.2f delivery_mean_us=%.2f delivery_max_us=%.2f",
            samples, rate, work / (samples * 1e3), maxWork / 1e3,
            delivery / (samples * 1e3), maxDelivery / 1e3)
        samples = 0L; work = 0L; maxWork = 0L; delivery = 0L; maxDelivery = 0L
        return result
    }
}
