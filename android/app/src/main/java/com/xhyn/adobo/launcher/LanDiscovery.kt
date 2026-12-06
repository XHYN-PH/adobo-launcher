package com.xhyn.adobo.launcher

import android.os.SystemClock
import java.net.DatagramPacket
import java.net.DatagramSocket
import java.net.Inet4Address
import java.net.InetAddress
import java.net.NetworkInterface
import org.json.JSONObject

/**
 * Lightweight UDP LAN Match Discovery & Host Beacon for local Wi-Fi play.
 * Broadcasts JSON beacons on UDP port 27016 while hosting so nearby Launcher
 * devices auto-discover active matches without typing IPs manually.
 */
object LanDiscovery {
    const val BEACON_PORT = 27016
    private const val MAGIC = "ADOBO_L4D2_LAN"

    fun startHostBeacon(
        hostNameProvider: () -> String,
        mapNameProvider: () -> String,
        gamePort: Int = 27015
    ): Thread {
        val t = Thread {
            var sock: DatagramSocket? = null
            try {
                sock = DatagramSocket().apply { broadcast = true }
                while (!Thread.currentThread().isInterrupted) {
                    val json = JSONObject().apply {
                        put("magic", MAGIC)
                        put("host", hostNameProvider().ifBlank { "Survivor" })
                        put("map", mapNameProvider().ifBlank { "c1m1_hotel" })
                        put("port", gamePort)
                        put("players", 1)
                        put("maxPlayers", 4)
                    }.toString().toByteArray(Charsets.UTF_8)

                    val targets = linkedSetOf("255.255.255.255")
                    runCatching {
                        val ifaces = NetworkInterface.getNetworkInterfaces()
                        if (ifaces != null) {
                            for (ni in ifaces) {
                                if (!ni.isUp || ni.isLoopback || ni.isVirtual) continue
                                ni.interfaceAddresses.forEach { ia ->
                                    ia.broadcast?.let { b ->
                                        if (b is Inet4Address) targets += (b.hostAddress ?: "")
                                    }
                                }
                            }
                        }
                    }
                    for (ip in targets) {
                        if (ip.isBlank()) continue
                        runCatching {
                            val addr = InetAddress.getByName(ip)
                            sock.send(DatagramPacket(json, json.size, addr, BEACON_PORT))
                        }
                    }
                    Thread.sleep(1600L)
                }
            } catch (_: InterruptedException) {
            } catch (_: Throwable) {
            } finally {
                runCatching { sock?.close() }
            }
        }
        t.name = "L4D2-LanBeacon"
        t.isDaemon = true
        t.start()
        return t
    }

    fun scanOnce(listenMs: Int = 1200): List<DiscoveredLanHost> {
        val found = LinkedHashMap<String, DiscoveredLanHost>()
        var sock: DatagramSocket? = null
        try {
            sock = DatagramSocket(BEACON_PORT).apply {
                reuseAddress = true
                broadcast = true
                soTimeout = 280
            }
            val deadline = SystemClock.uptimeMillis() + listenMs
            val buf = ByteArray(1024)
            while (SystemClock.uptimeMillis() < deadline) {
                try {
                    val pkt = DatagramPacket(buf, buf.size)
                    sock.receive(pkt)
                    val str = String(pkt.data, 0, pkt.length, Charsets.UTF_8)
                    val obj = JSONObject(str)
                    if (obj.optString("magic") != MAGIC) continue
                    val ip = pkt.address?.hostAddress ?: continue
                    val port = obj.optInt("port", 27015)
                    val key = "$ip:$port"
                    found[key] = DiscoveredLanHost(
                        ip = ip,
                        port = port,
                        hostName = obj.optString("host", "Survivor"),
                        mapName = obj.optString("map", "c1m1_hotel"),
                        playerCount = obj.optInt("players", 1),
                        maxPlayers = obj.optInt("maxPlayers", 4),
                        lastSeenMs = System.currentTimeMillis()
                    )
                } catch (_: java.net.SocketTimeoutException) {
                }
            }
        } catch (_: Throwable) {
        } finally {
            runCatching { sock?.close() }
        }
        return found.values.toList()
    }
}
