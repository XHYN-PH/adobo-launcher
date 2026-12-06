package com.xhyn.adobo.launcher

import android.content.Context
import android.graphics.Canvas
import android.graphics.Paint
import android.graphics.RectF
import android.view.MotionEvent
import android.view.View
import kotlin.math.roundToInt

/**
 * Custom Material 3 Expressive (M3E) Slider rendered directly with Canvas:
 * thick rounded active pill track, tall crisp vertical pill handle with dark halo gap,
 * and inactive end-stop indicator dot.
 */
class M3ESliderView(
    context: Context,
    initialProgress: Int = 50,
    var onSeekFinished: ((progress: Int) -> Unit)? = null,
    var onProgressChanged: ((progress: Int, fromUser: Boolean) -> Unit)? = null
) : View(context) {

    var progress: Int = initialProgress.coerceIn(0, 100)
        set(value) {
            val clamped = value.coerceIn(0, 100)
            if (field != clamped) {
                field = clamped
                invalidate()
            }
        }

    var accentColor: Int = 0xFFE0342B.toInt()
        set(value) {
            field = value
            invalidate()
        }

    private val trackPaint = Paint(Paint.ANTI_ALIAS_FLAG)
    private val thumbPaint = Paint(Paint.ANTI_ALIAS_FLAG)
    private val gapPaint = Paint(Paint.ANTI_ALIAS_FLAG).apply { color = 0xFF141824.toInt() }
    private val rect = RectF()
    private val dp = context.resources.displayMetrics.density
    private val touchSlop = android.view.ViewConfiguration.get(context).scaledTouchSlop.toFloat()
    private var dragging = false
    private var movedHorizontally = false
    private var downX = 0f
    private var downY = 0f

    init {
        isFocusable = false
        isFocusableInTouchMode = false
    }

    override fun onMeasure(widthMeasureSpec: Int, heightMeasureSpec: Int) {
        val desiredH = (32f * dp).roundToInt()
        val w = MeasureSpec.getSize(widthMeasureSpec)
        val h = resolveSize(desiredH, heightMeasureSpec)
        setMeasuredDimension(w, h)
    }

    override fun onTouchEvent(event: MotionEvent): Boolean {
        if (!isEnabled) return false
        when (event.actionMasked) {
            MotionEvent.ACTION_DOWN -> {
                dragging = true
                movedHorizontally = false
                downX = event.x
                downY = event.y
                return true
            }
            MotionEvent.ACTION_MOVE -> {
                if (!dragging) return false
                if (!movedHorizontally) {
                    val dx = kotlin.math.abs(event.x - downX)
                    val dy = kotlin.math.abs(event.y - downY)
                    if (dy > touchSlop && dy > dx * 1.1f) {
                        dragging = false
                        parent?.requestDisallowInterceptTouchEvent(false)
                        return false
                    }
                    if (dx > touchSlop) {
                        movedHorizontally = true
                        parent?.requestDisallowInterceptTouchEvent(true)
                        invalidate()
                        updateFromTouchX(event.x)
                    }
                } else {
                    updateFromTouchX(event.x)
                }
                return true
            }
            MotionEvent.ACTION_UP, MotionEvent.ACTION_CANCEL -> {
                if (dragging) {
                    if (event.actionMasked == MotionEvent.ACTION_UP) {
                        updateFromTouchX(event.x)
                    }
                    dragging = false
                    movedHorizontally = false
                    if (event.actionMasked == MotionEvent.ACTION_UP) {
                        onSeekFinished?.invoke(progress)
                    }
                    invalidate()
                }
                parent?.requestDisallowInterceptTouchEvent(false)
                return true
            }
        }
        return super.onTouchEvent(event)
    }

    private fun updateFromTouchX(x: Float) {
        val pad = 10f * dp
        val usable = (width - pad * 2f).coerceAtLeast(1f)
        val frac = ((x - pad) / usable).coerceIn(0f, 1f)
        val next = (frac * 100f).roundToInt()
        if (next != progress) {
            progress = next
            onProgressChanged?.invoke(progress, true)
        }
    }

    override fun onDraw(canvas: Canvas) {
        super.onDraw(canvas)
        val w = width.toFloat()
        val h = height.toFloat()
        val pad = 10f * dp
        val usable = (w - pad * 2f).coerceAtLeast(1f)
        val frac = progress / 100f
        val cx = pad + usable * frac
        val cy = h * 0.5f

        val trackH = 12f * dp
        val trackR = trackH * 0.5f
        val thumbGap = 3.5f * dp
        val thumbW = (if (dragging) 5.5f else 4.2f) * dp
        val thumbH = (if (dragging) 26f else 22f) * dp

        // Inactive right track
        val rightStart = (cx + thumbW * 0.5f + thumbGap).coerceAtMost(w - pad)
        if (rightStart < w - pad - trackR) {
            trackPaint.color = 0xFF2B3347.toInt()
            rect.set(rightStart, cy - trackH * 0.5f, w - pad, cy + trackH * 0.5f)
            canvas.drawRoundRect(rect, trackR, trackR, trackPaint)
        }

        // End stop indicator dot
        if (frac < 0.94f) {
            trackPaint.color = accentColor
            canvas.drawCircle(w - pad - trackR, cy, 2.2f * dp, trackPaint)
        }

        // Active left pill track
        val leftEnd = (cx - thumbW * 0.5f - thumbGap).coerceAtLeast(pad)
        if (leftEnd > pad + 2f * dp) {
            trackPaint.color = accentColor
            rect.set(pad, cy - trackH * 0.5f, leftEnd, cy + trackH * 0.5f)
            canvas.drawRoundRect(rect, trackR, trackR, trackPaint)
        }

        // Handle halo gap + tall pill handle
        rect.set(
            cx - thumbW * 0.5f - thumbGap * 0.5f,
            cy - thumbH * 0.5f,
            cx + thumbW * 0.5f + thumbGap * 0.5f,
            cy + thumbH * 0.5f
        )
        canvas.drawRoundRect(rect, thumbW, thumbW, gapPaint)

        thumbPaint.color = if (dragging) 0xFFFFDAD6.toInt() else 0xFFFFFFFF.toInt()
        rect.set(cx - thumbW * 0.5f, cy - thumbH * 0.5f, cx + thumbW * 0.5f, cy + thumbH * 0.5f)
        canvas.drawRoundRect(rect, thumbW * 0.5f, thumbW * 0.5f, thumbPaint)
    }
}
