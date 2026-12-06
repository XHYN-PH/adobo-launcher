package com.xhyn.adobo.launcher

import android.content.Context
import android.graphics.Bitmap
import java.io.ByteArrayOutputStream
import java.io.File
import java.io.FileOutputStream
import java.io.RandomAccessFile
import java.nio.ByteBuffer
import java.nio.ByteOrder
import java.util.Locale

/**
 * Extracts and caches VGUI campaign/map & survivor character preview images at runtime
 * from the user's own Left 4 Dead 2 VPK installation (no copyrighted art bundled in APK).
 */
object CampaignAssetExtractor {
    private const val VPK_MAGIC = 0x55AA1234
    private const val VTF_MAGIC = 0x00465456 // "VTF\0"

    private val CAMPAIGN_VTF_CANDIDATES = mapOf(
        "c1m1_hotel" to listOf("materials/vgui/loadingscreen_campaign1.vtf", "materials/vgui/loadingscreen_campaign1_widescreen.vtf"),
        "c2m1_highway" to listOf("materials/vgui/loadingscreen_darkcarnival.vtf", "materials/vgui/loadingscreen_darkcarnival_widescreen.vtf"),
        "c3m1_plankcountry" to listOf("materials/vgui/loadingscreen_swampfever.vtf", "materials/vgui/loadingscreen_swampfever_widescreen.vtf"),
        "c4m1_milltown_a" to listOf("materials/vgui/loadingscreen_campaign4.vtf", "materials/vgui/loadingscreen_campaign4_widescreen.vtf"),
        "c5m1_waterfront" to listOf("materials/vgui/loadingscreen_theparish.vtf", "materials/vgui/loadingscreen_theparish_widescreen.vtf"),
        "c6m1_riverbank" to listOf("materials/vgui/loadingscreen_thepassing.vtf", "materials/vgui/loadingscreen_thepassing_widescreen.vtf"),
        "c7m1_docks" to listOf("materials/vgui/loadingscreen_the_sacrifice.vtf", "materials/vgui/loadingscreen_the_sacrifice_standard.vtf"),
        "c8m1_apartment" to listOf("materials/vgui/loadingscreen_nomercy.vtf", "materials/vgui/loadingscreen_nomercy_widescreen.vtf"),
        "c9m1_alleys" to listOf("materials/vgui/loadingscreen_crashcourse.vtf", "materials/vgui/loadingscreen_crashcourse_widescreen.vtf"),
        "c10m1_caves" to listOf("materials/vgui/loadingscreen_deathtoll.vtf", "materials/vgui/loadingscreen_deathtoll_widescreen.vtf"),
        "c11m1_greenhouse" to listOf("materials/vgui/loadingscreen_deadair.vtf", "materials/vgui/loadingscreen_deadair_widescreen.vtf"),
        "c12m1_hilltop" to listOf("materials/vgui/loadingscreen_bloodharvest.vtf", "materials/vgui/loadingscreen_bloodharvest_widescreen.vtf"),
        "c13m1_alpinecreek" to listOf("materials/vgui/loadingscreen_coldstream.vtf", "materials/vgui/loadingscreen_coldstream_widescreen.vtf"),
        "c14m1_junkyard" to listOf("materials/vgui/loadingscreen_laststand.vtf")
    )

    private val CHARACTER_VTF_CANDIDATES = mapOf(
        "nick" to listOf("materials/vgui/s_panel_lobby_gambler.vtf", "materials/vgui/select_gambler.vtf"),
        "rochelle" to listOf("materials/vgui/s_panel_lobby_producer.vtf", "materials/vgui/select_producer.vtf"),
        "coach" to listOf("materials/vgui/s_panel_lobby_coach.vtf", "materials/vgui/select_coach.vtf"),
        "ellis" to listOf("materials/vgui/s_panel_lobby_mechanic.vtf", "materials/vgui/select_mechanic.vtf"),
        "bill" to listOf("materials/vgui/s_panel_lobby_namvet.vtf", "materials/vgui/select_bill.vtf"),
        "zoey" to listOf("materials/vgui/s_panel_lobby_teenangst.vtf", "materials/vgui/select_zoey.vtf"),
        "francis" to listOf("materials/vgui/s_panel_lobby_biker.vtf", "materials/vgui/select_francis.vtf"),
        "louis" to listOf("materials/vgui/s_panel_lobby_manager.vtf", "materials/vgui/select_louis.vtf")
    )

    fun extractAvailableThumbnails(context: Context, gameDir: String, canContinue: () -> Boolean = { true }): Map<String, String> {
        if (!canContinue() || !LauncherRepository.isValidGameDir(gameDir)) return emptyMap()
        val cacheDir = File(context.cacheDir, "vgui_previews").apply { mkdirs() }
        val result = LinkedHashMap<String, String>()

        val wanted = linkedMapOf<String, Set<String>>()
        CAMPAIGN_VTF_CANDIDATES.forEach { (key, list) ->
            val out = File(cacheDir, "map_$key.png")
            if (out.isFile && out.length() > 0) {
                result["map:$key"] = out.absolutePath
            } else {
                wanted["map:$key"] = list.map { it.lowercase(Locale.ROOT) }.toSet()
            }
        }
        CHARACTER_VTF_CANDIDATES.forEach { (key, list) ->
            val out = File(cacheDir, "char_$key.png")
            if (out.isFile && out.length() > 0) {
                result["char:$key"] = out.absolutePath
            } else {
                wanted["char:$key"] = list.map { it.lowercase(Locale.ROOT) }.toSet()
            }
        }

        if (wanted.isEmpty()) return result

        val vpkFiles = listOf(
            "left4dead2/pak01_dir.vpk",
            "left4dead2_dlc1/pak01_dir.vpk",
            "left4dead2_dlc2/pak01_dir.vpk",
            "left4dead2_dlc3/pak01_dir.vpk",
            "update/pak01_dir.vpk"
        ).map { File(gameDir, it) }.filter { it.isFile }

        val targetPathToKey = HashMap<String, String>()
        wanted.forEach { (k, paths) ->
            paths.forEach { p -> targetPathToKey[p] = k }
        }

        for (vpk in vpkFiles) {
            if (!canContinue() || targetPathToKey.isEmpty()) break
            extractMatchingVtfs(vpk, targetPathToKey, canContinue) { key, bytes ->
                if (canContinue() && !result.containsKey(key)) {
                    decodeVtfToBitmap(bytes)?.let { bmp ->
                        val fileName = key.replace(":", "_") + ".png"
                        val outFile = File(cacheDir, fileName)
                        runCatching {
                            FileOutputStream(outFile).use { fos ->
                                bmp.compress(Bitmap.CompressFormat.PNG, 90, fos)
                            }
                            bmp.recycle()
                            if (outFile.isFile && outFile.length() > 0) {
                                result[key] = outFile.absolutePath
                            }
                        }
                    }
                }
            }
        }
        return result
    }

    private fun extractMatchingVtfs(
        vpkFile: File,
        targets: Map<String, String>,
        canContinue: () -> Boolean,
        onFound: (key: String, bytes: ByteArray) -> Unit
    ) {
        runCatching {
            RandomAccessFile(vpkFile, "r").use { raf ->
                if (raf.length() < 28) return
                val hdr = ByteArray(28)
                raf.readFully(hdr)
                val bb = ByteBuffer.wrap(hdr).order(ByteOrder.LITTLE_ENDIAN)
                val sig = bb.int
                val ver = bb.int
                val treeSize = bb.int
                if (sig != VPK_MAGIC || (ver != 1 && ver != 2)) return
                val headerSize = if (ver == 1) 12 else 28
                if (treeSize <= 0 || treeSize > 32 * 1024 * 1024 || headerSize + treeSize > raf.length()) return
                val tree = ByteArray(treeSize)
                raf.seek(headerSize.toLong())
                raf.readFully(tree)

                var pos = 0
                fun readZ(): String? {
                    if (pos >= tree.size) return null
                    val s = pos
                    while (pos < tree.size && tree[pos] != 0.toByte()) pos++
                    val out = String(tree, s, pos - s, Charsets.UTF_8)
                    if (pos < tree.size) pos++
                    return out
                }

                while (pos < tree.size) {
                    val ext = readZ() ?: break
                    if (ext.isEmpty()) break
                    while (pos < tree.size) {
                        val path = readZ() ?: break
                        if (path.isEmpty()) break
                        while (pos < tree.size) {
                            if (!canContinue()) return
                            val name = readZ() ?: break
                            if (name.isEmpty()) break
                            if (pos + 18 > tree.size) return
                            val eb = ByteBuffer.wrap(tree, pos, 18).order(ByteOrder.LITTLE_ENDIAN)
                            eb.int // crc
                            val preloadBytes = eb.short.toInt() and 0xFFFF
                            val archiveIndex = eb.short.toInt() and 0xFFFF
                            val entryOffset = eb.int.toLong() and 0xFFFFFFFFL
                            val entryLength = eb.int.toLong() and 0xFFFFFFFFL
                            pos += 18

                            if (ext.equals("vtf", true)) {
                                val trimmed = path.trim().trim('/')
                                val rel = "${trimmed.lowercase(Locale.ROOT)}/${name.lowercase(Locale.ROOT)}.vtf"
                                val key = targets[rel]
                                if (key != null && entryLength in 64..(4 * 1024 * 1024)) {
                                    val bytes = readEntry(vpkFile, raf, headerSize, treeSize, tree, pos, preloadBytes, archiveIndex, entryOffset, entryLength)
                                    if (bytes.isNotEmpty()) onFound(key, bytes)
                                }
                            }
                            pos += preloadBytes
                        }
                    }
                }
            }
        }
    }

    private fun readEntry(
        dirFile: File,
        dirRaf: RandomAccessFile,
        headerSize: Int,
        treeSize: Int,
        tree: ByteArray,
        preloadPos: Int,
        preloadBytes: Int,
        archiveIndex: Int,
        entryOffset: Long,
        entryLength: Long
    ): ByteArray {
        val out = ByteArrayOutputStream()
        if (preloadBytes > 0 && preloadPos + preloadBytes <= tree.size) {
            out.write(tree, preloadPos, preloadBytes)
        }
        if (entryLength > 0) {
            if (archiveIndex == 0x7FFF) {
                val absOff = headerSize.toLong() + treeSize.toLong() + entryOffset
                if (absOff + entryLength <= dirRaf.length()) {
                    val buf = ByteArray(entryLength.toInt())
                    dirRaf.seek(absOff)
                    dirRaf.readFully(buf)
                    out.write(buf)
                }
            } else if (dirFile.name.endsWith("_dir.vpk", true)) {
                val prefix = dirFile.name.dropLast("_dir.vpk".length)
                val chunk = File(dirFile.parentFile, "%s_%03d.vpk".format(prefix, archiveIndex))
                if (chunk.isFile && entryOffset + entryLength <= chunk.length()) {
                    RandomAccessFile(chunk, "r").use { cRaf ->
                        val buf = ByteArray(entryLength.toInt())
                        cRaf.seek(entryOffset)
                        cRaf.readFully(buf)
                        out.write(buf)
                    }
                }
            }
        }
        return out.toByteArray()
    }

    private fun decodeVtfToBitmap(raw: ByteArray): Bitmap? {
        if (raw.size < 64) return null
        val bb = ByteBuffer.wrap(raw).order(ByteOrder.LITTLE_ENDIAN)
        val sig = bb.int
        if (sig != VTF_MAGIC) return null
        bb.int // verMaj
        bb.int // verMin
        val headerSize = bb.int
        val width = bb.short.toInt() and 0xFFFF
        val height = bb.short.toInt() and 0xFFFF
        if (width !in 16..2048 || height !in 16..2048 || headerSize < 64) return null
        val frames = (bb.getShort(0x18).toInt() and 0xFFFF).coerceAtLeast(1)
        bb.position(0x34)
        val hiResFmt = bb.int
        val mipCount = (raw[0x38].toInt() and 0xFF).coerceAtLeast(1)
        val lowResFmt = bb.getInt(0x39)
        val lowW = raw[0x3D].toInt() and 0xFF
        val lowH = raw[0x3E].toInt() and 0xFF

        val lowSize = calcImageSize(lowW, lowH, lowResFmt)
        var dataOffset = headerSize + lowSize
        if (dataOffset >= raw.size) return null

        // Highest-res mip sits last in VTF stream (smallest mip -> largest mip)
        for (m in (mipCount - 1) downTo 1) {
            val sz = calcImageSize((width shr m).coerceAtLeast(1), (height shr m).coerceAtLeast(1), hiResFmt) * frames
            dataOffset += sz
        }
        val topSize = calcImageSize(width, height, hiResFmt)
        if (dataOffset + topSize > raw.size) return null

        val pixels = when (hiResFmt) {
            0 -> decodeRgba8888(raw, dataOffset, width, height, bgra = false)
            1 -> decodeRgba8888(raw, dataOffset, width, height, bgra = true)
            12 -> decodeRgba8888(raw, dataOffset, width, height, bgra = true) // BGRX8888
            13 -> decodeDxt1(raw, dataOffset, width, height)
            15 -> decodeDxt5(raw, dataOffset, width, height)
            else -> return null
        }

        val full = Bitmap.createBitmap(pixels, width, height, Bitmap.Config.ARGB_8888)
        return if (width > 192 || height > 192) {
            val scaled = Bitmap.createScaledBitmap(full, 128, (128f * height / width).toInt().coerceIn(64, 160), true)
            full.recycle()
            scaled
        } else full
    }

    private fun calcImageSize(w: Int, h: Int, fmt: Int): Int = when (fmt) {
        0, 1, 10, 11, 12 -> w * h * 4
        2, 3, 21 -> w * h * 3
        13, 20 -> ((w + 3) / 4) * ((h + 3) / 4) * 8
        14, 15 -> ((w + 3) / 4) * ((h + 3) / 4) * 16
        else -> 0
    }

    private fun decodeRgba8888(buf: ByteArray, off: Int, w: Int, h: Int, bgra: Boolean): IntArray {
        val out = IntArray(w * h)
        var p = off
        for (i in out.indices) {
            val b0 = buf[p++].toInt() and 0xFF
            val b1 = buf[p++].toInt() and 0xFF
            val b2 = buf[p++].toInt() and 0xFF
            val b3 = buf[p++].toInt() and 0xFF
            out[i] = if (bgra) {
                (b3 shl 24) or (b2 shl 16) or (b1 shl 8) or b0
            } else {
                (b3 shl 24) or (b0 shl 16) or (b1 shl 8) or b2
            }
        }
        return out
    }

    private fun decodeDxt1(buf: ByteArray, off: Int, w: Int, h: Int): IntArray {
        val out = IntArray(w * h)
        val bx = (w + 3) / 4
        val by = (h + 3) / 4
        var p = off
        for (yBlock in 0 until by) {
            for (xBlock in 0 until bx) {
                val c0 = (buf[p].toInt() and 0xFF) or ((buf[p + 1].toInt() and 0xFF) shl 8)
                val c1 = (buf[p + 2].toInt() and 0xFF) or ((buf[p + 3].toInt() and 0xFF) shl 8)
                val bits = (buf[p + 4].toInt() and 0xFF) or
                    ((buf[p + 5].toInt() and 0xFF) shl 8) or
                    ((buf[p + 6].toInt() and 0xFF) shl 16) or
                    ((buf[p + 7].toInt() and 0xFF) shl 24)
                p += 8
                val palette = dxtColors(c0, c1, opaqueMode = true)
                for (py in 0..3) {
                    val yy = yBlock * 4 + py
                    if (yy >= h) continue
                    for (px in 0..3) {
                        val xx = xBlock * 4 + px
                        if (xx >= w) continue
                        val code = (bits ushr (2 * (py * 4 + px))) and 3
                        out[yy * w + xx] = palette[code]
                    }
                }
            }
        }
        return out
    }

    private fun decodeDxt5(buf: ByteArray, off: Int, w: Int, h: Int): IntArray {
        val out = IntArray(w * h)
        val bx = (w + 3) / 4
        val by = (h + 3) / 4
        var p = off
        for (yBlock in 0 until by) {
            for (xBlock in 0 until bx) {
                val a0 = buf[p].toInt() and 0xFF
                val a1 = buf[p + 1].toInt() and 0xFF
                var aBits = 0L
                for (k in 0..5) {
                    aBits = aBits or ((buf[p + 2 + k].toLong() and 0xFFL) shl (k * 8))
                }
                p += 8
                val alphas = IntArray(8)
                alphas[0] = a0
                alphas[1] = a1
                if (a0 > a1) {
                    for (k in 1..6) alphas[k + 1] = ((7 - k) * a0 + k * a1) / 7
                } else {
                    for (k in 1..4) alphas[k + 1] = ((5 - k) * a0 + k * a1) / 5
                    alphas[6] = 0
                    alphas[7] = 255
                }

                val c0 = (buf[p].toInt() and 0xFF) or ((buf[p + 1].toInt() and 0xFF) shl 8)
                val c1 = (buf[p + 2].toInt() and 0xFF) or ((buf[p + 3].toInt() and 0xFF) shl 8)
                val bits = (buf[p + 4].toInt() and 0xFF) or
                    ((buf[p + 5].toInt() and 0xFF) shl 8) or
                    ((buf[p + 6].toInt() and 0xFF) shl 16) or
                    ((buf[p + 7].toInt() and 0xFF) shl 24)
                p += 8
                val palette = dxtColors(c0, c1, opaqueMode = false)
                for (py in 0..3) {
                    val yy = yBlock * 4 + py
                    if (yy >= h) continue
                    for (px in 0..3) {
                        val xx = xBlock * 4 + px
                        if (xx >= w) continue
                        val idx = py * 4 + px
                        val code = (bits ushr (2 * idx)) and 3
                        val aCode = ((aBits ushr (3 * idx)) and 7L).toInt()
                        out[yy * w + xx] = (alphas[aCode] shl 24) or (palette[code] and 0x00FFFFFF)
                    }
                }
            }
        }
        return out
    }

    private fun dxtColors(c0: Int, c1: Int, opaqueMode: Boolean): IntArray {
        val r0 = ((c0 shr 11) and 0x1F) * 255 / 31
        val g0 = ((c0 shr 5) and 0x3F) * 255 / 63
        val b0 = (c0 and 0x1F) * 255 / 31
        val r1 = ((c1 shr 11) and 0x1F) * 255 / 31
        val g1 = ((c1 shr 5) and 0x3F) * 255 / 63
        val b1 = (c1 and 0x1F) * 255 / 31
        val out = IntArray(4)
        out[0] = (0xFF shl 24) or (r0 shl 16) or (g0 shl 8) or b0
        out[1] = (0xFF shl 24) or (r1 shl 16) or (g1 shl 8) or b1
        if (opaqueMode && c0 <= c1) {
            out[2] = (0xFF shl 24) or (((r0 + r1) / 2) shl 16) or (((g0 + g1) / 2) shl 8) or ((b0 + b1) / 2)
            out[3] = 0xFF000000.toInt()
        } else {
            out[2] = (0xFF shl 24) or (((2 * r0 + r1) / 3) shl 16) or (((2 * g0 + g1) / 3) shl 8) or ((2 * b0 + b1) / 3)
            out[3] = (0xFF shl 24) or (((r0 + 2 * r1) / 3) shl 16) or (((g0 + 2 * g1) / 3) shl 8) or ((b0 + 2 * b1) / 3)
        }
        return out
    }
}
