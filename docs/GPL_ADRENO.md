# L4D2 Android GPL and Adreno work — 2026-11-27

December5: [batch6](PERFORMANCE_BATCH6.md) retains backend-key storage/config
isolation in v159 without rebuilding DXVK/Turnip/SDL3. GPLALL's normal warm-cache
locations below are unchanged; tagged tests now use
`<app cache>/l4d2-renderer-tests/<tag>/gplall-2.6.9-1/`. Actual config input is
`<game>/save/renderer-backends/gplall-2.6.9-1/dxvk.conf`; `save/dxvk.conf` remains a
diagnostic readback. Driver cache header/UUID validation is preserved. No Sarek
backend or cross-device/FPS claim. All original first passes have outcomes,24
is dropped, and [consolidated refinements](PERFORMANCE_REFINEMENT_QUEUE.md) remain.

December5: [performance batch4](PERFORMANCE_BATCH4.md) retains patch0014 for
effective unchanged D3D9 constants, on the same GPLALL2.6.9-1 base. Its canonical
native import is rebuilt; the historical prebuilt is preserved. Only DXVK differs
among13 packaged DSOs.36,082 host/ARM64 contracts and DD essential checks pass;
no FPS/whole-stall gain established. Dynamic blend/Mali ASTC/Sarek remain evaluated
follow-ups. Phone tests now use DD-Turnip only by owner instruction; existing
system/Mali fallbacks remain. Pause for continuation before21–25.

December4: [performance batch3](PERFORMANCE_BATCH3.md) closes items11–15.
The separate strong-hint3→4 experiment shows overlapping ABBA tails; production
DXVK source/import/prebuilt and batching defaults remain unchanged. Weak hints
are ignored by the current D3D9 tiler path. Final v155 stock/DD essential checks
pass at actual1600x720, with stock GPL0/DD GPL1. Physical Mali acceptance remains
outstanding. Pause for continuation before16–20; earlier pause notes are historical.

December 3: [performance batch 1](PERFORMANCE_BATCH1.md) retains these pinned
renderer/driver components and patches. Its changes are in driver naming,
the shared Vulkan presentation proxy and debug configuration verification;
DXVK/DD-Turnip binaries were not rebuilt. Stock/DD-Turnip Adreno 750 smoke checks
pass, with no new physical Mali or FPS A/B result. The [v139 settings follow-up](SETTINGS_READINESS.md)
also preserves these binaries and verifies all 30 requested CVars after map load
on both drivers. The [v140 batch](PERFORMANCE_BATCH2.md) adds diagnostics and
launcher telemetry/HUD/lifecycle changes without rebuilding these binaries.
Six compiler/cache/pacing comparisons retain the production defaults; cache
reuse does not remove the measured long pauses. Pause before 11–15.

The retained path uses graphics pipeline libraries (GPL), correct-state fast
linking, and background optimization. Legacy draw-skipping async is disabled
(`DXVK_ASYNC=0`, `dxvk.enableAsync=False`). GPL can still need synchronous shader
library compilation on first use; it does not eliminate all compilation stalls
or the engine's map-loading stalls.

## Pinned components

| Component | Source |
| --- | --- |
| SDL3 | 3.4.20, `f00dc919ca35b9756316e86c4777392de442f9b2` |
| DXVK | GPLALL 2.6.9-1, `e9a8af02fa6412a4cd30d7abb7cc8c99c3c228b4` |
| DD-Turnip | 1.0.0, Mesa `edce88a39ed49284ad18b2745eb1b592fd5d0440` plus the pinned DD Android patch series |
| AdrenoTools | `8fae8ce254dfc1344527e05301e43f37dea2df80` |
| Toolchain | Android NDK r27c / API 31 / ARM64 / 16 KB ELF alignment |

The supported-Adreno selection policy remains capability based. No A750-only
allowlist was added. This work was physically tested on an Adreno 750; that is
not validation of every Adreno generation. Unsupported custom drivers retain
the stock-driver startup fallback. The stock profile keeps GPL disabled.

## Local DXVK patches

- `0014-unchanged-d3d9-constants.patch`: compare effective float/int/BOOL state
  after validation and recording, preserving emulation and pending dirtiness.
  Avoid redundant updates/uploads; do not replace the compiler/binding layout.
- `0009-gpl-prewarm-lock.patch`: state-cache warmup publishes a GPL base instance
  under the instance mutex, then performs expensive full optimization after
  releasing it. The old path held that mutex during monolithic compilation and
  could block rendering another state of the same shader pair.
- `0010-android-game-identity.patch`: supplies `L4D2-Android` as Vulkan's application
  name when the Android host explicitly requests it. The DXVK engine identity
  remains intact so Mesa's D3D correctness workarounds still apply.
- `0011-gpl-auto-fast-linking.patch`: Auto requires GPL, independent interpolation
  decoration, and fast linking. It falls back on capabilities, not GPU model.
- `0012-worker-flag-atomic.patch`: fixes a compiler-worker flag data race. The
  flag is written during optimized compilation even when legacy async is off.
- `0013-preserve-existing-android-compatibility.patch`: records pre-existing
  vertex-buffer/null-resource, suboptimal-swapchain, and singleton-construction
  fixes that were present in the installed baseline but absent from the saved
  patch series. This captures existing behavior without changing it.

The existing Android, SDR, shader-module, shadow-sampler, single-queue, persistent
Vulkan cache, prewarm deduplication, and selected-loader patches remain applied.

## Shader caches and diagnostic controls

Mesa's pinned Android source disables its disk shader cache by default
(`src/util/disk_cache_os.c`, `disk_cache_enabled`). The host enables it before
the first Turnip instance and supplies a writable private directory:

```
MESA_SHADER_CACHE_DISABLE=false
MESA_SHADER_CACHE_DIR=<app cache>/l4d2-mesa
MESA_SHADER_CACHE_MAX_SIZE=256M
```

This cache complements the existing driver-UUID-scoped Vulkan pipeline cache
and DXVK state cache. Android may evict cache data. Cache files are an
optimization, not required game data.

For controlled startup comparisons only, `files/renderer-test.conf` in the app's
private storage accepts:

```
gpl=-1
mesa_cache=1
cache_tag=comparison-01
autotune=profiled
compiler_threads=4
frame_pace=max-frame-latency
max_frame_latency=1
present_interval=0
```

`gpl=-1` means Auto, `0` disables it, and `1` forces GPL for diagnostics. Tags
contain at most 32 ASCII letters, digits, `_` or `-`; tagged tests isolate all
three caches below the private cache directory. Autotune accepts `profiled`,
`bandwidth`, or `prefer_sysmem`. Omitting it keeps the driver default. Normal
play never creates this file. Legacy async has no diagnostic enable switch.

The v140 batch adds strict bounded `compiler_threads` (1–4), `frame_pace`
(`max-frame-latency` or `low-latency`), `max_frame_latency` (1–3), and
`present_interval` (0–1). These startup overrides are for controlled tests;
no experimental UI or automatic policy selection was added. The batch compares
2/4 workers and both pacers at latency1/interval0; other combinations are not
phone-validated by those samples. Omission preserves production defaults.
See [batch 2](PERFORMANCE_BATCH2.md) for actual measurements and limitations.

## Fork audit

The [selected GPLALL release](https://github.com/Digger1955/dxvk-gplall/releases/tag/DXVK-GPLALL-2.6.9-1)
already integrates GPLAsync and LowLatency changes. A whole-fork replacement
would duplicate much of that work and change compatibility requirements.

The [panDXVK development notes](https://github.com/isygold/panDXVK/blob/a70b8fbc6024c4b33ab4dc2f0b6bd8a16bf877c0/docs/async-notes.md)
were useful for capability probing. Its legacy skipped-draw path, alternative
stale-pipeline fallback, and default LTO linking were not imported. Its notes
target Mali/wrapper use, so its game results are not L4D2/Adreno measurements.

The [low-latency fork's compiler flag fix](https://github.com/hiyorin0x0/dxvk-gplasync-lowlatency/blob/11ed50ac56fb2fdc6c8c8a34180725ceb2eba611/src/dxvk/dxvk_graphics.cpp)
was adapted as the atomic worker flag patch. The existing max-frame-latency
pacer remains selected. A new mobile low-latency pacer would need timestamp
width and wraparound validation before use.

[Current upstream's GPL implementation](https://github.com/doitsujin/dxvk/blob/1011dd97474a1c8c2608f3466429e4df45b36b7c/src/dxvk/dxvk_graphics.cpp)
was compared with the fork's prewarm path. Historical
[Sporif async](https://github.com/Sporif/dxvk-async) and
[Sarek](https://github.com/icyllite/DXVK-Sarek) target older DXVK/Vulkan branches;
their entire implementations were not substituted for this native ARM64 base.
Exact audit commits and source files are saved under `reference/fork-audit/`.

## Verification

`tools/tests/gpl_prewarm_test.py` extracts the actual patched DXVK method. It
holds optimization in progress while a simulated render thread acquires the
instance lock, then checks duplicate, invalid-state, forced-GPL, and no-GPL
fallback behavior. ASan/UBSan and a separate GCC TSan execution passed. The
original method fails the render-lock assertion, establishing the regression.

All 13 DXVK patches replayed from the pinned commit, and the resulting affected
files matched the active source byte for byte.

The Android renderer startup source also passed a strict declaration and
pointer-type syntax check using its actual NDK compile command.

Device measurements, final package identity, and retained/rejected Turnip tuning
are recorded with the completed experiment under `artifacts/async-adreno-2026-11-27/`.
Mods stay disabled; LAN and full-campaign acceptance are outside these samples.

### Controlled device samples

Adreno 750, 1600×720, Hotel rooftop, same camera, director/bots stopped after
world readiness, 30-second collection. Reported FPS and percentiles average the
complete five-second report windows after console activity. These are short
samples with no claim of statistical significance or thermal equivalence.

| Mode | World audio ready, wall s | Mean FPS | Mean p95, ms | Largest sampled frame, ms |
| --- | ---: | ---: | ---: | ---: |
| GPL off, empty test caches | 108.7 | 75.20 | 18.98 | 22.02 |
| GPL Auto, empty test caches | 105.7 | 76.14 | 19.16 | 23.91 |
| GPL Auto, warm caches | 108.9 | 75.86 | 19.34 | 22.93 |
| GPL Auto, warm caches, profiled autotune | 108.8 | 76.97 | 19.10 | 113.63 |

Average FPS did not show a convincing improvement. The profiled autotuner's
small FPS difference and larger frame outlier do not justify a game-specific
Mesa source patch, particularly across untested Adreno generations. DD-Turnip's
source and existing DXVK render-pass tuning remain unchanged. The unused local
driver-patch workflow was also removed from the shipped tools.

The GPL cold run's final pipeline-cache checkpoint recorded 1,236 Vulkan
pipeline calls, 24,739.6 ms cumulative call time, and 596 calls over 16 ms. The
warm run recorded 1,263 calls, 1,152.2 ms cumulative time, and 15 calls over 16 ms.
The warm cache loaded 14,046,198 bytes; Mesa also created over 1,100 shader-cache
files. Worker times overlap and are not frame stalls or saved startup seconds.
New shader/state variants still compile, and long engine loading stalls remain.

Validated caches were promoted only on this phone to its normal private cache
directories. GPU-specific binaries are not bundled in the APK. Other supported
devices build their own caches. The earlier normal pipeline cache was backed
up, and the game-save state cache was preserved.

### Final package and device state

Installed `Left4Dead2-v94-gpl-adreno-arm64.apk` (`0.94.0-gpl-adreno`), SHA-256
`9fa60be0863594f77e2641149d74e164bf4b80b30cdd5b5b18cc95d070d54ce1`.
The installed bytes match the local APK, the existing PGO profile is retained,
and all 10 packaged shared libraries have at least 16 KB ELF LOAD alignment.
The Turnip library remains
`f8944e289e6630ba3a1b7f82552b62ab7e949914530fde72ed67e3e3cbd232c1`.

Final Hotel captures show all three other survivors, hands, SMG, and world
shading without the earlier stretched-character shapes in the checked views.
Background/foreground preserved the process. The short samples reported no
fatal/device-loss errors or failed presents. Forced-system startup/SDL
presentation, normal Valve and L4D2 intro playback, and looping main-menu video
were also checked. This does not establish complete game stability.

All 73 add-ons remain disabled. The normal command line is restored, the forced
system marker and diagnostic override are absent, and temporary test caches
were removed after copying validated caches to the normal directories. The
phone is left at the Turnip main menu. Evidence is in `final-device-state.json`,
`comparison.json`, `patch-replay.json`, `verification.json`, and `v94-*` captures
under the experiment directory.
