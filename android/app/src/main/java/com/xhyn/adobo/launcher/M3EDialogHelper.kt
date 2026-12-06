package com.xhyn.adobo.launcher

import android.app.Activity
import android.app.Dialog
import android.content.Context
import android.graphics.Color
import android.graphics.Typeface
import android.graphics.drawable.ColorDrawable
import android.graphics.drawable.GradientDrawable
import android.os.Bundle
import android.text.InputType
import android.util.TypedValue
import android.view.Gravity
import android.view.KeyEvent
import android.view.View
import android.view.ViewGroup
import android.view.Window
import android.widget.Button
import android.widget.EditText
import android.widget.LinearLayout
import android.widget.ScrollView
import android.widget.TextView

/**
 * Shared dark Material 3 Expressive dialog helper for non-Compose Android UI
 * (L4D2Activity runtime dialogs, AddonManager, LanBrowser, SDL messageboxes).
 */
object M3EDialogHelper {

    private fun dp(ctx: Context, v: Float): Int = (v * ctx.resources.displayMetrics.density).toInt()

    private fun cardBackground(ctx: Context, fillHex: String = "#131722", strokeHex: String = "#273043", radiusDp: Float = 26f): GradientDrawable {
        return GradientDrawable().apply {
            shape = GradientDrawable.RECTANGLE
            cornerRadius = radiusDp * ctx.resources.displayMetrics.density
            setColor(Color.parseColor(fillHex))
            setStroke(dp(ctx, 1f).coerceAtLeast(1), Color.parseColor(strokeHex))
        }
    }

    private fun pillBackground(ctx: Context, fillHex: String, strokeHex: String? = null, radiusDp: Float = 100f): GradientDrawable {
        return GradientDrawable().apply {
            shape = GradientDrawable.RECTANGLE
            cornerRadius = radiusDp * ctx.resources.displayMetrics.density
            setColor(Color.parseColor(fillHex))
            if (strokeHex != null) {
                setStroke(dp(ctx, 1f).coerceAtLeast(1), Color.parseColor(strokeHex))
            }
        }
    }

    private fun makePillButton(
        ctx: Context,
        label: String,
        primary: Boolean,
        destructive: Boolean = false,
        onClick: () -> Unit
    ): Button {
        val fill = when {
            destructive -> "#DC2626"
            primary -> "#E11D48"
            else -> "#1F2633"
        }
        val stroke = when {
            destructive || primary -> null
            else -> "#334155"
        }
        return Button(ctx).apply {
            text = label
            isAllCaps = false
            setTextColor(if (primary || destructive) Color.WHITE else Color.parseColor("#E2E8F0"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 13.5f)
            typeface = Typeface.DEFAULT_BOLD
            background = pillBackground(ctx, fill, stroke)
            minimumHeight = dp(ctx, 42f)
            minHeight = dp(ctx, 42f)
            setPadding(dp(ctx, 18f), dp(ctx, 8f), dp(ctx, 18f), dp(ctx, 8f))
            setOnClickListener { onClick() }
        }
    }

    private fun createShellDialog(ctx: Context, cancelable: Boolean = true): Pair<Dialog, LinearLayout> {
        val dlg = Dialog(ctx)
        dlg.requestWindowFeature(Window.FEATURE_NO_TITLE)
        dlg.setCancelable(cancelable)
        dlg.setCanceledOnTouchOutside(cancelable)

        val root = LinearLayout(ctx).apply {
            orientation = LinearLayout.VERTICAL
            background = cardBackground(ctx)
            setPadding(dp(ctx, 22f), dp(ctx, 20f), dp(ctx, 22f), dp(ctx, 18f))
        }
        dlg.setContentView(root)
        dlg.window?.apply {
            setBackgroundDrawable(ColorDrawable(Color.TRANSPARENT))
            if (android.os.Build.VERSION.SDK_INT >= android.os.Build.VERSION_CODES.P) {
                attributes = attributes.apply {
                    layoutInDisplayCutoutMode = android.view.WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES
                }
            }
            androidx.core.view.WindowCompat.setDecorFitsSystemWindows(this, false)
            val widthPx = (ctx.resources.displayMetrics.widthPixels * 0.72f)
                .toInt()
                .coerceIn(dp(ctx, 320f), dp(ctx, 560f))
            setLayout(widthPx, ViewGroup.LayoutParams.WRAP_CONTENT)
        }
        dlg.setOnShowListener {
            dlg.window?.let { w ->
                androidx.core.view.WindowInsetsControllerCompat(w, w.decorView).apply {
                    hide(androidx.core.view.WindowInsetsCompat.Type.systemBars())
                    systemBarsBehavior = androidx.core.view.WindowInsetsControllerCompat.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE
                }
            }
        }
        return dlg to root
    }

    fun showMessage(
        ctx: Context,
        title: String,
        message: String,
        positiveLabel: String = "OK",
        onPositive: (() -> Unit)? = null
    ): Dialog {
        val (dlg, root) = createShellDialog(ctx, cancelable = true)
        root.addView(TextView(ctx).apply {
            text = title
            setTextColor(Color.parseColor("#F8FAFC"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 18f)
            typeface = Typeface.DEFAULT_BOLD
        })
        root.addView(ScrollView(ctx).apply {
            isVerticalScrollBarEnabled = true
            addView(TextView(ctx).apply {
                text = message
                setTextColor(Color.parseColor("#CBD5E1"))
                setTextSize(TypedValue.COMPLEX_UNIT_SP, 14f)
                setLineSpacing(dp(ctx, 3f).toFloat(), 1f)
            })
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            topMargin = dp(ctx, 10f)
            bottomMargin = dp(ctx, 16f)
        })
        val row = LinearLayout(ctx).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.END
        }
        row.addView(makePillButton(ctx, positiveLabel, primary = true) {
            dlg.dismiss()
            onPositive?.invoke()
        })
        root.addView(row)
        dlg.show()
        return dlg
    }

    fun showConfirm(
        ctx: Context,
        title: String,
        message: String,
        positiveLabel: String = "Confirm",
        negativeLabel: String = "Cancel",
        destructive: Boolean = false,
        onPositive: () -> Unit,
        onNegative: (() -> Unit)? = null
    ): Dialog {
        val (dlg, root) = createShellDialog(ctx, cancelable = true)
        root.addView(TextView(ctx).apply {
            text = title
            setTextColor(Color.parseColor("#F8FAFC"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 18f)
            typeface = Typeface.DEFAULT_BOLD
        })
        root.addView(TextView(ctx).apply {
            text = message
            setTextColor(Color.parseColor("#CBD5E1"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 14f)
            setLineSpacing(dp(ctx, 3f).toFloat(), 1f)
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            topMargin = dp(ctx, 10f)
            bottomMargin = dp(ctx, 18f)
        })
        val row = LinearLayout(ctx).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.END
        }
        row.addView(makePillButton(ctx, negativeLabel, primary = false) {
            dlg.dismiss()
            onNegative?.invoke()
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            marginEnd = dp(ctx, 10f)
        })
        row.addView(makePillButton(ctx, positiveLabel, primary = true, destructive = destructive) {
            dlg.dismiss()
            onPositive()
        })
        root.addView(row)
        dlg.show()
        return dlg
    }

    fun showCustomContent(
        ctx: Context,
        title: String,
        contentView: View,
        positiveLabel: String? = null,
        neutralLabel: String? = null,
        negativeLabel: String = "Close",
        onPositive: (() -> Unit)? = null,
        onNeutral: (() -> Unit)? = null
    ): Dialog {
        val (dlg, root) = createShellDialog(ctx, cancelable = true)
        dlg.window?.apply {
            val widthPx = (ctx.resources.displayMetrics.widthPixels * 0.78f)
                .toInt()
                .coerceIn(dp(ctx, 360f), dp(ctx, 640f))
            setLayout(widthPx, ViewGroup.LayoutParams.WRAP_CONTENT)
        }
        root.addView(TextView(ctx).apply {
            text = title
            setTextColor(Color.parseColor("#F8FAFC"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 18f)
            typeface = Typeface.DEFAULT_BOLD
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            bottomMargin = dp(ctx, 12f)
        })
        root.addView(contentView, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            bottomMargin = dp(ctx, 14f)
        })
        val row = LinearLayout(ctx).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.END
        }
        if (neutralLabel != null && onNeutral != null) {
            row.addView(makePillButton(ctx, neutralLabel, primary = false) {
                onNeutral()
            }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                marginEnd = dp(ctx, 10f)
            })
        }
        row.addView(makePillButton(ctx, negativeLabel, primary = false) {
            dlg.dismiss()
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            if (positiveLabel != null) marginEnd = dp(ctx, 10f)
        })
        if (positiveLabel != null && onPositive != null) {
            row.addView(makePillButton(ctx, positiveLabel, primary = true) {
                dlg.dismiss()
                onPositive()
            })
        }
        root.addView(row)
        dlg.show()
        return dlg
    }

    fun showSingleChoiceList(
        ctx: Context,
        title: String,
        items: List<String>,
        onSelect: (Int) -> Unit
    ): Dialog {
        val (dlg, root) = createShellDialog(ctx, cancelable = true)
        root.addView(TextView(ctx).apply {
            text = title
            setTextColor(Color.parseColor("#F8FAFC"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 18f)
            typeface = Typeface.DEFAULT_BOLD
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            bottomMargin = dp(ctx, 10f)
        })
        val listCol = LinearLayout(ctx).apply { orientation = LinearLayout.VERTICAL }
        items.forEachIndexed { idx, label ->
            val row = TextView(ctx).apply {
                text = label
                setTextColor(Color.parseColor("#F1F5F9"))
                setTextSize(TypedValue.COMPLEX_UNIT_SP, 14f)
                background = cardBackground(ctx, "#1B2230", "#2A3447", 14f)
                setPadding(dp(ctx, 14f), dp(ctx, 11f), dp(ctx, 14f), dp(ctx, 11f))
                setOnClickListener {
                    dlg.dismiss()
                    onSelect(idx)
                }
            }
            listCol.addView(row, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                bottomMargin = dp(ctx, 6f)
            })
        }
        val maxH = (ctx.resources.displayMetrics.heightPixels * 0.48f).toInt().coerceAtLeast(dp(ctx, 200f))
        root.addView(ScrollView(ctx).apply { addView(listCol) }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, maxH).apply {
            bottomMargin = dp(ctx, 12f)
        })
        root.addView(LinearLayout(ctx).apply {
            gravity = Gravity.END
            addView(makePillButton(ctx, "Cancel", primary = false) { dlg.dismiss() })
        })
        dlg.show()
        return dlg
    }

    fun showTextInput(
        ctx: Context,
        title: String,
        message: String,
        hint: String,
        initialValue: String,
        positiveLabel: String = "Connect",
        onSubmit: (String) -> Unit
    ): Dialog {
        val (dlg, root) = createShellDialog(ctx, cancelable = true)
        root.addView(TextView(ctx).apply {
            text = title
            setTextColor(Color.parseColor("#F8FAFC"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 18f)
            typeface = Typeface.DEFAULT_BOLD
        })
        root.addView(TextView(ctx).apply {
            text = message
            setTextColor(Color.parseColor("#94A3B8"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 13f)
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            topMargin = dp(ctx, 6f)
            bottomMargin = dp(ctx, 12f)
        })
        val input = EditText(ctx).apply {
            this.hint = hint
            setText(initialValue)
            setSelection(initialValue.length)
            setTextColor(Color.WHITE)
            setHintTextColor(Color.parseColor("#64748B"))
            inputType = InputType.TYPE_CLASS_TEXT
            isSingleLine = true
            background = cardBackground(ctx, "#0B0E14", "#334155", 16f)
            setPadding(dp(ctx, 14f), dp(ctx, 12f), dp(ctx, 14f), dp(ctx, 12f))
        }
        root.addView(input, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            bottomMargin = dp(ctx, 16f)
        })
        val row = LinearLayout(ctx).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.END
        }
        row.addView(makePillButton(ctx, "Cancel", primary = false) { dlg.dismiss() },
            LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                marginEnd = dp(ctx, 10f)
            })
        row.addView(makePillButton(ctx, positiveLabel, primary = true) {
            val txt = input.text.toString().trim()
            dlg.dismiss()
            if (txt.isNotEmpty()) onSubmit(txt)
        })
        root.addView(row)
        dlg.show()
        return dlg
    }

    @JvmStatic
    fun showBrokenLibErrorDialog(activity: Activity, errorMsg: String, onExit: Runnable) {
        showConfirm(
            ctx = activity,
            title = "Engine Initialization Error",
            message = "An error occurred while starting Left 4 Dead 2.\n\nError: $errorMsg",
            positiveLabel = "Exit",
            negativeLabel = "Close",
            destructive = true,
            onPositive = { onExit.run() },
            onNegative = { onExit.run() }
        )
    }

    @JvmStatic
    fun showSdlMessageBox(activity: Activity, args: Bundle, selectionOut: IntArray) {
        val flags = args.getInt("flags", 0)
        val isError = (flags and 0x10) != 0
        val title = args.getString("title").orEmpty().ifBlank { "Adobo Launcher · Engine" }
        val messageText = args.getString("message").orEmpty()
        val buttonFlags = args.getIntArray("buttonFlags") ?: intArrayOf()
        val buttonIds = args.getIntArray("buttonIds") ?: intArrayOf(0)
        val buttonTexts = args.getStringArray("buttonTexts") ?: arrayOf("OK")

        val (dlg, root) = createShellDialog(activity, cancelable = false)
        dlg.setOnDismissListener {
            @Suppress("PLATFORM_CLASS_MAPPED_TO_KOTLIN")
            synchronized(selectionOut) {
                (selectionOut as Object).notify()
            }
        }

        val badgeRow = LinearLayout(activity).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.CENTER_VERTICAL
        }
        val pillTag = TextView(activity).apply {
            text = if (isError) "ENGINE ERROR" else "NOTICE"
            setTextColor(if (isError) Color.parseColor("#FCA5A5") else Color.parseColor("#93C5FD"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 10.5f)
            typeface = Typeface.DEFAULT_BOLD
            background = pillBackground(activity, if (isError) "#450A0A" else "#172554", if (isError) "#991B1B" else "#1E40AF")
            setPadding(dp(activity, 10f), dp(activity, 4f), dp(activity, 10f), dp(activity, 4f))
        }
        badgeRow.addView(pillTag)
        root.addView(badgeRow, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            bottomMargin = dp(activity, 8f)
        })

        root.addView(TextView(activity).apply {
            text = title
            setTextColor(Color.parseColor("#F8FAFC"))
            setTextSize(TypedValue.COMPLEX_UNIT_SP, 18f)
            typeface = Typeface.DEFAULT_BOLD
        })

        root.addView(ScrollView(activity).apply {
            addView(TextView(activity).apply {
                text = messageText
                setTextColor(Color.parseColor("#CBD5E1"))
                setTextSize(TypedValue.COMPLEX_UNIT_SP, 13.5f)
                typeface = if (messageText.contains("0x")) Typeface.MONOSPACE else Typeface.DEFAULT
                setLineSpacing(dp(activity, 3f).toFloat(), 1f)
            })
        }, LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
            topMargin = dp(activity, 10f)
            bottomMargin = dp(activity, 18f)
        })

        val btnRow = LinearLayout(activity).apply {
            orientation = LinearLayout.HORIZONTAL
            gravity = Gravity.END
        }
        var enterBtn: Button? = null
        var escBtn: Button? = null
        for (i in buttonTexts.indices) {
            val bid = buttonIds.getOrElse(i) { i }
            val bflag = buttonFlags.getOrElse(i) { 0 }
            val isDefaultPrimary = (bflag and 1) != 0 || (i == buttonTexts.lastIndex)
            val btn = makePillButton(
                activity,
                buttonTexts[i],
                primary = isDefaultPrimary,
                destructive = isError && isDefaultPrimary
            ) {
                selectionOut[0] = bid
                dlg.dismiss()
            }
            if ((bflag and 1) != 0) enterBtn = btn
            if ((bflag and 2) != 0) escBtn = btn
            btnRow.addView(btn, LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT).apply {
                if (i > 0) marginStart = dp(activity, 8f)
            })
        }
        root.addView(btnRow)
        dlg.setOnKeyListener { _, keyCode, event ->
            if (event.action == KeyEvent.ACTION_UP) {
                when (keyCode) {
                    KeyEvent.KEYCODE_ENTER -> {
                        enterBtn?.performClick()?.let { return@setOnKeyListener true }
                    }
                    KeyEvent.KEYCODE_ESCAPE -> {
                        escBtn?.performClick()?.let { return@setOnKeyListener true }
                    }
                }
            }
            false
        }
        dlg.show()
    }
}
