# Left 4 Dead 2 Android - Device Profile Matrix & Hardware Tiers

## 1. Overview
The Left 4 Dead 2 Android port employs a 3-tier graphics backend system designed to ensure optimal frame pacing, low input-to-present latency (<3 frames), and stable execution across diverse mobile SoC architectures without vendor lock-in.

---

## 2. Hard Platform Requirements
All target devices must satisfy the following baseline floor:
- **Architecture**: `arm64-v8a` only (64-bit kernel and userspace).
- **Android Version**: Android 12+ (API level 31+).
- **RAM**: Minimum 6 GB physical RAM. Devices with 4 GB display an honest non-crashing hardware advisory banner on launch:
  > *"Detected <4.5 GB RAM. Left 4 Dead 2 requires a minimum of 6 GB RAM for the 4GB guest memory arena and DXVK buffers. Performance may be degraded."*
- **Vulkan Driver**: Vulkan 1.1+ with support for BC1/2/3 (DXT1/3/5) block texture compression sampling.

---

## 3. Tier Classification Matrix

| Tier | Target GPUs / SoCs | Driver Backend | Target Resolution | Target FPS | Graphics Profile & Quirks |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Tier A** | Adreno 6xx / 7xx / 8xx<br>(Snapdragon 865, 870, 888, 8 Gen 1/2/3, 7+ Gen 2) | Bundled Mesa Turnip Driver (`libvulkan_freedreno.so`) | 720p - 1080p | 60 FPS sustained | Full D3D9 effects, high model detail, multi-threaded rendering enabled, raw SSBO enabled, input-to-present < 3 frames. |
| **Tier B** | Samsung Xclipse 920/940 (AMD RDNA2/3),<br>ARM Mali G610/G710/G715/G720 (Dimensity 8000/9000),<br>Adreno Proprietary Vulkan, PowerVR B-Series | System Vulkan Driver + Mobile DXVK-native 1.10.x | 540p - 720p | 45 - 60 FPS | DXVK 1.10.x lineage (no transformFeedback dependency, Vulkan 1.1 compliant). Async pipeline compiler (3-4 threads), lenient clear enabled. |
| **Tier C** | Weak/Buggy Vulkan Drivers,<br>Mali-G52/G57, Dimensity 700/800, Helio G90/G95 | System Vulkan Driver (Fallback mode) | 480p - 540p | 30 FPS locked | `-dxlevel 80`, `mat_picmip 2`, reduced particle effects, gyro disabled, single-threaded shader compilation. Reduced-features banner displayed. |

---

## 4. Hardware Detection & Topology Profiling
On initial launch, `L4D2Activity` and the native runtime perform hardware probing:

1. **GPU & Driver Identification**:
   - Query `vkEnumeratePhysicalDevices` and `vkGetPhysicalDeviceProperties`.
   - Inspect `properties.deviceName` and `properties.driverVersion`.
   - If device contains `Adreno (TM) 6` or `Adreno (TM) 7` and no override quirk is present, bind bundled Turnip (`libvulkan_freedreno.so`).
   - If non-Adreno or Turnip is explicitly disabled, route to system `libvulkan.so`.

2. **CPU Cluster Topology**:
   - Audits `/sys/devices/system/cpu/cpu*/cpufreq/cpuinfo_max_freq`.
   - Groups cores into Prime (big Cortex-X), Performance (Cortex-A7x), and Efficiency (Cortex-A5x).
   - Sets thread affinities so the main engine thread and rendering thread run pinned to Prime/Performance cores (`rt_host_affinity_begin`), preventing OS scheduler starvation.

3. **Display & Refresh Rate**:
   - Queries `SDL_GetDesktopDisplayMode` to match display refresh rate (60 Hz, 90 Hz, 120 Hz).
   - Configures `dxvk.conf` with dynamic `d3d9.presentInterval` and `d3d9.maxFrameLatency = 1`.

---

## 5. Profile Configuration File (`files/device_profile.txt`)
The profile persists in the app's internal files directory and allows manual overrides without modifying code:

```ini
# Left 4 Dead 2 Android - Device Profile Configuration
[Hardware]
gpu_vendor=Qualcomm
gpu_renderer=Adreno (TM) 740
driver_version=Turnip-24.3.0
detected_tier=A
override_tier=auto
total_ram_mb=12288

[Driver]
use_bundled_turnip=true
quirk_turnip_off=false
dxvk_async=true
dxvk_num_compiler_threads=4

[Display]
width=1280
height=720
refresh_rate=120
max_frame_latency=1

[Rendering]
dxlevel=90
mat_picmip=0
r_shadows=1
```
