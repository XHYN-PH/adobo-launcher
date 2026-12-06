package com.xhyn.adobo.launcher

import android.app.Activity
import android.graphics.Color
import android.os.Build
import android.os.Bundle
import android.view.WindowManager
import android.widget.RelativeLayout
import android.widget.Toast
import androidx.core.view.WindowCompat
import androidx.core.view.WindowInsetsCompat
import androidx.core.view.WindowInsetsControllerCompat

/**
 * Standalone Material 3 Expressive Touch Layout Editor launched directly from
 * Launcher Settings -> HUD & Controls (#16), sharing the exact same TouchHudView
 * and TouchEditorDock UI used in-game without starting the :game process.
 */
class TouchEditorActivity : Activity() {

    private lateinit var store: TouchLayoutStore
    private lateinit var hudView: TouchHudView
    private lateinit var dock: TouchEditorDock

    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.P) {
            window.attributes = window.attributes.apply {
                layoutInDisplayCutoutMode = WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES
            }
        }
        WindowCompat.setDecorFitsSystemWindows(window, false)
        WindowInsetsControllerCompat(window, window.decorView).apply {
            hide(WindowInsetsCompat.Type.systemBars())
            systemBarsBehavior = WindowInsetsControllerCompat.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE
        }

        val gameDir = intent.getStringExtra("extra_game_dir")?.takeIf { it.isNotBlank() }
            ?: LauncherRepository.resolveGameDir(this)
        store = TouchLayoutStore(gameDir)

        val root = RelativeLayout(this).apply {
            setBackgroundColor(Color.parseColor("#0B0E14"))
        }

        lateinit var dockRef: TouchEditorDock
        hudView = TouchHudView(
            context = this,
            gameDir = gameDir,
            syncSnapshotFn = { buf -> store.fillSnapshot(buf, hudView.width, hudView.height) },
            getSeqFn = { store.seq },
            getCtrlAtlasFn = { out -> TouchPreviewBridge.getCtrlIconAtlas(out) },
            getHudAtlasFn = { out, uvs -> TouchPreviewBridge.getHudIconAtlas(gameDir, out, uvs) },
            onEditorSelectionSnapshot = { _, name, scale, op, isCustom, snap ->
                dockRef.updateSelection(name, scale, op, isCustom, snap)
            }
        ).apply {
            setOnTouchListener { _, ev ->
                store.handleTouchEvent(ev, width, height)
                true
            }
        }

        dock = TouchEditorDock(
            context = this,
            onScaleChange = { s -> store.setSelectedScale(s) },
            onOpacityChange = { op -> store.setSelectedOpacity(op) },
            onToggleSnap = { snap -> store.toggleGridSnap(snap) },
            onAddPresetButton = { pid -> store.addPresetButton(pid) },
            onRemoveSelected = { store.removeSelectedButton() },
            onResetLayout = {
                store.resetDefaults()
                Toast.makeText(this, "Touch layout reset to defaults", Toast.LENGTH_SHORT).show()
            },
            onCancelEdit = { finish() },
            onSaveEdit = {
                store.save()
                Toast.makeText(this, "Touch layout saved", Toast.LENGTH_SHORT).show()
                finish()
            },
            onAddKeyButton = { label, vk, sc, color ->
                store.addKeyButton(label, vk, sc, color.toLong() and 0xFFFFFFFFL)
            }
        )
        dockRef = dock

        root.addView(
            hudView,
            RelativeLayout.LayoutParams(
                RelativeLayout.LayoutParams.MATCH_PARENT,
                RelativeLayout.LayoutParams.MATCH_PARENT
            )
        )
        root.addView(dock.view, dock.layoutParams())
        dock.setVisible(true)
        setContentView(root)
    }

    override fun onStart() {
        super.onStart()
        hudView.startLoop()
    }

    override fun onStop() {
        hudView.stopLoop()
        super.onStop()
    }
}
