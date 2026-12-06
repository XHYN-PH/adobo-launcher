package com.xhyn.adobo.launcher

import android.content.Context
import org.json.JSONObject

data class VulkanProbeResult(
    val ok: Boolean = false,
    val error: String = "",
    val customDriver: Boolean = false,
    val gpuName: String = "",
    val vendorId: String = "",
    val deviceId: String = "",
    val apiVersion: String = "",
    val driverName: String = "",
    val driverInfo: String = "",
    val vramMb: Long = 0L,
    val vulkan13: Boolean = false,
    val textureCompressionBC: Boolean = false,
    val bcCpuFallback: Boolean = false,
    val graphicsPipelineLibrary: Boolean = false,
    val gplFastLink: Boolean = false,
    val samplerAnisotropy: Boolean = false,
    val independentBlend: Boolean = false,
    val depthClamp: Boolean = false,
    val robustBufferAccess: Boolean = false,
    val robustness2: Boolean = false,
    val dualSrcBlend: Boolean = false,
    val geometryShader: Boolean = false,
    val dynamicRendering: Boolean = false,
    val depthClipEnable: Boolean = false,
    val depthD16: Boolean = false,
    val depthD24S8: Boolean = false,
    val depthD32F: Boolean = false
)

object VulkanProbeBridge {
    @Volatile
    private var loaded = false

    private fun ensureLoaded() {
        if (!loaded) {
            synchronized(this) {
                if (!loaded) {
                    System.loadLibrary("l4d2_vkcheck")
                    loaded = true
                }
            }
        }
    }

    @JvmStatic
    private external fun nativeProbeVulkan(
        nativeLibDir: String,
        internalDir: String,
        customDir: String,
        driverLib: String,
        useSystem: Boolean
    ): String

    fun probe(context: Context, driverId: String): VulkanProbeResult {
        return runCatching {
            ensureLoaded()
            val entry = DriverManager.resolveSelection(context, driverId)
            val customDir = DriverManager.customDriverDir(context, driverId)?.absolutePath.orEmpty()
            val useSystem = entry.isSystem || driverId == DriverManager.ID_SYSTEM_VULKAN
            val raw = nativeProbeVulkan(
                context.applicationInfo.nativeLibraryDir,
                context.filesDir.absolutePath,
                customDir,
                entry.libraryName,
                useSystem
            )
            val json = JSONObject(raw)
            if (!json.optBoolean("ok", false)) {
                return VulkanProbeResult(ok = false, error = json.optString("error", "Probe failed"))
            }
            VulkanProbeResult(
                ok = true,
                customDriver = json.optBoolean("customDriver", false),
                gpuName = json.optString("gpuName", "Unknown GPU"),
                vendorId = json.optString("vendorId", ""),
                deviceId = json.optString("deviceId", ""),
                apiVersion = json.optString("apiVersion", "1.0.0"),
                driverName = json.optString("driverName", ""),
                driverInfo = json.optString("driverInfo", ""),
                vramMb = json.optLong("vramMb", 0L),
                vulkan13 = json.optBoolean("vulkan13", false),
                textureCompressionBC = json.optBoolean("textureCompressionBC", false),
                bcCpuFallback = json.optBoolean("bcCpuFallback", true),
                graphicsPipelineLibrary = json.optBoolean("graphicsPipelineLibrary", false),
                gplFastLink = json.optBoolean("gplFastLink", false),
                samplerAnisotropy = json.optBoolean("samplerAnisotropy", false),
                independentBlend = json.optBoolean("independentBlend", false),
                depthClamp = json.optBoolean("depthClamp", false),
                robustBufferAccess = json.optBoolean("robustBufferAccess", false),
                robustness2 = json.optBoolean("robustness2", false),
                dualSrcBlend = json.optBoolean("dualSrcBlend", false),
                geometryShader = json.optBoolean("geometryShader", false),
                dynamicRendering = json.optBoolean("dynamicRendering", false),
                depthClipEnable = json.optBoolean("depthClipEnable", false),
                depthD16 = json.optBoolean("depthD16", false),
                depthD24S8 = json.optBoolean("depthD24S8", false),
                depthD32F = json.optBoolean("depthD32F", false)
            )
        }.getOrElse { err ->
            VulkanProbeResult(ok = false, error = err.message ?: "Native Vulkan probe failed")
        }
    }
}
