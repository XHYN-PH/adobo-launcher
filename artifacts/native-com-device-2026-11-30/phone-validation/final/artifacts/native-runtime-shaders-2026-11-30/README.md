# Runtime native shader compilation — v132 evidence

[Implementation and limits](../../docs/NATIVE_RUNTIME_SHADERS.md).
Native replay/presentation now optionally compiles the game's real D3D9 bytecode
on Android using pinned vkd3d-shader 2.2, with no offline `.l4vk` shader pack.
This completes runtime compilation for the tested subset, not a live native
Device9, interactive menu or native gameplay. Normal game rendering stays DXVK.

## Installed build

- [v132 APK](Left4Dead2-v132-runtime-native-shaders-arm64.apk), **132 /
  0.132.0-runtime-native-shaders**, SHA-256
  `b243e6ae31ce89bce295302def13983cec04b2eaafe447f36f9d7f16876c3a3e`.
- [Build/signature/ZIP verification](build/), retained PGO manifest SHA
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`
  plus `--native-vulkan-probe`. [Successful install](install.txt).
- [Native library inventory](apk-native-libraries.json): all eleven libraries
  are ARM64 with 16 KiB LOAD alignment; ten preceding libraries retained, only
  libmain changed, `libvkd3d-shader.so` added. Compiler license/source/build
  notices are packaged. No SDL/DXVK/DD-Turnip rebuild or Java regeneration ran.
- [Exact symbols](symbols-v132/manifest.json): main Build ID
  `ebfaa0ee550c9c21507835069bf7ae3205834757`; archived main and compiler ELF files.
  The compiler has no GNU Build ID, so its exact unstripped SHA-256 identifies
  its symbols. Unstripped Android compiler SHA is
  `1ed179f40c01dd1804dc9fee60d222c63e8bd661a42224ffbdef0694b72eb15e`.
- `before/` preserves 104 prior source/config/launcher/renderer files. `final/`
  records final hashes, preservation accounting and verification. Lifted code,
  bridge, SDL Java pointer fixes, launcher/controls/HUD/LAN, media, drivers and
  PGO inputs are preserved. No experimental settings UI or LAN acceptance ran.

## Final checks

| Evidence | Result / scope |
| --- | --- |
| `host-compiler/` | Actual pinned compiler C sources built with ASan/UBSan, out of tree. |
| `host-cpu-verified/` | 21 real menu/world/body/profile cases, every SPIR-V word/ABI map identical to saved packs; 42 stage modules validate for Vulkan1.1. Full C library and C++ adapter sanitized. |
| `arm64-cpu/` | Same 21 cases and 42 validated modules pass on the connected physical ARM64 device; no ARM64 sanitizers/GPU calls in this suite. |
| `host-gpu/` | Runtime-compiled shaders plus production object roundtrips drive actual Intel Vulkan rendering. All 16 native outputs retain prior hashes; clean sanitizers and balanced resource retirement. Pixel gate remains **13/16**, return code **1**; three original Intel card failures remain. |
| `device-matrix-results.json` | Twenty fresh in-app stock/DD-Turnip cases with only `.l4draw`, no `.l4vk`; runtime compile / zero offline reads / zero DXVK draws logged. All native outputs byte-identical to v131; **19/20 pixel passes**. Turnip card002 max3 is still failed at bound2. |
| `preview-results.json` | Runtime stock text and Turnip logo previews pass tap/crop and one same-process Home/resume each; all **635/635** presentation requests retire, zero tracked handles. Static previews, not engine-menu navigation. |
| `normal-dxvk/` | Ready menu/background and same-process Home/resume pass in PID28143; screenshots retain actual menu. Telemetry `dxvk,dxvk,game`; runtime compiler probe unselected. No gameplay/FPS benchmark. |
| `fixture-cpu/result-verified.txt` | Existing shader-pack/actual world-input/constant/BC and 1,000 repaired-CRC mutation guards pass ASan/UBSan. |
| `factory/` | All 80 parser/factory/failure/concurrency cases pass; normal DXVK defaults and native-game publication guard retained. |

Compiler/cache contracts include 10,000 allocation-free raw-span hits, same VS /
different consuming PS identity, separate numeric profiles, LRU/clear with retained
immutable programs, oversized cache bypass, malformed-source recovery, 64 injected
adapter allocation rollbacks and four-thread requests producing one compile /
399 hits. Actual CPU shader COM producers survive public-ref zero in state and
compile through owned getters. The COM overload copies bytecode and is not
claimed allocation-free. No TSan or arbitrary concurrent device-state/final-
release acceptance ran. The C library is sanitized on host, but its every malloc
failure path was not fault-injected.

All CPU comparison input/pack paths and hashes, exact commands and 42 SPIR-V
outputs are in the two final CPU directories. Six unique pairs satisfy the 21
requests; 15 hit the cache. The phone CPU runner uses a unique temporary folder,
pushes its own reference packs for comparison and removes that folder afterward.
The separate **in-app** matrix proves `.l4vk` absence before/after every run.

The host GPU harness uses saved packs as comparison goldens, then renders only
the runtime-generated programs. Its actual compiler library is instrumented;
Vulkan driver code is not. SDL offscreen avoids the separately established host
X11 leak; sanitizer leak detection is not disabled. No GPU validation layer,
physical device loss or broader-GPU acceptance ran. Pixel bounds stay2 and menu
coverage minimum64; neither is widened to hide a failure. The existing Turnip
max3 and three host failures remain explicitly nonpassing.

## Reproducible library and runtime path

Source files for this integration:

- [Compiler API](../../runtime/renderers/native_vulkan/shader_compiler.h) and
  [implementation](../../runtime/renderers/native_vulkan/shader_compiler.cpp).
- [Runtime replay adapter](../../runtime/renderers/native_vulkan/fixture_shader.h).
- [Out-of-tree library builder](../../tools/build_native_shader_compiler.py).
- [CPU contracts](../../tools/tests/native_runtime_shader_test.cpp) and
  [host/ARM64 runner](../../tools/tests/native_runtime_shader_test.py).
- [Packaged license](../../android/app/src/main/assets/licenses/vkd3d-shader-LGPL-2.1.txt)
  and [source/build notice](../../android/app/src/main/assets/licenses/vkd3d-shader-NOTICE.md).

Modified routing, fixture, CMake and GPU/factory test files are enumerated in
`final/preservation.json`; original copies remain under `before/`.

Android library build:

```bash
python3 tools/build_native_shader_compiler.py --output reference/vkd3d-compiler/android-arm64
```

Pinned source: `reference/vkd3d-2.2`, origin
[official source archive](https://dl.winehq.org/vkd3d/source/vkd3d-2.2.tar.xz), archive SHA
`6f8cdbfc52e36eb74ab6aff42b1e958c3d9af912ab8f23d16d63711f2bab051b`.
No source patch is imported. Build commands, generated headers and complete
source/library hashes are under `reference/vkd3d-compiler/android-arm64/`.
The host equivalent adds `--platform host --sanitize` and writes to
`artifacts/native-runtime-shaders-2026-11-30/host-compiler`.

`shader_compiler.cpp` compiles bounded raw spans or validated native shader COM
interfaces. It builds paired varying maps and descriptor layouts, checks native
interfaces, applies the existing dynamic float-bank repair, and returns immutable
programs through a bounded CPU cache. Unsupported native-subset features reject
with diagnostics. It does not create Vulkan objects, decode arbitrary guest
pointers, provide a disk/async cache or implement the game-facing device.

Private explicit replay options are saved in each matrix case's
`renderer-test.conf` and `draw-capture.conf`. They select `shader_source=runtime`,
the reference's numeric profile and effective anisotropy. The default stays
offline, and ordinary startup remains DXVK. The library's dynamic dependency can
be loaded with the app without invoking compiler APIs in normal game mode.

Use the exact `build-command.json` files for CPU replay; those contain all 21
input pairs. GPU invocation adds `--runtime-compiler-root host-compiler` to the
existing object GPU runner, with explicit Intel ICD and baseline. See
[build instructions](../../docs/BUILD_GUIDE.md) for portable commands. Preserve
PGO and `--native-vulkan-probe` for future APKs. Do not run the renderer builder
over the patched Java input files.

## Failure history retained

- `compile/build.log`: initial C++ build caught the native Windows `interface`
  macro collision and an indentation warning; local names/formatting corrected.
- `host-cpu/`: initial adapter guard incorrectly rejected CBV buffer descriptors.
  `host-cpu-bindings/` then caught the emitter's physical float4 bool-bank
  representation. Both were corrected to match existing generated code/ABI;
  no shader arithmetic or constant values changed. `host-cpu-abi/` passed before
  the additional same-VS/different-PS cache test; use `host-cpu-verified/` finally.
- Initial `device-matrix-runner.txt` used a missing historical system-card
  directory. Its resumed runner used v130's earlier failed small-text coverage
  result. Final replay validation uses the complete v131 `final-*-menuNNN`
  baselines. Already downloaded current outputs were verified without re-running
  accepted phone cases. Runtime code was unchanged through these harness fixes.
- `fixture-cpu/result.txt` records an invocation missing its two arguments;
  the same executable passes with the correct world fixture/pack in
  `result-verified.txt`.
- `normal-dxvk-malformed-intent/` records incorrect ADB splitting of the temporary
  command-line string, which allowed intro playback. The corrected quoted run
  reached background03, but the harness still expected background02 and timed
  out; that log is in `normal-dxvk-background03-unrecognized/`. The final runner
  quotes the command and accepts rotating background filenames. Its ready-menu
  screenshots/logs and Home/resume pass. Neither failed run is claimed as a
  successful smoke test; no persistent command-line file was changed.

## Final device state and remaining work

`device-before.json`, `device-after.json` and `device-comparison.json` show only
the intended installed version/APK hash change. Launcher/LAN prefs, cmdline,
game directory and private-file list match. Both private test configs are removed,
the original system-driver marker remains absent, and no app/game PID remains.
The engine's disabled-orphan rewrite is retained in `normal-dxvk/` (72 disabled,
zero enabled); exact original **73-disabled / zero-enabled** bytes were restored
from `device-baseline/`. No VPK was deleted or addon enabled. The app is left
stopped on v132 with normal DXVK behavior.

Next: persistent GPU buffer upload/renaming and native draw submission from the
new objects/programs, then device/target/state/Reset/guest-wrapper contracts and
live menu/media/input integration. Full native menu, media sequencing/A-V,
Hotel, measured stalls/FPS, full-game stability and other-Adreno/Mali acceptance
remain incomplete. Component/compiler timings or counts do not establish a
gameplay speedup or a completion percentage. LAN/settings experiments remain
deferred.
