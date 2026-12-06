# Device Support Matrix & Graphics Backend System

## 1. Hardware Floor & Tiers

| Tier | Target Hardware | Graphics Backend | Target Performance | Memory & Limits |
| :--- | :--- | :--- | :--- | :--- |
| **Tier A** | Adreno a6xx / a7xx (Snapdragon 865, 888, 8 Gen 1/2/3) | Bundled Turnip driver (`libvulkan_freedreno.so`) + DXVK-native 1.10.x | 720p+ sustained 60 FPS, input-to-present < 3 frames | Min 6 GB RAM, 120Hz menus where supported |
| **Tier B** | System Vulkan: Xclipse 920/940 (RDNA), Mali G610/G710/G715, Proprietary Adreno, Modern PowerVR | System Vulkan ICD + DXVK-native 1.10.x (Vulkan 1.1, NO `transformFeedback`) | 540p–720p at 45–60 FPS, best-effort pacing | Min 6 GB RAM; shader pre-warm required |
| **Tier C** | Buggy / weak Vulkan drivers | System Vulkan ICD + dxlevel 80 fallback (`mat_picmip 2`) | 480p–540p at 30 FPS target | Boots with user-facing reduced-features banner; gyro disabled |

### Memory Floor
- **Floor**: 6 GB Physical RAM minimum.
- **4 GB Devices**: Handled gracefully. Shows user-facing banner: `"unsupported — memory (4GB detected, 6GB required)"` and exits cleanly without crashing or aborting unexpectedly.

---

## 2. Dynamic Hardware Detection at First Launch

On first launch, `CastleActivity` / Kotlin host enumerates platform capabilities and writes `files/device_profile.txt`:

1. **GPU & Driver**: Queried via `vkEnumeratePhysicalDevices` and `vkGetPhysicalDeviceProperties`:
   - `deviceName`, `driverVersion`, `apiVersion`, `vendorID` (Qualcomm: `0x5143`, ARM/Mali: `0x13B5`, Samsung/Xclipse: `0x144D`).
2. **CPU Topology**: Enumerated from `/sys/devices/system/cpu/cpu*/cpufreq/cpuinfo_max_freq`:
   - Group cores into performance clusters (Prime / Gold / Little).
   - Thread policy pins game main loop to Prime cluster, audio and compile workers to Gold cluster, and bans scheduling on Little cores.
3. **RAM**: Queried via `ActivityManager.MemoryInfo.totalMem`.
4. **Refresh Rate**: Queried via `Display.getSupportedModes()`.

---

## 3. Per-Driver Quirk-Flag Table

Per-driver overrides live in `files/device_profile.txt`, not in hardcoded application logic:

| Quirk Flag | Values | Description |
| :--- | :--- | :--- |
| `turnip_off` | `0` or `1` | Forces fallback to system Vulkan driver even if Adreno GPU is detected. |
| `system_loader_off` | `0` or `1` | Disables system Vulkan loader if severe driver crashes occur. |
| `dxvk_legacy` | `0` or `1` | Activates legacy DXVK memory allocation mode for early Vulkan 1.1 drivers. |
| `force_tier` | `auto`, `A`, `B`, `C` | Manual user override in developer settings. |
| `mat_picmip` | `0`, `1`, `2` | Texture resolution clamp (0 = Full, 1 = High, 2 = Medium). |
| `d3d9_max_latency` | `1` | Locks swapchain latency to 1 frame for twitch input response. |
| `shader_prewarm` | `0` or `1` | Mandatory on Mali (`1`) to eliminate in-game pipeline compilation stuts. |
