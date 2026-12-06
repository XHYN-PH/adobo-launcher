package com.xhyn.adobo.launcher

enum class LauncherGame(val id: String, val label: String, val shortLabel: String, val available: Boolean) {
    L4D2("l4d2", "Left 4 Dead 2", "L4D2", true),
    L4D1("l4d1", "Left 4 Dead", "L4D1", false)
}

enum class LauncherTab(val label: String) {
    PLAY("Play"),
    LAN("LAN"),
    ADDONS("Addons"),
    DATA("Data"),
    SETTINGS("Settings")
}

enum class SettingsCategory(val label: String, val subtitle: String) {
    DISPLAY("Display & Renderer", "Renderer backend, resolution, upscaler (SGSR/FSR/CAS), aspect ratio, FPS cap, and gamma/brightness."),
    DRIVERS("Drivers & Env", "GPU & Vulkan feature checker, Turnip / Mali PanVK / RADV Xclipse downloads, Experimental env tweaks."),
    TWEAKS("Tweaks", "Extended Source ConVars & fixes, Android runtime boosts, and Root Adreno clocks."),
    GRAPHICS("Graphics", "Full in-game Source Video & Advanced pipeline settings (autoexec + video.txt)."),
    HUD_CONTROLS("HUD & Controls", "Touch layout editor, Virtual Mouse, joystick modes, auto-hide, gyro aiming, and perf overlay."),
    AUDIO("Audio", "Master and music levels, microphone permission, captions, and voice chat."),
    COOP_LAN("Co-op & LAN", "Player profile, host map, LAN discovery, direct IP connect, and server rules."),
    LAUNCH_SYSTEM("Launch & System", "Debug session logger, startup flags, console, and CLI args."),
    ABOUT("About", "Adobo Launcher build info, port credits, community links, and open-source licenses.")
}

enum class DriverRepoChannel(
    val key: String,
    val label: String,
    val repo: String,
    val subtitle: String,
    val isAdrenoOnly: Boolean = true
) {
    ADRENO_TURNIP("turnip", "Turnip (Adreno)", "K11MCH1/AdrenoToolsDrivers", "Adreno 6xx/7xx/8xx Mesa Turnip builds", true),
    TURNIP_STEVEN("turnip_steven", "Turnip · StevenMXZ", "StevenMXZ/Adreno-Tools-Drivers", "AdrenoTools Turnip releases by StevenMXZ", true),
    TURNIP_ALEXSANZ("turnip_alexsanz", "Turnip SD865 · AlexSanz", "AlexSanz0902/turnip-sd865-z", "Adreno 6xx / SD865 Turnip driver builds", true),
    TURNIP_ACTAGZ("turnip_actagz", "Turnip · actagz", "actagz2134-blip/AdrenoToolsDrivers", "Community AdrenoTools Turnip releases", true),
    TURNIP_MRPURPLE("turnip_mrpurple", "Purple Turnip · MrPurple666", "MrPurple666/purple-turnip", "Adreno Purple Turnip performance builds", true),
    PANVK_JIM("panvk_jim", "PanVK · JimVulkan", "JimVulkan/mali-panvk", "ARM Mali GPU Mesa 27 PanVK Vulkan driver", false),
    PANVK_FAUX("panvk_faux", "PanVK ACE · faux123", "faux123/panvk-faux123-driver-ace", "ARM Mali PanVK ACE builds (.adpkg.zip)", false),
    PANVK_FRIST("panvk_frist", "PanVK · FristOneRR", "FristOneRR/FristOneRR-Panvk-Driver", "ARM Mali Mesa 27 PanVK community builds", false),
    RADV_XCLIPSE("radv_xclipse", "RADV (Xclipse)", "JimVulkan/radv-xclipse", "Samsung Exynos Xclipse 920/940/950 Mesa RADV builds", false)
}

enum class UpscalerPreset(val code: Int, val label: String, val shortLabel: String, val description: String) {
    OFF(0, "Off (Native)", "Off", "Direct Vulkan swapchain presentation with zero upscaler overhead."),
    SGSR1(1, "Snapdragon GSR 1.0", "SGSR 1.0", "Qualcomm spatial 1-pass edge-adaptive super resolution tuned for Adreno GPUs."),
    FSR1(2, "AMD FSR 1.0 (EASU+RCAS)", "FSR 1.0", "Edge-Adaptive Spatial Upsampling + Robust Contrast-Adaptive Sharpening."),
    CAS(3, "FidelityFX CAS", "CAS", "Contrast Adaptive Sharpening with crisp sub-native clarity.");

    companion object {
        fun fromCode(code: Int): UpscalerPreset = entries.firstOrNull { it.code == code } ?: OFF
    }
}

enum class GyroMode(val code: Int, val label: String) {
    OFF(0, "Off"),
    ALWAYS(1, "Always"),
    WHILE_FIRING(2, "While Firing"),
    WHILE_ZOOMING(3, "While Zooming");

    companion object {
        fun fromCode(code: Int): GyroMode = entries.firstOrNull { it.code == code } ?: OFF
    }
}

enum class PerfOverlayPosition(val code: Int, val label: String) {
    TOP_CENTER(0, "Top Center"),
    TOP_LEFT(1, "Top Left"),
    TOP_RIGHT(2, "Top Right"),
    BOTTOM_LEFT(3, "Bottom Left"),
    BOTTOM_RIGHT(4, "Bottom Right");

    companion object {
        fun fromCode(code: Int): PerfOverlayPosition = entries.firstOrNull { it.code == code } ?: TOP_CENTER
    }
}

enum class RendererBackend(
    val key: String,
    val label: String,
    val badgeLabel: String,
    val selectable: Boolean
) {
    DXVK("dxvk", "DXVK (D3D9 → Vulkan)", "DXVK 2.6.9-1", true),
    NATIVE_VULKAN("native-vulkan", "Native Vulkan (Coming Soon)", "Native Vulkan · Soon", false);

    companion object {
        fun fromKey(key: String?): RendererBackend =
            entries.firstOrNull { it.key == key && it.selectable } ?: DXVK
    }
}

enum class MenuNavMode(val key: String, val label: String) {
    DIRECT_TOUCH("touch", "Direct Touch"),
    VIRTUAL_MOUSE("mouse", "Virtual Mouse");

    companion object {
        fun fromKey(key: String?): MenuNavMode = entries.firstOrNull { it.key == key } ?: VIRTUAL_MOUSE
    }
}

enum class JoystickMode(val code: Int, val label: String, val description: String) {
    FIXED(0, "Fixed Position", "Classic static virtual thumbstick anchored on the lower-left."),
    DYNAMIC(1, "Dynamic (On Touch)", "Stays hidden until your left thumb touches the screen, appearing where you touch."),
    HIDDEN(2, "Hidden (Invisible)", "Invisible left-zone movement with no joystick ring or knob drawn.");

    companion object {
        fun fromCode(code: Int): JoystickMode = entries.firstOrNull { it.code == code } ?: FIXED
    }
}

enum class AspectRatioPreset(val key: String, val label: String, val num: Int, val den: Int, val sourceMode: Int) {
    FULLSCREEN("full", "Fullscreen (Device)", 0, 0, 1),
    RATIO_16_9("16_9", "16:9 Widescreen", 16, 9, 1),
    RATIO_16_10("16_10", "16:10 Widescreen", 16, 10, 2),
    RATIO_4_3("4_3", "4:3 Classic", 4, 3, 0);

    companion object {
        fun fromKey(key: String?): AspectRatioPreset = entries.firstOrNull { it.key == key } ?: FULLSCREEN
    }
}

enum class HintBadgeMode(val code: Int, val label: String) {
    AUTO_HYBRID(0, "Auto"),
    KEYBOARD_MOUSE(1, "KBM"),
    CONTROLLER(2, "Pad"),
    OFF(3, "Off");

    companion object {
        fun fromCode(code: Int): HintBadgeMode = entries.firstOrNull { it.code == code } ?: AUTO_HYBRID
    }
}

enum class ResolutionPreset(val key: String, val label: String, val width: Int, val height: Int) {
    P450("450p", "450p (Ultra Perf)", 800, 450),
    QHD_540("540p", "540p (Perf)", 960, 540),
    P630("630p", "630p (Balanced)", 1120, 630),
    HD_720("720p", "720p (HD)", 1280, 720),
    WIDE_720("wide720", "720p Wide", 1600, 720),
    P900("900p", "900p (HD+)", 1600, 900),
    FHD_1080("1080p", "1080p (FHD)", 1920, 1080),
    WIDE_1080("wide1080", "1080p Wide", 2400, 1080),
    NATIVE("native", "Native Display", 0, 0),
    CUSTOM("custom", "Custom WxH", -1, -1);

    companion object {
        fun fromKey(key: String?): ResolutionPreset = entries.firstOrNull { it.key == key } ?: QHD_540
    }
}

enum class TargetRefreshPreset(val hz: Int, val label: String) {
    HZ_30(30, "30 FPS"),
    HZ_60(60, "60 FPS"),
    HZ_90(90, "90 FPS"),
    HZ_120(120, "120 FPS"),
    UNLIMITED(0, "Unlimited");

    companion object {
        fun fromHz(hz: Int): TargetRefreshPreset = entries.firstOrNull { it.hz == hz } ?: HZ_60
    }
}

enum class DxvkFramePacePreset(val value: String, val label: String) {
    MAX_LATENCY("max-frame-latency", "Max Latency"),
    MIN_LATENCY("min-latency", "Min Latency"),
    LOW_LATENCY("low-latency", "Low Latency");

    companion object {
        fun fromValue(v: String?): DxvkFramePacePreset = entries.firstOrNull { it.value == v } ?: MAX_LATENCY
    }
}

enum class DxvkFloatEmuPreset(val value: String, val label: String) {
    STRICT("Strict", "Strict"),
    AUTO("Auto", "Auto"),
    OFF("False", "Off (Fast)");

    companion object {
        fun fromValue(v: String?): DxvkFloatEmuPreset = entries.firstOrNull { it.value == v } ?: AUTO
    }
}

enum class TurnipAutotunePreset(val value: String, val label: String) {
    DEFAULT("", "Default"),
    PROFILED("profiled", "Profiled"),
    BANDWIDTH("bandwidth", "Bandwidth"),
    PREFER_SYSMEM("prefer_sysmem", "Sysmem");

    companion object {
        fun fromValue(v: String?): TurnipAutotunePreset = entries.firstOrNull { it.value == v } ?: DEFAULT
    }
}

enum class TurnipWsiMode(val value: String, val label: String) {
    DEFAULT("", "Default"),
    FIFO("fifo", "FIFO"),
    MAILBOX("mailbox", "Mailbox"),
    IMMEDIATE("immediate", "Immediate");

    companion object {
        fun fromValue(v: String?): TurnipWsiMode = entries.firstOrNull { it.value == v } ?: DEFAULT
    }
}

enum class TextureQualityPreset(val picmip: Int, val gpuMemLevel: Int, val label: String) {
    LOW(2, 0, "Low"),
    MEDIUM(1, 1, "Medium"),
    HIGH(0, 2, "High"),
    ULTRA(-1, 2, "Very High");

    companion object {
        fun fromPicmip(v: Int): TextureQualityPreset = entries.firstOrNull { it.picmip == v } ?: HIGH
    }
}

enum class ModelDetailPreset(val rootlod: Int, val label: String) {
    LOW(2, "Low"),
    MEDIUM(1, "Medium"),
    HIGH(0, "High");

    companion object {
        fun fromLod(v: Int): ModelDetailPreset = entries.firstOrNull { it.rootlod == v } ?: HIGH
    }
}

enum class ShaderDetailPreset(val reduceFillrate: Int, val gpuLevel: Int, val matPhong: Int, val label: String) {
    LOW(1, 0, 0, "Low"),
    MEDIUM(0, 1, 1, "Medium"),
    HIGH(0, 2, 1, "High"),
    VERY_HIGH(0, 3, 1, "Very High");

    companion object {
        fun fromVal(v: Int): ShaderDetailPreset = if (v != 0) LOW else HIGH
        fun fromGpuLevel(lvl: Int, reduceFallback: Int = 0): ShaderDetailPreset =
            entries.firstOrNull { it.gpuLevel == lvl } ?: fromVal(reduceFallback)
    }
}

enum class EffectDetailPreset(val fallback: Int, val cpuLevel: Int, val label: String) {
    LOW(2, 0, "Low"),
    MEDIUM(1, 1, "Medium"),
    HIGH(0, 2, "High");

    companion object {
        fun fromVal(v: Int): EffectDetailPreset = entries.firstOrNull { it.fallback == v } ?: HIGH
    }
}

enum class WaterDetailPreset(val expensive: Int, val reflect: Int, val label: String) {
    SIMPLE(0, 0, "Simple"),
    REFLECT_WORLD(1, 0, "Reflect World"),
    REFLECT_ALL(1, 1, "Reflect All");

    companion object {
        fun fromConVars(exp: Int, ref: Int): WaterDetailPreset = when {
            exp == 0 -> SIMPLE
            ref == 0 -> REFLECT_WORLD
            else -> REFLECT_ALL
        }
    }
}

enum class ShadowQualityPreset(
    val shadows: Int,
    val rtt: Int,
    val flDepth: Int,
    val blobby: Int,
    val worldLights: Int,
    val maxRendered: Int,
    val label: String
) {
    OFF(0, 0, 0, 0, 0, 0, "Disabled"),
    LOW(1, 0, 0, 1, 0, 16, "Low"),
    MEDIUM(1, 1, 0, 0, 1, 24, "Medium"),
    HIGH(1, 1, 1, 0, 1, 32, "High (Flashlight)");

    companion object {
        fun fromConVars(s: Int, rtt: Int, fl: Int): ShadowQualityPreset = when {
            s == 0 -> OFF
            fl != 0 -> HIGH
            rtt != 0 -> MEDIUM
            else -> LOW
        }
    }
}

enum class VsyncModePreset(val vsync: Int, val triple: Int, val label: String) {
    OFF(0, 0, "Disabled"),
    DOUBLE(1, 0, "Double Buffered"),
    TRIPLE(1, 1, "Triple Buffered");

    companion object {
        fun fromConVars(v: Int, t: Int): VsyncModePreset = when {
            v == 0 -> OFF
            t != 0 -> TRIPLE
            else -> DOUBLE
        }
    }
}

enum class PagedPoolPreset(val level: Int, val label: String) {
    LOW(0, "Low"),
    MEDIUM(1, "Medium"),
    HIGH(2, "High");

    companion object {
        fun fromVal(v: Int): PagedPoolPreset = entries.firstOrNull { it.level == v } ?: HIGH
    }
}

enum class HdrPreset(val level: Int, val label: String) {
    OFF(0, "Off"),
    BLOOM(1, "Bloom Only"),
    FULL(2, "Full HDR");

    companion object {
        fun fromVal(v: Int): HdrPreset = entries.firstOrNull { it.level == v } ?: FULL
    }
}

enum class AnisoPreset(val value: Int, val label: String) {
    TRILINEAR(0, "Trilinear"),
    X2(2, "2x Aniso"),
    X4(4, "4x Aniso"),
    X8(8, "8x Aniso"),
    X16(16, "16x Aniso");

    companion object {
        fun fromValue(v: Int): AnisoPreset = entries.firstOrNull { it.value == v } ?: TRILINEAR
    }
}

enum class MsaaPreset(val samples: Int, val label: String) {
    OFF(0, "Off"),
    X2(2, "2x MSAA"),
    X4(4, "4x MSAA");

    companion object {
        fun fromSamples(v: Int): MsaaPreset = entries.firstOrNull { it.samples == v } ?: OFF
    }
}

enum class SubtitleMode(val code: Int, val label: String, val closecaption: Int, val ccSubtitles: Int) {
    OFF(0, "Off", 0, 0),
    DIALOG(1, "Dialog Only", 1, 1),
    FULL(2, "Full Captions", 1, 0);

    companion object {
        fun fromConVars(cc: Int, sub: Int): SubtitleMode = when {
            cc == 0 -> OFF
            sub != 0 -> DIALOG
            else -> FULL
        }
    }
}

enum class NetGraphMode(val level: Int, val label: String) {
    OFF(0, "Off"),
    BASIC(1, "Basic (1)"),
    DETAILED(2, "Detailed (2)"),
    FULL(3, "Full (3)");

    companion object {
        fun fromLevel(v: Int): NetGraphMode = entries.firstOrNull { it.level == v } ?: OFF
    }
}

enum class AddonFilter(val label: String) {
    ALL("All"),
    ENABLED("On"),
    DISABLED("Off"),
    CONFLICTS("Conflicts"),
    ISSUES("Issues")
}

enum class AddonCategory(val label: String) {
    ALL("All Add-ons"),
    SURVIVORS("Survivors"),
    INFECTED("Infected"),
    WEAPONS("Weapons & Guns"),
    MEDICINES("Meds & Items"),
    CAMPAIGNS("Campaigns & Maps"),
    AUDIO("Audio & Sound"),
    HUD_SCRIPTS("HUD & Scripts"),
    OTHER("Other / Packs")
}

val SURVIVOR_ADDON_TAGS = listOf(
    "All", "Rochelle", "Coach", "Ellis", "Nick", "Bill", "Zoey", "Francis", "Louis"
)

enum class AddonSortMode(val label: String) {
    NAME("Name"),
    ENABLED_FIRST("Enabled"),
    SIZE_DESC("Size")
}

enum class SurvivorCharacter(
    val id: String,
    val displayName: String,
    val roleLabel: String,
    val thumbKey: String,
    val accentHex: Long,
    val isL4D1Cast: Boolean? = null
) {
    AUTO("auto", "Auto (Default)", "Lobby Assigned", "", 0xFF64748B, null),
    NICK("nick", "Nick", "Gambler · L4D2", "char:nick", 0xFFCBD5E1, false),
    ROCHELLE("rochelle", "Rochelle", "Producer · L4D2", "char:rochelle", 0xFFEC4899, false),
    COACH("coach", "Coach", "Coach · L4D2", "char:coach", 0xFFF59E0B, false),
    ELLIS("ellis", "Ellis", "Mechanic · L4D2", "char:ellis", 0xFFEAB308, false),
    BILL("bill", "Bill", "Veteran · L4D1", "char:bill", 0xFF22C55E, true),
    ZOEY("zoey", "Zoey", "Survivor · L4D1", "char:zoey", 0xFFEF4444, true),
    FRANCIS("francis", "Francis", "Biker · L4D1", "char:francis", 0xFF6366F1, true),
    LOUIS("louis", "Louis", "Manager · L4D1", "char:louis", 0xFF38BDF8, true);

    companion object {
        fun fromId(id: String?): SurvivorCharacter = entries.firstOrNull { it.id == id } ?: AUTO
    }
}

data class MapChapter(val label: String, val mapName: String)

data class CampaignPreset(
    val title: String,
    val mapName: String,
    val eraTag: String = "L4D2",
    val accentHex: Long = 0xFF7F1D1D,
    val usesL4D1Cast: Boolean = false,
    val chapters: List<MapChapter> = emptyList()
)

val LAUNCHER_CAMPAIGNS = listOf(
    CampaignPreset("Main Menu (Default)", "", "SYS", 0xFF334155, false, emptyList()),
    CampaignPreset(
        "Dead Center", "c1m1_hotel", "L4D2", 0xFF991B1B, false,
        listOf(
            MapChapter("1. Hotel", "c1m1_hotel"),
            MapChapter("2. Streets", "c1m2_streets"),
            MapChapter("3. Mall", "c1m3_mall"),
            MapChapter("4. Atrium", "c1m4_atrium")
        )
    ),
    CampaignPreset(
        "Dark Carnival", "c2m1_highway", "L4D2", 0xFF6B21A8, false,
        listOf(
            MapChapter("1. Highway", "c2m1_highway"),
            MapChapter("2. Fairgrounds", "c2m2_fairgrounds"),
            MapChapter("3. Coaster", "c2m3_coaster"),
            MapChapter("4. Barns", "c2m4_barns"),
            MapChapter("5. Concert", "c2m5_concert")
        )
    ),
    CampaignPreset(
        "Swamp Fever", "c3m1_plankcountry", "L4D2", 0xFF166534, false,
        listOf(
            MapChapter("1. Plank Country", "c3m1_plankcountry"),
            MapChapter("2. Swamp", "c3m2_swamp"),
            MapChapter("3. Shanty Town", "c3m3_shantytown"),
            MapChapter("4. Plantation", "c3m4_plantation")
        )
    ),
    CampaignPreset(
        "Hard Rain", "c4m1_milltown_a", "L4D2", 0xFF1E3A8A, false,
        listOf(
            MapChapter("1. Milltown", "c4m1_milltown_a"),
            MapChapter("2. Sugar Mill", "c4m2_sugarmill_a"),
            MapChapter("3. Mill Escape", "c4m3_sugarmill_b"),
            MapChapter("4. Return to Town", "c4m4_milltown_b"),
            MapChapter("5. Town Escape", "c4m5_milltown_escape")
        )
    ),
    CampaignPreset(
        "The Parish", "c5m1_waterfront", "L4D2", 0xFF9A3412, false,
        listOf(
            MapChapter("1. Waterfront", "c5m1_waterfront"),
            MapChapter("2. Park", "c5m2_park"),
            MapChapter("3. Cemetery", "c5m3_cemetery"),
            MapChapter("4. Quarter", "c5m4_quarter"),
            MapChapter("5. Bridge", "c5m5_bridge")
        )
    ),
    CampaignPreset(
        "The Passing", "c6m1_riverbank", "DLC1", 0xFF0F766E, false,
        listOf(
            MapChapter("1. Riverbank", "c6m1_riverbank"),
            MapChapter("2. Underground", "c6m2_bedlam"),
            MapChapter("3. Port", "c6m3_port")
        )
    ),
    CampaignPreset(
        "The Sacrifice", "c7m1_docks", "L4D1", 0xFF7C2D12, true,
        listOf(
            MapChapter("1. Docks", "c7m1_docks"),
            MapChapter("2. Barge", "c7m2_barge"),
            MapChapter("3. Port", "c7m3_port")
        )
    ),
    CampaignPreset(
        "No Mercy", "c8m1_apartment", "L4D1", 0xFF374151, true,
        listOf(
            MapChapter("1. Apartments", "c8m1_apartment"),
            MapChapter("2. Subway", "c8m2_subway"),
            MapChapter("3. Sewers", "c8m3_sewers"),
            MapChapter("4. Hospital", "c8m4_interior"),
            MapChapter("5. Rooftop", "c8m5_rooftop")
        )
    ),
    CampaignPreset(
        "Crash Course", "c9m1_alleys", "L4D1", 0xFF475569, true,
        listOf(
            MapChapter("1. Alleys", "c9m1_alleys"),
            MapChapter("2. Truck Depot", "c9m2_lots")
        )
    ),
    CampaignPreset(
        "Death Toll", "c10m1_caves", "L4D1", 0xFF1E293B, true,
        listOf(
            MapChapter("1. Turnpike", "c10m1_caves"),
            MapChapter("2. Drains", "c10m2_drainage"),
            MapChapter("3. Church", "c10m3_ranchhouse"),
            MapChapter("4. Town", "c10m4_mainstreet"),
            MapChapter("5. Boathouse", "c10m5_houseboat")
        )
    ),
    CampaignPreset(
        "Dead Air", "c11m1_greenhouse", "L4D1", 0xFF0369A1, true,
        listOf(
            MapChapter("1. Greenhouse", "c11m1_greenhouse"),
            MapChapter("2. Crane", "c11m2_offices"),
            MapChapter("3. Construction", "c11m3_garage"),
            MapChapter("4. Terminal", "c11m4_terminal"),
            MapChapter("5. Runway", "c11m5_runway")
        )
    ),
    CampaignPreset(
        "Blood Harvest", "c12m1_hilltop", "L4D1", 0xFF3F6212, true,
        listOf(
            MapChapter("1. Woods", "c12m1_hilltop"),
            MapChapter("2. Tunnel", "c12m2_traintunnel"),
            MapChapter("3. Bridge", "c12m3_bridge"),
            MapChapter("4. Train Station", "c12m4_barn"),
            MapChapter("5. Farmhouse", "c12m5_cornfield")
        )
    ),
    CampaignPreset(
        "Cold Stream", "c13m1_alpinecreek", "DLC", 0xFF0284C7, false,
        listOf(
            MapChapter("1. Alpine Creek", "c13m1_alpinecreek"),
            MapChapter("2. Pine Stream", "c13m2_southpinestream"),
            MapChapter("3. Memorial Bridge", "c13m3_memorialbridge"),
            MapChapter("4. Cut-Throat Creek", "c13m4_cutthroatcreek")
        )
    ),
    CampaignPreset(
        "The Last Stand", "c14m1_junkyard", "L4D1", 0xFF4338CA, true,
        listOf(
            MapChapter("1. Junkyard", "c14m1_junkyard"),
            MapChapter("2. Lighthouse", "c14m2_lighthouse")
        )
    )
)

fun campaignForMap(mapName: String): CampaignPreset {
    val clean = mapName.trim()
    LAUNCHER_CAMPAIGNS.drop(1).forEach { c ->
        if (c.mapName.equals(clean, true) || c.chapters.any { it.mapName.equals(clean, true) }) {
            return c
        }
    }
    return LAUNCHER_CAMPAIGNS[1]
}

fun survivorsForMap(mapName: String): List<SurvivorCharacter> {
    val usesL4D1 = campaignForMap(mapName).usesL4D1Cast
    return SurvivorCharacter.entries.filter { it.isL4D1Cast == null || it.isL4D1Cast == usesL4D1 }
}

data class EngineTweakSpec(
    val id: String,
    val title: String,
    val categoryTag: String,
    val cmdlineArgs: List<String>,
    val summary: String,
    val fullDescription: String
)

val L4D2_ENGINE_TWEAKS = listOf(
    EngineTweakSpec(
        id = "threaded_mat",
        title = "Queued Multi-Threaded Rendering",
        categoryTag = "CPU / Multicore",
        cmdlineArgs = listOf("+mat_queue_mode", "2"),
        summary = "+mat_queue_mode 2",
        fullDescription = "Dispatches Source material batches across worker threads for 8-core ARM64 SoCs."
    ),
    EngineTweakSpec(
        id = "force_preload",
        title = "Force Map & Asset Preload",
        categoryTag = "Frame Pacing",
        cmdlineArgs = listOf("+cl_forcepreload", "1", "+sv_forcepreload", "1"),
        summary = "+cl_forcepreload 1 +sv_forcepreload 1",
        fullDescription = "Preloads textures and infected models during loading screens to prevent mid-horde flash I/O hitches."
    ),
    EngineTweakSpec(
        id = "ragdoll_cap",
        title = "Collapse & Fast Ragdoll Cap",
        categoryTag = "Horde FPS",
        cmdlineArgs = listOf("+cl_ragdoll_limit", "0"),
        summary = "+cl_ragdoll_limit 0",
        fullDescription = "Eliminates ragdoll physics pileups during crescendos and finales, saving CPU physics budget."
    ),
    EngineTweakSpec(
        id = "strip_foliage",
        title = "Disable Grass & Detail Props",
        categoryTag = "Draw Calls",
        cmdlineArgs = listOf("+r_drawdetailprops", "0", "+cl_detaildist", "0"),
        summary = "+r_drawdetailprops 0 +cl_detaildist 0",
        fullDescription = "Skips foliage sprite batches to slash Vulkan draw calls in Swamp Fever, Hard Rain, and Cold Stream."
    ),
    EngineTweakSpec(
        id = "strip_post_spec",
        title = "Disable Specular, Bloom & Post-Process",
        categoryTag = "GPU Fillrate",
        cmdlineArgs = listOf("+mat_specular", "0", "+mat_postprocess_enable", "0", "+mat_disable_bloom", "1"),
        summary = "+mat_specular 0 +mat_postprocess_enable 0 +mat_disable_bloom 1",
        fullDescription = "Removes cubemap specular passes and heavy bloom shaders to lower GPU fillrate and heat."
    ),
    EngineTweakSpec(
        id = "cheap_water",
        title = "Cheap Water & Reflections",
        categoryTag = "GPU Fillrate",
        cmdlineArgs = listOf("+r_waterforceexpensive", "0", "+r_waterforcereflectentities", "0", "+r_WaterDrawReflection", "0"),
        summary = "+r_waterforceexpensive 0 +r_WaterDrawReflection 0",
        fullDescription = "Uses single-pass water shaders without planar entity reflections near rivers and flooded areas."
    ),
    EngineTweakSpec(
        id = "cap_decals",
        title = "Cap Surface Decals & Dynamic Lights",
        categoryTag = "CPU / GPU",
        cmdlineArgs = listOf("+r_decals", "48", "+r_dynamic", "0", "+muzzleflash_light", "0"),
        summary = "+r_decals 48 +r_dynamic 0 +muzzleflash_light 0",
        fullDescription = "Caps persistent blood/bullet decals and disables dynamic point light passes for steadier frametimes."
    ),
    EngineTweakSpec(
        id = "async_audio_high",
        title = "Fully Async Audio & High Priority",
        categoryTag = "Scheduling",
        cmdlineArgs = listOf("+snd_mix_async", "1", "+snd_async_fullyasync", "1", "-high"),
        summary = "+snd_mix_async 1 +snd_async_fullyasync 1 -high",
        fullDescription = "Moves SDL audio mixing and streaming completely off the main thread and hints high process priority."
    ),
    EngineTweakSpec(
        id = "lod_simplify",
        title = "Aggressive Model LOD Simplify",
        categoryTag = "Vertex FPS",
        cmdlineArgs = listOf("+r_lod", "2", "+r_staticprop_lod", "2", "+r_PhysPropStaticLighting", "0"),
        summary = "+r_lod 2 +r_staticprop_lod 2",
        fullDescription = "Forces simplified polygon LOD meshes on distant infected and props to boost vertex throughput."
    ),
    EngineTweakSpec(
        id = "skip_eye_teeth",
        title = "Skip Facial Eye Gloss & Teeth",
        categoryTag = "Shader Calls",
        cmdlineArgs = listOf("+r_eyegloss", "0", "+r_teeth", "0", "+r_flex", "0"),
        summary = "+r_eyegloss 0 +r_teeth 0 +r_flex 0",
        fullDescription = "Disables extra eye reflection shaders and facial vertex flex animation on survivors & infected."
    ),
    EngineTweakSpec(
        id = "flashlight_scissor",
        title = "Scissor-Clipped Flashlights",
        categoryTag = "Lighting",
        cmdlineArgs = listOf("+r_flashlightscissor", "1", "+r_flashlightdepthtexture", "0"),
        summary = "+r_flashlightscissor 1 +r_flashlightdepthtexture 0",
        fullDescription = "Uses scissor bounds instead of expensive depth shadow maps for survivor flashlights in dark maps."
    ),
    EngineTweakSpec(
        id = "trim_breakables",
        title = "Reduce Debris & Breakable Pieces",
        categoryTag = "Physics",
        cmdlineArgs = listOf("+func_break_max_pieces", "0", "+cl_ejectbrass", "0"),
        summary = "+func_break_max_pieces 0 +cl_ejectbrass 0",
        fullDescription = "Skips shell casing ejections and shattered crate debris objects during firefights."
    ),
    EngineTweakSpec(
        id = "lan_interp_60hz",
        title = "Responsive 60Hz Net Interp",
        categoryTag = "Netcode",
        cmdlineArgs = listOf("+cl_interp_ratio", "1", "+cl_cmdrate", "60", "+cl_updaterate", "60", "+rate", "60000"),
        summary = "+cl_interp_ratio 1 +cl_cmdrate 60 +rate 60000",
        fullDescription = "Reduces multiplayer hitbox interpolation delay over local Wi-Fi / LAN matches."
    ),
    EngineTweakSpec(
        id = "disable_fancy_blend",
        title = "Disable World Multi-Texture Blend",
        categoryTag = "GPU Memory",
        cmdlineArgs = listOf("+mat_disable_fancy_blending", "1", "+mat_disable_lightwarp", "1"),
        summary = "+mat_disable_fancy_blending 1 +mat_disable_lightwarp 1",
        fullDescription = "Skips multi-layer terrain blending and toon lightwarp lookups to reduce shader stalls."
    ),
    EngineTweakSpec(
        id = "dsp_lite",
        title = "Lightweight Audio DSP & No Spatial",
        categoryTag = "Audio CPU",
        cmdlineArgs = listOf("+dsp_enhance_stereo", "0", "+dsp_slow_cpu", "1"),
        summary = "+dsp_enhance_stereo 0 +dsp_slow_cpu 1",
        fullDescription = "Simplifies echo/reverb DSP filters inside tunnels and large halls to save CPU time."
    ),
    EngineTweakSpec(
        id = "passing_stencil_fix",
        title = "Fix The Passing Riverbank Tone-Map Bug",
        categoryTag = "Bugfix / Stencil",
        cmdlineArgs = listOf("+mat_tonemapping_occlusion_use_stencil", "1"),
        summary = "setting.mat_tonemapping_occlusion_use_stencil 1",
        fullDescription = "Fixes the well-known Source bloom/exposure glitch on The Passing Riverbank (c6m1_riverbank) using stencil occlusion."
    ),
    EngineTweakSpec(
        id = "water_cheap_end",
        title = "Ultra-Short Cheap Water Transition",
        categoryTag = "Water / Fillrate",
        cmdlineArgs = listOf("+r_cheapwaterstart", "0", "+r_cheapwaterend", "1"),
        summary = "+r_cheapwaterstart 0 +r_cheapwaterend 1",
        fullDescription = "Switches water surfaces immediately to the lightweight shader even at close camera distances."
    ),
    EngineTweakSpec(
        id = "prop_draw_cap",
        title = "Cap Distant Small Props & Glows",
        categoryTag = "CPU / Draw Calls",
        cmdlineArgs = listOf("+r_propsmaxdist", "600", "+cl_glow_blur_scale", "1"),
        summary = "+r_propsmaxdist 600 +cl_glow_blur_scale 1",
        fullDescription = "Culls small physics props beyond 600 units and halves halo glow blur passes in crowded areas."
    ),
    EngineTweakSpec(
        id = "hdr_bloom_off",
        title = "Disable HDR & Eye Auto-Exposure",
        categoryTag = "Lighting / Speed",
        cmdlineArgs = listOf("+mat_hdr_enabled", "0", "+mat_hdr_level", "0"),
        summary = "+mat_hdr_enabled 0 +mat_hdr_level 0",
        fullDescription = "Skips floating-point HDR render targets and luminance histogram stalls when moving indoors/outdoors."
    )
)

data class DiscoveredLanHost(
    val ip: String,
    val port: Int = 27015,
    val hostName: String = "L4D2 Match",
    val mapName: String = "c1m1_hotel",
    val playerCount: Int = 1,
    val maxPlayers: Int = 4,
    val lastSeenMs: Long = 0L
)

data class AddonProfile(
    val name: String,
    val enabledVpks: Set<String>
)

data class ShaderCacheStats(
    val dxvkFiles: Int = 0,
    val dxvkBytes: Long = 0L,
    val mesaFiles: Int = 0,
    val mesaBytes: Long = 0L
)

data class TurnipOnlineRelease(
    val tag: String,
    val name: String,
    val assetName: String,
    val downloadUrl: String,
    val publishedAt: String,
    val sizeBytes: Long,
    val sha256: String = ""
)

data class HardwareCompatibilityReport(
    val isSupported: Boolean = true,
    val issues: List<String> = emptyList(),
    val warnings: List<String> = emptyList(),
    val ramTotalMb: Long = 0L,
    val cpuCores: Int = 0,
    val androidApi: Int = 31,
    val primaryAbi: String = "arm64-v8a",
    val socHardware: String = "Unknown",
    val gpuVendorHint: String = "Checking...",
    val vulkanSupportedLabel: String = "Vulkan 1.1+",
    val isAdrenoGpu: Boolean = true
)

data class BinaryCompatibilityStatus(
    val compatible: Boolean = true,
    val summary: String = "Clean Steam 2.2.4.3 binaries verified",
    val detail: String = ""
)

data class StorageMigrationState(
    val running: Boolean = false,
    val progressPct: Int = 0,
    val currentFile: String = "",
    val copiedBytes: Long = 0L,
    val totalBytes: Long = 0L,
    val lastResult: String = ""
)

data class LauncherUiState(
    // Active Game & Navigation
    val selectedGame: LauncherGame = LauncherGame.L4D2,
    val selectedTab: LauncherTab = LauncherTab.PLAY,
    val selectedSettingsCategory: SettingsCategory = SettingsCategory.DISPLAY,
    val controllerConnected: Boolean = false,
    val restartRequiredReason: String? = null,
    val displayWidthPx: Int = 2400,
    val displayHeightPx: Int = 1080,
    // Pre-release First-Install Setup Wizard
    val setupCompleted: Boolean = false,
    val legalAccepted: Boolean = false,
    val unsupportedAcknowledged: Boolean = false,
    val notificationGranted: Boolean = false,
    val microphoneGranted: Boolean = false,
    val batteryUnrestricted: Boolean = false,
    val rootStatus: RootCapabilityStatus = RootCapabilityStatus(),
    val hardwareReport: HardwareCompatibilityReport = HardwareCompatibilityReport(),
    // Paths & Verification
    val gameDir: String = "/sdcard/Left4Dead2",
    val gameDirValid: Boolean = false,
    val gamePatchVersion: String = "2.2.4.3",
    val hasBaseVpk: Boolean = false,
    val pak000Exists: Boolean = false,
    val freeStorageGb: Double = 0.0,
    val hasAutoexecCfg: Boolean = false,
    val hasMobileCfg: Boolean = false,
    val consoleLogSizeKb: Long = 0L,
    val storageGranted: Boolean = false,
    val isFastAppDataStorage: Boolean = false,
    val fastAppDataTargetPath: String = "",
    val binaryCompat: BinaryCompatibilityStatus = BinaryCompatibilityStatus(),
    val storageMigration: StorageMigrationState = StorageMigrationState(),
    // Add-ons
    val addons: List<AddonManager.AddonEntry> = emptyList(),
    val orphanAddonCount: Int = 0,
    val addonQuery: String = "",
    val addonFilter: AddonFilter = AddonFilter.ALL,
    val addonCategory: AddonCategory = AddonCategory.ALL,
    val addonSurvivorFilter: String = "All",
    val addonSort: AddonSortMode = AddonSortMode.ENABLED_FIRST,
    val addonsLoading: Boolean = false,
    val addonProfiles: List<AddonProfile> = emptyList(),
    // LAN & Previews
    val savedLanIp: String = "192.168.1.100:27015",
    val localLanIp: String = "Unavailable",
    val lanHostMap: String = "c1m1_hotel",
    val customBspMaps: List<String> = emptyList(),
    val selectedSurvivor: SurvivorCharacter = SurvivorCharacter.AUTO,
    val campaignThumbs: Map<String, String> = emptyMap(),
    val playerName: String = "Survivor",
    val svLan: Boolean = true,
    val svCheats: Boolean = true,
    val allowDirectLanJoin: Boolean = true,
    val discoveredLanHosts: List<DiscoveredLanHost> = emptyList(),
    val lanScanning: Boolean = false,
    // Display, Renderer & Post-Processing
    val rendererBackend: RendererBackend = RendererBackend.DXVK,
    val selectedDriverId: String = DriverManager.ID_BUNDLED_TURNIP,
    val drivers: List<DriverEntry> = listOf(DriverManager.bundledDriver(), DriverManager.systemDriver()),
    val selectedDriverChannel: DriverRepoChannel = DriverRepoChannel.ADRENO_TURNIP,
    val turnipReleases: List<TurnipOnlineRelease> = emptyList(),
    val turnipFetching: Boolean = false,
    val turnipDownloadStatus: String = "",
    val dxvkStateCacheEnabled: Boolean = true,
    val shaderCacheStats: ShaderCacheStats = ShaderCacheStats(),
    val resolutionPreset: ResolutionPreset = ResolutionPreset.QHD_540,
    val customResWidth: Int = 1200,
    val customResHeight: Int = 540,
    val aspectRatioPreset: AspectRatioPreset = AspectRatioPreset.FULLSCREEN,
    val refreshPreset: TargetRefreshPreset = TargetRefreshPreset.HZ_60,
    val monitorGamma: Float = 2.2f,
    val postBrightness: Float = 1.0f,
    val postVibrance: Float = 0.0f,
    val upscalerPreset: UpscalerPreset = UpscalerPreset.OFF,
    val upscalerSharpness: Float = 0.65f,
    val viewmodelFov: Int = 51,
    // Engine, Android, Turnip Env & DXVK Config Tweaks
    val enabledTweaks: Set<String> = emptySet(),
    val sustainedPerfEnabled: Boolean = true,
    val adpfHintEnabled: Boolean = true,
    val pinBigCores: Boolean = false,
    val vkNoErrorEnabled: Boolean = false,
    val turnipRelaxConform: Boolean = false,
    val turnipDebugFlags: Set<String> = emptySet(),
    val turnipAutotune: TurnipAutotunePreset = TurnipAutotunePreset.DEFAULT,
    val turnipWsiMode: TurnipWsiMode = TurnipWsiMode.DEFAULT,
    val mesaCacheSizeMb: Int = 512,
    val turnipExtraEnv: String = "",
    val compilerThreads: Int = 4,
    val dxvkAsyncEnabled: Boolean = false,
    val dxvkGplMode: String = "Auto",
    val dxvkFramePace: DxvkFramePacePreset = DxvkFramePacePreset.MAX_LATENCY,
    val dxvkMaxFrameLatency: Int = 1,
    val dxvkPresentInterval: Int = 0,
    val dxvkAniso: Int = -1,
    val dxvkMaxMemoryMb: Int = 2048,
    val dxvkFloatEmulation: DxvkFloatEmuPreset = DxvkFloatEmuPreset.AUTO,
    val dxvkShadowSamplers: Boolean = true,
    val dxvkCustomConf: String = "",
    val rootAdrenoMaxClock: Boolean = false,
    val rootAdrenoBusRail: Boolean = false,
    val rootCpuPerfGov: Boolean = false,
    // Graphics (Full In-Game Video)
    val useTurnipAuto: Boolean = true,
    val textureQuality: TextureQualityPreset = TextureQualityPreset.HIGH,
    val modelDetail: ModelDetailPreset = ModelDetailPreset.HIGH,
    val shaderDetail: ShaderDetailPreset = ShaderDetailPreset.HIGH,
    val effectDetail: EffectDetailPreset = EffectDetailPreset.HIGH,
    val waterDetail: WaterDetailPreset = WaterDetailPreset.SIMPLE,
    val shadowQuality: ShadowQualityPreset = ShadowQualityPreset.LOW,
    val multicoreMode: Boolean = true,
    val pagedPool: PagedPoolPreset = PagedPoolPreset.HIGH,
    val colorCorrection: Boolean = true,
    val hdrMode: HdrPreset = HdrPreset.FULL,
    val motionBlur: Boolean = false,
    val anisoFiltering: AnisoPreset = AnisoPreset.TRILINEAR,
    val msaaPreset: MsaaPreset = MsaaPreset.OFF,
    val vsyncMode: VsyncModePreset = VsyncModePreset.OFF,
    val dynamicLighting: Boolean = true,
    val filmGrainEnabled: Boolean = true,
    // HUD & Controls
    val menuNavMode: MenuNavMode = MenuNavMode.VIRTUAL_MOUSE,
    val joystickMode: JoystickMode = JoystickMode.FIXED,
    val buttonScale: Float = 1.0f,
    val touchEnabled: Boolean = true,
    val autoHideTouchOnExtInput: Boolean = true,
    val fireDragAimEnabled: Boolean = true,
    val lookSensitivity: Float = 2.2f,
    val buttonOpacity: Float = 1.0f,
    val hintMode: HintBadgeMode = HintBadgeMode.AUTO_HYBRID,
    val nintendoSwap: Boolean = false,
    val hapticsEnabled: Boolean = true,
    val touchHapticsEnabled: Boolean = true,
    val hapticStrength: Float = 1.0f,
    val gyroMode: GyroMode = GyroMode.OFF,
    val gyroSensitivity: Float = 1.0f,
    val gyroYScale: Float = 1.0f,
    val gyroSmoothing: Float = 0.25f,
    val gyroDeadzone: Float = 0.02f,
    val gyroInvertY: Boolean = false,
    val gyroUseRoll: Boolean = false,
    val stickDeadzone: Float = 0.10f,
    val drawHud: Boolean = true,
    val crosshairEnabled: Boolean = true,
    val perfOverlayEnabled: Boolean = false,
    val perfPosition: PerfOverlayPosition = PerfOverlayPosition.TOP_CENTER,
    val perfShowFps: Boolean = true,
    val perfShowCpu: Boolean = true,
    val perfShowRam: Boolean = true,
    val perfShowResolution: Boolean = true,
    val perfShowExtended: Boolean = true,
    val perfShowGraph: Boolean = true,
    // Audio
    val masterVolume: Float = 1.0f,
    val musicVolume: Float = 0.8f,
    val highQualityAudio: Boolean = true,
    val subtitleMode: SubtitleMode = SubtitleMode.OFF,
    val voiceEnabled: Boolean = true,
    // Launch & Debug Logging
    val skipIntro: Boolean = false,
    val showFps: Boolean = false,
    val devConsole: Boolean = true,
    val netGraph: NetGraphMode = NetGraphMode.OFF,
    val customCmdline: String = "",
    val debugLoggingEnabled: Boolean = false,
    val debugLogSnapshot: DebugLogSnapshot = DebugLogSnapshot(false, "", 0L, ""),
    val versionLabel: String = "v136-test-preview"
) {
    val activeDriver: DriverEntry
        get() = drivers.firstOrNull { it.id == selectedDriverId } ?: DriverManager.bundledDriver()

    val conflictingAddonsCount: Int
        get() = addons.count { it.enabled && it.conflictingMods.isNotEmpty() }

    val enabledAddonsCount: Int
        get() = addons.count { it.enabled }

    fun resolvedDimensions(): Pair<Int, Int> {
        val sw = maxOf(displayWidthPx, displayHeightPx).coerceAtLeast(1280)
        val sh = minOf(displayWidthPx, displayHeightPx).coerceAtLeast(720)
        val ratioNum = if (aspectRatioPreset.num > 0) aspectRatioPreset.num else sw
        val ratioDen = if (aspectRatioPreset.den > 0) aspectRatioPreset.den else sh
        fun alignedWidth(h: Int): Int = (((h.toLong() * ratioNum) / ratioDen).toInt().coerceIn(320, 3840)) and 1.inv()

        return when (resolutionPreset) {
            ResolutionPreset.CUSTOM ->
                (customResWidth.coerceIn(320, 3840) and 1.inv()) to (customResHeight.coerceIn(240, 2160) and 1.inv())
            ResolutionPreset.NATIVE -> {
                val h = sh.coerceIn(240, 2160) and 1.inv()
                val w = if (aspectRatioPreset == AspectRatioPreset.FULLSCREEN) (sw and 1.inv()) else alignedWidth(h)
                w to h
            }
            ResolutionPreset.WIDE_720, ResolutionPreset.WIDE_1080 -> {
                if (aspectRatioPreset == AspectRatioPreset.FULLSCREEN) {
                    val h = resolutionPreset.height
                    alignedWidth(h) to h
                } else {
                    alignedWidth(resolutionPreset.height) to resolutionPreset.height
                }
            }
            else -> {
                val h = resolutionPreset.height
                val w = alignedWidth(h)
                w to h
            }
        }
    }

    val resolvedResolutionLabel: String
        get() {
            val (w, h) = resolvedDimensions()
            return "${w}x${h}"
        }

    val effectiveCmdline: String
        get() = buildList {
            if (skipIntro) add("-novid")
            if (devConsole) add("-console")
            if (debugLoggingEnabled) add("-condebug")
            val (rw, rh) = resolvedDimensions()
            add("-w"); add(rw.toString())
            add("-h"); add(rh.toString())
            add("+exec"); add("autoexec.cfg")
            add("+fps_max"); add(refreshPreset.hz.toString())
            if (showFps) {
                add("+cl_showfps"); add("1")
            }
            if (netGraph.level > 0) {
                add("+net_graph"); add(netGraph.level.toString())
            }
            L4D2_ENGINE_TWEAKS
                .filter { enabledTweaks.contains(it.id) }
                .forEach { addAll(it.cmdlineArgs) }
            add("+exec"); add("adobo_graphics.cfg")
            if (customCmdline.isNotBlank()) add(customCmdline.trim())
        }.joinToString(" ")

    val lanJoinCmdline: String
        get() = "+connect ${savedLanIp.trim()}"

    val lanHostCmdline: String
        get() = "+sv_lan ${if (svLan) 1 else 0} +map $lanHostMap"
}
