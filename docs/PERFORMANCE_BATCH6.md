# Performance batch6 — item26, December 5, 2026

Item26's backend storage/config foundation is implemented in **v159**. The
original numbered first passes now have recorded outcomes;24 remains dropped.
[The consolidated refinement queue](PERFORMANCE_REFINEMENT_QUEUE.md) owns the
remaining fixes and feature/device gates. No refinement patch, Sarek port,
native-renderer work or experimental settings UI is included in this batch.

## Retained package

**v159 /0.159.0-performance-batch6**, `com.xhyn.adobo.launcher`:
[signed APK](../artifacts/performance-batch6-2026-12-05/Adobo-v159-performance-batch6-arm64.apk).
SHA256 `6deb26f6785074f6897f9ae01d30c5f0dc8e401dbc9669c809e3a61facb7ef9e`.
Only libmain changes among13 native DSOs from v158; signature/CRC/ZIP alignment
and at least16KiB ELF LOAD alignment pass. DXVK GPLALL2.6.9-1/patch0014, DD-Turnip,
SDL3, the24-unit PGO manifest and native probe are preserved. No renderer builder
or regeneration ran. Full symbols match packaged BuildID
`fb9067a3b1780f9d329fd477bbef56a9a77b55f3`.

## Storage ownership and rollback

[renderer_storage.h](../runtime/renderer_storage.h) plans paths using a compiled
backend identity, currently `gplall-2.6.9-1`. It is independent of APK version and
GPU model. The immutable legacy owner is explicitly separate from the active
backend key; future revisions/backends must not retarget legacy ownership.
Other backend keys receive distinct config/state/Vulkan/Mesa paths even when
their cache formats appear similar. Planning validates keys/tags and rejects
truncation before publishing paths.

| Data | Current GPLALL production path | Another backend key / diagnostic tag |
| --- | --- | --- |
|Config input|`<game>/save/renderer-backends/gplall-2.6.9-1/dxvk.conf`|Own key directory; tagged config is under the tagged backend root.|
|State recipes|Existing `<game>/save`|`<game>/save/renderer-backends/<key>/state`; tags use their own `state`.|
|Vulkan cache|Existing `<app cache>/l4d2-pipelines`|`<app cache>/l4d2-renderer-backends/<key>/vk`; tags use their own `vk`.|
|Mesa cache|Existing `<app cache>/l4d2-mesa`|`<app cache>/l4d2-renderer-backends/<key>/mesa`; tags use their own `l4d2-mesa`.|

Tagged root is now
`<app cache>/l4d2-renderer-tests/<tag>/<backend key>`. Earlier dated artifacts
record the old layout and are not rewritten. Normal GPLALL cache paths stay
byte-for-byte compatible with prior APKs: no migration, data copying or deletion
is needed. Launcher cache statistics/import/export still address GPLALL's existing
locations. Their extension to another backend remains a gate before exposing it.

In [renderer_profile.c](../runtime/renderer_profile.c), configuration is staged
in the selected namespace, flushed/synced and atomically renamed before its path
is supplied to DXVK. Directory/publication failure stops startup before graphics
selection rather than reading a shared stale config. `save/dxvk.conf` is an atomic
compatibility readback for the existing diagnostic tools; it is not the renderer's
config input. Only the legacy owner publishes that readback.

Cache-path ownership now lives entirely in renderer preparation;
[performance.c](../runtime/performance.c) retains the existing cache enable and
scheduling controls without assigning a second path. Host-owned paths apply
after custom driver environment entries and before the first driver instance;
foreign cache-path overrides cannot redirect them. Existing cache size/disable
and renderer settings remain. An unavailable optional cache directory disables
that cache instead of falling through into another namespace. Existing Vulkan
envelope/vendor/device/UUID validation and driver-version filenames are unchanged.

**Sarek is still not a packaged backend.** The synthetic alternate keys in path
tests exercise isolation only. Its native loader/WSI/COM port, per-backend config
generation/preferences/import/export, capabilities, rendering and rollback
acceptance remain item18's feature gates. Backend selection must freeze before
publishing objects; no live renderer swap or second-library load was added.

## Essential verification

- [Complete profile fixture](../tools/tests/renderer_storage_test.py) compiles the
  actual implementation with SDL path/runtime entry-point fixtures. Host
  ASan/UBSan and physical ARM64 pass seven filesystem scenarios: warm legacy
  paths, backend/version/tag separation, actual config/readback, custom overrides,
  blocked cache/config directories and atomic publication failure. Invalid and
  overlong paths do not publish a partial plan. No unsupported renderer is run.
- The actual existing DXVK cache API fixture passes seed/rejection/fallback,
  graphics/compute, unchanged data, incomplete/OOM snapshot, concurrent compile
  and periodic-save checks. Its deliberate failure messages are fault injection.
- Final DD-Turnip production startup proves the new config input in DXVK's own
  log and equality with diagnostic readback. A freshly written metric reports
  **66,044,838 bytes of existing Vulkan pipeline data loaded**. This verifies
  warm data reuse, not an FPS gain.
- Menu video, SGSR/FSR/CAS/Off, stable recreation, same-process Home/resume and
  c1m1_hotel/characters pass at actual1600x720 internal and2400x1080 output.
  Settings match12 DXVK options,26+4 deferred menu CVars and30 in-map CVars,GPL1.
  No recorded Present failure or fatal marker.
- A fresh task-owned tag creates state/Vulkan/Mesa/config files only below its
  backend root. Hash comparisons across **12,295 production-cache files**, the
  legacy recipe file and production backend config are identical before/after
  the tagged run. No production cache was cleared.
- Normal debug-off startup is checked with a fresh PID/perf CSV, diagnostic
  controls absent and no debug writer threads. Stale debug logs are excluded.

The first build caught a removed local buffer declaration, corrected before
packaging. An initial ARM64 harness compile needed its fixture include path;
the corrected host/ARM64 runs pass. The first phone assertion expected absolute
paths while the runtime correctly uses `save/` relative to the game directory;
the corrected physical-path repeat passes. A per-file snapshot command timed out;
the final batched hash census completes. Failed attempts are preserved separately
and are not acceptance results. No further production source change followed
the verified v159 package.

Artifacts: [verification and restoration](../artifacts/performance-batch6-2026-12-05/README.md).
Original preferences/configs/diagnostic controls/log properties are restored,
the owned tag/config removed or restored, all72 actual add-ons remain disabled,
and the game is stopped. Original saved320x240 is restored; future benchmarking
must temporarily align and verify representative dimensions again.

Phone evidence is DD-Turnip on one Adreno750. Existing system/Mali fallback code
and shared lifted/SDL Java/controls/HUD/LAN work are preserved. There is no new
physical Mali/older-Adreno/4GB/full-campaign acceptance or whole-game FPS claim.
Long resource/field/symbol/model pauses remain the main performance follow-up.
