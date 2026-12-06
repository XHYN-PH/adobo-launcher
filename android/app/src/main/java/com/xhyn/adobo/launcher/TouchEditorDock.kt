package com.xhyn.adobo.launcher

import android.app.Dialog
import android.content.Context
import android.graphics.Color
import android.graphics.Typeface
import android.graphics.drawable.ColorDrawable
import android.graphics.drawable.GradientDrawable
import android.view.Gravity
import android.view.View
import android.view.Window
import android.widget.Button
import android.widget.GridLayout
import android.widget.LinearLayout
import android.widget.RelativeLayout
import android.widget.ScrollView
import android.widget.TextView
import java.util.Locale
import kotlin.math.roundToInt

/**
 * Material 3 Expressive (M3E) floating touch layout editor inspector dock (#13).
 * Controls per-button Scale, per-button Opacity, Magnetic Grid Snapping,
 * + Add Additional Buttons, Remove Custom Button, Reset, Cancel, and Save.
 */
class TouchEditorDock(
    private val context: Context,
    private val onScaleChange: (Float) -> Unit,
    private val onOpacityChange: (Float) -> Unit,
    private val onToggleSnap: (Boolean) -> Unit,
    private val onAddPresetButton: (presetId: Int) -> Unit,
    private val onRemoveSelected: () -> Unit,
    private val onResetLayout: () -> Unit,
    private val onCancelEdit: () -> Unit,
    private val onSaveEdit: () -> Unit,
    private val onAddKeyButton: (label: String, vk: Int, sc: Int, color: Int) -> Unit = { _, _, _, _ -> }
) {
    private val dp = context.resources.displayMetrics.density
    private fun dpx(v: Int): Int = (v * dp).roundToInt()

    private val titleTv = TextView(context).apply {
        text = "Selected: FIRE"
        setTextColor(Color.WHITE)
        textSize = 13.5f
        setTypeface(typeface, Typeface.BOLD)
    }
    private val scaleValTv = TextView(context).apply {
        text = "1.00x"
        setTextColor(0xFFFCA5A5.toInt())
        textSize = 11.5f
        setTypeface(typeface, Typeface.BOLD)
    }
    private val opValTv = TextView(context).apply {
        text = "100%"
        setTextColor(0xFFFCA5A5.toInt())
        textSize = 11.5f
        setTypeface(typeface, Typeface.BOLD)
    }

    private val scaleSlider = M3ESliderView(context, 36) { pct, fromUser ->
        if (fromUser) {
            val s = 0.55f + (pct / 100f) * 1.25f
            scaleValTv.text = String.format(Locale.US, "%.2fx", s)
            onScaleChange(s)
        }
    }
    private val opSlider = M3ESliderView(context, 100) { pct, fromUser ->
        if (fromUser) {
            val op = 0.20f + (pct / 100f) * 0.80f
            opValTv.text = "${(op * 100f).roundToInt()}%"
            onOpacityChange(op)
        }
    }

    private var snapEnabled = true
    private var dockedTop = true
    private val snapBtn: Button = pillBtn("Snap Grid: ON", 0xFF1F362B.toInt(), 0xFF86EFAC.toInt(), 0xFF3A6B52.toInt()) {
        snapEnabled = !snapEnabled
        refreshSnapBtn()
        onToggleSnap(snapEnabled)
    }.apply {
        layoutParams = LinearLayout.LayoutParams(
            LinearLayout.LayoutParams.WRAP_CONTENT,
            LinearLayout.LayoutParams.WRAP_CONTENT
        ).apply { marginEnd = dpx(6) }
    }
    private val removeBtn: Button = pillBtn("Delete", 0xFF4A191D.toInt(), 0xFFFFB4AB.toInt(), 0xFF8C333B.toInt()) {
        onRemoveSelected()
    }.apply {
        visibility = View.GONE
        layoutParams = LinearLayout.LayoutParams(
            LinearLayout.LayoutParams.WRAP_CONTENT,
            LinearLayout.LayoutParams.WRAP_CONTENT
        ).apply { marginEnd = dpx(6) }
    }

    val view: LinearLayout = LinearLayout(context).apply {
        orientation = LinearLayout.VERTICAL
        visibility = View.GONE
        setPadding(dpx(14), dpx(10), dpx(14), dpx(10))
        background = GradientDrawable().apply {
            setColor(0xEE131723.toInt())
            cornerRadius = dpx(24).toFloat()
            setStroke(1, 0xFF39425B.toInt())
        }
        elevation = dpx(10).toFloat()

        // Header Row
        val header = LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.CENTER_VERTICAL
            addView(titleTv.apply {
                layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
            })
            addView(pillBtn("Move Bar", 0xFF232939.toInt(), 0xFFD0D8E8.toInt(), 0xFF3B445C.toInt()) {
                dockedTop = !dockedTop
                applyDockPosition()
            }.apply {
                layoutParams = LinearLayout.LayoutParams(
                    LinearLayout.LayoutParams.WRAP_CONTENT,
                    LinearLayout.LayoutParams.WRAP_CONTENT
                ).apply { marginEnd = dpx(6) }
            })
            addView(pillBtn("Done & Save", 0xFFE0342B.toInt(), Color.WHITE, 0xFFFF8A80.toInt()) {
                onSaveEdit()
            })
        }
        addView(header)

        // Sliders Row: Size + Opacity side-by-side
        val slidersRow = LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { topMargin = dpx(6) }
        }
        slidersRow.addView(sliderCol("Button Size", scaleValTv, scaleSlider).apply {
            layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f).apply {
                marginEnd = dpx(10)
            }
        })
        slidersRow.addView(sliderCol("Opacity", opValTv, opSlider).apply {
            layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
        })
        addView(slidersRow)

        // Actions Row: Snap Grid | + Add Button | Remove | Reset | Cancel
        val actionsRow = LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.CENTER_VERTICAL
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { topMargin = dpx(6) }
        }
        val addBtn = pillBtn("+ Add Button", 0xFF283044.toInt(), Color.WHITE, 0xFF425070.toInt()) {
            showAddButtonSheet()
        }.apply {
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.WRAP_CONTENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { marginEnd = dpx(6) }
        }
        val resetBtn = pillBtn("Reset", 0xFF232939.toInt(), 0xFFFCA5A5.toInt(), 0xFF47353B.toInt()) {
            onResetLayout()
        }.apply {
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.WRAP_CONTENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { marginEnd = dpx(6) }
        }
        val cancelBtn = pillBtn("Cancel", 0xFF232939.toInt(), 0xFFD0D8E8.toInt(), 0xFF3B445C.toInt()) {
            onCancelEdit()
        }
        actionsRow.addView(snapBtn)
        actionsRow.addView(addBtn)
        actionsRow.addView(removeBtn)
        actionsRow.addView(resetBtn)
        actionsRow.addView(cancelBtn)
        addView(actionsRow)
    }

    fun layoutParams(): RelativeLayout.LayoutParams {
        return RelativeLayout.LayoutParams(dpx(430), RelativeLayout.LayoutParams.WRAP_CONTENT).apply {
            addRule(RelativeLayout.CENTER_HORIZONTAL)
            addRule(if (dockedTop) RelativeLayout.ALIGN_PARENT_TOP else RelativeLayout.ALIGN_PARENT_BOTTOM)
            topMargin = dpx(12)
            bottomMargin = dpx(12)
        }
    }

    private fun applyDockPosition() {
        view.layoutParams = layoutParams()
        view.requestLayout()
    }

    fun setVisible(visible: Boolean) {
        view.visibility = if (visible) View.VISIBLE else View.GONE
    }

    fun updateSelection(name: String, scale: Float, opacity: Float, isCustom: Boolean, gridSnap: Boolean) {
        titleTv.text = "Editing: $name"
        scaleValTv.text = String.format(Locale.US, "%.2fx", scale)
        scaleSlider.progress = (((scale - 0.55f) / 1.25f) * 100f).roundToInt().coerceIn(0, 100)
        opValTv.text = "${(opacity * 100f).roundToInt()}%"
        opSlider.progress = (((opacity - 0.20f) / 0.80f) * 100f).roundToInt().coerceIn(0, 100)
        removeBtn.visibility = if (isCustom) View.VISIBLE else View.GONE
        snapEnabled = gridSnap
        refreshSnapBtn()
    }

    private fun refreshSnapBtn() {
        snapBtn.text = if (snapEnabled) "Snap Grid: ON" else "Snap Grid: OFF"
        snapBtn.setTextColor(if (snapEnabled) 0xFF86EFAC.toInt() else 0xFFA0A8B8.toInt())
        snapBtn.background = GradientDrawable().apply {
            setColor(if (snapEnabled) 0xFF1F362B.toInt() else 0xFF232836.toInt())
            cornerRadius = dpx(18).toFloat()
            setStroke(1, if (snapEnabled) 0xFF3A6B52.toInt() else 0xFF3E4658.toInt())
        }
    }

    private fun showAddButtonSheet() {
        val presets = listOf(
            0 to "Walk (Shift)",
            1 to "Turn 180°",
            2 to "Smart Ping",
            3 to "Slot 1 (Primary)",
            4 to "Slot 2 (Pistol/Melee)",
            5 to "Slot 3 (Throwable)",
            6 to "Slot 4 (Medkit)",
            7 to "Slot 5 (Pills/Shot)",
            8 to "Extra Jump",
            9 to "Extra Crouch",
            10 to "Extra Reload",
            11 to "Extra Use",
            12 to "Zoom (MMB)",
            13 to "Flashlight",
            14 to "Console (~)",
            15 to "Alt / G Key"
        )
        data class KeyDef(val label: String, val vk: Int, val sc: Int, val color: Int = 0xFF93C5FD.toInt())
        val numberKeys = listOf(
            KeyDef("1", '1'.code, 0x02, 0xFF60A5FA.toInt()),
            KeyDef("2", '2'.code, 0x03, 0xFF818CF8.toInt()),
            KeyDef("3", '3'.code, 0x04, 0xFFFF7030.toInt()),
            KeyDef("4", '4'.code, 0x05, 0xFF40E040.toInt()),
            KeyDef("5", '5'.code, 0x06, 0xFF30D0D0.toInt()),
            KeyDef("6", '6'.code, 0x07, 0xFFFACC15.toInt()),
            KeyDef("7", '7'.code, 0x08, 0xFFFACC15.toInt()),
            KeyDef("8", '8'.code, 0x09, 0xFFFACC15.toInt()),
            KeyDef("9", '9'.code, 0x0A, 0xFFFACC15.toInt()),
            KeyDef("0", '0'.code, 0x0B, 0xFFFACC15.toInt()),
            KeyDef("-", 0xBD, 0x0C),
            KeyDef("=", 0xBB, 0x0D)
        )
        val keyboardKeys = listOf(
            KeyDef("ESC", 0x1B, 0x01, 0xFFF87171.toInt()),
            KeyDef("TAB", 0x09, 0x0F, 0xFFE2E8F0.toInt()),
            KeyDef("CTRL", 0x11, 0x1D, 0xFF38BDF8.toInt()),
            KeyDef("SHIFT", 0xA0, 0x2A, 0xFF38BDF8.toInt()),
            KeyDef("ALT", 0x12, 0x38, 0xFF38BDF8.toInt()),
            KeyDef("SPACE", 0x20, 0x39, 0xFF34D399.toInt()),
            KeyDef("ENTER", 0x0D, 0x1C, 0xFF34D399.toInt()),
            KeyDef("BKSP", 0x08, 0x0E, 0xFFFCA5A5.toInt()),
            KeyDef("~", 0xC0, 0x29, 0xFFCBD5E1.toInt()),
            KeyDef("CAPS", 0x14, 0x3A),
            KeyDef("UP", 0x26, 0x48),
            KeyDef("DOWN", 0x28, 0x50),
            KeyDef("LEFT", 0x25, 0x4B),
            KeyDef("RIGHT", 0x27, 0x4D),
            KeyDef("F1", 0x70, 0x3B, 0xFFA78BFA.toInt()),
            KeyDef("F2", 0x71, 0x3C, 0xFFA78BFA.toInt()),
            KeyDef("F3", 0x72, 0x3D, 0xFFA78BFA.toInt()),
            KeyDef("F4", 0x73, 0x3E, 0xFFA78BFA.toInt()),
            KeyDef("F5", 0x74, 0x3F, 0xFFA78BFA.toInt()),
            KeyDef("F6", 0x75, 0x40, 0xFFA78BFA.toInt()),
            KeyDef("F7", 0x76, 0x41, 0xFFA78BFA.toInt()),
            KeyDef("F8", 0x77, 0x42, 0xFFA78BFA.toInt()),
            KeyDef("W", 'W'.code, 0x11),
            KeyDef("A", 'A'.code, 0x1E),
            KeyDef("S", 'S'.code, 0x1F),
            KeyDef("D", 'D'.code, 0x20),
            KeyDef("Q", 'Q'.code, 0x10),
            KeyDef("E", 'E'.code, 0x12),
            KeyDef("R", 'R'.code, 0x13),
            KeyDef("T", 'T'.code, 0x14),
            KeyDef("Y", 'Y'.code, 0x15),
            KeyDef("U", 'U'.code, 0x16),
            KeyDef("F", 'F'.code, 0x21),
            KeyDef("G", 'G'.code, 0x22),
            KeyDef("H", 'H'.code, 0x23),
            KeyDef("Z", 'Z'.code, 0x2C),
            KeyDef("X", 'X'.code, 0x2D),
            KeyDef("C", 'C'.code, 0x2E),
            KeyDef("V", 'V'.code, 0x2F),
            KeyDef("B", 'B'.code, 0x30),
            KeyDef("M", 'M'.code, 0x32),
            KeyDef("K", 'K'.code, 0x25)
        )

        val dlg = Dialog(context).apply {
            requestWindowFeature(Window.FEATURE_NO_TITLE)
            window?.setBackgroundDrawable(ColorDrawable(Color.TRANSPARENT))
        }
        val box = LinearLayout(context).apply {
            orientation = LinearLayout.VERTICAL
            setPadding(dpx(16), dpx(14), dpx(16), dpx(14))
            background = GradientDrawable().apply {
                setColor(0xF5141824.toInt())
                cornerRadius = dpx(24).toFloat()
                setStroke(1, 0xFF3A445E.toInt())
            }
        }
        val hdr = LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.CENTER_VERTICAL
            addView(TextView(context).apply {
                text = "Add Extra Touch Button"
                setTextColor(Color.WHITE)
                textSize = 15f
                setTypeface(typeface, Typeface.BOLD)
                layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
            })
            addView(pillBtn("Close", 0xFF262D3F.toInt(), Color.WHITE, 0xFF3E4863.toInt()) { dlg.dismiss() })
        }
        box.addView(hdr)

        var activeTab: Int
        val tabRow = LinearLayout(context).apply {
            orientation = LinearLayout.HORIZONTAL
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT,
                LinearLayout.LayoutParams.WRAP_CONTENT
            ).apply { topMargin = dpx(8) }
        }
        val grid = GridLayout(context).apply {
            columnCount = 4
            setPadding(0, dpx(10), 0, 0)
        }
        val tabBtns = mutableListOf<Button>()

        fun populateGrid(tab: Int) {
            activeTab = tab
            tabBtns.forEachIndexed { idx, b ->
                val sel = idx == activeTab
                b.setTextColor(if (sel) Color.WHITE else 0xFFAAB4C8.toInt())
                b.background = GradientDrawable().apply {
                    setColor(if (sel) 0xFFE0342B.toInt() else 0xFF202737.toInt())
                    cornerRadius = dpx(18).toFloat()
                    setStroke(1, if (sel) 0xFFFF8A80.toInt() else 0xFF39445F.toInt())
                }
            }
            grid.removeAllViews()
            when (tab) {
                0 -> {
                    grid.columnCount = 3
                    for ((id, label) in presets) {
                        val btn = pillBtn(label, 0xFF1F2636.toInt(), Color.WHITE, 0xFF39445F.toInt()) {
                            dlg.dismiss()
                            onAddPresetButton(id)
                        }.apply {
                            layoutParams = GridLayout.LayoutParams().apply {
                                width = dpx(142)
                                setMargins(dpx(4), dpx(4), dpx(4), dpx(4))
                            }
                        }
                        grid.addView(btn)
                    }
                }
                1 -> {
                    grid.columnCount = 4
                    for (k in numberKeys) {
                        val btn = pillBtn(k.label, 0xFF1F2636.toInt(), k.color, 0xFF39445F.toInt()) {
                            dlg.dismiss()
                            onAddKeyButton(k.label, k.vk, k.sc, k.color)
                        }.apply {
                            layoutParams = GridLayout.LayoutParams().apply {
                                width = dpx(98)
                                setMargins(dpx(4), dpx(4), dpx(4), dpx(4))
                            }
                        }
                        grid.addView(btn)
                    }
                }
                else -> {
                    grid.columnCount = 5
                    for (k in keyboardKeys) {
                        val btn = pillBtn(k.label, 0xFF1F2636.toInt(), k.color, 0xFF39445F.toInt()) {
                            dlg.dismiss()
                            onAddKeyButton(k.label, k.vk, k.sc, k.color)
                        }.apply {
                            layoutParams = GridLayout.LayoutParams().apply {
                                width = dpx(80)
                                setMargins(dpx(3), dpx(3), dpx(3), dpx(3))
                            }
                        }
                        grid.addView(btn)
                    }
                }
            }
        }

        listOf("Game Actions", "Numbers 0–9", "Keyboard Keys").forEachIndexed { idx, title ->
            val tb = pillBtn(title, 0xFF202737.toInt(), Color.WHITE, 0xFF39445F.toInt()) {
                populateGrid(idx)
            }.apply {
                layoutParams = LinearLayout.LayoutParams(
                    LinearLayout.LayoutParams.WRAP_CONTENT,
                    LinearLayout.LayoutParams.WRAP_CONTENT
                ).apply { marginEnd = dpx(6) }
            }
            tabBtns += tb
            tabRow.addView(tb)
        }
        box.addView(tabRow)

        populateGrid(0)
        box.addView(ScrollView(context).apply {
            layoutParams = LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.WRAP_CONTENT,
                dpx(230)
            )
            addView(grid)
        })
        dlg.setContentView(box)
        dlg.show()
    }

    private fun sliderCol(title: String, valTv: TextView, slider: M3ESliderView): LinearLayout {
        return LinearLayout(context).apply {
            orientation = LinearLayout.VERTICAL
            val top = LinearLayout(context).apply {
                orientation = LinearLayout.HORIZONTAL
                gravity = Gravity.CENTER_VERTICAL
                addView(TextView(context).apply {
                    text = title
                    setTextColor(0xFFD5DAE5.toInt())
                    textSize = 11f
                    layoutParams = LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.WRAP_CONTENT, 1f)
                })
                addView(valTv)
            }
            addView(top)
            addView(slider)
        }
    }

    private fun pillBtn(label: String, bg: Int, fg: Int, stroke: Int, onClick: () -> Unit): Button {
        return Button(context).apply {
            text = label
            isAllCaps = false
            isFocusable = false
            isFocusableInTouchMode = false
            setTextColor(fg)
            textSize = 11f
            minHeight = 0
            minimumHeight = 0
            setPadding(dpx(11), dpx(5), dpx(11), dpx(5))
            background = GradientDrawable().apply {
                setColor(bg)
                cornerRadius = dpx(18).toFloat()
                setStroke(1, stroke)
            }
            setOnClickListener { onClick() }
        }
    }
}
