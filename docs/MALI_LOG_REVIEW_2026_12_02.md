# Samsung SM-A165M / PanVK log review — December 2, 2026

This supplied v136 log is useful **startup/menu evidence**, not a gameplay or
LAN reproduction. The owner previously withdrew it only as evidence for the
LAN animation report and now explicitly requested a Mali review.
[Retained input and extracted evidence](../artifacts/mali-log-review-2026-12-02/review.json).
No runtime change, build, installation, driver switch or phone operation ran.

## Observed setup and outcome

- Adobo `0.136.0-native-swapchain` / code136, Samsung SM-A165M, Android 14,
  MediaTek MT6789V/CD, 3,622 MB reported RAM.
- Imported **PanVK**, `Mesa 27.0.0-devel-58f2c55`, GPU string `PanVK-G57 MC2`,
  Vulkan 1.4.363. This is a custom-driver capture, not a stock-Mali-driver test.
- Normal gameplay backend is **SDL3 / DXVK-GPLALL 2.6.9-1**, async off, GPL Auto,
  one compiler worker. Capability output reports GPL/fast linking and DXVK logs
  graphics-pipeline-library support. This does not count compiled GPL pipelines.
- Reported game resolution is 974x450; the actual presentation surface is
  2340x1080. The post proxy reports the same full surface size and `scaled=0`.
  Do not infer that every rendering/post-processing pass runs at the lower size.
- No native fatal, Java fatal exception or VK_ERROR_DEVICE_LOST marker appears.
  All 16 distinct performance reports show `failures=0`; this is bounded
  startup/menu evidence, not full-game stability acceptance.

## Timing and focus matter

The first report records a **35,414 ms interval between Present calls** during
initialization, after the first successful present. The reported Present work
itself is 0.12 ms. Current `rt_perf_frame` measures intervals between calls;
there is no per-phase trace here to attribute the delay to CPU work, I/O,
compilation or waiting. Do not label this a measured 35-second GPU stall or a
freeze during gameplay.

The initial active window reports 45.2 FPS / p99 61.51 ms. Subsequent settled,
pre-overlay windows report **53.9–59.7 FPS**, p99 **22.46–25.33 ms**. Those are
menu/video measurements, not combat FPS. The console tails show the background
movie and `Not playing a local game`; there are no map/join markers in this file.

At log time **11:02:02 GMT-03:00**, InGameOverlayMenu.show opens an Android
dialog, SDL loses window focus, and scheduling records `foreground=0`. The
later samples settle at **30 FPS**. This sequence does not establish thermal
throttling or an active-gameplay limit. Future measurements should distinguish
app visibility, game-window focus and overlay-open state. Log timestamps use the
reporter's GMT-03:00 clock, not the bench's Manila timezone.

## Concrete findings and follow-up

1. **PanVK recognition contains a wrong driver ID.** Current
   `runtime/turnip_env.c:138` compares ID **25** while labelling it PanVK.
   The checkout's Vulkan header defines `VK_DRIVER_ID_MESA_PANVK = 20`; 25 is
   `VK_DRIVER_ID_IMAGINATION_OPEN_SOURCE_MESA`. This is consistent with the log
   identifying PanVK's GPU name but classifying its backend as generic `custom`.
   Use the named enum for a future correction. This is a source identity bug;
   its FPS impact is not established, and present code has no separate PanVK
   tuning branch. It was not patched in this review.
2. **Gralloc integration needs a controlled comparison.** Mesa cannot load
   libui.so in this namespace, then logs an unknown ARM gralloc handle layout
   and assumes linear storage. There are also four failed 4x4 format allocations
   for formats 0x38/0x3b before the first successful present. These are not logged
   as full-frame out-of-memory failures. Successful rendering follows; the
   warning does not by itself prove that buffer interpretation is correct.
3. **224 Android NO_BUFFER_AVAILABLE warnings** appear between 11:01:24.324
   and 11:02:13.809. Some occur before the overlay. Investigate presentation /
   buffer handoff with controlled captures; a count alone does not establish
   dropped game frames or a driver root cause. DXVK's own Present reports remain
   successful. The surface-lost message is in repeated untimestamped file tails
   near activity pause/surface destruction; three copies do not prove three
   independent gameplay device-loss events.
4. **Validate requested performance tweaks.** The console tails contain 18
   distinct rejected command names, including r_drawdetailprops, r_flex,
   r_eyegloss and snd_mix_async. The same tail is appended three times. Separately,
   native startup says it applies 27 graphics CVars and unlocks 22 development
   variables. Consequently, initial `Unknown command` messages do not prove
   every named variable stayed unapplied. Verify the final registered value and
   show unsupported/unapplied settings accurately instead of assuming a selected
   launcher tweak took effect.

## What this log does not implicate

- **Our CPU BC decoder:** it explicitly logs `BC texture emulation off`, and
  normal DXT1 texture checks succeed. This does not exclude conversion inside
  the driver, but it gives no basis to call our fallback decoder the bottleneck
  on this PanVK configuration. Gate the deferred conversion-cache work by real
  capabilities/costs, not the Mali name alone.
- **Bink decode overload:** reported mean decode times are about 2.45–5.38 ms,
  maximum 14.79 ms, with zero over-budget frames in these summaries. This does
  not prove smooth displayed cadence; upload/presentation/focus still matter.
- **ADPF failure as a crash:** the hint session is unavailable; current runtime
  falls back to system scheduling. This does not establish an FPS loss.
- **4 GB actually resident RAM:** the guest arena is a virtual reservation.
  Neither that line nor `d3d9.maxAvailableMemory=2048` measures resident memory;
  this capture has no useful PSS/swap/thermal series to diagnose pressure.

For a future device comparison: keep mods off, use the same map/settings and
actual render resolution, keep overlays closed, and compare stock Vulkan with
the imported PanVK driver. Record per-frame stalls, actual memory/thermal state,
graphics output and buffer-queue events. Profile the startup gap separately.
No such comparison or automatic settings change is claimed here.
