package com.xhyn.adobo.launcher

import android.view.MotionEvent
import java.io.File
import java.nio.ByteBuffer
import java.util.Locale
import kotlin.math.abs
import kotlin.math.round

/**
 * Pure-Kotlin touch layout model & editor engine matching runtime/shims/touch.cpp's
 * save/touch_layout.cfg and HudSnapHeader / HudSnapBtn binary layout byte-for-byte.
 * Powers standalone TouchEditorActivity directly from Launcher Settings (#16).
 */
class TouchLayoutStore(private val gameDir: String) {

    data class BtnEntry(
        val name: String,
        val vk: Int,
        val sc: Int,
        val mouseBtn: Int,
        val invSlot: Int,
        val special: Int,
        var ax: Float,
        var ay: Float,
        var dx: Float,
        var dy: Float,
        val r: Float,
        var scale: Float,
        var opacity: Float,
        val color: Long,
        val isCustom: Boolean,
        val cmd: String = ""
    )

    private data class PresetDef(
        val name: String,
        val vk: Int,
        val sc: Int,
        val mb: Int,
        val inv: Int,
        val sp: Int,
        val r: Float,
        val col: Long,
        val cmd: String
    )

    companion object {
        const val STICK_EDIT_BTN = 204
        private const val MAX_BTNS = 48
        private const val DEFAULT_STICK_X = 0.34f
        private const val DEFAULT_STICK_Y = -0.34f
        private const val DEFAULT_STICK_R = 0.160f

        private val PRESETS = listOf(
            PresetDef("WALK", 0xA0, 0x2A, 0, -1, 0, 0.044f, 0xFF94A3B8L, ""),
            PresetDef("TURN180", 0, 0, 0, -1, 5, 0.046f, 0xFFF59E0BL, ""),
            PresetDef("PING", 'Z'.code, 0x2C, 0, -1, 6, 0.042f, 0xFF38BDF8L, "vocalize smartlook"),
            PresetDef("PRIMARY", '1'.code, 0x02, 0, 0, 0, 0.046f, 0xFF60A5FAL, ""),
            PresetDef("SECOND", '2'.code, 0x03, 0, 1, 0, 0.044f, 0xFF818CF8L, ""),
            PresetDef("THROW", '3'.code, 0x04, 0, 2, 0, 0.044f, 0xFFFF7030L, ""),
            PresetDef("MEDS", '4'.code, 0x05, 0, 3, 0, 0.044f, 0xFF40E040L, ""),
            PresetDef("PILLS", '5'.code, 0x06, 0, 4, 0, 0.042f, 0xFF30D0D0L, ""),
            PresetDef("JUMP", 0x20, 0x39, 0, -1, 0, 0.048f, 0xFF20D0A0L, ""),
            PresetDef("DUCK", 0x11, 0x1D, 0, -1, 0, 0.046f, 0xFF909090L, ""),
            PresetDef("RELOAD", 'R'.code, 0x13, 0, -1, 0, 0.046f, 0xFF40C040L, ""),
            PresetDef("USE", 'E'.code, 0x12, 0, -1, 0, 0.046f, 0xFFF0C020L, ""),
            PresetDef("ZOOM", 0, 0, 2, -1, 0, 0.042f, 0xFFB080FFL, ""),
            PresetDef("FLASH", 'F'.code, 0x21, 0, -1, 0, 0.042f, 0xFFF0E040L, ""),
            PresetDef("CONSOLE", 0xC0, 0x29, 0, -1, 6, 0.040f, 0xFFCBD5E1L, "toggleconsole"),
            PresetDef("DROP", 'G'.code, 0x22, 0, -1, 0, 0.042f, 0xFFF472B6L, "")
        )

        private fun createDefaultButtons(): MutableList<BtnEntry> = mutableListOf(
            BtnEntry("FIRE", 0, 0, 1, -1, 0, 1f, 1f, -0.310f, -0.360f, 0.080f, 1f, 1f, 0xFFE03030L, false),
            BtnEntry("SHOVE", 0, 0, 3, -1, 0, 1f, 1f, -0.485f, -0.460f, 0.060f, 1f, 1f, 0xFF4080F0L, false),
            BtnEntry("RELOAD", 'R'.code, 0x13, 0, -1, 0, 1f, 1f, -0.195f, -0.525f, 0.052f, 1f, 1f, 0xFF40C040L, false),
            BtnEntry("USE", 'E'.code, 0x12, 0, -1, 0, 1f, 1f, -0.335f, -0.545f, 0.052f, 1f, 1f, 0xFFF0C020L, false),
            BtnEntry("SWAP", 'Q'.code, 0x10, 0, -1, 0, 1f, 1f, -0.085f, -0.310f, 0.048f, 1f, 1f, 0xFF80A0FFL, false),
            BtnEntry("ZOOM", 0, 0, 2, -1, 0, 1f, 1f, -0.505f, -0.245f, 0.042f, 1f, 1f, 0xFFB080FFL, false),
            BtnEntry("JUMP", 0x20, 0x39, 0, -1, 0, 1f, 1f, -0.100f, -0.072f, 0.050f, 1f, 1f, 0xFF20D0A0L, false),
            BtnEntry("DUCK", 0x11, 0x1D, 0, -1, 0, 1f, 1f, -0.250f, -0.080f, 0.050f, 1f, 1f, 0xFF909090L, false),
            BtnEntry("FLASH", 'F'.code, 0x21, 0, -1, 0, 1f, 1f, -0.390f, -0.090f, 0.044f, 1f, 1f, 0xFFF0E040L, false),
            BtnEntry("THROW", '3'.code, 0x04, 0, 2, 0, 1f, 1f, -0.075f, -0.440f, 0.044f, 1f, 1f, 0xFFFF7030L, false),
            BtnEntry("MEDS", '4'.code, 0x05, 0, 3, 0, 1f, 1f, -0.635f, -0.090f, 0.044f, 1f, 1f, 0xFF40E040L, false),
            BtnEntry("PILLS", '5'.code, 0x06, 0, 4, 0, 1f, 1f, -0.515f, -0.090f, 0.042f, 1f, 1f, 0xFF30D0D0L, false),
            BtnEntry("CHAT", 0, 0, 0, -1, 1, 0f, 0f, 0.195f, 0.068f, 0.040f, 1f, 1f, 0xFF60A5FAL, false),
            BtnEntry("WHEEL", 0, 0, 0, -1, 2, 1f, 1f, -0.135f, -0.190f, 0.048f, 1f, 1f, 0xFFF59E0BL, false),
            BtnEntry("ORDERS", 0, 0, 0, -1, 3, 0f, 0f, 0.085f, 0.175f, 0.038f, 1f, 1f, 0xFF34D399L, false),
            BtnEntry("Q&A", 0, 0, 0, -1, 4, 0f, 0f, 0.085f, 0.275f, 0.038f, 1f, 1f, 0xFF38BDF8L, false),
            BtnEntry("MIC", 'C'.code, 0x2E, 0, -1, 0, 0f, 0f, 0.085f, 0.375f, 0.038f, 1f, 1f, 0xFF38BDF8L, false),
            BtnEntry("SPRAY", 'T'.code, 0x14, 0, -1, 0, 0f, 0f, 0.085f, 0.475f, 0.038f, 1f, 1f, 0xFFA78BFAL, false),
            BtnEntry("SCORE", 0x09, 0x0F, 0, -1, 0, 0f, 0f, 0.300f, 0.068f, 0.040f, 1f, 1f, 0xFFC0C0C0L, false),
            BtnEntry("MENU", 0x1B, 0x01, 0, -1, 0, 0f, 0f, 0.085f, 0.068f, 0.042f, 1f, 1f, 0xFFFFFFFFL, false)
        )
    }

    private val buttons = mutableListOf<BtnEntry>()
    private var defaultCount = 20
    var stickCx = DEFAULT_STICK_X
    var stickCy = DEFAULT_STICK_Y
    var stickR = DEFAULT_STICK_R
    var stickScale = 1.0f
    var stickOpacity = 1.0f
    var btnScale = 1.0f
    var btnOpacity = 1.0f
    var joyMode = 0
    var hintMode = 0
    var gridSnap = true
    var selectedItem = 0
    private var draggedItem = -1
    private var dragOffsetX = 0f
    private var dragOffsetY = 0f
    private var snapGuideX = -1f
    private var snapGuideY = -1f
    var seq = 1
        private set

    init {
        load()
    }

    private fun layoutFile(): File = File(gameDir, "save/touch_layout.cfg")

    private fun touchCfgFile(): File = File(gameDir, "save/touch.cfg")

    fun load() {
        buttons.clear()
        buttons.addAll(createDefaultButtons())
        defaultCount = buttons.size
        stickCx = DEFAULT_STICK_X
        stickCy = DEFAULT_STICK_Y
        stickR = DEFAULT_STICK_R
        stickScale = 1.0f
        stickOpacity = 1.0f
        selectedItem = if (buttons.isNotEmpty()) 0 else -1

        val cfg = touchCfgFile()
        if (cfg.isFile) {
            runCatching {
                val p = cfg.readText().trim().split(Regex("\\s+")).filter { it.isNotEmpty() }
                btnOpacity = p.getOrNull(2)?.toFloatOrNull()?.coerceIn(0.25f, 1f) ?: 1f
                hintMode = p.getOrNull(3)?.toIntOrNull()?.coerceIn(0, 3) ?: 0
                joyMode = p.getOrNull(4)?.toIntOrNull()?.coerceIn(0, 2) ?: 0
                btnScale = p.getOrNull(5)?.toFloatOrNull()?.coerceIn(0.60f, 1.50f) ?: 1f
            }
        }

        val lf = layoutFile()
        if (lf.isFile) {
            runCatching {
                for (raw in lf.readLines()) {
                    val line = raw.trim()
                    if (line.isEmpty()) continue
                    if (line.startsWith("EXT ")) {
                        if (buttons.size >= MAX_BTNS) continue
                        val t = line.removePrefix("EXT ").split(Regex("\\s+"))
                        if (t.size >= 11) {
                            buttons += BtnEntry(
                                name = t[0].take(23),
                                dx = t[1].toFloat(),
                                dy = t[2].toFloat(),
                                r = t[3].toFloat(),
                                scale = t[4].toFloat().coerceIn(0.55f, 1.80f),
                                opacity = t[5].toFloat().coerceIn(0.20f, 1.00f),
                                vk = t[6].toIntOrNull() ?: 0,
                                sc = t[7].toIntOrNull() ?: 0,
                                mouseBtn = t[8].toIntOrNull() ?: 0,
                                invSlot = t[9].toIntOrNull() ?: -1,
                                special = t[10].toIntOrNull() ?: 0,
                                ax = t.getOrNull(11)?.toFloatOrNull() ?: 0.5f,
                                ay = t.getOrNull(12)?.toFloatOrNull() ?: 0.5f,
                                color = t.getOrNull(13)?.toLongOrNull() ?: 0xFFFFFFFFL,
                                isCustom = true
                            )
                        }
                        continue
                    }
                    val t = line.split(Regex("\\s+"))
                    if (t.size < 4) continue
                    if (t[0] == "Stick") {
                        stickCx = t[1].toFloat()
                        stickCy = t[2].toFloat()
                        stickR = t[3].toFloat()
                        if (t.size >= 5) stickScale = t[4].toFloat().coerceIn(0.60f, 1.60f)
                        if (t.size >= 6) stickOpacity = t[5].toFloat().coerceIn(0.20f, 1.00f)
                    } else {
                        val b = buttons.take(defaultCount).firstOrNull { it.name.equals(t[0], ignoreCase = true) }
                        if (b != null) {
                            b.dx = t[1].toFloat()
                            b.dy = t[2].toFloat()
                            val idx = buttons.indexOf(b)
                            buttons[idx] = b.copy(
                                r = t[3].toFloat(),
                                scale = t.getOrNull(4)?.toFloatOrNull()?.coerceIn(0.55f, 1.80f) ?: b.scale,
                                opacity = t.getOrNull(5)?.toFloatOrNull()?.coerceIn(0.20f, 1.00f) ?: b.opacity
                            )
                        }
                    }
                }
            }
        }
        seq++
    }

    fun save() {
        val f = layoutFile()
        f.parentFile?.mkdirs()
        val sb = StringBuilder()
        for (b in buttons) {
            if (b.isCustom) {
                sb.append(
                    String.format(
                        Locale.US,
                        "EXT %s %f %f %f %f %f %d %d %d %d %d %f %f %d\n",
                        b.name, b.dx, b.dy, b.r, b.scale, b.opacity,
                        b.vk, b.sc, b.mouseBtn, b.invSlot, b.special, b.ax, b.ay,
                        (b.color and 0xFFFFFFFFL)
                    )
                )
            } else {
                sb.append(
                    String.format(
                        Locale.US,
                        "%s %f %f %f %f %f\n",
                        b.name, b.dx, b.dy, b.r, b.scale, b.opacity
                    )
                )
            }
        }
        sb.append(
            String.format(
                Locale.US,
                "Stick %f %f %f %f %f\n",
                stickCx, stickCy, stickR, stickScale, stickOpacity
            )
        )
        f.writeText(sb.toString())
    }

    fun resetDefaults() {
        layoutFile().takeIf { it.exists() }?.delete()
        load()
    }

    fun selectItem(idx: Int) {
        selectedItem = if (idx == STICK_EDIT_BTN || idx in buttons.indices) idx else -1
        seq++
    }

    fun setSelectedScale(s: Float) {
        val v = s.coerceIn(0.55f, 1.80f)
        if (selectedItem == STICK_EDIT_BTN) {
            stickScale = s.coerceIn(0.60f, 1.60f)
        } else if (selectedItem in buttons.indices) {
            buttons[selectedItem].scale = v
        }
        seq++
    }

    fun setSelectedOpacity(op: Float) {
        val v = op.coerceIn(0.20f, 1.00f)
        if (selectedItem == STICK_EDIT_BTN) {
            stickOpacity = v
        } else if (selectedItem in buttons.indices) {
            buttons[selectedItem].opacity = v
        }
        seq++
    }

    fun toggleGridSnap(snap: Boolean) {
        gridSnap = snap
        snapGuideX = -1f
        snapGuideY = -1f
        seq++
    }

    fun addPresetButton(presetId: Int): Int {
        if (presetId !in PRESETS.indices || buttons.size >= MAX_BTNS) return -1
        val p = PRESETS[presetId]
        val idx = buttons.size
        val stagger = ((idx - defaultCount) % 5) * 0.08f - 0.16f
        val dy = if (idx - defaultCount >= 5) 0.10f else -0.08f
        buttons += BtnEntry(
            name = p.name, vk = p.vk, sc = p.sc, mouseBtn = p.mb, invSlot = p.inv,
            special = p.sp, ax = 0.50f, ay = 0.50f, dx = stagger, dy = dy,
            r = p.r, scale = 1.0f, opacity = 1.0f, color = p.col, isCustom = true, cmd = p.cmd
        )
        selectedItem = idx
        seq++
        return idx
    }

    fun addKeyButton(label: String, vk: Int, sc: Int, color: Long = 0xFFE2E8F0L): Int {
        val clean = label.trim().replace(" ", "_").take(12)
        if (clean.isEmpty() || buttons.size >= MAX_BTNS) return -1
        val idx = buttons.size
        val stagger = ((idx - defaultCount) % 6) * 0.075f - 0.19f
        val dy = if ((idx - defaultCount) % 12 >= 6) 0.09f else -0.07f
        buttons += BtnEntry(
            name = clean, vk = vk, sc = sc, mouseBtn = 0, invSlot = -1,
            special = 0, ax = 0.50f, ay = 0.50f, dx = stagger, dy = dy,
            r = 0.042f, scale = 1.0f, opacity = 1.0f, color = color, isCustom = true
        )
        selectedItem = idx
        seq++
        return idx
    }

    fun removeSelectedButton(): Boolean {
        if (selectedItem !in buttons.indices || !buttons[selectedItem].isCustom) return false
        val idx = selectedItem
        buttons.removeAt(idx)
        selectedItem = if (buttons.isNotEmpty()) idx.coerceAtMost(buttons.size - 1) else -1
        seq++
        return true
    }

    fun handleTouchEvent(ev: MotionEvent, viewW: Int, viewH: Int) {
        if (viewW <= 0 || viewH <= 0) return
        val aspect = viewW.toFloat() / viewH.toFloat()
        val x = ev.x / viewW.toFloat()
        val y = ev.y / viewH.toFloat()
        when (ev.actionMasked) {
            MotionEvent.ACTION_DOWN -> {
                var hit = -1
                for (i in buttons.indices.reversed()) {
                    val b = buttons[i]
                    val bx = b.ax + b.dx / aspect
                    val by = b.ay + b.dy
                    val dx = (x - bx) * aspect
                    val dy = y - by
                    val r = b.r * btnScale * b.scale * 1.25f
                    if (dx * dx + dy * dy < r * r) {
                        hit = i
                        break
                    }
                }
                if (hit >= 0) {
                    draggedItem = hit
                    selectedItem = hit
                    val bx = buttons[hit].ax + buttons[hit].dx / aspect
                    val by = buttons[hit].ay + buttons[hit].dy
                    dragOffsetX = x - bx
                    dragOffsetY = y - by
                    seq++
                    return
                }
                val sx = stickCx / aspect
                val sy = 1.0f + stickCy
                val sdx = (x - sx) * aspect
                val sdy = y - sy
                val sr = stickR * stickScale
                if (sdx * sdx + sdy * sdy < sr * sr * 1.5f) {
                    draggedItem = STICK_EDIT_BTN
                    selectedItem = STICK_EDIT_BTN
                    dragOffsetX = x - sx
                    dragOffsetY = y - sy
                    seq++
                }
            }
            MotionEvent.ACTION_MOVE -> {
                if (draggedItem >= 0) {
                    var tx = (x - dragOffsetX).coerceIn(0.04f, 0.96f)
                    var ty = (y - dragOffsetY).coerceIn(0.06f, 0.94f)
                    snapGuideX = -1f
                    snapGuideY = -1f
                    if (gridSnap) {
                        val stepY = 0.05f
                        val stepX = stepY / aspect
                        var bestX = tx; var bestDX = 0.014f
                        var bestY = ty; var bestDY = 0.014f
                        if (abs(tx - 0.50f) < bestDX) { bestDX = abs(tx - 0.50f); bestX = 0.50f; snapGuideX = 0.50f }
                        if (abs(ty - 0.50f) < bestDY) { bestDY = abs(ty - 0.50f); bestY = 0.50f; snapGuideY = 0.50f }
                        for (k in buttons.indices) {
                            if (k == draggedItem) continue
                            val kx = buttons[k].ax + buttons[k].dx / aspect
                            val ky = buttons[k].ay + buttons[k].dy
                            if (abs(tx - kx) < bestDX) { bestDX = abs(tx - kx); bestX = kx; snapGuideX = kx }
                            if (abs(ty - ky) < bestDY) { bestDY = abs(ty - ky); bestY = ky; snapGuideY = ky }
                        }
                        if (snapGuideX < 0f) {
                            val gx = round(tx / stepX) * stepX
                            if (abs(tx - gx) < 0.012f) { bestX = gx; snapGuideX = gx }
                        }
                        if (snapGuideY < 0f) {
                            val gy = round(ty / stepY) * stepY
                            if (abs(ty - gy) < 0.012f) { bestY = gy; snapGuideY = gy }
                        }
                        tx = bestX.coerceIn(0.04f, 0.96f)
                        ty = bestY.coerceIn(0.06f, 0.94f)
                    }
                    if (draggedItem == STICK_EDIT_BTN) {
                        stickCx = tx * aspect
                        stickCy = ty - 1.0f
                    } else if (draggedItem in buttons.indices) {
                        val b = buttons[draggedItem]
                        b.dx = (tx - b.ax) * aspect
                        b.dy = ty - b.ay
                    }
                    seq++
                }
            }
            MotionEvent.ACTION_UP, MotionEvent.ACTION_CANCEL -> {
                draggedItem = -1
                snapGuideX = -1f
                snapGuideY = -1f
                seq++
            }
        }
    }

    private fun ctrlIconForName(name: String): Int = when (name) {
        "FIRE" -> 0; "SHOVE" -> 1; "RELOAD" -> 2; "USE" -> 3; "SWAP" -> 4
        "ZOOM" -> 5; "JUMP" -> 6; "DUCK" -> 7; "FLASH" -> 8; "CHAT" -> 9
        "ORDERS" -> 10; "Q&A" -> 11; "MIC" -> 12; "SPRAY" -> 13; "SCORE" -> 14; "MENU" -> 15
        else -> -1
    }

    private fun hudIconForSlot(invSlot: Int): Int = when (invSlot) {
        0 -> 20 // ICON_RIFLE
        1 -> 0  // ICON_PISTOL
        2 -> 35 // ICON_MOLOTOV
        3 -> 38 // ICON_FIRST_AID_KIT
        4 -> 42 // ICON_PAINPILLS
        else -> -1
    }

    fun fillSnapshot(buf: ByteBuffer, viewW: Int, viewH: Int): Int {
        val aspect = if (viewH > 0) viewW.toFloat() / viewH.toFloat() else (20f / 9f)
        buf.clear()
        val flags = (1 shl 0) or (1 shl 2) or (1 shl 3) or (if (gridSnap) 1 shl 4 else 0) or (1 shl 5)
        buf.putInt(seq)
        buf.putInt(flags)
        buf.putInt(joyMode)
        buf.putInt(selectedItem)
        buf.putInt(buttons.size)
        buf.putFloat(btnOpacity)
        buf.putFloat(btnScale)
        buf.putFloat(stickCx / aspect)
        buf.putFloat(1.0f + stickCy)
        buf.putFloat(stickR * stickScale * (0.85f + 0.15f * btnScale))
        buf.putFloat(0f)
        buf.putFloat(0f)
        buf.putFloat(stickScale)
        buf.putFloat(stickOpacity)
        buf.putFloat(snapGuideX)
        buf.putFloat(snapGuideY)
        buf.putFloat(60f)
        buf.putFloat(16.6f)
        buf.putInt(viewW.coerceAtLeast(1280))
        buf.putInt(viewH.coerceAtLeast(720))
        buf.putInt(-1)
        buf.putFloat(aspect)

        val lblBytes = ByteArray(16)
        val hintBytes = ByteArray(8)
        for (i in buttons.indices) {
            val b = buttons[i]
            val bf = (if (draggedItem == i) 1 shl 0 else 0) or
                (if (selectedItem == i) 1 shl 4 else 0) or
                (if (b.isCustom) 1 shl 5 else 0)
            buf.putFloat(b.ax + b.dx / aspect)
            buf.putFloat(b.ay + b.dy)
            buf.putFloat(b.r * btnScale * b.scale)
            buf.putFloat(b.scale)
            buf.putFloat(b.opacity)
            buf.putInt(bf)
            buf.putInt(ctrlIconForName(b.name))
            buf.putInt(hudIconForSlot(b.invSlot))
            buf.putInt((b.color and 0xFFFFFFFFL).toInt())

            lblBytes.fill(0)
            val nb = b.name.toByteArray(Charsets.UTF_8)
            nb.copyInto(lblBytes, 0, 0, nb.size.coerceAtMost(15))
            buf.put(lblBytes)

            hintBytes.fill(0)
            buf.put(hintBytes)
        }
        return buf.position()
    }
}
