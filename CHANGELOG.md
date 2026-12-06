# Adobo Launcher (L4D2 Android) — Changelog

## v152 Sync — Performance, Telemetry, Startup & Recovery Updates (Dec 3, 2026)

### 1. Runtime Rendering, PanVK ID & Settings Readiness (`v138–v139`)
- **PanVK Vulkan Driver Recognition Fix:** Fixed `runtime/turnip_env.c` to match `VK_DRIVER_ID_MESA_PANVK` (`20`) instead of numeric ID `25`.
- **Neutral Swapchain Pass-Through Bypass & Lazy Post Pipelines:** Neutral post-processing settings bypass private intermediate images/pipelines and present directly; switching SGSR / FSR 1.0 / CAS lazily caches pipelines with safe fence, semaphore, and multi-swapchain cleanup (`runtime/vulkan_trace.h`, `runtime/d3d9_bridge.cpp`).
- **Phase-Aware CVar Sync:** Deferred menu-unavailable client CVars (`cl_viewmodelfovsurvivor`, `cl_particle_fallback_base`, `r_waterforceexpensive`, `r_waterforcereflectentities`) cleanly until loaded-map initialization (`runtime/shims/input.c`).

### 2. Shared Telemetry, Zero-Churn HUD & Activity Gating (`v140`)
- **Shared Background Telemetry Worker (`GameTelemetry.kt`, `TelemetryState.kt`):** Unified HUD and Quick Menu drawer telemetry onto a single demand-gated background `HandlerThread` (stops automatically when nothing displays telemetry; PSS & extended queries rate-limited >= 2s).
- **Zero-Allocation HUD Text Cache (`HudTextCache.kt`, `TouchHudView.kt`):** Eliminated per-frame label/formatter/list allocations in `TouchHudView` using reusable byte/label caches, generation-cancelled atlas loading, and real activity `onStart`/`onStop` foreground gating (`L4D2Activity.kt`, `InGameOverlayMenu.kt`).
- **Bounded Nonblocking Stall Tracing (`stall_trace.c/.h`, `perf.c`):** Added optional diagnostic frame/pipeline/submit trace hooks with atomic dispatch metadata (`runtime/renderer_profile.c`, `runtime/d3d9_shader.cpp`, `runtime/d3d9_vertex.cpp`).

### 3. Startup Crash Fix, CPU/IO Optimization & Path-Read Recovery (`v148–v152`)
- **Server Browser Stack Imbalance Crash Fix (`runtime/shims/steam_api.c`):** Implemented full 17-method `SteamMatchMakingServers002` vtable (including `IsRefreshing`) so server-browser UI stack cleanup stays balanced.
- **CPU Model Packing, Virtual Region Index & Negative Path Cache (`runtime/native_normal_pack.h`, `runtime/shims/heap.c`, `runtime/shims/kernel32.c`):**
  - Added guarded model-normal SIMD packing (`native_normal_pack.h`).
  - Added sorted 8 KiB interval indexing over the 4,096 virtual memory regions in `heap.c`.
  - Added a generation-verified 256-entry missing-parent cache for immutable asset paths, checked directory-cache `realloc` OOM fallback, and `errno`/EOF distinction for `readdir` I/O recovery (`kernel32.c`, `versionCode 152` / `0.152.0-path-read-recovery`).

---

## Post-v18 Updates (Dec 2, 2026)

### 1. RADV Xclipse, Shader, Upscaler & Graphics Rendering Fixes
- **Fixed White Weapon Textures (`ShaderDetailPreset.MEDIUM` / `matPhong`):**
  - Updated `ShaderDetailPreset` in `LauncherState.kt`, `LauncherRepository.kt`, and `LauncherActivity.kt` (`ShaderDetailPreset.MEDIUM` uses `matPhong = 1` instead of `0`, avoiding broken white weapon shaders on `Medium` shader detail while keeping `ShaderDetailPreset.LOW` disabling specular/bumpmap).
- **Fixed AMD FSR 1.0 (`EASU + RCAS`) Upscaler:**
  - Fixed the FSR 1.0 shader/upscaler path (`UpscalerPreset.FSR1` in `runtime/d3d9_bridge.cpp`) and verified `FSR 1.0` rendering cleanly alongside `SGSR 1.0` and `CAS`.
- **Fixed RADV Xclipse Lightmap Blockiness & DXVK GPU Spoofing:**
  - Updated `runtime/renderer_profile.c` to write `d3d9.hideAmdGpu = True` when running on `radv`, keep `d3d9.samplerAnisotropy = -1` by default (preventing broken bilinear filtering on single-mip lightmaps under RADV Xclipse), and auto-migrate legacy `dxvkAniso == 4` and `floatEmulation == Strict` preferences (`LauncherRepository.kt` -> `-1` / `Auto`).
  - Fixed BCn fallback handling in `runtime/d3d9_bcemu.cpp` and RADV backend detection in `runtime/turnip_env.c`.
- **Launcher ↔ In-Game Graphics & MSAA 1:1 Parity:**
  - Synchronized all graphics options (`ShaderDetailPreset`, `MsaaPreset`, `TextureQualityPreset`, `ShadowQualityPreset`, `ModelDetailPreset`, etc.) between Launcher (`LauncherRepository.kt`, `LauncherActivity.kt`) and In-Game Quick Menu (`InGameOverlayMenu.kt`), adding one-time `KEY_MSAA_SYNC_V1` migration (`mat_antialias 0`).
  - Added dynamic non-Adreno resolution guidance in `SettingsScreen.kt` warning against full `Native` resolution on mid-range Mali/Xclipse GPUs in favor of `1600×720` + `FSR 1.0`/`SGSR`.

### 2. Phone Haptics / Controller-Style Rumble & Touch Feedback
- **Controller-Style Native Rumble Bridge (`XInputSetState` → Android `Vibrator`):**
  - Wired `XInputSetState` across `xinput1_3.dll`, `xinput1_4.dll`, and `xinput9_1_0.dll` in `runtime/shims/input.c` and `runtime/shims/kernel32.c` to call `L4D2Activity.vibrateDevice(durationMs, intensity255)`, translating XInput left/right motor rumble intensities into Android phone haptics.
- **Touch Combat & Action Haptic Pulses:**
  - Added haptic pulses for gunfire, shove, reload, jump, radial commit, and utility actions in `runtime/shims/touch.cpp` controlled by `L4D2_HAPTICS`, `L4D2_TOUCH_HAPTICS`, and haptic strength (`0.25x–1.50x`).
- **Haptics Settings UI & Vibrator Pipeline Fixes:**
  - Added **Game Rumble**, **Touch Haptics**, and **Haptic Intensity** controls across `SettingsScreen.kt`, `ControlsScreen.kt`, `InGameOverlayMenu.kt`, `LauncherState.kt`, `LauncherRepository.kt`, and `L4D2Activity.kt`, and fixed `vibrateDevice()` API compatibility (`AndroidManifest.xml` `VIBRATE` / vibrator effect handling).

### 3. Input, Touch HUD, Gyro & Quick Menu Refinements
- **Fast Quick Menu Opening & Smooth Sliders (`M3ESliderView`):**
  - Removed Quick Menu open stall in `InGameOverlayMenu.kt` and replaced clunky/laggy rows with full-row `stepperRow` controls and inline keyboard (`IME_FLAG_NO_EXTRACT_UI`).
  - Fixed vertical scroll interception in `M3ESliderView.kt` (`parent?.requestDisallowInterceptTouchEvent`) and `SettingsComponents.kt` so sliders drag smoothly inside both Launcher Settings and In-Game Quick Menu scroll containers.
- **Fixed In-Game HUD Button Scale & Reset HUD:**
  - Wired live `Button Scale` slider sync and `Reset HUD` updates cleanly between `InGameOverlayMenu.kt`, `LauncherRepository.kt`, and `runtime/shims/touch.cpp`.
- **Voice Button & Weapon Radial Wheel Behavior (`touch.cpp`):**
  - Changed the HUD `MIC` (`'C'`, `0x2E`) voice chat button to support standard tap/hold behavior (`ACT_NORMAL`) like other action buttons.
  - Changed the `WHEEL` (`ACT_WHEEL`) weapon radial wheel to strictly **hold-to-open / release-to-select-or-close** (`s_wheel_hold_mode`).
- **Smoother Gyroscope Aiming (`L4D2Activity.kt` & `input.c`):**
  - Tuned gyro EMA low-pass smoothing, deadzone progression, and sub-pixel accumulator responsiveness for smoother look panning.
- **Eliminated Idle SDL Accelerometer Polling (`SDLSurface.java`, `SDLActivity.java`):**
  - Disabled automatic `Sensor.TYPE_ACCELEROMETER` polling on SDL startup/resume since L4D2 gyro uses `L4D2Activity`'s `Sensor.TYPE_GYROSCOPE` listener directly, saving battery and preventing Samsung `SensorManager: registerListener fail (2)` noise.

### 4. Launcher UI, Animations, Non-Adreno Filtering & Driver Manager
- **Non-Adreno GPU UI Filtering (`isAdrenoGpu` / `isAdrenoOnly`):**
  - Filtered out bundled Turnip driver, Adreno-only community driver repositories, `TU_DEBUG`, `TU_AUTOTUNE_ALGO`, `TU_DEBUG=noconform`, and root Adreno KGSL clock tweaks on non-Adreno GPUs (`LauncherRepository.kt`, `LauncherState.kt`, `SettingsScreen.kt`, `L4D2Activity.kt`).
- **4 Additional Community Turnip Driver Channels + SHA-256 Verification (`DriverManager.kt`, `LauncherState.kt`):**
  - Added `TURNIP_STEVEN` (`StevenMXZ/Adreno-Tools-Drivers`), `TURNIP_ALEXSANZ` (`AlexSanz0902/turnip-sd865-z`), `TURNIP_ACTAGZ` (`actagz2134-blip/AdrenoToolsDrivers`), and `TURNIP_MRPURPLE` (`MrPurple666/purple-turnip`) with GitHub `digest` / `computeSha256()` verification and normalized `verifiedDigest` badges in `SettingsScreen.kt`.
  - Raised `fetchDriverReleases()` per-tag asset limit from `2` to `4` so multi-variant Turnip releases (e.g., `clean`, `compat`, `noconform`) are all listed.
- **Enlarged Hero Logos (+20%) & Smooth Unclipped Transitions (`HomeScreen.kt`, `LauncherActivity.kt`, `SettingsScreen.kt`):**
  - Resized hero wordmarks cleanly (`326.dp × 136.dp` L4D2 / `312.dp × 104.dp` L4D1) aligned high at `TopStart` inside an unclipped `SizeTransform(clip = false)` `AnimatedContent` box so switching between L4D2 and L4D1 never clips or shifts downward.
  - Smoothed navigation transitions across `LauncherActivity.kt`, `SettingsScreen.kt`, and `SettingsComponents.kt`.

### 5. Exynos / Android 17 Log Fixes, Native ADPF & Startup Optimization
- **Fixed Android 17 `E perf_hint: Session ID too large` & Wired Native ADPF (`AdrenoPerfManager.kt`, `L4D2Activity.kt`, `performance.c`):**
  - Removed the broken/unused UI-thread `PerformanceHintManager.createHintSession(intArrayOf(myPid, myTid))` call from `AdrenoPerfManager.kt`.
  - Exported `L4D2_ADPF_HINT` from `L4D2Activity.kt` and wired `runtime/performance.c` to `L4D2_ADPF_HINT` and `L4D2_TARGET_HZ`, driving real `APerformanceHintSession` frame budgets across render and DXVK threads (creating `scheduling.csv` only when `performance-test.conf` overrides are present).
- **Eliminated 60-Frame Startup Stall & Duplicate `hud_icons` Atlas Packing (`TouchHudView.kt`, `L4D2Activity.kt`, `hud_icons.h`, `DebugSessionLogger.kt`):**
  - Moved `TouchHudView` font loading, control/weapon atlas decoding (reusing one buffer instead of allocating 4 MB per vsync frame), and `/proc` / `Debug.getPss()` / sysfs telemetry polling off the UI thread onto background daemon threads (polling telemetry only when the overlay is enabled).
  - Added `pthread_mutex_t` synchronization in `runtime/shims/hud_icons.h` between background `TouchHudView` icon packing and render-thread D3D9 texture upload.
  - Moved `checkMemoryFloor()`, `auditCpuTopology()`, and `DebugSessionLogger` initial header/mirror disk writes off `L4D2Activity.onCreate()`, reusing `state.hardwareReport` to avoid duplicate hardware audits.
- **Fixed CPU Affinity `EINVAL` & Aligned DXVK Compiler Threads (`kernel32.c`, `renderer_profile.c`, `LauncherRepository.kt`, `SettingsScreen.kt`):**
  - Masked `g_fast` / single-core affinity masks with `sched_getaffinity(0, ...)` before calling `sched_setaffinity()` in `runtime/shims/kernel32.c`, eliminating `sched_setaffinity failed: 22` under Android cgroups/hotplug.
  - Clamped `compilerThreads` (`L4D2_COMPILER_THREADS`) to `1..4` across UI and `dxvk.conf` to match DXVK's actual 4-thread runtime ceiling.
- **Filtered Repetitive SELinux Log Noise (`DebugSessionLogger.kt`):**
  - Collapsed repetitive `Access denied finding property "vendor.mesa.*"` / `"vendor.perf.*"` logcat lines into a single summary count line inside `adobo_debug.log`.

---

## Baseline Checkpoint (v18 — Earlier Dec 2, 2026)

### 1. Chapter Transitions, Survivor Selection & Gameplay Fixes
- Fixed `Host_Changelevel` / chapter-transition `SIGSEGV` crash (`codec_dtor` / `codec_Release` `__thiscall` register `c->r[1]` in `vaudio.c`, bounds checks in `hcom.h`, and crash symbolizer in `entry.c`).
- Fixed preferred survivor takeover (`sb_takecontrol` gated on `cur_ingame && !user32_is_cursor_visible()` in `input.c`).
- Fixed Fire button drag-to-aim (`g_fire_drag_aim` in `touch.cpp`).
- Preserved `videodefaults.txt` / `video.txt` sync and `Shader Detail: Low` (`mat_specular 0`, `mat_bumpmap 0`).
- Clamped `gvalloc()` to `g_arena_size`, yielded in `XInputGetState(0)` spin, latched unreadable KGSL sysfs node, skipped `dir=game` pre-boot atlas pack, and logged Vulkan instance/device `VkResult`.

### 2. Launcher, Quick Menu, Gyro & Performance Overlay Updates
- Raised hero logo, added unclipped L4D2/L4D1 `AnimatedContent`, tightened Debug Play popup spacing, and removed touch ripples (`NoRippleIndication`).
- Matched LAN Survivor Name height with Refresh IP and added M3E numbered chapter cards (`LanScreen.kt`).
- Added M3E expressive sliders (`SettingsComponents.kt`), 5-position Performance Overlay (`TouchHudView.kt`, `ControlsScreen.kt`), smoother gyro pipeline (`L4D2Activity.kt`, `input.c`), Quick Menu live runtime badge + immersive fix (`InGameOverlayMenu.kt`), About/Addons/Debug export polish.
