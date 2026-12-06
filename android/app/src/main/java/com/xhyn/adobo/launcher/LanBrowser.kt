package com.xhyn.adobo.launcher

import android.app.Activity
import android.app.Dialog
import android.content.Context
import android.graphics.Color
import android.view.View
import android.view.ViewGroup
import android.widget.ArrayAdapter
import android.widget.Button
import android.widget.LinearLayout
import android.widget.ListView
import android.widget.TextView
import android.widget.Toast
import java.net.DatagramPacket
import java.net.DatagramSocket
import java.net.Inet4Address
import java.net.InetAddress
import java.net.NetworkInterface
import kotlin.concurrent.thread

/**
 * Multi-server A2S_INFO LAN Server Browser + Direct IP / Quick Host hub for L4D2 Android.
 */
object LanBrowser {

    private const val UDP_PORT_LAN = 27015
    private const val SCAN_WINDOW_MS = 1600L
    private const val PREFS_NAME = "l4d2_lan_prefs"
    private const val KEY_LAST_IP = "last_direct_ip"

    private val CAMPAIGNS = listOf(
        "Dead Center — Hotel (c1m1_hotel)" to "c1m1_hotel",
        "Dark Carnival — Highway (c2m1_highway)" to "c2m1_highway",
        "Swamp Fever — Plank Country (c3m1_plankcountry)" to "c3m1_plankcountry",
        "Hard Rain — Milltown (c4m1_milltown_a)" to "c4m1_milltown_a",
        "The Parish — Waterfront (c5m1_waterfront)" to "c5m1_waterfront",
        "The Passing — Riverbank (c6m1_riverbank)" to "c6m1_riverbank",
        "The Sacrifice — Docks (c7m1_docks)" to "c7m1_docks",
        "No Mercy — Apartments (c8m1_apartment)" to "c8m1_apartment",
        "Crash Course — Alleys (c9m1_alleys)" to "c9m1_alleys",
        "Death Toll — Turnpike (c10m1_caves)" to "c10m1_caves",
        "Dead Air — Greenhouse (c11m1_greenhouse)" to "c11m1_greenhouse",
        "Blood Harvest — Woods (c12m1_hilltop)" to "c12m1_hilltop",
        "Cold Stream — Alpine Creek (c13m1_alpinecreek)" to "c13m1_alpinecreek"
    )

    data class ServerInfo(
        val ip: String,
        val port: Int,
        val name: String,
        val map: String,
        val players: Int,
        val maxPlayers: Int,
        val isLocal: Boolean = false
    )

    fun show(
        activity: Activity,
        localIpProvider: () -> String,
        onCommand: (String) -> Unit
    ) {
        val localIp = localIpProvider()
        val found = mutableListOf<ServerInfo>()

        val root = LinearLayout(activity).apply {
            orientation = LinearLayout.VERTICAL
            setPadding(24, 16, 24, 8)
        }

        val infoView = TextView(activity).apply {
            text = "Your LAN IP: $localIp:$UDP_PORT_LAN\nScanning LAN for L4D2 servers..."
            textSize = 13f
            setTextColor(Color.parseColor("#CBD5E1"))
        }

        val btnRow = LinearLayout(activity).apply {
            orientation = LinearLayout.HORIZONTAL
            setPadding(0, 8, 0, 8)
        }

        lateinit var adapter: ArrayAdapter<ServerInfo>
        adapter = object : ArrayAdapter<ServerInfo>(activity, 0, found) {
            override fun getView(position: Int, convertView: View?, parent: ViewGroup): View {
                val col = (convertView as? LinearLayout) ?: LinearLayout(activity).apply {
                    orientation = LinearLayout.VERTICAL
                    setPadding(12, 12, 12, 12)
                    addView(TextView(activity).apply {
                        id = android.R.id.text1
                        textSize = 14f
                        setTextColor(Color.WHITE)
                    })
                    addView(TextView(activity).apply {
                        id = android.R.id.text2
                        textSize = 12f
                        setTextColor(Color.parseColor("#93C5FD"))
                    })
                }
                val s = found[position]
                col.findViewById<TextView>(android.R.id.text1).text =
                    if (s.isLocal) "${s.name} (This Device)" else s.name
                col.findViewById<TextView>(android.R.id.text2).text =
                    "${s.ip}:${s.port}  •  Map: ${s.map}  •  ${s.players}/${s.maxPlayers} players"
                return col
            }
        }

        val listView = ListView(activity).apply {
            this.adapter = adapter
        }

        fun runScan() {
            found.clear()
            adapter.notifyDataSetChanged()
            infoView.text = "Your LAN IP: $localIp:$UDP_PORT_LAN\nScanning Wi-Fi / Hotspot on UDP $UDP_PORT_LAN..."
            thread {
                val servers = discoverServers()
                activity.runOnUiThread {
                    found.clear()
                    found.addAll(servers)
                    adapter.notifyDataSetChanged()
                    infoView.text = if (servers.isEmpty()) {
                        "Your LAN IP: $localIp:$UDP_PORT_LAN\nNo LAN servers answered broadcast (try Direct IP or Host)."
                    } else {
                        "Your LAN IP: $localIp:$UDP_PORT_LAN\nFound ${servers.size} server(s) — tap one to connect:"
                    }
                }
            }
        }

        fun addBtn(label: String, onClick: () -> Unit) {
            val b = Button(activity).apply {
                text = label
                textSize = 11f
                setOnClickListener { onClick() }
            }
            btnRow.addView(b, LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f))
        }

        var dlg: Dialog? = null
        listView.setOnItemClickListener { _, _, pos, _ ->
            val target = found.getOrNull(pos) ?: return@setOnItemClickListener
            dlg?.dismiss()
            onCommand("disconnect\nhideconsole\ngameui_hide\nconnect ${target.ip}:${target.port}")
            Toast.makeText(activity, "Connecting to ${target.ip}:${target.port}...", Toast.LENGTH_SHORT).show()
        }

        addBtn("Rescan") { runScan() }
        addBtn("Direct IP") {
            promptDirectIp(activity, localIp) { addr ->
                dlg?.dismiss()
                onCommand("disconnect\nhideconsole\ngameui_hide\nconnect $addr")
                Toast.makeText(activity, "Connecting to $addr...", Toast.LENGTH_SHORT).show()
            }
        }
        addBtn("Host Map") {
            promptHostCampaign(activity) { mapName ->
                dlg?.dismiss()
                onCommand("disconnect\nsv_lan 1\nsv_allow_lobby_connect_only 0\nhideconsole\ngameui_hide\nmap $mapName")
                Toast.makeText(activity, "Hosting $mapName on $localIp:$UDP_PORT_LAN", Toast.LENGTH_LONG).show()
            }
        }

        val listHeight = (activity.resources.displayMetrics.heightPixels * 0.36).toInt().coerceAtLeast(240)
        root.addView(infoView)
        root.addView(btnRow)
        root.addView(listView, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, listHeight))

        dlg = M3EDialogHelper.showCustomContent(
            ctx = activity,
            title = "L4D2 LAN Co-Op",
            contentView = root,
            negativeLabel = "Close"
        )

        runScan()
    }

    private fun promptHostCampaign(activity: Activity, onSelect: (String) -> Unit) {
        val labels = CAMPAIGNS.map { it.first }
        M3EDialogHelper.showSingleChoiceList(
            ctx = activity,
            title = "Host LAN Campaign",
            items = labels
        ) { which ->
            onSelect(CAMPAIGNS[which].second)
        }
    }

    private fun promptDirectIp(activity: Activity, localIp: String, onConnect: (String) -> Unit) {
        val prefs = activity.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
        val suggestedPrefix = localIp.substringBeforeLast('.', "192.168.1") + "."
        val initialText = prefs.getString(KEY_LAST_IP, suggestedPrefix)?.ifBlank { suggestedPrefix } ?: suggestedPrefix
        M3EDialogHelper.showTextInput(
            ctx = activity,
            title = "Direct IP Connect",
            message = "Enter host IP (or IP:port):",
            hint = "e.g. ${suggestedPrefix}100:27015",
            initialValue = initialText,
            positiveLabel = "Connect"
        ) { raw ->
            val target = if (raw.contains(':')) raw else "$raw:$UDP_PORT_LAN"
            prefs.edit().putString(KEY_LAST_IP, raw).apply()
            onConnect(target)
        }
    }

    private fun discoverServers(): List<ServerInfo> {
        val results = LinkedHashMap<String, ServerInfo>()
        var sock: DatagramSocket? = null
        try {
            sock = DatagramSocket()
            sock.broadcast = true
            sock.soTimeout = 350

            val baseQuery = byteArrayOf(
                0xFF.toByte(), 0xFF.toByte(), 0xFF.toByte(), 0xFF.toByte(), 0x54.toByte()
            ) + "Source Engine Query\u0000".toByteArray(Charsets.US_ASCII)

            val targets = linkedSetOf("255.255.255.255")
            val subnetPrefixes = linkedSetOf<String>()
            val selfIps = hashSetOf<String>()
            try {
                val ifaces = NetworkInterface.getNetworkInterfaces()
                while (ifaces != null && ifaces.hasMoreElements()) {
                    val nif = ifaces.nextElement()
                    if (!nif.isUp || nif.isLoopback) continue
                    for (ia in nif.interfaceAddresses) {
                        val addr = ia.address
                        if (addr is Inet4Address && !addr.isLoopbackAddress) {
                            addr.hostAddress?.let { selfIps.add(it) }
                            ia.broadcast?.hostAddress?.let { targets.add(it) }
                            val parts = addr.hostAddress?.split('.')
                            if (parts != null && parts.size == 4) {
                                val prefix = "${parts[0]}.${parts[1]}.${parts[2]}"
                                subnetPrefixes.add(prefix)
                                targets.add("$prefix.1")
                                targets.add("$prefix.255")
                            }
                        }
                    }
                }
            } catch (_: Exception) {}

            for (t in targets) {
                try {
                    val dst = InetAddress.getByName(t)
                    sock.send(DatagramPacket(baseQuery, baseQuery.size, dst, UDP_PORT_LAN))
                } catch (_: Exception) {}
            }

            val startMs = System.currentTimeMillis()
            val deadline = startMs + SCAN_WINDOW_MS
            var sweptSubnets = false
            val buf = ByteArray(1400)
            while (System.currentTimeMillis() < deadline) {
                if (!sweptSubnets && System.currentTimeMillis() - startMs >= 150) {
                    sweptSubnets = true
                    for (prefix in subnetPrefixes) {
                        val pBytes = prefix.split('.').map { it.toInt().toByte() }
                        if (pBytes.size != 3) continue
                        for (last in 1..254) {
                            val ip = "$prefix.$last"
                            if (ip in selfIps || ip in targets) continue
                            try {
                                val dst = InetAddress.getByAddress(byteArrayOf(pBytes[0], pBytes[1], pBytes[2], last.toByte()))
                                sock.send(DatagramPacket(baseQuery, baseQuery.size, dst, UDP_PORT_LAN))
                            } catch (_: Exception) {}
                            if (last % 32 == 0) Thread.sleep(2)
                        }
                    }
                }
                try {
                    val recv = DatagramPacket(buf, buf.size)
                    sock.receive(recv)
                    val len = recv.length
                    if (len < 9) continue
                    if (buf[0] != 0xFF.toByte() || buf[1] != 0xFF.toByte() ||
                        buf[2] != 0xFF.toByte() || buf[3] != 0xFF.toByte()
                    ) continue

                    val type = buf[4].toInt() and 0xFF
                    if (type == 0x41 && len >= 9) {
                        // S2C_CHALLENGE: resend A2S_INFO with the 4-byte challenge appended.
                        val challenged = ByteArray(baseQuery.size + 4)
                        System.arraycopy(baseQuery, 0, challenged, 0, baseQuery.size)
                        System.arraycopy(buf, 5, challenged, baseQuery.size, 4)
                        sock.send(DatagramPacket(challenged, challenged.size, recv.address, recv.port))
                    } else if (type == 0x49) {
                        val ip = recv.address.hostAddress ?: continue
                        val parsed = parseA2SInfo(ip, recv.port, buf, len, ip in selfIps)
                        if (parsed != null) {
                            results["$ip:${recv.port}"] = parsed
                        }
                    }
                } catch (_: Exception) {
                    // Timeout slice elapsed; keep looping until deadline
                }
            }
        } catch (_: Exception) {
        } finally {
            try { sock?.close() } catch (_: Exception) {}
        }
        return results.values.sortedBy { if (it.isLocal) 1 else 0 }
    }

    private fun parseA2SInfo(ip: String, port: Int, buf: ByteArray, len: Int, isLocal: Boolean): ServerInfo? {
        var pos = 6 // skip FF FF FF FF 'I' protocol
        fun readStr(): String {
            if (pos >= len) return ""
            val start = pos
            while (pos < len && buf[pos] != 0.toByte()) pos++
            val s = String(buf, start, pos - start, Charsets.UTF_8)
            if (pos < len) pos++
            return s
        }
        val name = readStr().ifEmpty { "L4D2 LAN Server" }
        val map = readStr().ifEmpty { "unknown" }
        readStr() // folder
        readStr() // game
        if (pos + 4 > len) return ServerInfo(ip, port, name, map, 1, 4, isLocal)
        pos += 2 // appId
        val players = buf[pos++].toInt() and 0xFF
        val maxPlayers = buf[pos].toInt() and 0xFF
        return ServerInfo(ip, port, name, map, players, maxPlayers.coerceAtLeast(1), isLocal)
    }
}
