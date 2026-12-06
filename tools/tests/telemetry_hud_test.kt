package com.xhyn.adobo.launcher

fun main() {
    val demand = TelemetryDemand()
    demand.setHud(TelemetryDemand.CPU or TelemetryDemand.EXTENDED)
    check(demand.mask == 0)
    demand.setForeground(true)
    check(demand.mask == 5)
    demand.setDrawer(TelemetryDemand.CPU or TelemetryDemand.RAM)
    check(demand.mask == 7) // Consumers share a union, never duplicate sampling.
    demand.setHud(0)
    check(demand.mask == 3)
    demand.setForeground(false)
    check(demand.mask == 0)
    demand.setForeground(true)
    check(demand.mask == 3) // Opening a dialog does not change activity visibility.
    demand.setDrawer(0)
    check(demand.mask == 0)

    val labels = HudLabelCache(2, 16)
    val bytes = ByteArray(16)
    "Reload".toByteArray().copyInto(bytes)
    val first = labels.text(0, bytes)
    check(first == "Reload")
    repeat(10000) { check(labels.text(0, bytes) === first) }
    bytes.fill(0); "Équip".toByteArray().copyInto(bytes)
    check(labels.text(0, bytes) == "Équip")
    check(labels.text(1, ByteArray(16)) == "")

    val stats = TelemetrySnapshot(cpuPct=25, cpuMhz=2400, cores=8,
        freeGb=3.54, totalGb=10.9, pssMb=700, gpuBusyPct=60, tempC=51f, batteryMw=2500)
    val text = HudPerfText()
    text.update(60f, 16.67f, 1600, 720, 31, stats)
    check(text.count == 3)
    check(text.lines[0] == "60 FPS · 16.7 ms · 1600×720")
    check(text.lines[1] == "CPU 25% @ 2400MHz  |  RAM 3.5/10.9G · PSS 700M")
    check(text.lines[2] == "GPU 60% · 51°C · 2.5W")
    val line = text.lines[0]; val revision = text.revision
    repeat(10000) { text.update(60.01f, 16.68f, 1600, 720, 31, stats) }
    check(text.revision == revision && text.lines[0] === line)
    text.update(60f, 16.67f, 1600, 720, 8, stats)
    check(text.count == 1 && text.lines[0] == "1600×720")
    text.update(Float.NaN, Float.NaN, 0, 0, 1, stats)
    check(text.lines[0] == "-- FPS · -- ms")
    text.update(60f, 16.67f, 1600, 720, 0, stats)
    check(text.count == 0)
    println("Telemetry demand visibility/union and 10000 unchanged HUD label/metric redraws passed")
}
