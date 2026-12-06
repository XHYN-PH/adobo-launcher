package com.xhyn.adobo.launcher

import android.Manifest
import android.app.ActivityManager
import android.content.Context
import android.content.SharedPreferences
import android.content.pm.PackageManager
import android.hardware.input.InputManager
import android.net.Uri
import android.os.Build
import android.os.Environment
import android.os.PowerManager
import android.os.StatFs
import android.provider.DocumentsContract
import android.view.InputDevice
import androidx.core.content.ContextCompat
import java.io.File
import java.io.FileInputStream
import java.io.FileOutputStream
import java.io.RandomAccessFile
import java.net.Inet4Address
import java.net.NetworkInterface
import java.nio.ByteBuffer
import java.nio.ByteOrder
import java.util.Locale
import java.util.concurrent.atomic.AtomicBoolean
import java.util.zip.ZipEntry
import java.util.zip.ZipInputStream
import java.util.zip.ZipOutputStream
import org.json.JSONArray
import org.json.JSONObject

object LauncherRepository {
    const val PREFS_NAME = "l4d2_launcher_prefs"
    const val LAN_PREFS_NAME = "l4d2_lan_prefs"

    const val KEY_LAST_LAN_IP = "last_lan_ip"
    const val KEY_LAUNCH_MAP = "launch_map"
    const val KEY_LAN_HOST_MAP = "lan_host_map"
    const val KEY_NINTENDO_SWAP = "nintendo_swap"
    const val KEY_HAPTICS = "haptics_enabled"
    const val KEY_TOUCH_HAPTICS = "touch_haptics_enabled"
    const val KEY_HAPTIC_STRENGTH = "haptic_strength"
    const val KEY_DXVK_ANISO_V2 = "dxvk_aniso_v2_migrated"
    const val KEY_MSAA_SYNC_V1 = "msaa_sync_v1_done"
    const val KEY_RES_PRESET = "resolution_preset"
    const val KEY_TARGET_HZ = "target_refresh_hz"
    const val KEY_SKIP_INTRO = "skip_intro"
    const val KEY_SHOW_FPS = "show_fps"
    const val KEY_DEV_CONSOLE = "dev_console"
    const val KEY_NET_GRAPH = "net_graph_level"
    const val KEY_CUSTOM_CMDLINE = "custom_cmdline"
    const val KEY_GAMMA = "monitor_gamma"
    const val KEY_PLAYER_NAME = "player_name"

    const val KEY_SETUP_COMPLETED = "setup_completed"
    const val KEY_LEGAL_ACCEPTED = "legal_accepted"
    const val KEY_UNSUPPORTED_ACK = "unsupported_acknowledged"
    const val KEY_RENDERER_BACKEND = "renderer_backend"
    const val KEY_SELECTED_DRIVER_ID = "selected_driver_id"
    const val KEY_DXVK_STATE_CACHE = "dxvk_state_cache"
    const val KEY_ENABLED_TWEAKS = "enabled_engine_tweaks"
    const val KEY_DEBUG_LOGGING = "debug_logging_enabled"

    const val KEY_CUSTOM_RES_W = "custom_res_width"
    const val KEY_CUSTOM_RES_H = "custom_res_height"
    const val KEY_ASPECT_RATIO = "aspect_ratio_preset"
    const val KEY_MENU_NAV_MODE = "menu_nav_mode"
    const val KEY_SURVIVOR_CHAR = "lan_survivor_character"
    const val KEY_SUSTAINED_PERF = "perf_sustained_mode"
    const val KEY_ADPF_HINT = "perf_adpf_hint"
    const val KEY_VK_NO_ERROR = "perf_vk_no_error"
    const val KEY_TURNIP_RELAX = "perf_turnip_relax_conform"
    const val KEY_COMPILER_THREADS = "perf_dxvk_compiler_threads"
    const val KEY_ROOT_ADRENO_CLK = "root_adreno_max_clock"
    const val KEY_ROOT_ADRENO_BUS = "root_adreno_bus_rail"
    const val KEY_ROOT_CPU_PERF = "root_cpu_perf_gov"
    const val KEY_JOY_MODE = "touch_joystick_mode"
    const val KEY_BTN_SCALE = "touch_button_scale"
    const val KEY_PIN_BIG_CORES = "perf_pin_big_cores"
    const val KEY_TURNIP_DBG_FLAGS = "turnip_debug_flags"
    const val KEY_TURNIP_AUTOTUNE = "turnip_autotune_algo"
    const val KEY_TURNIP_WSI = "turnip_wsi_present_mode"
    const val KEY_MESA_CACHE_MB = "mesa_shader_cache_mb"
    const val KEY_TURNIP_EXTRA_ENV = "turnip_extra_env"
    const val KEY_DXVK_ASYNC = "dxvk_enable_async"
    const val KEY_DXVK_GPL = "dxvk_enable_gpl"
    const val KEY_DXVK_FRAME_PACE = "dxvk_frame_pace"
    const val KEY_DXVK_MAX_LATENCY = "dxvk_max_frame_latency"
    const val KEY_DXVK_PRESENT_INT = "dxvk_present_interval"
    const val KEY_DXVK_ANISO = "dxvk_sampler_aniso"
    const val KEY_DXVK_MAX_MEM = "dxvk_max_available_mem"
    const val KEY_DXVK_FLOAT_EMU = "dxvk_float_emulation"
    const val KEY_DXVK_SHAD_SAMP = "dxvk_shadow_samplers"
    const val KEY_DXVK_SHAD_SAMP_V6 = "dxvk_shadow_samplers_v6_migrated"
    const val KEY_DXVK_CUSTOM_CONF = "dxvk_custom_conf"
    const val KEY_PERF_OVERLAY = "perf_overlay_enabled"
    const val KEY_PERF_POSITION = "perf_overlay_position"
    const val KEY_PERF_SHOW_FPS = "perf_overlay_show_fps"
    const val KEY_PERF_SHOW_CPU = "perf_overlay_show_cpu"
    const val KEY_PERF_SHOW_RAM = "perf_overlay_show_ram"
    const val KEY_PERF_SHOW_RES = "perf_overlay_show_res"
    const val KEY_PERF_SHOW_EXTENDED = "perf_overlay_show_extended"
    const val KEY_PERF_SHOW_GRAPH = "perf_overlay_show_graph"
    const val KEY_UPSCALER_PRESET = "vk_post_upscaler"
    const val KEY_UPSCALER_SHARP = "vk_post_sharpness"
    const val KEY_POST_BRIGHTNESS = "vk_post_brightness"
    const val KEY_POST_VIBRANCE = "vk_post_vibrance"
    const val KEY_AUTO_HIDE_TOUCH = "touch_auto_hide_ext_input"
    const val KEY_FIRE_DRAG_AIM = "touch_fire_drag_aim"
    const val KEY_GYRO_MODE = "gyro_aim_mode"
    const val KEY_GYRO_SENS = "gyro_aim_sens"
    const val KEY_GYRO_Y_SCALE = "gyro_aim_y_scale"
    const val KEY_GYRO_SMOOTH = "gyro_aim_smoothing"
    const val KEY_GYRO_DEADZONE = "gyro_aim_deadzone"
    const val KEY_GYRO_INVERT_Y = "gyro_aim_invert_y"
    const val KEY_GYRO_USE_ROLL = "gyro_aim_use_roll"
    const val KEY_SHADER_GPU_LEVEL = "gfx_shader_gpu_level"
    const val KEY_ADDON_PROFILES_JSON = "addon_loadout_profiles_json"

    fun resolveDisplayDimensions(context: Context): Pair<Int, Int> {
        val dm = context.resources.displayMetrics
        val wm = context.getSystemService(Context.WINDOW_SERVICE) as? android.view.WindowManager
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R && wm != null) {
            val bounds = wm.maximumWindowMetrics.bounds
            val w = maxOf(bounds.width(), bounds.height())
            val h = minOf(bounds.width(), bounds.height())
            if (w >= 640 && h >= 360) return w to h
        }
        return maxOf(dm.widthPixels, dm.heightPixels).coerceAtLeast(1280) to
            minOf(dm.widthPixels, dm.heightPixels).coerceAtLeast(720)
    }

    fun scanCustomBspMaps(gameDir: String): List<String> {
        if (!isValidGameDir(gameDir)) return emptyList()
        val official = LAUNCHER_CAMPAIGNS.flatMap { it.chapters.map { ch -> ch.mapName.lowercase(Locale.ROOT) } }.toSet()
        val mapsDir = File(gameDir, "left4dead2/maps")
        if (!mapsDir.isDirectory) return emptyList()
        return mapsDir.listFiles { f -> f.isFile && f.name.endsWith(".bsp", true) }
            ?.map { it.nameWithoutExtension }
            ?.filter { name -> !official.contains(name.lowercase(Locale.ROOT)) && !name.contains("background", true) }
            ?.sortedWith(String.CASE_INSENSITIVE_ORDER)
            .orEmpty()
    }

    fun writeVideoTxtConfigs(state: LauncherUiState) {
        if (!isValidGameDir(state.gameDir)) return
        val cfgDir = File(state.gameDir, "left4dead2/cfg").apply { mkdirs() }
        val videoFile = File(cfgDir, "video.txt")
        var vendorId = "20803"
        var deviceId = "0"
        val adapterFile = File(state.gameDir, "save/adapter_id.txt")
        if (adapterFile.isFile) {
            runCatching {
                val parts = adapterFile.readText().trim().split(Regex("\\s+"))
                if (parts.size >= 2 && parts[0].toIntOrNull() != null && parts[1].toIntOrNull() != null) {
                    vendorId = parts[0]
                    deviceId = parts[1]
                }
            }
        } else if (videoFile.isFile) {
            runCatching {
                val existing = videoFile.readText()
                Regex("\"vendorid\"\\s+\"([^\"]+)\"", RegexOption.IGNORE_CASE).find(existing)?.groupValues?.getOrNull(1)?.let { vendorId = it }
                Regex("\"DeviceID\"\\s+\"([^\"]+)\"", RegexOption.IGNORE_CASE).find(existing)?.groupValues?.getOrNull(1)?.let { deviceId = it }
            }
        }
        val (rw, rh) = state.resolvedDimensions()
        val queueMode = if (state.multicoreMode) 2 else -1
        val grain = if (state.filmGrainEnabled) 1 else 0
        val txt = buildString {
            appendLine("\"config\"")
            appendLine("{")
            appendLine("\t\"vendorid\"\t\t\"$vendorId\"")
            appendLine("\t\"DeviceID\"\t\t\"$deviceId\"")
            appendLine("\t\"setting.fullscreen\"\t\t\"0\"")
            appendLine("\t\"setting.nowindowborder\"\t\t\"1\"")
            appendLine("\t\"setting.aspectratiomode\"\t\t\"${state.aspectRatioPreset.sourceMode}\"")
            appendLine("\t\"setting.mat_vsync\"\t\t\"${state.vsyncMode.vsync}\"")
            appendLine("\t\"setting.mat_monitorgamma\"\t\t\"${String.format(Locale.US, "%.6f", state.monitorGamma.coerceIn(1.6f, 2.6f))}\"")
            appendLine("\t\"setting.mat_queue_mode\"\t\t\"$queueMode\"")
            appendLine("\t\"setting.mat_forceaniso\"\t\t\"${state.anisoFiltering.value}\"")
            appendLine("\t\"setting.gpu_level\"\t\t\"${state.shaderDetail.gpuLevel}\"")
            appendLine("\t\"setting.cpu_level\"\t\t\"${state.effectDetail.cpuLevel}\"")
            appendLine("\t\"setting.videoconfig_version\"\t\t\"1\"")
            appendLine("\t\"setting.mem_level\"\t\t\"${state.pagedPool.level}\"")
            appendLine("\t\"setting.gpu_mem_level\"\t\t\"${state.textureQuality.gpuMemLevel}\"")
            appendLine("\t\"setting.mat_triplebuffered\"\t\t\"${state.vsyncMode.triple}\"")
            appendLine("\t\"setting.defaultres\"\t\t\"$rw\"")
            appendLine("\t\"setting.defaultresheight\"\t\t\"$rh\"")
            appendLine("\t\"setting.mat_antialias\"\t\t\"${state.msaaPreset.samples}\"")
            appendLine("\t\"setting.mat_grain_scale_override\"\t\t\"$grain\"")
            if (state.enabledTweaks.contains("passing_stencil_fix")) {
                appendLine("\t\"setting.mat_tonemapping_occlusion_use_stencil\"\t\t\"1\"")
            }
            appendLine("}")
        }.replace("\n", "\r\n")
        videoFile.writeText(txt)
        // Keep videodefaults.txt aligned with the active adapter vendor/device so Source's
        // VerifyDefaultVideoConfig() never thinks hardware changed and wipes video.txt -> video.bak.
        val defaultsFile = File(cfgDir, "videodefaults.txt")
        val defaultsVendorMismatch = if (defaultsFile.isFile) {
            runCatching {
                val d = defaultsFile.readText()
                val dv = Regex("\"vendorid\"\\s+\"([^\"]+)\"", RegexOption.IGNORE_CASE).find(d)?.groupValues?.getOrNull(1)
                val dd = Regex("\"DeviceID\"\\s+\"([^\"]+)\"", RegexOption.IGNORE_CASE).find(d)?.groupValues?.getOrNull(1)
                dv != vendorId || dd != deviceId
            }.getOrDefault(true)
        } else true
        if (!defaultsFile.exists() || defaultsVendorMismatch) {
            defaultsFile.writeText(txt)
        }

        val g = state.monitorGamma.coerceIn(1.6f, 2.6f)
        val gfxCfg = buildString {
            appendLine("// Applied after Source UpdateSystemLevel & video.txt initialization")
            appendLine("// adobo_gpu_level ${state.shaderDetail.gpuLevel}")
            appendLine("// adobo_gpu_mem_level ${state.textureQuality.gpuMemLevel}")
            appendLine("mat_monitorgamma ${String.format(Locale.US, "%.2f", g)}")
            appendLine("mat_monitorgamma_tv_enabled 1")
            appendLine("cl_viewmodelfovsurvivor ${state.viewmodelFov.coerceIn(45, 80)}")
            appendLine("mat_picmip ${state.textureQuality.picmip}")
            appendLine("r_rootlod ${state.modelDetail.rootlod}")
            appendLine("r_lod ${state.modelDetail.rootlod}")
            appendLine("mat_reducefillrate ${state.shaderDetail.reduceFillrate}")
            appendLine("mat_specular ${if (state.shaderDetail == ShaderDetailPreset.LOW || state.enabledTweaks.contains("strip_post_spec")) 0 else 1}")
            appendLine("mat_bumpmap ${if (state.shaderDetail == ShaderDetailPreset.LOW) 0 else 1}")
            appendLine("mat_phong ${state.shaderDetail.matPhong}")
            appendLine("cl_particle_fallback_base ${state.effectDetail.fallback}")
            appendLine("r_decals ${if (state.effectDetail == EffectDetailPreset.LOW) 256 else 2048}")
            appendLine("r_waterforceexpensive ${state.waterDetail.expensive}")
            appendLine("r_waterforcereflectentities ${state.waterDetail.reflect}")
            appendLine("r_shadows ${state.shadowQuality.shadows}")
            appendLine("r_shadowrendertotexture ${state.shadowQuality.rtt}")
            appendLine("r_flashlightdepthtexture ${state.shadowQuality.flDepth}")
            appendLine("r_flashlightrender 1")
            appendLine("mat_supportflashlight 1")
            appendLine("mat_queue_mode $queueMode")
            appendLine("mem_level ${state.pagedPool.level}")
            appendLine("mat_colorcorrection ${if (state.colorCorrection) 1 else 0}")
            appendLine("mat_hdr_level ${state.hdrMode.level}")
            appendLine("mat_motion_blur_enabled ${if (state.motionBlur) 1 else 0}")
            appendLine("mat_forceaniso ${state.anisoFiltering.value}")
            appendLine("mat_antialias ${state.msaaPreset.samples}")
            appendLine("mat_vsync ${state.vsyncMode.vsync}")
            appendLine("mat_triplebuffered ${state.vsyncMode.triple}")
            appendLine("r_dynamic ${if (state.dynamicLighting) 1 else 0}")
            appendLine("mat_grain_scale_override ${if (state.filmGrainEnabled) "1.0" else "0.0"}")
        }
        File(cfgDir, "adobo_graphics.cfg").writeText(gfxCfg)
    }

    fun hasStoragePermission(): Boolean {
        return if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.R) {
            Environment.isExternalStorageManager()
        } else {
            true
        }
    }

    fun hasNotificationPermission(context: Context): Boolean {
        return if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.TIRAMISU) {
            ContextCompat.checkSelfPermission(context, Manifest.permission.POST_NOTIFICATIONS) ==
                PackageManager.PERMISSION_GRANTED
        } else {
            true
        }
    }

    fun hasMicrophonePermission(context: Context): Boolean {
        return ContextCompat.checkSelfPermission(context, Manifest.permission.RECORD_AUDIO) ==
            PackageManager.PERMISSION_GRANTED
    }

    fun hasGameController(context: Context): Boolean {
        return runCatching {
            val im = context.getSystemService(Context.INPUT_SERVICE) as? InputManager ?: return false
            im.inputDeviceIds.any { id ->
                val dev = im.getInputDevice(id) ?: return@any false
                val src = dev.sources
                !dev.isVirtual &&
                    ((src and InputDevice.SOURCE_GAMEPAD) == InputDevice.SOURCE_GAMEPAD ||
                        (src and InputDevice.SOURCE_JOYSTICK) == InputDevice.SOURCE_JOYSTICK)
            }
        }.getOrDefault(false)
    }

    fun readGamePatchVersion(gameDir: String): String {
        if (!isValidGameDir(gameDir)) return "2.2.4.3"
        val steamInf = File(gameDir, "left4dead2/steam.inf")
        if (!steamInf.isFile) return "2.2.4.3"
        return runCatching {
            steamInf.readLines().firstNotNullOfOrNull { line ->
                val trimmed = line.trim()
                if (trimmed.startsWith("PatchVersion=", ignoreCase = true)) {
                    trimmed.substringAfter('=').trim().takeIf { it.isNotEmpty() }
                } else null
            } ?: "2.2.4.3"
        }.getOrDefault("2.2.4.3")
    }

    fun saveDisplayAspectCfg(gameDir: String, aspect: AspectRatioPreset) {
        if (!isValidGameDir(gameDir)) return
        val saveDir = File(gameDir, "save").apply { mkdirs() }
        File(saveDir, "display.cfg").writeText("${aspect.num} ${aspect.den}\n")
    }

    fun isBatteryOptimizationIgnored(context: Context): Boolean {
        val pm = context.getSystemService(Context.POWER_SERVICE) as? PowerManager ?: return false
        return pm.isIgnoringBatteryOptimizations(context.packageName)
    }

    fun listBundledLicenses(context: Context): List<Pair<String, String>> {
        val out = mutableListOf<Pair<String, String>>()
        val names = runCatching { context.assets.list("licenses")?.sorted().orEmpty() }.getOrDefault(emptyList())
        for (name in names) {
            val content = runCatching {
                context.assets.open("licenses/$name").bufferedReader().use { it.readText() }
            }.getOrNull() ?: continue
            out += name to content
        }
        return out
    }

    fun buildHardwareReport(context: Context, freeStorageGb: Double = -1.0): HardwareCompatibilityReport {
        val actManager = context.getSystemService(Context.ACTIVITY_SERVICE) as ActivityManager
        val memInfo = ActivityManager.MemoryInfo()
        actManager.getMemoryInfo(memInfo)
        val ramMb = memInfo.totalMem / (1024L * 1024L)
        val cores = Runtime.getRuntime().availableProcessors()
        val abi = Build.SUPPORTED_ABIS.firstOrNull() ?: "arm64-v8a"
        val soc = if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.S) {
            listOfNotNull(
                Build.SOC_MANUFACTURER.takeIf { it != Build.UNKNOWN && it.isNotBlank() },
                Build.SOC_MODEL.takeIf { it != Build.UNKNOWN && it.isNotBlank() }
            ).joinToString(" ").ifBlank { Build.HARDWARE }
        } else {
            Build.HARDWARE
        }
        val pm = context.packageManager
        val hasVk11 = pm.hasSystemFeature(PackageManager.FEATURE_VULKAN_HARDWARE_VERSION, 0x401000)
        val hasVkAny = pm.hasSystemFeature(PackageManager.FEATURE_VULKAN_HARDWARE_VERSION)
        val issues = mutableListOf<String>()
        val warnings = mutableListOf<String>()

        if (!Build.SUPPORTED_ABIS.contains("arm64-v8a")) {
            issues += "Device does not report arm64-v8a ABI ($abi)."
        }
        if (Build.VERSION.SDK_INT < Build.VERSION_CODES.S) {
            issues += "Android 12 (API 31) or higher is required; running API ${Build.VERSION.SDK_INT}."
        }
        if (!hasVk11) {
            issues += if (hasVkAny) {
                "Vulkan 1.1+ hardware feature not detected (older Vulkan runtime)."
            } else {
                "Vulkan hardware support was not reported by Android PackageManager."
            }
        }
        // Account for OEM RAM reserve (~600-900 MB carveout on 6 GB physical RAM devices)
        if (ramMb in 1L..5099L) {
            issues += "Detected ${ramMb} MB usable system RAM (below 6 GB class target; heavy hordes/VPKs may crash)."
        }
        val isQualcommHint = soc.contains("QCOM", true) || soc.contains("Qualcomm", true) ||
            soc.contains("SM", true) || Build.HARDWARE.contains("qcom", true)
        val isMaliHint = soc.contains("MT", true) || soc.contains("Mediatek", true) ||
            soc.contains("Mali", true) || Build.HARDWARE.contains("mt6", true)
        val isXclipseHint = soc.contains("Exynos", true) || soc.contains("S5E", true) ||
            soc.contains("Xclipse", true) || Build.HARDWARE.contains("s5e", true)
        val isAdrenoGpu = isQualcommHint && !isMaliHint && !isXclipseHint
        val gpuHint = when {
            isAdrenoGpu -> "Qualcomm / Adreno (DD-Turnip eligible)"
            isMaliHint -> "ARM Mali / MediaTek (PanVK recommended)"
            isXclipseHint -> "Samsung Xclipse / Exynos (RADV Xclipse)"
            else -> "Non-Adreno / Vendor GPU (System or Custom ICD)"
        }
        if (isMaliHint) {
            warnings += "MediaTek/Mali ($soc): Stock Mali Vulkan often lacks BCn/Robustness2 needed by DXVK. If launch fails, install Mali PanVK in Settings -> Drivers & Env."
        } else if (isXclipseHint) {
            warnings += "Samsung Exynos/Xclipse ($soc): Try System Vulkan or install RADV Xclipse in Settings -> Drivers & Env."
        } else if (!isAdrenoGpu) {
            warnings += "SoC ($soc) may not use Adreno Turnip — switch Driver to System Vulkan or a matching custom Vulkan ICD."
        }
        if (freeStorageGb in 0.0..1.5) {
            warnings += "Free internal storage is tight (${String.format(Locale.US, "%.1f", freeStorageGb)} GB) — shader & VPK caching needs ~1.5 GB headroom."
        }
        return HardwareCompatibilityReport(
            isSupported = issues.isEmpty(),
            issues = issues,
            warnings = warnings,
            ramTotalMb = ramMb,
            cpuCores = cores,
            androidApi = Build.VERSION.SDK_INT,
            primaryAbi = abi,
            socHardware = soc,
            gpuVendorHint = gpuHint,
            vulkanSupportedLabel = if (hasVk11) "Vulkan 1.1+" else if (hasVkAny) "Vulkan Legacy" else "Missing",
            isAdrenoGpu = isAdrenoGpu
        )
    }

    /**
     * Bakes non-Valve mobile compatibility defaults onto a clean Steam/PC Left 4 Dead 2 copy
     * right from the APK so fresh installations run immediately with zero manual config edits.
     */
    fun ensureGameDataBootstrapped(gameDir: String) {
        if (!isValidGameDir(gameDir)) return
        File(gameDir, "save").mkdirs()
        val addonsDir = File(gameDir, "left4dead2/addons").apply { mkdirs() }
        File(gameDir, "left4dead2/cfg").mkdirs()

        val addonListFile = File(gameDir, "left4dead2/addonlist.txt")
        if (!addonListFile.exists()) {
            val initial = linkedMapOf<String, Boolean>()
            addonsDir.listFiles { f ->
                f.isFile && f.name.endsWith(".vpk", true) &&
                    !f.name.matches(Regex(".*_[0-9]{3}\\.vpk$", RegexOption.IGNORE_CASE))
            }?.forEach { initial[it.name] = true }
            AddonManager.writeAddonList(addonListFile, initial)
        }

        val touchCfg = File(gameDir, "save/touch.cfg")
        if (!touchCfg.exists()) {
            saveTouchCfg(gameDir, on = true, sens = 2.2f, opacity = 1.0f, hintMode = HintBadgeMode.AUTO_HYBRID)
        }

        val autoexec = File(gameDir, "left4dead2/cfg/autoexec.cfg")
        if (!autoexec.exists()) {
            saveAutoexecConVars(
                gameDir,
                linkedMapOf(
                    "mat_queue_mode" to "2",
                    "mat_monitorgamma" to "1.60",
                    "mat_monitorgamma_tv_enabled" to "1",
                    "sv_lan" to "1",
                    "sv_allow_lobby_connect_only" to "0"
                )
            )
        }
    }

    fun getDeviceLocalIp(): String {
        return try {
            val ifaces = NetworkInterface.getNetworkInterfaces() ?: return "Unavailable"
            for (iface in ifaces) {
                if (!iface.isUp || iface.isLoopback || iface.isVirtual) continue
                for (addr in iface.inetAddresses) {
                    if (addr is Inet4Address && !addr.isLoopbackAddress) {
                        val ip = addr.hostAddress ?: continue
                        if (!ip.startsWith("127.")) return ip
                    }
                }
            }
            "Unavailable"
        } catch (_: Exception) {
            "Unavailable"
        }
    }

    fun autoCandidates(context: Context): List<String> {
        val list = mutableListOf<String>()
        context.getExternalFilesDir(null)?.let { ext ->
            list += ext.absolutePath + "/Left4Dead2"
            list += ext.absolutePath
        }
        list += listOf(
            "/sdcard/Android/data/${context.packageName}/files/Left4Dead2",
            "/storage/emulated/0/Android/data/${context.packageName}/files/Left4Dead2",
            "/sdcard/Left4Dead2",
            "/sdcard/left4dead2",
            "/storage/emulated/0/Left4Dead2",
            "/storage/emulated/0/left4dead2",
            "/sdcard/Download/Left4Dead2",
            "/sdcard/Download/left4dead2",
            "/storage/emulated/0/Download/Left4Dead2",
            "/storage/emulated/0/Download/left4dead2"
        )
        return list.distinct()
    }

    fun fastAppDataTargetPath(context: Context): String {
        val ext = context.getExternalFilesDir(null)
        return if (ext != null) File(ext, "Left4Dead2").absolutePath
        else "/sdcard/Android/data/${context.packageName}/files/Left4Dead2"
    }

    fun isFastAppDataStorage(context: Context, gameDir: String): Boolean {
        if (gameDir.isBlank()) return false
        val clean = gameDir.trimEnd('/')
        return clean.contains("/Android/data/${context.packageName}/", ignoreCase = true)
    }

    private fun readPeEntryRva(file: File): Int? {
        if (!file.isFile || file.length() < 0x100) return null
        return runCatching {
            RandomAccessFile(file, "r").use { raf ->
                val header = ByteArray(1024)
                val n = raf.read(header)
                if (n < 0x100) return null
                val buf = ByteBuffer.wrap(header, 0, n).order(ByteOrder.LITTLE_ENDIAN)
                if (buf.getShort(0).toInt() != 0x5A4D) return null
                val pe = buf.getInt(0x3C)
                if (pe <= 0 || pe + 44 >= n) return null
                if (buf.getInt(pe) != 0x4550) return null
                buf.getInt(pe + 24 + 16)
            }
        }.getOrNull()
    }

    fun verifyGameBinaries(gameDir: String): BinaryCompatibilityStatus {
        if (!isValidGameDir(gameDir)) {
            return BinaryCompatibilityStatus(
                compatible = false,
                summary = "Game folder not found (bin/tier0.dll missing)",
                detail = "Point Adobo Launcher at your clean Steam 2.2.4.3 Left 4 Dead 2 folder."
            )
        }
        val expected = listOf(
            Triple("bin/tier0.dll", "tier0", 0x207EB),
            Triple("bin/vstdlib.dll", "vstdlib", 0x12EF4),
            Triple("bin/engine.dll", "engine", 0x315C88),
            Triple("left4dead2/bin/client.dll", "client", 0x48305B),
            Triple("left4dead2/bin/server.dll", "server", 0x5606DE)
        )
        val missing = mutableListOf<String>()
        val mismatches = mutableListOf<String>()
        for ((relPath, shortName, reqEp) in expected) {
            val f = File(gameDir, relPath)
            if (!f.isFile) {
                missing += relPath
                continue
            }
            val ep = readPeEntryRva(f)
            if (ep != reqEp) {
                val foundHex = ep?.let { "0x${it.toString(16).uppercase(Locale.US)}" } ?: "unknown"
                val expHex = "0x${reqEp.toString(16).uppercase(Locale.US)}"
                mismatches += "$shortName=$foundHex (expected $expHex)"
            }
        }
        if (missing.isNotEmpty()) {
            return BinaryCompatibilityStatus(
                compatible = false,
                summary = "Missing core Steam 2.2.4.3 DLL(s)",
                detail = "Missing: ${missing.joinToString(", ")}. Ensure your Left 4 Dead 2 install is complete."
            )
        }
        if (mismatches.isNotEmpty()) {
            return BinaryCompatibilityStatus(
                compatible = false,
                summary = "Incompatible PC build detected (modded/repacked DLLs)",
                detail = "Mismatch: ${mismatches.joinToString(", ")}. " +
                    "Clean Steam 2.2.4.3 binaries are required; repacked builds (e.g. 'OPTI V2') will crash during ARM64 recompilation."
            )
        }
        return BinaryCompatibilityStatus(
            compatible = true,
            summary = "All 5 Steam 2.2.4.3 DLLs verified",
            detail = "tier0, vstdlib, engine, client & server PE entrypoints match ARM64 recompiler tables."
        )
    }

    fun deleteDirectorySafely(dirPath: String): Boolean {
        val dir = File(dirPath)
        return dir.exists() && runCatching { dir.deleteRecursively() }.getOrDefault(false)
    }

    fun migrateGameDirToTarget(
        context: Context,
        sourceDir: String,
        targetDir: String,
        removeSourceAfterCopy: Boolean,
        cancelled: AtomicBoolean = AtomicBoolean(false),
        onProgress: (pct: Int, file: String, copiedBytes: Long, totalBytes: Long) -> Unit
    ): Result<String> = runCatching {
        val src = File(sourceDir)
        require(src.isDirectory && File(src, "bin/tier0.dll").exists()) {
            "Source directory does not contain valid Left 4 Dead 2 files."
        }
        val dst = File(targetDir)
        if (src.canonicalPath == dst.canonicalPath) {
            saveGameDir(context, dst.absolutePath)
            return@runCatching dst.absolutePath
        }
        val files = mutableListOf<File>()
        var totalBytes = 0L
        src.walkTopDown().forEach { f ->
            if (f.isFile) {
                files += f
                totalBytes += f.length()
            }
        }
        val dstParent = dst.parentFile?.apply { mkdirs() } ?: context.filesDir
        val stat = StatFs(dstParent.absolutePath)
        val avail = stat.availableBytes
        require(avail > totalBytes + 256L * 1024L * 1024L) {
            "Not enough free space at destination (need ${(totalBytes / (1024 * 1024)) + 256} MB free)."
        }

        dst.mkdirs()
        var copied = 0L
        var lastPct = -1
        var lastNotifyMs = 0L
        fun reportProgress(relName: String, cap99: Boolean = true) {
            val rawPct = if (totalBytes > 0) ((copied * 100L) / totalBytes).toInt().coerceIn(0, 100) else 100
            val pct = if (cap99 && rawPct >= 100) 99 else rawPct
            val now = android.os.SystemClock.uptimeMillis()
            if (pct != lastPct || (now - lastNotifyMs) >= 180L) {
                lastPct = pct
                lastNotifyMs = now
                onProgress(pct, relName, copied, totalBytes)
            }
        }
        val buf = ByteArray(1024 * 1024)
        for (f in files) {
            check(!cancelled.get()) { "Transfer cancelled by user." }
            val rel = f.relativeTo(src).path
            val out = File(dst, rel)
            out.parentFile?.mkdirs()
            if (out.isFile && out.length() == f.length()) {
                copied += f.length()
                reportProgress(rel)
            } else {
                FileInputStream(f).use { inp ->
                    FileOutputStream(out).use { outStream ->
                        while (true) {
                            check(!cancelled.get()) { "Transfer cancelled by user." }
                            val r = inp.read(buf)
                            if (r <= 0) break
                            outStream.write(buf, 0, r)
                            copied += r
                            reportProgress(rel)
                        }
                        outStream.flush()
                    }
                }
                reportProgress(rel)
            }
        }

        require(isValidGameDir(dst.absolutePath)) {
            "Verification failed after copy: bin/tier0.dll missing at ${dst.absolutePath}"
        }
        require(saveGameDir(context, dst.absolutePath)) {
            "Failed to persist new game path ${dst.absolutePath}"
        }
        if (removeSourceAfterCopy && src.canonicalPath != dst.canonicalPath) {
            onProgress(99, "Removing old folder...", copied, totalBytes)
            runCatching { src.deleteRecursively() }
        }
        onProgress(100, "Complete", totalBytes, totalBytes)
        dst.absolutePath
    }

    fun migrateGameDirToFastStorage(
        context: Context,
        sourceDir: String,
        removeSourceAfterCopy: Boolean,
        cancelled: AtomicBoolean = AtomicBoolean(false),
        onProgress: (pct: Int, file: String, copiedBytes: Long, totalBytes: Long) -> Unit
    ): Result<String> = migrateGameDirToTarget(
        context = context,
        sourceDir = sourceDir,
        targetDir = fastAppDataTargetPath(context),
        removeSourceAfterCopy = removeSourceAfterCopy,
        cancelled = cancelled,
        onProgress = onProgress
    )

    fun resolveGameDir(context: Context): String {
        val file = File(context.filesDir, "gamedir.txt")
        if (file.exists()) {
            val saved = file.readText().trim()
            if (saved.isNotEmpty() && isValidGameDir(saved)) return saved
        }
        for (cand in autoCandidates(context)) {
            if (isValidGameDir(cand)) {
                file.writeText(cand)
                return cand
            }
        }
        return if (file.exists()) file.readText().trim().ifEmpty { "/sdcard/Left4Dead2" } else "/sdcard/Left4Dead2"
    }

    fun isValidGameDir(path: String): Boolean {
        if (path.isBlank()) return false
        return File(path, "bin/tier0.dll").exists()
    }

    fun saveGameDir(context: Context, path: String): Boolean {
        val clean = path.trim()
        if (!isValidGameDir(clean)) return false
        File(context.filesDir, "gamedir.txt").writeText(clean)
        return true
    }

    fun autoScanGameDir(context: Context): String? {
        for (cand in autoCandidates(context)) {
            if (isValidGameDir(cand)) {
                File(context.filesDir, "gamedir.txt").writeText(cand)
                return cand
            }
        }
        return null
    }

    fun resolveRealPathFromUri(treeUri: Uri): String? {
        return try {
            val docId = DocumentsContract.getTreeDocumentId(treeUri) ?: return null
            when {
                docId.startsWith("primary:") -> "/storage/emulated/0/${docId.removePrefix("primary:")}"
                docId.contains(":") -> {
                    val (volume, rel) = docId.split(":", limit = 2)
                    "/storage/$volume/$rel"
                }
                else -> "/storage/emulated/0/$docId"
            }
        } catch (_: Exception) {
            null
        }
    }

    private fun readAutoexecMap(gameDir: String): Map<String, String> {
        val out = LinkedHashMap<String, String>()
        if (!isValidGameDir(gameDir)) return out
        val f = File(gameDir, "left4dead2/cfg/autoexec.cfg")
        if (!f.exists()) return out
        return try {
            for (raw in f.readLines()) {
                val line = raw.substringBefore("//").trim()
                if (line.isEmpty()) continue
                val parts = line.split(Regex("\\s+"), limit = 2)
                if (parts.size == 2) {
                    val v = parts[1].trim().removeSurrounding("\"")
                    out[parts[0].lowercase(Locale.ROOT)] = v
                }
            }
            out
        } catch (_: Exception) {
            out
        }
    }

    fun saveAutoexecConVars(gameDir: String, updates: Map<String, String>) {
        if (!isValidGameDir(gameDir) || updates.isEmpty()) return
        val f = File(gameDir, "left4dead2/cfg/autoexec.cfg")
        f.parentFile?.mkdirs()
        val lines = if (f.exists()) {
            f.readLines().toMutableList()
        } else {
            mutableListOf(
                "// L4D2 Android autoexec configuration",
                "r_dynamic 1",
                "mat_monitorgamma 1.60",
                "mat_monitorgamma_tv_enabled 1",
                "exec l4d2_android.cfg"
            )
        }
        val staleRegex = Regex(
            "(?i)^\\s*(r_flashlightShadows|cl_blobbyshadows|r_shadowfromworldlights|r_shadowmaxrendered|r_threaded_particles|r_threaded_renderables|r_queued_decals|r_queued_ropes|r_queued_post_processing|ragdoll_sleepaftertime)\\s+.*$"
        )
        lines.removeAll { staleRegex.matches(it) }
        for ((key, value) in updates) {
            val regex = Regex("(?i)^\\s*${Regex.escape(key)}\\s+.*$")
            val formatted = "$key $value"
            var replaced = false
            for (i in lines.indices) {
                if (regex.matches(lines[i])) {
                    lines[i] = formatted
                    replaced = true
                }
            }
            if (!replaced) lines.add(formatted)
        }
        f.writeText(lines.joinToString("\n") + "\n")
    }

    fun saveSingleConVar(gameDir: String, key: String, value: String) {
        saveAutoexecConVars(gameDir, mapOf(key to value))
    }

    fun readPlayerName(context: Context, gameDir: String): String {
        val prefs = context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
        val f = if (isValidGameDir(gameDir)) File(gameDir, "left4dead2/cfg/player_name.txt") else null
        val fromFile = try {
            f?.takeIf { it.exists() }?.readText()?.trim().orEmpty()
        } catch (_: Exception) {
            ""
        }
        if (fromFile.isNotEmpty()) return fromFile
        return prefs.getString(KEY_PLAYER_NAME, "Survivor")?.takeIf { it.isNotBlank() } ?: "Survivor"
    }

    fun savePlayerName(context: Context, gameDir: String, name: String) {
        val clean = name.trim().replace("\n", " ").replace("\r", " ").take(48)
        saveLauncherPrefString(context, KEY_PLAYER_NAME, clean)
        if (!isValidGameDir(gameDir)) return
        val f = File(gameDir, "left4dead2/cfg/player_name.txt")
        f.parentFile?.mkdirs()
        if (clean.isEmpty()) {
            f.takeIf { it.exists() }?.delete()
        } else {
            f.writeText("$clean\n")
        }
    }

    fun loadState(context: Context, includeLibraryScans: Boolean = true): LauncherUiState {
        val prefs = context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
        val lanPrefs = context.getSharedPreferences(LAN_PREFS_NAME, Context.MODE_PRIVATE)
        val gameDir = resolveGameDir(context)
        val valid = isValidGameDir(gameDir)
        if (valid) {
            ensureGameDataBootstrapped(gameDir)
        }
        val hasBaseVpk = valid && File(gameDir, "left4dead2/pak01_dir.vpk").exists()
        val pak000Exists = valid && File(gameDir, "left4dead2/pak01_000.vpk").exists()
        val hasAutoexec = valid && File(gameDir, "left4dead2/cfg/autoexec.cfg").exists()
        val hasMobileCfg = valid && File(gameDir, "left4dead2/cfg/l4d2_android.cfg").exists()
        val logFile = if (valid) File(gameDir, "left4dead2/console.log") else null
        val consoleLogKb = if (logFile != null && logFile.exists()) logFile.length() / 1024L else 0L
        val storageOk = hasStoragePermission()
        val notifOk = hasNotificationPermission(context)
        val micOk = hasMicrophonePermission(context)
        val battOk = isBatteryOptimizationIgnored(context)
        val freeStorageGb = runCatching {
            val probePath = File(gameDir).takeIf { it.exists() } ?: Environment.getExternalStorageDirectory()
            val stat = StatFs(probePath.absolutePath)
            stat.availableBytes / (1024.0 * 1024.0 * 1024.0)
        }.getOrDefault(0.0)
        val hwReport = buildHardwareReport(context, freeStorageGb)

        val touchCfg = readTouchCfg(gameDir)
        val (dispW, dispH) = resolveDisplayDimensions(context)
        // The game and its drawer need the selected driver, not a library inventory.
        // The launcher keeps fresh full scans so imports and external file edits show up.
        val allDrivers = if (includeLibraryScans) DriverManager.listDrivers(context) else {
            val selected = prefs.getString(KEY_SELECTED_DRIVER_ID, null)
            listOfNotNull(DriverManager.bundledDriver(), DriverManager.systemDriver(),
                selected?.let { DriverManager.resolveSelection(context, it) }).distinctBy { it.id }
        }
        val drivers = if (hwReport.isAdrenoGpu) {
            allDrivers
        } else {
            allDrivers.filter { !it.isBundled }
        }
        val fallbackDriverId = when {
            !hwReport.isAdrenoGpu -> DriverManager.ID_SYSTEM_VULKAN
            File(gameDir, "system_vulkan.txt").exists() -> DriverManager.ID_SYSTEM_VULKAN
            else -> DriverManager.ID_BUNDLED_TURNIP
        }
        val rawDriverId = prefs.getString(KEY_SELECTED_DRIVER_ID, fallbackDriverId)
        val savedDriverId = rawDriverId
            ?.takeIf { id -> drivers.any { it.id == id } }
            ?: fallbackDriverId
        if (!hwReport.isAdrenoGpu && rawDriverId == DriverManager.ID_BUNDLED_TURNIP) {
            prefs.edit().putString(KEY_SELECTED_DRIVER_ID, DriverManager.ID_SYSTEM_VULKAN).apply()
            setTurnipAuto(gameDir, false)
        }
        val turnipAuto = savedDriverId != DriverManager.ID_SYSTEM_VULKAN
        if (!prefs.getBoolean(KEY_DXVK_ANISO_V2, false)) {
            val prevAniso = prefs.getInt(KEY_DXVK_ANISO, -1)
            val ed = prefs.edit().putBoolean(KEY_DXVK_ANISO_V2, true)
            if (prevAniso == 4) ed.putInt(KEY_DXVK_ANISO, -1)
            ed.apply()
        }
        if (!prefs.getBoolean(KEY_MSAA_SYNC_V1, false)) {
            prefs.edit().putBoolean(KEY_MSAA_SYNC_V1, true).apply()
            if (valid) saveSingleConVar(gameDir, "mat_antialias", "0")
        }
        val cfg = readAutoexecMap(gameDir)

        fun cfgInt(k: String, default: Int) = cfg[k]?.toIntOrNull() ?: default
        fun cfgFloat(k: String, default: Float) = cfg[k]?.toFloatOrNull() ?: default
        fun cfgBool(k: String, default: Boolean) = cfg[k]?.toIntOrNull()?.let { it != 0 } ?: default

        val gamma = cfgFloat("mat_monitorgamma", prefs.getFloat(KEY_GAMMA, 2.2f)).coerceIn(1.6f, 2.6f)
        val versionBadge = "v136-test-preview"
        val savedTweaks = prefs.getStringSet(KEY_ENABLED_TWEAKS, emptySet())?.toSet() ?: emptySet()
        val savedTuFlags = prefs.getStringSet(KEY_TURNIP_DBG_FLAGS, emptySet())?.toSet() ?: emptySet()
        val debugLogging = prefs.getBoolean(KEY_DEBUG_LOGGING, false)
        val debugSnapshot = if (includeLibraryScans) DebugSessionLogger.readLatestLog(context, gameDir)
            else DebugLogSnapshot(false, "", 0L, "")
        val savedTabName = prefs.getString("selected_tab", LauncherTab.PLAY.name)
        val selectedTab = runCatching { LauncherTab.valueOf(savedTabName ?: LauncherTab.PLAY.name) }
            .getOrDefault(LauncherTab.PLAY)

        val lanMap = prefs.getString(KEY_LAN_HOST_MAP, "c1m1_hotel") ?: "c1m1_hotel"
        val rawSurvivor = SurvivorCharacter.fromId(prefs.getString(KEY_SURVIVOR_CHAR, SurvivorCharacter.AUTO.id))
        val validSurvivors = survivorsForMap(lanMap)
        val safeSurvivor = if (validSurvivors.contains(rawSurvivor)) rawSurvivor else SurvivorCharacter.AUTO

        val shadowSamplers = if (!prefs.getBoolean(KEY_DXVK_SHAD_SAMP_V6, false)) {
            prefs.edit().putBoolean(KEY_DXVK_SHAD_SAMP_V6, true).putBoolean(KEY_DXVK_SHAD_SAMP, true).apply()
            true
        } else {
            prefs.getBoolean(KEY_DXVK_SHAD_SAMP, true)
        }
        val fastAppData = isFastAppDataStorage(context, gameDir)
        val fastTarget = fastAppDataTargetPath(context)
        val binaryCompat = verifyGameBinaries(gameDir)

        val defaultDriverChannel = when {
            hwReport.gpuVendorHint.contains("Mali", true) -> DriverRepoChannel.PANVK_JIM
            hwReport.gpuVendorHint.contains("Xclipse", true) -> DriverRepoChannel.RADV_XCLIPSE
            else -> DriverRepoChannel.ADRENO_TURNIP
        }
        val state = LauncherUiState(
            selectedTab = selectedTab,
            controllerConnected = hasGameController(context),
            displayWidthPx = dispW,
            displayHeightPx = dispH,
            setupCompleted = prefs.getBoolean(KEY_SETUP_COMPLETED, false),
            legalAccepted = prefs.getBoolean(KEY_LEGAL_ACCEPTED, false),
            unsupportedAcknowledged = prefs.getBoolean(KEY_UNSUPPORTED_ACK, false),
            notificationGranted = notifOk,
            microphoneGranted = micOk,
            batteryUnrestricted = battOk,
            hardwareReport = hwReport,
            gameDir = gameDir,
            gameDirValid = valid,
            gamePatchVersion = readGamePatchVersion(gameDir),
            hasBaseVpk = hasBaseVpk,
            pak000Exists = pak000Exists,
            freeStorageGb = freeStorageGb,
            hasAutoexecCfg = hasAutoexec,
            hasMobileCfg = hasMobileCfg,
            consoleLogSizeKb = consoleLogKb,
            storageGranted = storageOk,
            isFastAppDataStorage = fastAppData,
            fastAppDataTargetPath = fastTarget,
            binaryCompat = binaryCompat,
            addonSort = AddonSortMode.ENABLED_FIRST,
            addonProfiles = readAddonProfiles(context),
            savedLanIp = lanPrefs.getString(KEY_LAST_LAN_IP, "192.168.1.100:27015") ?: "192.168.1.100:27015",
            localLanIp = getDeviceLocalIp(),
            lanHostMap = lanMap,
            customBspMaps = if (includeLibraryScans) scanCustomBspMaps(gameDir) else emptyList(),
            selectedSurvivor = safeSurvivor,
            playerName = readPlayerName(context, gameDir),
            svLan = cfgBool("sv_lan", true),
            svCheats = cfgBool("sv_cheats", true),
            allowDirectLanJoin = cfgInt("sv_allow_lobby_connect_only", 0) == 0,
            rendererBackend = RendererBackend.fromKey(prefs.getString(KEY_RENDERER_BACKEND, RendererBackend.DXVK.key)),
            selectedDriverId = savedDriverId,
            drivers = drivers,
            selectedDriverChannel = defaultDriverChannel,
            dxvkStateCacheEnabled = prefs.getBoolean(KEY_DXVK_STATE_CACHE, true),
            shaderCacheStats = if (includeLibraryScans) getShaderCacheStats(context, gameDir) else ShaderCacheStats(),
            resolutionPreset = ResolutionPreset.fromKey(prefs.getString(KEY_RES_PRESET, ResolutionPreset.QHD_540.key)),
            customResWidth = prefs.getInt(KEY_CUSTOM_RES_W, 1200).coerceIn(320, 3840),
            customResHeight = prefs.getInt(KEY_CUSTOM_RES_H, 540).coerceIn(240, 2160),
            aspectRatioPreset = AspectRatioPreset.fromKey(prefs.getString(KEY_ASPECT_RATIO, AspectRatioPreset.FULLSCREEN.key)),
            refreshPreset = TargetRefreshPreset.fromHz(prefs.getInt(KEY_TARGET_HZ, 60)),
            monitorGamma = gamma,
            postBrightness = prefs.getFloat(KEY_POST_BRIGHTNESS, 1.0f).coerceIn(0.65f, 1.65f),
            postVibrance = prefs.getFloat(KEY_POST_VIBRANCE, 0.0f).coerceIn(0.0f, 0.85f),
            upscalerPreset = UpscalerPreset.fromCode(prefs.getInt(KEY_UPSCALER_PRESET, UpscalerPreset.OFF.code)),
            upscalerSharpness = prefs.getFloat(KEY_UPSCALER_SHARP, 0.65f).coerceIn(0.0f, 1.0f),
            viewmodelFov = cfgInt("cl_viewmodelfovsurvivor", 51).coerceIn(45, 80),
            enabledTweaks = savedTweaks,
            sustainedPerfEnabled = prefs.getBoolean(KEY_SUSTAINED_PERF, true),
            adpfHintEnabled = prefs.getBoolean(KEY_ADPF_HINT, true),
            pinBigCores = prefs.getBoolean(KEY_PIN_BIG_CORES, false),
            vkNoErrorEnabled = prefs.getBoolean(KEY_VK_NO_ERROR, false),
            turnipRelaxConform = prefs.getBoolean(KEY_TURNIP_RELAX, false),
            turnipDebugFlags = savedTuFlags,
            turnipAutotune = TurnipAutotunePreset.fromValue(prefs.getString(KEY_TURNIP_AUTOTUNE, "")),
            turnipWsiMode = TurnipWsiMode.fromValue(prefs.getString(KEY_TURNIP_WSI, "")),
            mesaCacheSizeMb = prefs.getInt(KEY_MESA_CACHE_MB, 512).coerceIn(128, 2048),
            turnipExtraEnv = prefs.getString(KEY_TURNIP_EXTRA_ENV, "") ?: "",
            compilerThreads = prefs.getInt(KEY_COMPILER_THREADS, 4).coerceIn(1, 4),
            dxvkAsyncEnabled = prefs.getBoolean(KEY_DXVK_ASYNC, false),
            dxvkGplMode = prefs.getString(KEY_DXVK_GPL, "Auto") ?: "Auto",
            dxvkFramePace = DxvkFramePacePreset.fromValue(prefs.getString(KEY_DXVK_FRAME_PACE, DxvkFramePacePreset.MAX_LATENCY.value)),
            dxvkMaxFrameLatency = prefs.getInt(KEY_DXVK_MAX_LATENCY, 1).coerceIn(0, 4),
            dxvkPresentInterval = prefs.getInt(KEY_DXVK_PRESENT_INT, 0).coerceIn(-1, 2),
            dxvkAniso = prefs.getInt(KEY_DXVK_ANISO, -1).coerceIn(-1, 16),
            dxvkMaxMemoryMb = prefs.getInt(KEY_DXVK_MAX_MEM, 2048).coerceIn(512, 4096),
            dxvkFloatEmulation = DxvkFloatEmuPreset.fromValue(prefs.getString(KEY_DXVK_FLOAT_EMU, DxvkFloatEmuPreset.AUTO.value)),
            dxvkShadowSamplers = shadowSamplers,
            dxvkCustomConf = prefs.getString(KEY_DXVK_CUSTOM_CONF, "") ?: "",
            rootAdrenoMaxClock = prefs.getBoolean(KEY_ROOT_ADRENO_CLK, false),
            rootAdrenoBusRail = prefs.getBoolean(KEY_ROOT_ADRENO_BUS, false),
            rootCpuPerfGov = prefs.getBoolean(KEY_ROOT_CPU_PERF, false),
            useTurnipAuto = turnipAuto,
            textureQuality = TextureQualityPreset.fromPicmip(cfgInt("mat_picmip", 0)),
            modelDetail = ModelDetailPreset.fromLod(cfgInt("r_rootlod", 0)),
            shaderDetail = ShaderDetailPreset.fromGpuLevel(
                prefs.getInt(KEY_SHADER_GPU_LEVEL, if (cfgInt("mat_reducefillrate", 0) != 0) 0 else 2),
                cfgInt("mat_reducefillrate", 0)
            ),
            effectDetail = EffectDetailPreset.fromVal(cfgInt("cl_particle_fallback_base", 0)),
            waterDetail = WaterDetailPreset.fromConVars(cfgInt("r_waterforceexpensive", 0), cfgInt("r_waterforcereflectentities", 0)),
            shadowQuality = ShadowQualityPreset.fromConVars(
                cfgInt("r_shadows", 1),
                cfgInt("r_shadowrendertotexture", 0),
                cfgInt("r_flashlightdepthtexture", 0)
            ),
            multicoreMode = cfgInt("mat_queue_mode", 2) == 2,
            pagedPool = PagedPoolPreset.fromVal(cfgInt("mem_level", 2)),
            colorCorrection = cfgBool("mat_colorcorrection", true),
            hdrMode = HdrPreset.fromVal(cfgInt("mat_hdr_level", 2)),
            motionBlur = cfgBool("mat_motion_blur_enabled", false),
            anisoFiltering = AnisoPreset.fromValue(cfgInt("mat_forceaniso", 0)),
            msaaPreset = MsaaPreset.OFF,
            vsyncMode = VsyncModePreset.fromConVars(cfgInt("mat_vsync", 0), cfgInt("mat_triplebuffered", 0)),
            dynamicLighting = cfgBool("r_dynamic", true),
            filmGrainEnabled = (cfgFloat("mat_grain_scale_override", 1.0f) > 0.01f),
            menuNavMode = MenuNavMode.fromKey(prefs.getString(KEY_MENU_NAV_MODE, MenuNavMode.VIRTUAL_MOUSE.key)),
            joystickMode = touchCfg.joyMode,
            buttonScale = touchCfg.btnScale,
            touchEnabled = touchCfg.touchOn,
            autoHideTouchOnExtInput = prefs.getBoolean(KEY_AUTO_HIDE_TOUCH, true),
            fireDragAimEnabled = prefs.getBoolean(KEY_FIRE_DRAG_AIM, true),
            lookSensitivity = touchCfg.sens,
            buttonOpacity = touchCfg.opacity,
            hintMode = touchCfg.hintMode,
            nintendoSwap = prefs.getBoolean(KEY_NINTENDO_SWAP, false),
            hapticsEnabled = prefs.getBoolean(KEY_HAPTICS, true),
            touchHapticsEnabled = prefs.getBoolean(KEY_TOUCH_HAPTICS, true),
            hapticStrength = prefs.getFloat(KEY_HAPTIC_STRENGTH, 1.0f).coerceIn(0.25f, 1.50f),
            gyroMode = GyroMode.fromCode(prefs.getInt(KEY_GYRO_MODE, GyroMode.OFF.code)),
            gyroSensitivity = prefs.getFloat(KEY_GYRO_SENS, 1.0f).coerceIn(0.25f, 3.0f),
            gyroYScale = prefs.getFloat(KEY_GYRO_Y_SCALE, 1.0f).coerceIn(0.40f, 1.60f),
            gyroSmoothing = prefs.getFloat(KEY_GYRO_SMOOTH, 0.25f).coerceIn(0.0f, 0.75f),
            gyroDeadzone = prefs.getFloat(KEY_GYRO_DEADZONE, 0.02f).coerceIn(0.0f, 0.15f),
            gyroInvertY = prefs.getBoolean(KEY_GYRO_INVERT_Y, false),
            gyroUseRoll = prefs.getBoolean(KEY_GYRO_USE_ROLL, false),
            stickDeadzone = cfgFloat("joy_forwardthreshold", 0.10f).coerceIn(0.05f, 0.35f),
            drawHud = cfgBool("cl_drawhud", true),
            crosshairEnabled = cfgBool("crosshair", true),
            perfOverlayEnabled = prefs.getBoolean(KEY_PERF_OVERLAY, false),
            perfPosition = PerfOverlayPosition.fromCode(prefs.getInt(KEY_PERF_POSITION, PerfOverlayPosition.TOP_CENTER.code)),
            perfShowFps = prefs.getBoolean(KEY_PERF_SHOW_FPS, true),
            perfShowCpu = prefs.getBoolean(KEY_PERF_SHOW_CPU, true),
            perfShowRam = prefs.getBoolean(KEY_PERF_SHOW_RAM, true),
            perfShowResolution = prefs.getBoolean(KEY_PERF_SHOW_RES, true),
            perfShowExtended = prefs.getBoolean(KEY_PERF_SHOW_EXTENDED, true),
            perfShowGraph = prefs.getBoolean(KEY_PERF_SHOW_GRAPH, true),
            masterVolume = cfgFloat("volume", 1.0f).coerceIn(0.0f, 1.0f),
            musicVolume = cfgFloat("snd_musicvolume", 0.8f).coerceIn(0.0f, 1.0f),
            highQualityAudio = cfgBool("snd_pitchquality", true),
            subtitleMode = SubtitleMode.fromConVars(cfgInt("closecaption", 0), cfgInt("cc_subtitles", 0)),
            voiceEnabled = cfgBool("voice_enable", true),
            skipIntro = prefs.getBoolean(KEY_SKIP_INTRO, false),
            showFps = prefs.getBoolean(KEY_SHOW_FPS, false),
            devConsole = prefs.getBoolean(KEY_DEV_CONSOLE, true),
            netGraph = NetGraphMode.fromLevel(prefs.getInt(KEY_NET_GRAPH, 0)),
            customCmdline = prefs.getString(KEY_CUSTOM_CMDLINE, "") ?: "",
            debugLoggingEnabled = debugLogging,
            debugLogSnapshot = debugSnapshot,
            versionLabel = versionBadge
        )
        if (valid) {
            val gfxFile = File(gameDir, "left4dead2/cfg/adobo_graphics.cfg")
            if (!gfxFile.exists() || !runCatching { gfxFile.readText().contains("mat_reducefillrate") }.getOrDefault(false)) {
                writeVideoTxtConfigs(state)
            }
        }
        return state
    }

    fun scanAddonsState(context: Context, gameDir: String): Pair<List<AddonManager.AddonEntry>, Int> {
        if (!isValidGameDir(gameDir)) return emptyList<AddonManager.AddonEntry>() to 0
        val entries = AddonManager.scanAddons(gameDir, File(context.cacheDir, "addon_thumbs"))
        val addonListFile = File(gameDir, "left4dead2/addonlist.txt")
        val existingKeys = AddonManager.parseAddonList(addonListFile).keys
        val orphans = existingKeys.count { key ->
            entries.none { it.fileName.equals(key, ignoreCase = true) }
        }
        return entries to orphans
    }

    fun persistAddons(gameDir: String, entries: List<AddonManager.AddonEntry>, clearOrphans: Boolean = false) {
        val file = File(gameDir, "left4dead2/addonlist.txt")
        val map = if (clearOrphans) LinkedHashMap() else AddonManager.parseAddonList(file)
        for (entry in entries) {
            map[entry.fileName] = entry.enabled
        }
        AddonManager.writeAddonList(file, map)
    }

    fun deleteAddonFile(gameDir: String, fileName: String): Boolean {
        if (!isValidGameDir(gameDir)) return false
        val target = File(gameDir, "left4dead2/addons/$fileName")
        val deleted = !target.exists() || target.delete()
        if (deleted) {
            val listFile = File(gameDir, "left4dead2/addonlist.txt")
            val map = AddonManager.parseAddonList(listFile)
            if (map.remove(fileName) != null) {
                AddonManager.writeAddonList(listFile, map)
            }
        }
        return deleted
    }

    fun clearConsoleLog(gameDir: String): Boolean {
        if (!isValidGameDir(gameDir)) return false
        val log = File(gameDir, "left4dead2/console.log")
        return !log.exists() || log.delete()
    }

    data class TouchCfg(
        val touchOn: Boolean,
        val sens: Float,
        val opacity: Float,
        val hintMode: HintBadgeMode,
        val joyMode: JoystickMode,
        val btnScale: Float
    )

    fun readTouchCfg(gameDir: String): TouchCfg {
        val f = File(gameDir, "save/touch.cfg")
        if (!f.exists()) return TouchCfg(true, 2.2f, 1.0f, HintBadgeMode.AUTO_HYBRID, JoystickMode.FIXED, 1.0f)
        return try {
            val parts = f.readText().trim().split(Regex("\\s+")).filter { it.isNotEmpty() }
            val on = parts.getOrNull(0)?.toIntOrNull()?.let { it != 0 } ?: true
            val sens = parts.getOrNull(1)?.toFloatOrNull()?.coerceIn(0.5f, 5.0f) ?: 2.2f
            val op = parts.getOrNull(2)?.toFloatOrNull()?.coerceIn(0.3f, 1.0f) ?: 1.0f
            val hm = HintBadgeMode.fromCode(parts.getOrNull(3)?.toIntOrNull() ?: 0)
            val jm = JoystickMode.fromCode(parts.getOrNull(4)?.toIntOrNull() ?: 0)
            val bs = parts.getOrNull(5)?.toFloatOrNull()?.coerceIn(0.60f, 1.50f) ?: 1.0f
            TouchCfg(on, sens, op, hm, jm, bs)
        } catch (_: Exception) {
            TouchCfg(true, 2.2f, 1.0f, HintBadgeMode.AUTO_HYBRID, JoystickMode.FIXED, 1.0f)
        }
    }

    fun saveTouchCfg(
        gameDir: String,
        on: Boolean,
        sens: Float,
        opacity: Float,
        hintMode: HintBadgeMode,
        joyMode: JoystickMode = JoystickMode.FIXED,
        btnScale: Float = 1.0f
    ) {
        if (!isValidGameDir(gameDir)) return
        val file = File(gameDir, "save/touch.cfg")
        file.parentFile?.mkdirs()
        file.writeText(
            String.format(
                Locale.US,
                "%d %.3f %.3f %d %d %.3f\n",
                if (on) 1 else 0,
                sens.coerceIn(0.5f, 5.0f),
                opacity.coerceIn(0.3f, 1.0f),
                hintMode.code,
                joyMode.code,
                btnScale.coerceIn(0.60f, 1.50f)
            )
        )
    }

    fun resetTouchLayout(gameDir: String): Boolean {
        val f = File(gameDir, "save/touch_layout.cfg")
        return !f.exists() || f.delete()
    }

    fun setTurnipAuto(gameDir: String, useTurnipAuto: Boolean) {
        if (!isValidGameDir(gameDir)) return
        val marker = File(gameDir, "system_vulkan.txt")
        if (useTurnipAuto) {
            if (marker.exists()) marker.delete()
        } else {
            marker.writeText("1\n")
        }
    }

    fun saveMonitorGamma(context: Context, gameDir: String, gamma: Float) {
        val g = gamma.coerceIn(1.6f, 2.6f)
        context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            .edit().putFloat(KEY_GAMMA, g).apply()
        saveSingleConVar(gameDir, "mat_monitorgamma", String.format(Locale.US, "%.2f", g))
    }

    fun saveFullAutoexecFromState(context: Context, state: LauncherUiState) {
        saveTouchCfg(
            state.gameDir,
            state.touchEnabled,
            state.lookSensitivity,
            state.buttonOpacity,
            state.hintMode,
            state.joystickMode,
            state.buttonScale
        )
        savePlayerName(context, state.gameDir, state.playerName)
        saveDisplayAspectCfg(state.gameDir, state.aspectRatioPreset)
        writeVideoTxtConfigs(state)
        setTurnipAuto(state.gameDir, state.selectedDriverId != DriverManager.ID_SYSTEM_VULKAN)
        val g = state.monitorGamma.coerceIn(1.6f, 2.6f)
        context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            .edit()
            .putFloat(KEY_GAMMA, g)
            .putString(KEY_RES_PRESET, state.resolutionPreset.key)
            .putInt(KEY_CUSTOM_RES_W, state.customResWidth.coerceIn(320, 3840))
            .putInt(KEY_CUSTOM_RES_H, state.customResHeight.coerceIn(240, 2160))
            .putString(KEY_ASPECT_RATIO, state.aspectRatioPreset.key)
            .putInt(KEY_TARGET_HZ, state.refreshPreset.hz)
            .putString(KEY_MENU_NAV_MODE, state.menuNavMode.key)
            .putInt(KEY_JOY_MODE, state.joystickMode.code)
            .putFloat(KEY_BTN_SCALE, state.buttonScale.coerceIn(0.60f, 1.50f))
            .putString(KEY_SURVIVOR_CHAR, state.selectedSurvivor.id)
            .putString(KEY_RENDERER_BACKEND, state.rendererBackend.key)
            .putString(KEY_SELECTED_DRIVER_ID, state.selectedDriverId)
            .putBoolean(KEY_DXVK_STATE_CACHE, state.dxvkStateCacheEnabled)
            .putStringSet(KEY_ENABLED_TWEAKS, state.enabledTweaks)
            .putBoolean(KEY_SUSTAINED_PERF, state.sustainedPerfEnabled)
            .putBoolean(KEY_ADPF_HINT, state.adpfHintEnabled)
            .putBoolean(KEY_PIN_BIG_CORES, state.pinBigCores)
            .putBoolean(KEY_VK_NO_ERROR, state.vkNoErrorEnabled)
            .putBoolean(KEY_TURNIP_RELAX, state.turnipRelaxConform)
            .putStringSet(KEY_TURNIP_DBG_FLAGS, state.turnipDebugFlags)
            .putString(KEY_TURNIP_AUTOTUNE, state.turnipAutotune.value)
            .putString(KEY_TURNIP_WSI, state.turnipWsiMode.value)
            .putInt(KEY_MESA_CACHE_MB, state.mesaCacheSizeMb)
            .putString(KEY_TURNIP_EXTRA_ENV, state.turnipExtraEnv)
            .putInt(KEY_COMPILER_THREADS, state.compilerThreads.coerceIn(1, 4))
            .putBoolean(KEY_DXVK_ASYNC, state.dxvkAsyncEnabled)
            .putString(KEY_DXVK_GPL, state.dxvkGplMode)
            .putString(KEY_DXVK_FRAME_PACE, state.dxvkFramePace.value)
            .putInt(KEY_DXVK_MAX_LATENCY, state.dxvkMaxFrameLatency)
            .putInt(KEY_DXVK_PRESENT_INT, state.dxvkPresentInterval)
            .putInt(KEY_DXVK_ANISO, state.dxvkAniso)
            .putInt(KEY_DXVK_MAX_MEM, state.dxvkMaxMemoryMb)
            .putString(KEY_DXVK_FLOAT_EMU, state.dxvkFloatEmulation.value)
            .putBoolean(KEY_DXVK_SHAD_SAMP, state.dxvkShadowSamplers)
            .putString(KEY_DXVK_CUSTOM_CONF, state.dxvkCustomConf)
            .putBoolean(KEY_ROOT_ADRENO_CLK, state.rootAdrenoMaxClock)
            .putBoolean(KEY_ROOT_ADRENO_BUS, state.rootAdrenoBusRail)
            .putBoolean(KEY_ROOT_CPU_PERF, state.rootCpuPerfGov)
            .putBoolean(KEY_DEBUG_LOGGING, state.debugLoggingEnabled)
            .putBoolean(KEY_NINTENDO_SWAP, state.nintendoSwap)
            .putBoolean(KEY_HAPTICS, state.hapticsEnabled)
            .putBoolean(KEY_SKIP_INTRO, state.skipIntro)
            .putBoolean(KEY_SHOW_FPS, state.showFps)
            .putBoolean(KEY_DEV_CONSOLE, state.devConsole)
            .putInt(KEY_NET_GRAPH, state.netGraph.level)
            .putString(KEY_CUSTOM_CMDLINE, state.customCmdline)
            .putBoolean(KEY_PERF_OVERLAY, state.perfOverlayEnabled)
            .putInt(KEY_PERF_POSITION, state.perfPosition.code)
            .putBoolean(KEY_PERF_SHOW_FPS, state.perfShowFps)
            .putBoolean(KEY_PERF_SHOW_CPU, state.perfShowCpu)
            .putBoolean(KEY_PERF_SHOW_RAM, state.perfShowRam)
            .putBoolean(KEY_PERF_SHOW_RES, state.perfShowResolution)
            .putBoolean(KEY_PERF_SHOW_EXTENDED, state.perfShowExtended)
            .putBoolean(KEY_PERF_SHOW_GRAPH, state.perfShowGraph)
            .putInt(KEY_SHADER_GPU_LEVEL, state.shaderDetail.gpuLevel)
            .putInt(KEY_UPSCALER_PRESET, state.upscalerPreset.code)
            .putFloat(KEY_UPSCALER_SHARP, state.upscalerSharpness.coerceIn(0.0f, 1.0f))
            .putFloat(KEY_POST_BRIGHTNESS, state.postBrightness.coerceIn(0.65f, 1.65f))
            .putFloat(KEY_POST_VIBRANCE, state.postVibrance.coerceIn(0.0f, 0.85f))
            .putBoolean(KEY_AUTO_HIDE_TOUCH, state.autoHideTouchOnExtInput)
            .putBoolean(KEY_FIRE_DRAG_AIM, state.fireDragAimEnabled)
            .putInt(KEY_GYRO_MODE, state.gyroMode.code)
            .putFloat(KEY_GYRO_SENS, state.gyroSensitivity.coerceIn(0.25f, 3.0f))
            .putFloat(KEY_GYRO_Y_SCALE, state.gyroYScale.coerceIn(0.40f, 1.60f))
            .putFloat(KEY_GYRO_SMOOTH, state.gyroSmoothing.coerceIn(0.0f, 0.75f))
            .putFloat(KEY_GYRO_DEADZONE, state.gyroDeadzone.coerceIn(0.0f, 0.15f))
            .putBoolean(KEY_GYRO_INVERT_Y, state.gyroInvertY)
            .putBoolean(KEY_GYRO_USE_ROLL, state.gyroUseRoll)
            .apply()
        val dz = String.format(Locale.US, "%.2f", state.stickDeadzone.coerceIn(0.05f, 0.35f))
        saveAutoexecConVars(
            state.gameDir,
            linkedMapOf(
                "mat_monitorgamma" to String.format(Locale.US, "%.2f", g),
                "mat_monitorgamma_tv_enabled" to "1",
                "cl_viewmodelfovsurvivor" to state.viewmodelFov.coerceIn(45, 80).toString(),
                "mat_picmip" to state.textureQuality.picmip.toString(),
                "r_rootlod" to state.modelDetail.rootlod.toString(),
                "r_lod" to state.modelDetail.rootlod.toString(),
                "mat_reducefillrate" to state.shaderDetail.reduceFillrate.toString(),
                "mat_specular" to if (state.shaderDetail == ShaderDetailPreset.LOW || state.enabledTweaks.contains("strip_post_spec")) "0" else "1",
                "mat_bumpmap" to if (state.shaderDetail == ShaderDetailPreset.LOW) "0" else "1",
                "mat_phong" to state.shaderDetail.matPhong.toString(),
                "cl_particle_fallback_base" to state.effectDetail.fallback.toString(),
                "r_waterforceexpensive" to state.waterDetail.expensive.toString(),
                "r_waterforcereflectentities" to state.waterDetail.reflect.toString(),
                "r_shadows" to state.shadowQuality.shadows.toString(),
                "r_shadowrendertotexture" to state.shadowQuality.rtt.toString(),
                "r_flashlightdepthtexture" to state.shadowQuality.flDepth.toString(),
                "r_flashlightrender" to "1",
                "mat_supportflashlight" to "1",
                "mat_queue_mode" to if (state.multicoreMode) "2" else "-1",
                "mem_level" to state.pagedPool.level.toString(),
                "mat_colorcorrection" to if (state.colorCorrection) "1" else "0",
                "mat_hdr_level" to state.hdrMode.level.toString(),
                "mat_motion_blur_enabled" to if (state.motionBlur) "1" else "0",
                "mat_forceaniso" to state.anisoFiltering.value.toString(),
                "mat_antialias" to state.msaaPreset.samples.toString(),
                "mat_vsync" to state.vsyncMode.vsync.toString(),
                "mat_triplebuffered" to state.vsyncMode.triple.toString(),
                "r_dynamic" to if (state.dynamicLighting) "1" else "0",
                "mat_grain_scale_override" to if (state.filmGrainEnabled) "1.0" else "0.0",
                "joy_forwardthreshold" to dz,
                "joy_sidethreshold" to dz,
                "joy_pitchthreshold" to dz,
                "cl_drawhud" to if (state.drawHud) "1" else "0",
                "crosshair" to if (state.crosshairEnabled) "1" else "0",
                "volume" to String.format(Locale.US, "%.2f", state.masterVolume.coerceIn(0f, 1f)),
                "snd_musicvolume" to String.format(Locale.US, "%.2f", state.musicVolume.coerceIn(0f, 1f)),
                "snd_pitchquality" to if (state.highQualityAudio) "1" else "0",
                "closecaption" to state.subtitleMode.closecaption.toString(),
                "cc_subtitles" to state.subtitleMode.ccSubtitles.toString(),
                "voice_enable" to if (state.voiceEnabled) "1" else "0",
                "sv_lan" to if (state.svLan) "1" else "0",
                "sv_cheats" to if (state.svCheats) "1" else "0",
                "sv_allow_lobby_connect_only" to if (state.allowDirectLanJoin) "0" else "1"
            )
        )
    }

    fun saveLauncherPrefBoolean(context: Context, key: String, value: Boolean) {
        context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            .edit().putBoolean(key, value).apply()
    }

    fun saveLauncherPrefInt(context: Context, key: String, value: Int) {
        context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            .edit().putInt(key, value).apply()
    }

    fun saveLauncherPrefFloat(context: Context, key: String, value: Float) {
        context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            .edit().putFloat(key, value).apply()
    }

    fun saveLauncherPrefString(context: Context, key: String, value: String) {
        context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            .edit().putString(key, value).apply()
    }

    fun saveLauncherPrefStringSet(context: Context, key: String, value: Set<String>) {
        context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            .edit().putStringSet(key, value).apply()
    }

    fun saveLanIp(context: Context, ip: String) {
        context.getSharedPreferences(LAN_PREFS_NAME, Context.MODE_PRIVATE)
            .edit().putString(KEY_LAST_LAN_IP, ip.trim()).apply()
    }

    fun resetConfigs(context: Context, gameDir: String) {
        File(gameDir, "save/touch.cfg").takeIf { it.exists() }?.delete()
        File(gameDir, "save/touch_layout.cfg").takeIf { it.exists() }?.delete()
        File(gameDir, "cmdline.txt").takeIf { it.exists() }?.delete()
        File(gameDir, "system_vulkan.txt").takeIf { it.exists() }?.delete()
        File(gameDir, "left4dead2/cfg/player_name.txt").takeIf { it.exists() }?.delete()
        File(gameDir, "left4dead2/cfg/autoexec.cfg").takeIf { it.exists() }?.delete()
        val prefs = context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
        val keepSetup = prefs.getBoolean(KEY_SETUP_COMPLETED, false)
        val keepLegal = prefs.getBoolean(KEY_LEGAL_ACCEPTED, false)
        val keepAck = prefs.getBoolean(KEY_UNSUPPORTED_ACK, false)
        prefs.edit().clear()
            .putBoolean(KEY_SETUP_COMPLETED, keepSetup)
            .putBoolean(KEY_LEGAL_ACCEPTED, keepLegal)
            .putBoolean(KEY_UNSUPPORTED_ACK, keepAck)
            .apply()
        ensureGameDataBootstrapped(gameDir)
    }

    fun buildEffectiveCmdline(
        context: Context,
        prefs: SharedPreferences = context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE),
        overrideActionArgs: String = "",
        forceDebugLog: Boolean = false,
        allowStoredDebugPref: Boolean = true
    ): String {
        val (dw, dh) = resolveDisplayDimensions(context)
        val res = ResolutionPreset.fromKey(prefs.getString(KEY_RES_PRESET, ResolutionPreset.QHD_540.key))
        val aspect = AspectRatioPreset.fromKey(prefs.getString(KEY_ASPECT_RATIO, AspectRatioPreset.FULLSCREEN.key))
        val dummyState = LauncherUiState(
            displayWidthPx = dw,
            displayHeightPx = dh,
            resolutionPreset = res,
            customResWidth = prefs.getInt(KEY_CUSTOM_RES_W, 1200).coerceIn(320, 3840),
            customResHeight = prefs.getInt(KEY_CUSTOM_RES_H, 540).coerceIn(240, 2160),
            aspectRatioPreset = aspect
        )
        val (rw, rh) = dummyState.resolvedDimensions()

        val args = mutableListOf<String>()
        if (prefs.getBoolean(KEY_SKIP_INTRO, false)) args += "-novid"
        if (prefs.getBoolean(KEY_DEV_CONSOLE, true)) args += "-console"
        if (forceDebugLog || (allowStoredDebugPref && prefs.getBoolean(KEY_DEBUG_LOGGING, false))) args += "-condebug"
        args += "-w"; args += rw.toString()
        args += "-h"; args += rh.toString()
        args += "+exec"; args += "autoexec.cfg"
        val hz = prefs.getInt(KEY_TARGET_HZ, 60)
        args += "+fps_max"; args += hz.toString()
        if (prefs.getBoolean(KEY_SHOW_FPS, false)) {
            args += "+cl_showfps"; args += "1"
        }
        val ng = prefs.getInt(KEY_NET_GRAPH, 0)
        if (ng > 0) {
            args += "+net_graph"; args += ng.toString()
        }
        val tweakIds = prefs.getStringSet(KEY_ENABLED_TWEAKS, emptySet()).orEmpty()
        L4D2_ENGINE_TWEAKS.filter { tweakIds.contains(it.id) }.forEach { spec ->
            args += spec.cmdlineArgs
        }
        args += "+exec"; args += "adobo_graphics.cfg"
        // Pass early texture/model/shader LOD flags before material init;
        // shadow & client-only CVars are applied cleanly post-client-init by adobo_graphics.cfg
        // so Source does not print early "Unknown command" console warnings.
        val auto = readAutoexecMap(resolveGameDir(context))
        fun cvarInt(k: String, d: Int) = auto[k]?.toIntOrNull() ?: d
        val picmip = cvarInt("mat_picmip", 0)
        val rootlod = cvarInt("r_rootlod", 0)
        val redfill = cvarInt("mat_reducefillrate", 0)
        args += "+mat_picmip"; args += picmip.toString()
        args += "+r_rootlod"; args += rootlod.toString()
        args += "+r_lod"; args += rootlod.toString()
        args += "+mat_reducefillrate"; args += redfill.toString()
        val custom = prefs.getString(KEY_CUSTOM_CMDLINE, "")?.trim().orEmpty()
        if (custom.isNotEmpty()) args += custom
        if (overrideActionArgs.isNotBlank()) {
            args += overrideActionArgs.trim()
        }
        return args.joinToString(" ")
    }

    fun getShaderCacheStats(context: Context, gameDir: String): ShaderCacheStats {
        var dxFiles = 0
        var dxBytes = 0L
        if (isValidGameDir(gameDir)) {
            File(gameDir, "save").listFiles { f ->
                f.isFile && f.name.endsWith(".dxvk-cache", ignoreCase = true)
            }?.forEach {
                dxFiles++
                dxBytes += it.length()
            }
        }
        var mesaFiles = 0
        var mesaBytes = 0L
        val mesaDir = File(context.cacheDir, "l4d2-mesa")
        if (mesaDir.isDirectory) {
            mesaDir.walkTopDown().filter { it.isFile }.forEach {
                mesaFiles++
                mesaBytes += it.length()
            }
        }
        return ShaderCacheStats(dxFiles, dxBytes, mesaFiles, mesaBytes)
    }

    fun clearShaderCaches(context: Context, gameDir: String): Boolean {
        var cleared = false
        if (isValidGameDir(gameDir)) {
            File(gameDir, "save").listFiles { f ->
                f.isFile && f.name.endsWith(".dxvk-cache", ignoreCase = true)
            }?.forEach {
                if (it.delete()) cleared = true
            }
        }
        val mesaDir = File(context.cacheDir, "l4d2-mesa")
        if (mesaDir.exists() && mesaDir.deleteRecursively()) cleared = true
        return cleared
    }

    fun exportShaderCaches(context: Context, gameDir: String, destUri: Uri): Result<Int> = runCatching {
        var exported = 0
        context.contentResolver.openOutputStream(destUri)?.use { os ->
            ZipOutputStream(os).use { zos ->
                if (isValidGameDir(gameDir)) {
                    File(gameDir, "save").listFiles { f ->
                        f.isFile && f.name.endsWith(".dxvk-cache", ignoreCase = true)
                    }?.forEach { f ->
                        zos.putNextEntry(ZipEntry("dxvk/${f.name}"))
                        f.inputStream().use { it.copyTo(zos) }
                        zos.closeEntry()
                        exported++
                    }
                }
                val mesaDir = File(context.cacheDir, "l4d2-mesa")
                if (mesaDir.isDirectory) {
                    mesaDir.walkTopDown().filter { it.isFile }.forEach { f ->
                        val rel = f.relativeTo(mesaDir).path.replace('\\', '/')
                        zos.putNextEntry(ZipEntry("mesa/$rel"))
                        f.inputStream().use { it.copyTo(zos) }
                        zos.closeEntry()
                        exported++
                    }
                }
            }
        } ?: error("Cannot open destination URI")
        exported
    }

    fun importShaderCaches(context: Context, gameDir: String, srcUri: Uri): Result<Int> = runCatching {
        var imported = 0
        val saveDir = File(gameDir, "save").apply { mkdirs() }
        val mesaDir = File(context.cacheDir, "l4d2-mesa").apply { mkdirs() }
        context.contentResolver.openInputStream(srcUri)?.use { inp ->
            ZipInputStream(inp).use { zis ->
                while (true) {
                    val e = zis.nextEntry ?: break
                    val clean = e.name.replace('\\', '/').trimStart('/')
                    if (!e.isDirectory && !clean.contains("..")) {
                        val outFile = when {
                            clean.startsWith("dxvk/") && clean.endsWith(".dxvk-cache", true) ->
                                File(saveDir, File(clean).name)
                            clean.startsWith("mesa/") ->
                                File(mesaDir, clean.removePrefix("mesa/"))
                            clean.endsWith(".dxvk-cache", true) ->
                                File(saveDir, File(clean).name)
                            else -> null
                        }
                        if (outFile != null) {
                            outFile.parentFile?.mkdirs()
                            FileOutputStream(outFile).use { fos -> zis.copyTo(fos) }
                            imported++
                        }
                    }
                    zis.closeEntry()
                }
            }
        } ?: error("Cannot open source URI")
        imported
    }

    fun readAddonProfiles(context: Context): List<AddonProfile> {
        val raw = context.getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE)
            .getString(KEY_ADDON_PROFILES_JSON, "[]") ?: "[]"
        return runCatching {
            val arr = JSONArray(raw)
            buildList {
                for (i in 0 until arr.length()) {
                    val obj = arr.optJSONObject(i) ?: continue
                    val nm = obj.optString("name", "").trim()
                    if (nm.isEmpty()) continue
                    val vpksArr = obj.optJSONArray("vpks")
                    val vpks = linkedSetOf<String>()
                    if (vpksArr != null) {
                        for (j in 0 until vpksArr.length()) {
                            val v = vpksArr.optString(j, "")
                            if (v.isNotEmpty()) vpks += v
                        }
                    }
                    add(AddonProfile(nm, vpks))
                }
            }
        }.getOrDefault(emptyList())
    }

    fun saveAddonProfiles(context: Context, profiles: List<AddonProfile>) {
        val arr = JSONArray()
        profiles.forEach { p ->
            val obj = JSONObject()
            obj.put("name", p.name)
            val vArr = JSONArray()
            p.enabledVpks.forEach { vArr.put(it) }
            obj.put("vpks", vArr)
            arr.put(obj)
        }
        saveLauncherPrefString(context, KEY_ADDON_PROFILES_JSON, arr.toString())
    }
}
