# Performance batch 1 — items 1–5, December 3, 2026

Follow-up: [settings readiness](SETTINGS_READINESS.md) resolves the four menu
findings with loaded-map evidence and phase-aware auditing in v139. The v138
package/results below remain the historical first-batch record.

Implemented the first five items and ran essential host/build/phone checks.
**Stop here and ask for continuation before items 6–10**, as requested. This is
bounded presentation/configuration work, not full-game or cross-device stability
acceptance. DXVK remains native GPLALL 2.6.9-1; 3.2 stays dropped and the private
native Vulkan renderer roadmap stays on hold.

## Changes

1. `runtime/turnip_env.c` now uses `VK_DRIVER_ID_MESA_PANVK` instead of numeric
   ID25. The Vulkan header defines PanVK as ID20. No physical Mali result or
   performance benefit is claimed for this identity fix.
2. Exactly neutral post settings now return the real swapchain images and
   present directly. No private images, post command resources or post pipelines
   are created. Intentional small color adjustments still select post-processing.
3. Post-processing creates only the selected pipeline and caches further modes
   within the swapchain. Partial pipeline creation is cleaned up. Effect-route
   changes recreate before acquisition, while already-acquired frames finish
   their existing route. Both capabilities APIs and both acquisition APIs are
   covered, preserving optional entry-point availability.
4. Fence waits, command recording, fence reset and submit results are checked.
   Fence reset happens after successful recording. A submission failure is
   retained so retries cannot wait forever on its unsignaled fence. Every
   incoming semaphore wait is retained. Graphics queue families are discovered
   and queue handles tracked instead of assuming family0. Multi-swapchain post
   batches share one submission and retire synchronously; ordinary one-swapchain
   presents retain per-image completion. Capabilities2 output chains and Present
   metadata/results pointers are preserved.
5. Debug sessions query configured CVars through the existing queued engine
   command path; no ConVar getter offsets/vtable slots were guessed. Added
   `tools/audit_renderer_settings.py` to compare generated configuration with
   DXVK's own option log and engine query readbacks. Post diagnostics have a
   bounded, debug-only private log because this phone suppresses app logcat.

The first live-filter trial caught an overly strict size comparison: DXVK could
retain native-sized images while the configured source size was smaller. It
caused repeated recreation. The accepted implementation records the requested
source policy separately from actual image sizes and intercepts capabilities2.
A regression covers the retained-native-size case. The corrected phone traces
show one native direct chain, one 1600×720→2400×1080 post chain, then direct again;
switching SGSR/FSR/CAS adds pipelines without repeatedly recreating the chain.
Replacement-chain cleanup also recomputes the active upscaling flag from the
remaining swapchains, so destroying the old chain cannot clear the replacement's
viewport policy. A two-chain overlap regression covers that lifecycle.

## Essential verification

- Actual proxy source passed a fault-injecting **ASan/UBSan** fixture: neutral
  bypass, exact-neutral boundary, lazy/cached filters, live transitions, source
  changes, native-sized images despite a scaling request, capabilities2 chain
  preservation, overlapping replacement chains, both acquisition lookup paths,
  optional entry points, nonzero
  command-pool family, multi-swapchain presentation, 12/17 incoming waits,
  wait/begin/end/reset/submit errors and **27 creation rollback points**.
  These are mock API contracts, not GPU-driver/physical-loss acceptance.
- NDK syntax checking and the retained-PGO/probe APK build passed. APK CRC,
  signing and ZIP alignment passed; all **13 ARM64 DSOs** retain at least 16 KiB
  LOAD alignment. SDL3, DXVK, DD-Turnip and other packaged DSOs are byte-identical
  to original Adobo v136; only `libmain.so` and `libl4d2_vulkan.so` changed.
- Vivo V2425A / **Adreno 750**: stock driver and bundled DD-Turnip both reached
  visible animated menus, switched **SGSR → FSR → CAS → Off** in the same process,
  and returned from Home/resume with visible moving output. A short automated
  foreground check needed a retry in an earlier build trial; the final stock and
  Turnip checks use a six-second Home dwell. Activity foreground and process
  identity were checked.
  No native fatal/device-loss marker or post failure occurred in accepted runs.
- Both drivers logged all **12 requested DXVK options** consistently with the
  generated file, including legacy async=False. Stock logs GPL feature0;
  DD-Turnip logs feature1 with fast-link/interpolation support and GPL Auto.
  These check the current requested cases, not every option/GPU combination.

## Menu settings snapshot — resolved in the follow-up

For each driver, 30 CVar requests yielded **26 matching readbacks, one differing
readback and three unrecognized names**, with no missing query readbacks:

| Setting | Requested | Engine result |
| --- | --- | --- |
| `cl_viewmodelfovsurvivor` | 68 | 51; direct lookup/setter was unavailable at application time |
| `cl_particle_fallback_base` | 1 | Unrecognized command |
| `r_waterforceexpensive` | 1 | Unrecognized command |
| `r_waterforcereflectentities` | 0 | Unrecognized command |

These results describe the menu snapshot. The [follow-up](SETTINGS_READINESS.md)
establishes that all four register/apply on map entry and that all 30 requested
CVars match there; no unsupported replacement or control removal was needed.
The console log was cleared before each final launch and its original bytes
restored afterward, so these historical readbacks came from that session.

## Package, restoration and evidence

- Package: `com.xhyn.adobo.launcher`, **138 / 0.138.0-post-batch1**.
- [Signed APK](../artifacts/performance-batch1-2026-12-03/Adobo-v138-performance-batch1-arm64.apk),
  SHA256 `922086f595257098bb8a2563c0ba82e328af20aaad5592bbc6306a5fb88dbb97`.
- `libmain.so` BuildID `feddf81106612ecd9ee655883d8c41d87bf17864`;
  proxy BuildID `c2710335d6d7c16426f970b467e08e59c1d39c0a`.
- Original launcher/LAN preference bytes, saved graphics/config files, driver
  marker and logging properties were restored and verified. All **72 currently
  listed add-ons** remain disabled, with original addonlist bytes restored.
  v138 is installed and the game is stopped; no test setting remains enabled.
- [Acceptance record](../artifacts/performance-batch1-2026-12-03/acceptance.json),
  [package check](../artifacts/performance-batch1-2026-12-03/package-verification.json),
  [restoration](../artifacts/performance-batch1-2026-12-03/device-final/restoration.json),
  per-driver settings/live/resume reports, screenshots and logs are under
  `artifacts/performance-batch1-2026-12-03/`. `before/` and `final/` preserve the
  relevant sources. Intermediate failed/limited trials are retained separately.

No FPS A/B gain, gameplay/campaign, physical Mali, physical device loss,
16 KiB-page hardware or full pixel-parity acceptance is established here. The
menu samples were capped around 60 FPS and are essential smoke checks only.
