package com.xhyn.adobo.launcher

/**
 * Lightweight JNI bridge into libl4d2_touchpreview.so so the standalone
 * Launcher Touch Editor renders identical monochrome & VPK VTF weapon/medkit icons
 * without loading any lifted game code inside the :launcher process.
 */
object TouchPreviewBridge {
    private val loaded: Boolean = runCatching {
        System.loadLibrary("l4d2_touchpreview")
        true
    }.getOrDefault(false)

    private external fun nativeGetCtrlIconAtlas(outArgb: IntArray): Boolean
    private external fun nativeGetHudIconAtlas(gameDir: String, outArgb: IntArray, outUv5: FloatArray): Boolean

    fun getCtrlIconAtlas(outArgb: IntArray): Boolean {
        return loaded && runCatching { nativeGetCtrlIconAtlas(outArgb) }.getOrDefault(false)
    }

    fun getHudIconAtlas(gameDir: String, outArgb: IntArray, outUv5: FloatArray): Boolean {
        return loaded && runCatching { nativeGetHudIconAtlas(gameDir, outArgb, outUv5) }.getOrDefault(false)
    }
}
