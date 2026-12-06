# Build Guide: Clean-Environment Toolchain Setup

## Current verified build — December5

[Performance batch6](PERFORMANCE_BATCH6.md) records **v159 /
0.159.0-performance-batch6**, package `com.xhyn.adobo.launcher`.
[Signed APK](../artifacts/performance-batch6-2026-12-05/Adobo-v159-performance-batch6-arm64.apk),
SHA256 `6deb26f6785074f6897f9ae01d30c5f0dc8e401dbc9669c809e3a61facb7ef9e`.
Only libmain changes among13 DSOs from v158. Compiled backend-key storage/config
isolation retains existing GPLALL warm caches. No Sarek backend is packaged.
Host ASan/UBSan/ARM64 filesystem contracts, DXVK cache faults and final DD menu /
map/effects/resume/settings/debug-off checks pass. Original settings restored;
72 add-ons off. No FPS/cross-device/full-game acceptance.

```bash
python3 tools/build_android.py \
  --cpu-profile artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json \
  --native-vulkan-probe \
  --output artifacts/performance-batch6-2026-12-05/Adobo-v159-performance-batch6-arm64.apk \
  --log-dir artifacts/performance-batch6-2026-12-05/build-v159
```

PGO/probe, native dependencies and shared SDL Java/lifted/controls work remain.
No renderer builder or regeneration. Tagged cache roots now include the compiled
backend key; normal GPLALL cache locations remain unchanged. Keep the historical
prebuilt separate from the canonical DXVK import. Original320x240 preferences
are restored, so benchmarks must temporarily align and verify representative
dimensions. All numbered first passes have outcomes;24 is dropped and the
[consolidated queue](PERFORMANCE_REFINEMENT_QUEUE.md) remains for continuation.

## Previous verified build — December5

[Performance batch5](PERFORMANCE_BATCH5.md) records **v158 /
0.158.0-performance-batch5**, package `com.xhyn.adobo.launcher`.
[Signed APK](../artifacts/performance-batch5-2026-12-05/Adobo-v158-performance-batch5-arm64.apk),
SHA256 `fd18ba83f936bda08d8ba2ed80d173f3a1cd4fed2572144af41e36bc4bc5e425`.
Only libmain differs among13 native DSOs from v156; cached dispatch, optional
SDL memory-watcher reclamation and private transfer census are retained.
PGO/probe, DXVK/Turnip/SDL3, SDL Java and unrelated shared work are preserved.
Host ASan/UBSan/ARM64 contracts, package/sign/alignment checks and DD-Turnip
essential checks pass. No whole-game FPS/cross-device acceptance. Item24 was
dropped by the owner; ask before26/consolidated refinement. Intermediate v157
failed memory-event integration and is not the retained build.

```bash
python3 tools/build_android.py \
  --cpu-profile artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json \
  --native-vulkan-probe \
  --output artifacts/performance-batch5-2026-12-05/Adobo-v158-performance-batch5-arm64.apk \
  --log-dir artifacts/performance-batch5-2026-12-05/build-v158
```

The canonical imported DXVK remains the v156 patch0014 binary; this runtime
build did not rebuild or replace it. Preserve the distinct historical prebuilt.
Phone tests use DD-Turnip only; existing system/Mali fallback code remains.
Future tests must temporarily align preferences/video/arguments and verify real
render dimensions; original320x240 preferences were restored. Keep original
private controls and all72 actual add-ons off.

## Previous verified build — December5

[Performance batch4](PERFORMANCE_BATCH4.md) records **v156 /
0.156.0-performance-batch4**, package `com.xhyn.adobo.launcher`.
[Signed APK](../artifacts/performance-batch4-2026-12-04/Adobo-v156-performance-batch4-arm64.apk),
SHA256 `68c0a6080172baf8747772be89257ccac85a2df766e5fb0a5e17369c5aca3949`.
Patch0014 avoids redundant shader-constant work. Only DXVK differs among13 DSOs;
PGO/probe, SDL Java and all shared runtime/controls work are retained.
36,082 host/ARM64 contracts and final DD-Turnip essential checks pass. No FPS
gain/full-game/cross-device acceptance. Items16–20 investigation pass is complete;
ASTC/Sarek/dynamic blend implementations remain gated. Ask before21–25.

```bash
python3 tools/build_android.py \
  --cpu-profile artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json \
  --native-vulkan-probe \
  --output artifacts/performance-batch4-2026-12-04/Adobo-v156-performance-batch4-arm64.apk \
  --log-dir artifacts/performance-batch4-2026-12-04/build-final
```

The canonical imported DXVK DSO was incrementally rebuilt from the patched
source in `build_renderer/dxvk` and copied to
`reference/renderer/android-arm64/lib/libdxvk_d3d9.so` before packaging.
`build_android.py` does not independently rebuild that imported dependency.
The distinct historical `reference/prebuilts/libdxvk_d3d9.so` is preserved.
Do not substitute a labeled experimental APK/DSO; production excludes its test
controls, counters and capability probe. Future source changes need a new output
identity. Phone tests now use **DD-Turnip only** by owner instruction, with actual
render dimensions verified. Existing system/Mali fallback code remains.

## Previous verified build — December4

[Performance batch3](PERFORMANCE_BATCH3.md) records installed/stopped/restored
**v155 /0.155.0-performance-batch3**, package `com.xhyn.adobo.launcher`.
[Signed APK](../artifacts/performance-batch3-2026-12-04/Adobo-v155-performance-batch3-final-arm64.apk),
SHA256 `9d6b3fa1d5ec464ee2256597bd74bf5ead99884a8a0150e78fdbaa2a5ed44092`.
All13 native DSOs match v154; PGO, private probe, SDL Java and DXVK defaults stay
intact. Stock/DD essential checks pass at actual1600x720. Items11–15 first pass
is complete; pause for continuation before16–20. Earlier pause notes are historical.

```bash
python3 tools/build_android.py \
  --cpu-profile artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json \
  --native-vulkan-probe \
  --output artifacts/performance-batch3-2026-12-04/Adobo-v155-performance-batch3-final-arm64.apk \
  --log-dir artifacts/performance-batch3-2026-12-04/build-final
```

Preserve the signed artifact; use a new output/build identity after further
source changes. Experimental batching APKs in the same artifact tree are excluded
from the retained package. Original source/import/prebuilt hashes are restored;
the final Gradle build uses production libraries. Future tests must align saved
launcher dimensions as well as-w/-h, and verify CreateDevice/perf rows. Prior
320x240 representative gameplay claims remain invalid. No native/SDL rebuild or
regeneration is needed for this launcher batch.

## Previous verified build — December3

[Directory-read recovery](PATH_READ_RECOVERY.md) records installed, stopped and
restored **v152 / 0.152.0-path-read-recovery**. Directory/path caches now avoid
publishing unresolved filesystem errors as missing assets; host/ARM64 fault tests,
stock/DD startup/menu/filter/resume/settings and restoration pass. A private outer
model scope measures 444–481 ms across 771 calls within a roughly 2.17-second
resource interval; a sampling-off capture still has a 2.24-second pause. No reliable
FPS or causal whole-pause gain is claimed. Keep the source-revalidated PGO manifest
and original profile/order bytes:

```bash
python3 tools/build_android.py \
  --cpu-profile artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json \
  --native-vulkan-probe \
  --output artifacts/path-read-recovery-2026-12-03/Adobo-v152-path-read-recovery-arm64.apk \
  --log-dir artifacts/path-read-recovery-2026-12-03/build-v152
```

The original November 26 manifest now correctly rejects the changed client17
fingerprint; do not disable validation or drop PGO to bypass it. See the report
for the proof that all 59 profiled functions in that unit are unchanged and the
one changed function is unprofiled. No changed studiorender shard is in the 24
trained units. Retain the private native probe flag. No
SDL/DXVK/driver rebuild is needed. Do not overwrite this artifact when making a
later source change; assign its new build identity. **11–15 remain paused.**

## Previous batch build — December 3

[Performance batch 2](PERFORMANCE_BATCH2.md) records installed/stopped Adobo
**v140**, retaining PGO and `--native-vulkan-probe`, v139 settings readiness and
v138 presentation fixes. Only main/proxy DSOs differ from v139; all 13 retain
≥16 KiB alignment. No SDL/DXVK/driver rebuild or Java regeneration ran. Use the
signed artifact and exact identity in the handoff. Defaults are unchanged after
bounded compiler/cache/pacing comparisons. **Pause before 11–15.**

## Current shared Android source — December 2

[Current source sync](../artifacts/shared-sync-2026-12-02/README.md) records the
Adobo Launcher migration to **`com.xhyn.adobo.launcher`**, still version 136 in
source. An existing local APK has this new identity and 13 native libraries;
it is not the old-package November 30 device-tested v136. Use current manifest /
package metadata for ADB commands and take a fresh device baseline before tests.
This source sync did not rebuild/install or accept the current APK on-device.

Before running `tools/build_renderer.py`, preserve the current **SDLActivity.java,
SDLSurface.java and SDLControllerManager.java**. In addition to pointer fixes,
SDLActivity calls the new package's M3EDialogHelper and unused accelerometer
polling was removed. Upstream SDL copies do not contain those local changes.
[Preserved sources](../artifacts/shared-sync-2026-12-02/preserved-sdl/).
Keep the retained PGO manifest and `--native-vulkan-probe` on future native builds.
Debug logging is off by default in the new launcher; for log-based smoke tests,
use a temporary boolean `extra_debug_logs=true` intent and preserve preferences.

## Shared-checkout rebuild note (v101–v104)

Read [PROJECT_HANDOFF.md](../PROJECT_HANDOFF.md) before running the clean-build
pipeline against this shared, modified checkout. The current
`tools/build_renderer.py` deletes the app's SDL Java files and copies upstream
versions. The local `SDLControllerManager.java` and `SDLSurface.java` now contain
relative-pointer input fixes that are absent upstream; an unprotected renderer
rebuild would remove them. Preserve and reapply those edits before packaging.
Exact copies, hashes, and a preservation diff are recorded in
[the sync checkpoint](../artifacts/shared-sync-2026-11-27/README.md).
Automatic application by the build script is not implemented yet.

## 1. Toolchain Prerequisites

The build environment is pinned to reproducible standards without machine-specific absolute paths:

- **Host OS**: Linux x86_64
- **Android NDK**: Version **r27** (NDK 27.x, Clang 18+)
- **Build Systems**: CMake 3.22+, Ninja 1.11+, Gradle 8.x, Meson 1.7.2
- **Shader Tools**: glslangValidator and pkg-config
- **Host Tools**: Python 3.10+, Capstone 5.0+, Unicorn 2.1+, pefile 2024.8+
- **Android Target**: `arm64-v8a` only, `minSdkVersion 31` (Android 12+), `targetSdkVersion 34`

---

## 2. Directory Layout & Pipeline Execution

```bash
# 1. Activate Python virtual environment
source .venv/bin/activate

# 2. Run instruction differential fuzzing and memory litmus tests
./tools/pipeline.py

# 3. Generate D3D9 COM vtable bridge stubs
python3 tools/gen_d3d9_bridge.py gen/

# 4. Audit Left 4 Dead 2 game directory (PE32 check and VPK scan)
python3 tools/pe_scan.py <path_to_l4d2_steam_dir> --output analysis/pe_audit.json
python3 tools/vpk_scan.py <path_to_l4d2_steam_dir>/left4dead2/pak01_dir.vpk

# 5. Discover CFGs and Lift to C Shards
python3 tools/discover.py <path_to_l4d2_steam_dir>/left4dead2.exe analysis/exe.json
python3 tools/lift.py <path_to_l4d2_steam_dir>/left4dead2.exe analysis/exe.json gen/ exe

# 6. Build the pinned native Bink decoder once (LGPL; no game movies bundled)
python3 tools/build_media.py
python3 tools/build_renderer.py --jobs 3

# 7. Build Android APK via Gradle
cd android
./gradlew assembleRelease
```

## Sampled CPU optimization

For the native Vulkan development probe, keep the same PGO argument and add
`--native-vulkan-probe` to `tools/build_android.py`. This explicitly includes the
new module; DXVK remains the game default. The builder writes a recognized
`android/app/jni/native-renderer.cmake` include with ON/OFF, avoiding a separate
AGP native-build cache. Omitting the flag writes OFF for an ordinary build.
Private startup selection, device smoke checks and limitations are documented
in [NATIVE_VULKAN_STATUS.md](NATIVE_VULKAN_STATUS.md). Do not rebuild SDL/DXVK or
regenerate guest bridges merely to include the probe.

From v132, native-development builds also need the pinned runtime shader library:

```bash
python3 tools/build_native_shader_compiler.py --output reference/vkd3d-compiler/android-arm64
```

This builds only vkd3d-shader 2.2/common support out of tree using NDK
27.2.12479018/API31, retaining a versionless shared-library SONAME, 16 KiB LOAD
alignment, source/flag hashes and license notices. Host generators need make,
Perl with the existing local JSON module, flex and bison. Existing pinned
Vulkan/SPIR-V headers are reused. No SDL/DXVK/driver source regeneration runs.
Keep the PGO manifest and `--native-vulkan-probe` on the subsequent APK build.
Read [NATIVE_RUNTIME_SHADERS.md](NATIVE_RUNTIME_SHADERS.md) for scope and exact
v132 phone results; full native gameplay remains unfinished.

Runtime compiler CPU/GPU checks:

```bash
python3 tools/build_native_shader_compiler.py --platform host --sanitize \
  --output artifacts/runtime-shader-host-library
python3 tools/tests/native_runtime_shader_test.py --output artifacts/runtime-shader-cpu \
  --library-root artifacts/runtime-shader-host-library \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
# ARM64: use --library-root reference/vkd3d-compiler/android-arm64,
# --cxx /path/to/aarch64-linux-android31-clang++ --android-serial DEVICE_SERIAL.
python3 tools/tests/native_object_gpu_test.py --output artifacts/runtime-shader-gpu \
  --runtime-compiler-root artifacts/runtime-shader-host-library \
  --icd /usr/share/vulkan/icd.d/intel_icd.json \
  --baseline artifacts/native-menu-draws-2026-11-29/host-gpu/final-source/result.json \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
```

The GPU command still returns 1 for the three known Intel pixel failures, while
runtime shader/ABI identity, native baseline output, sanitizers and retirement
pass. It uses actual Vulkan via SDL offscreen, not X11. The private app fixture
mode accepts explicit `shader_source=runtime`, `shader_profile=portable` (or
`reference`) and `reference_anisotropy=0..16`; default is offline, normal game
is DXVK, and all options freeze at startup. Runtime app fixtures need no `.l4vk`.
For temporary Android intent strings containing spaces, pass a shell-quoted
command (e.g. Python `shlex.join`); ADB shell rejoins separate arguments.
Menu readiness must accept rotating `l4d2_backgroundNN.bik` files, not only 02.
These are development tests, not settings UI or a gameplay benchmark.

Native buffer upload checks (v133 checkpoint; bounded phone validation complete):

```bash
python3 tools/tests/native_buffer_upload_test.py --output artifacts/buffer-contract-check
python3 tools/tests/native_buffer_gpu_test.py --output artifacts/buffer-gpu-check \
  --icd /usr/share/vulkan/icd.d/intel_icd.json
# Add --resident-buffers to native_object_gpu_test.py to exercise the new
# geometry versions and fences in actual indexed fixture rendering.
```

For standalone ARM64 GPU checks add `--cxx /path/to/aarch64-linux-android31-clang++
--android-serial DEVICE --driver system` (then `turnip`), using a new output
directory for each. Private app fixtures opt in with `buffer_source=resident`;
default `transient` preserves prior behavior. Ordinary game mode remains DXVK.
The new source is in the native-development CMake list, with no additional
dependency rebuild required. Preserve PGO and `--native-vulkan-probe` as above.
Read [NATIVE_BUFFER_UPLOADS.md](NATIVE_BUFFER_UPLOADS.md) for ownership contracts,
known numeric failures and the recorded stock/DD-Turnip phone matrix. The phone
continuation uses the previously built v133 APK; no second rebuild was needed.
For normal-game Home/resume checks, wait for SDL `onStop` after Home, then verify
the resumed top activity/window focus and landscape menu screenshot. A surviving
PID alone does not establish a visible resume; the initial v133 diagnostic is
retained separately from the final successful run.

From v134 the explicit resident fixture path also uses owned color/depth targets.
Add `--targets` to `native_buffer_upload_test.py` and `native_buffer_gpu_test.py`
for the combined surface/target and existing buffer suites; the latter accepts
the same host ICD and Android driver/compiler arguments. The target module is
included under the existing native-development CMake flag. No dependency rebuild
or new private startup option is needed. Keep PGO and `--native-vulkan-probe`.
[NATIVE_RENDER_TARGETS.md](NATIVE_RENDER_TARGETS.md) records actual host/phone
results and the remaining native device/menu boundary. Game mode remains DXVK.

v136 adds the implicit native COM swapchain/backbuffer and synchronous
Clear/Present callbacks, with [host and phone evidence](NATIVE_SWAPCHAIN.md).
Keep the same PGO/native flag. Only libmain changes; dependency/SDL Java/guest
regeneration is unnecessary. Normal game launch stays DXVK.

v135 adds the private native COM provider under the same native build flag:

```bash
python3 tools/gen_native_device_abi.py --check
python3 tools/tests/native_buffer_upload_test.py --device --output artifacts/device-contract-check
# ARM64 CPU: add --cxx /path/to/aarch64-linux-android31-clang++ --android-serial DEVICE.
```

The GPU object runner now links the runtime compiler even for its unselected
transient/offline path, because the private resident callback uses native COM
shader compilation. Use `--runtime-compiler-root <host-library>` for the outer
runtime comparison too, or `--link-compiler-root <host-library>` for linkage alone.
No compiler/dependency regeneration is required if the pinned output is present.
Keep PGO and `--native-vulkan-probe` for APKs. v135 is installed and its bounded
stock/DD-Turnip matrix/lifecycle checks pass; the known pixel failure is retained.
[NATIVE_COM_DEVICE.md](NATIVE_COM_DEVICE.md) records the results, private
offscreen restrictions and next contracts. Full native game mode is guarded.

The v119 launcher development package also retains the bounded M2A draw-input
capture/independent DXVK replay harness; see [DRAW_CAPTURE.md](DRAW_CAPTURE.md).
It is disabled without its private test configuration and needs no dependency
rebuild or experimental settings UI. The launcher's `L4D2_CMDLINE` environment
value takes precedence over `cmdline.txt`; controlled device map tests must
record/pass the complete `extra_cmdline` intent argument while preserving
launcher preferences. Actual native L4D2 rendering is still pending.

M2B's offline translator tools have a separate
[host build workflow](../tools/shader_compare/README.md). They compile the
captured bytecode using pinned DXSO/vkd3d sources without touching the Android
package, SDL Java or driver binaries. Keep the ordinary APK baseline intact
while using these tools; native GPU execution is a subsequent milestone.

The subsequent v121 [native world-fixture harness](NATIVE_WORLD_FIXTURE.md)
executes paired vkd3d SPIR-V directly through Vulkan. It shares the existing
`--native-vulkan-probe` build flag and retained PGO manifest. Its private
`mode=fixture-replay` requires an exact `.l4draw` plus an explicitly packed
`.l4vk` companion in a fresh test directory. Default game rendering and the
launcher remain DXVK; no renderer/dependency rebuild or SDL Java replacement
is needed. Native character/scene/game-facing support is still incomplete.

The subsequent v123 [body fixture](NATIVE_BODY_FIXTURE.md) uses the same flags
and canonical `fixture.l4draw`/`fixture.l4vk` inputs, retaining the old world
filenames as a fallback. Its host packer repairs dynamically indexed constant
banks and can explicitly select `--compiler-profile portable-reference` from
the recorded body compiler report. This profile requires float controls and
native capability checks; it is not automatically selected for the game.

The subsequent v127 [native presentation harness](NATIVE_FIXTURE_PRESENTATION.md)
uses `mode=fixture-present` with those same private inputs and build flags.
It requires queried surface/swapchain maintenance support and presents the
retained native GPU image, with tap-to-crop and lifecycle handling. The
existing `fixture-replay` remains headless; neither mode publishes guest D3D9
objects or enables an automatic normal-game renderer experiment.

The subsequent [native texture-resource foundation](NATIVE_TEXTURE_RESOURCES.md)
is compiled by that same development flag but is not connected to a native game
factory yet. Its standalone CPU suite compiles the actual COM resource source;
no SDL/DXVK/Mesa rebuild, APK installation or phone setting change is needed:

```bash
python3 tools/tests/native_texture_resources_test.py --output artifacts/native-texture-host
# Optional actual decoded YUV420P corpus:
# --planes frames.yuv --width 1280 --height 720
# For the physical ARM64 CPU, add:
# --cxx /path/to/ndk/toolchains/llvm/prebuilt/linux-x86_64/bin/aarch64-linux-android31-clang++
# --android-serial DEVICE_SERIAL --adb /path/to/adb
```

The runner retains commands, source hashes and results, builds its fake device
only in the test executable, and removes its uniquely named `/data/local/tmp`
files after device execution. Host builds use ASan/UBSan; ARM64 builds link the
C++ runtime statically. Neither path executes Vulkan or accepts native gameplay.

The subsequent [native GPU upload component](NATIVE_TEXTURE_UPLOADS.md) has a
separate real-Vulkan offscreen suite. It needs `glslangValidator`/`spirv-val` and
compiles the actual CPU-resource/uploader code without installing an APK:

```bash
python3 tools/tests/native_texture_upload_test.py --output artifacts/upload-host \
  --icd /path/to/active_icd.json --disable-implicit-layers \
  --planes artifacts/native-resources-2026-11-28/menu-48.yuv
# ARM64 adds --cxx /path/to/aarch64-linux-android31-clang++ \
# --android-serial DEVICE_SERIAL --adb /path/to/adb
# Add --driver turnip to load the installed APK's DD-Turnip/hooks.
```

ARM64 standalone linking reuses the pinned AdrenoTools/linkernsbypass archives
in the current native build cache. The Turnip test requires the installed
driver/hook libraries and verifies its actual driver ID; system is the default.
It uses unique `/data/local/tmp` files and changes no app settings or driver
markers. Host ICD/layer filters apply only to the test child. No GPU validation
layer or WSI/visible movie acceptance is implied. Keep both the retained PGO
manifest and native-development flag for future APK builds; do not regenerate
SDL Java or rebuild dependencies just to include this component.

The subsequent [binding/internal UI-state component](NATIVE_TEXTURE_BINDINGS.md)
uses the same native-development flag. The GPU upload runner now also compiles
and exercises paired views, samplers, caches and packet lifetime. The separate
CPU-only UI test extracts the current touch HUD setup directly:

```bash
python3 tools/tests/native_ui_state_test.py --output artifacts/ui-state-host
# ARM64 adds --cxx /path/to/aarch64-linux-android31-clang++ \
# --android-serial DEVICE_SERIAL --adb /path/to/adb
```

Host uses ASan/UBSan; phone tests are standalone ARM64 executables. This checks
an internal subset, not IDirect3DStateBlock9 ALL or real UI rasterization. Keep
the newer landscape launcher and `:game` process isolation; direct ADB launches
without EXTRA_FROM_LAUNCHER continue using cmdline.txt. No APK replacement is
needed for these suites. Future APK builds must retain the PGO manifest plus
`--native-vulkan-probe`; do not run the renderer builder over local SDL Java.

The subsequent [native UI rasterizer](NATIVE_UI_DRAW.md) shares that flag and
the real-Vulkan standalone runner. It extracts current touch setup, quad and
circle/ring/font generator bodies and writes native offscreen readback images:

```bash
python3 tools/tests/native_texture_upload_test.py --ui-draw \
  --output artifacts/ui-draw-host --icd /path/to/active_icd.json \
  --disable-implicit-layers
# For ARM64, add the same --cxx / --android-serial / --adb arguments.
# Add --driver turnip for the installed DD-Turnip/hooks. Omit --planes here.
```

The embedded UI shaders are checked in. To rebuild only them, run
`python3 tools/build_native_ui_shaders.py`; it runs glslangValidator and
spirv-val and touches only ui_shaders.h. For a read-only reproducibility check,
use `--output /tmp/ui-shaders-check.h` and compare with the production header.
This suite is not an APK/native menu/WSI test. Exact-source final phone
raster/artwork checks now pass stock/DD-Turnip; see the handoff and
[device evidence](../artifacts/native-ui-device-2026-11-29/README.md) for scope.

The subsequent [native device-state component](NATIVE_DEVICE_STATE.md) shares the
development flag. Its ownership/custom COM block CPU suite needs no Vulkan/APK:

```bash
python3 tools/tests/native_device_state_test.py --output artifacts/device-state-host
# For physical ARM64 add --cxx /path/to/aarch64-linux-android31-clang++ \
# --android-serial DEVICE_SERIAL --adb /path/to/adb
```

Host uses ASan/UBSan; ARM64 links the C++ runtime statically. The real-Vulkan
`--ui-draw` runner also compiles the component and checks recorded block/export /
original-state restoration around native HUD drawing. This is not predefined
D3DSBT_ALL, a native resource factory/full Device9 or GPU/WSI/guest-shadow reset
acceptance. Preserve launcher/SDL Java and PGO/native flags; no dependency rebuild
is required.

The November 30 [native object producers](NATIVE_DEVICE_OBJECTS.md) add CPU shader,
declaration and vertex/index-buffer COM objects under the same development flag.
No new APK or dependency rebuild is required for the component checks:

```bash
python3 tools/tests/native_object_resources_test.py --output artifacts/objects-host \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
# For physical ARM64 add --cxx /path/to/aarch64-linux-android31-clang++ \
# --android-serial DEVICE_SERIAL --adb /path/to/adb
python3 tools/tests/native_object_gpu_test.py --output artifacts/objects-gpu \
  --icd /usr/share/vulkan/icd.d/intel_icd.json \
  --baseline artifacts/native-menu-draws-2026-11-29/host-gpu/final-source/result.json \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
```

The CPU runner uses ASan/UBSan on host and a standalone statically linked ARM64
binary on the phone; it does not launch or install the app. The host GPU runner
reconstructs real packets through production objects and renders with actual
Vulkan, preserving original input files by copying them into its output folder.
SDL offscreen avoids the separately reproduced host libX11 Init/Quit leak;
sanitizers remain enabled. Its exit status remains nonzero for pixel failures:
the current Intel baseline still passes only 13/16, despite exact object packet
roundtrips and byte-identical output to saved native images. Check result.json's
separate sanitizer/roundtrip/baseline/pixel fields. This is not live native
Device9/menu or shader-compilation/GPU-buffer-renaming acceptance.

The subsequent v128 [native media mode](NATIVE_MENU_MEDIA.md) plays actual game
Bink background/intro files through FFmpeg, a direct Vulkan YUV compositor and
the existing SDL presenter. It shares the native-development flag and PGO:

```bash
L4D2_KEYSTORE_PASSWORD=android python3 tools/build_android.py \
  --cpu-profile artifacts/cpu-optimization-2026-11-26/training/manifest.json \
  --native-vulkan-probe --output /absolute/path/to/development.apk
```

The private mode is `renderer=native-vulkan`, `mode=media-present` in
`files/renderer-test.conf`, plus a required `files/native-media.conf` containing
`file=l4d2_background02.bik`, `seconds=12`, `audio=1` on separate lines. Use a
fresh game process and an existing game installation; no movie is bundled.
Remove both configurations after testing and restore the previous driver marker.
This is bounded single-file playback, not an automatic native menu/game default.

The standalone production-compositor suite needs no APK/WSI:

```bash
python3 tools/tests/native_texture_upload_test.py --media \
  --planes artifacts/native-resources-2026-11-28/menu-48.yuv \
  --output artifacts/media-host --icd /path/to/active_icd.json \
  --disable-implicit-layers
# ARM64 adds --cxx /path/to/aarch64-linux-android31-clang++ \
# --android-serial DEVICE_SERIAL --adb /path/to/adb [--driver turnip].
python3 tools/build_native_media_shader.py --output /tmp/media-shader-check.h
cmp /tmp/media-shader-check.h runtime/renderers/native_vulkan/media_shader.h
```

The shader tool compiles/validates only the YUV compute shader. Keep the local
SDL Java, newer launcher and retained renderer/driver libraries; do not run the
renderer builder for this change. Full interactive native-menu/device integration
and gameplay remain incomplete.

The v131 [native menu-material checkpoint](NATIVE_MENU_DRAWS.md) uses those same
PGO/native-development flags and the existing `fixture-replay`/`fixture-present`
inputs. Menu capture is an explicit `scope=menu` in `draw-capture.conf`; it is
not enabled by packaging. No SDL/DXVK/driver rebuild or settings UI is needed.
World/body packet compatibility remains covered by retained regressions.

The offline comparison runner also accepts `--reference-profile` to validate
the opt-in no-refactoring/signed-zero profile alongside its usual profiles.
Use an adapter built from the current `vkd3d_compile.cpp` (the older initial M2B
binary rejects it). This does not apply shader patches or change the app's
renderer automatically. The real host production-fixture GPU test is
`tools/tests/native_fixture_gpu_test.cpp`; exact compilation/link/ICD commands
and its still-failing numerical comparisons are preserved in the report's
evidence directory. Do not treat a clean sanitizer run as pixel acceptance.

The two audited model-rendering routines (`f_2110F30`, `f_2111170`) cache
SIMD state between guest calls. `tools/lift.py` reapplies this transformation
when lifting `studiorender`; other routines require a separate boundary audit.
The differential reference is retained in `tools/tests/fixtures/`.

```bash
python3 tools/tests/lifted_xmm_cache_test.py --output artifacts/xmm-test
# To verify the same cases on ARM64, add both:
# --cc "$ANDROID_NDK_HOME/toolchains/llvm/prebuilt/linux-x86_64/bin/aarch64-linux-android31-clang"
# --android-serial DEVICE_SERIAL
```

Sample PGO is optional. Collect warmed gameplay samples with the unstripped
`libmain.so` from the exact installed build, and retain that library before
rebuilding. The converter rejects a mismatched ELF build ID. Training should
include different views and active AI; keep a separate scene for validation.

```bash
python3 tools/profile_android.py --serial DEVICE_SERIAL --seconds 20 \
  --symbols artifacts/training-symbols --output artifacts/training-scene
python3 tools/build_sample_profile.py \
  --input artifacts/training-scene/cpu.data \
  --symbols artifacts/training-symbols --output artifacts/cpu-profile --max-units 24
python3 tools/build_android.py --cpu-profile artifacts/cpu-profile/manifest.json \
  --output artifacts/cpu-optimized.apk --log-dir artifacts/cpu-build
```

The manifest records sample coverage, input hashes, and selected source hashes.
Clang uses context-free line samples on the selected generated files; LLD uses
the measured function order. Missing branch traces and discriminator values
are not fabricated. Changes to selected source or profile files require
retraining. This does not enable fast math or change renderer settings.

`build_android.py` writes `android/app/jni/cpu-profile.cmake`; a direct Gradle
build uses that configuration and validates its input hashes. Omit
`--cpu-profile` when using the Python builder to remove its generated profile
configuration and build normally. Build logs retain the profile manifest,
APK checksum, signature check, and 16 KB ZIP alignment check.

## Bridge regression checks

```bash
mkdir -p artifacts/bridge-tests
clang++ -std=c++17 -O2 -g -pthread -fsanitize=address,undefined -Iruntime \
  tools/tests/bridge_object_slots_test.cpp -o artifacts/bridge-tests/slots
artifacts/bridge-tests/slots
python3 tools/tests/bridge_buffer_test.py --output artifacts/bridge-tests/buffers
```

The slot test covers concurrent publication, page growth, retirement, reuse,
and invalid IDs. The buffer test extracts the actual bridge shadow/mirror code
and verifies dirty generations, read-only and partial writes, nested locks,
cross-thread unlock selection, resource isolation, and persistent texture
pointers, including 10,000 repeated read-only lock cycles. Both also ran under
ThreadSanitizer and on the ARM64 phone during v79–v81 validation.
For the buffer test on a device, pass `--android-serial SERIAL` and `--cc` pointing
to the NDK's `aarch64-linux-android31-clang++`.

The COM registry's creation/removal paths remain serialized. Atomic lookups
require normal COM ownership; they do not make a released object valid.
Buffer generations share the mirror's existing mutex, and required guest/host
copies and D3D state calls remain intact.

## Vulkan cache and Android scheduling

The pinned renderer now applies `0006-persistent-vulkan-pipeline-cache.patch`
and `0007-deduplicate-state-cache-prewarm.patch`. Finish the renderer build
before building the APK so Gradle packages the updated imported library:

```bash
python3 tools/build_renderer.py --jobs 3
python3 tools/build_android.py --cpu-profile artifacts/cpu-profile/manifest.json \
  --output artifacts/optimized.apk --log-dir artifacts/optimized-build
```

The Vulkan binary cache lives in the app's private cache directory under
`l4d2-pipelines/`. Filenames include GPU vendor/device, driver version, and
pipeline-cache UUID. Loading validates a size limit, checksum, and Vulkan
header before passing opaque data to the driver. Invalid data or a rejected
cache falls back to ordinary compilation. Snapshots run on a background
thread after compilation has been quiet, without a GPU-idle wait; atomic
replacement preserves the previous complete file. Identical warm blobs are
not rewritten. Each file is limited to 64 MiB. Android may evict app cache.

The existing DXVK state cache remains in the save directory. Prewarming
queues each shader set once and still compiles every recorded state. Async
draw skipping stays disabled. `*.metrics.csv` in the private cache directory
records pipeline-call durations and snapshots. Pipeline-call durations can
overlap across threads; their sum is not elapsed load time or GPU time.

```bash
python3 tools/tests/pipeline_cache_test.py --output artifacts/cache-tests/api
python3 tools/tests/state_cache_prewarm_test.py --output artifacts/cache-tests/prewarm
python3 tools/tests/frame_threads_test.py --output artifacts/cache-tests/frame-threads
mkdir -p artifacts/cache-tests
clang -O2 -c reference/dxvk-gplall/src/util/sha1/sha1.c \
  -o artifacts/cache-tests/sha1.o
clang++ -std=c++17 -O2 -g -pthread -fsanitize=address,undefined \
  -Ireference/dxvk-gplall/src/dxvk tools/tests/pipeline_cache_file_test.cpp \
  reference/dxvk-gplall/src/util/sha1/sha1_util.cpp artifacts/cache-tests/sha1.o \
  -o artifacts/cache-tests/files
artifacts/cache-tests/files
clang -std=c11 -O2 -g -fsanitize=address,undefined -Iruntime \
  tools/tests/frame_work_test.c -o artifacts/cache-tests/frame-work
artifacts/cache-tests/frame-work
```

The API fixture compiles the actual cache implementation with fault-injecting
Vulkan callbacks. It covers rejected seeds, unavailable caches, incomplete and
allocation-failed snapshots, concurrent compilation, unchanged data, and
periodic persistence without destructor execution. The prewarm fixture
extracts the actual queue methods. Both Python runners accept `--cc` pointing
to the NDK's `aarch64-linux-android31-clang++` plus `--android-serial SERIAL`.
The frame-thread fixture checks actual procfs IDs, excludes background shader
workers, and checks worker teardown. Its native run uses the NDK C compiler.

Native Android performance hints resolve API 33 functions dynamically. The
API 31 minimum is retained; unavailable services leave ordinary scheduling
in place. Hint sessions include the main guest/render caller and DXVK's
command/submission threads, exclude the caller's
presentation wait and explicit guest pacing sleeps from reported work, and
close on focus loss and device reset. Durations are estimates of wall work, not measured CPU
or GPU execution time. Long loading/resume gaps are discarded.

For development comparisons, an optional app-private
`files/performance-test.conf` accepts `pipeline_cache=0|1`,
`performance_hints=0|1`, and `hint_target_fps=30..240`. Cache selection applies
at startup; scheduling keys are re-read every five seconds. A hint target
does not change the game's FPS cap. Remove the diagnostic file after testing.
Normal launches do not create it. Production code retains the pre-existing
guest/host affinity policy; the v84 placement overrides used for measurement
are retained only with the experiment artifacts.

References: [Vulkan cache data](https://docs.vulkan.org/refpages/latest/refpages/source/vkGetPipelineCacheData.html),
[Vulkan cache identity](https://docs.vulkan.org/refpages/latest/refpages/source/VkPipelineCacheHeaderVersionOne.html),
[Android performance hints](https://developer.android.com/ndk/reference/group/a-performance-hint).

## Bink playback

`tools/build_media.py` pins FFmpeg 7.1.1 and enables only Bink video/audio,
file input, and resampling. It now uses `--disable-small --optflags=-O3`;
the earlier `--enable-small` selected Clang's `-Oz` and increased hot-loop
call overhead. Finish the media build before packaging an APK:

```bash
python3 tools/build_media.py --jobs 4
python3 tools/build_android.py --cpu-profile artifacts/cpu-optimization-2026-11-26/training/manifest.json \
  --output artifacts/video.apk --log-dir artifacts/video-build
python3 tools/tests/bink_wait_test.py --output artifacts/bink-wait-tests
```

Fullscreen playback decodes the next requested frame during BinkWait's idle
time, then publishes guest Y/Cb/Cr planes in BinkDoFrame. The menu readiness
query does not sleep or decode early on the UI thread. There is no decoder
worker or unbounded frame queue. Selected audio tracks retain their decoder,
downmix, and clock; per-track PCM scratch buffers are reused. Bink work logs
report decode/copy durations and frames whose decode exceeded the source
frame period. These are CPU work measurements, not displayed frame latency.

Pause rebasing applies in both BinkWait and BinkShouldSkip. Android can pause
inside the rendering/event pump after Wait returns; the engine may enter its
skip loop before calling Wait again. Rebasing only in Wait fast-forwards the
video across the paused interval while SDL audio resumes its earlier position.
The readiness regression test covers this ordering and retains ordinary
late-frame skipping for short stalls.

The registered guest `BINKFRAMEBUFFERS.FrameNum` must be published after the
selected planes are copied. Updating only the native structure leaves the
engine's texture regenerators reading buffer zero and drops every second
visible movie frame, despite the decoder and presentation counters reaching
24 FPS. The registration address belongs to the engine's persistent movie
object; retain it until close or re-registration.

```bash
python3 tools/tests/bink_frame_buffers_test.py --output artifacts/bink-frame-tests
```

This test extracts the actual plane-copy and registration implementations.
It emulates the engine reading the guest selector across 60 unique frames,
checks Y/Cb/Cr planes, seeking, re-registration, and single-buffer playback,
and runs under AddressSanitizer/UndefinedBehaviorSanitizer. Replaying the
previous plane-copy method fails on frame 2.

`tools/tests/bink_capture_test.py` can independently verify visible movie
cadence from an ADB screen recording and its original background `.bik` file.
It matches an unobstructed region of recorded pixels against source frames
after the engine's center-cover crop, reports correlation and source-index
steps, and counts visible movie changes. It requires host FFmpeg/ffprobe and
NumPy. This measures recorded movie updates, not panel scanout latency:

```bash
OPENBLAS_NUM_THREADS=2 python3 tools/tests/bink_capture_test.py \
  --capture artifacts/menu.mp4 --reference /path/to/l4d2_background02.bik \
  --output artifacts/menu-visible-cadence.json
```

`tools/tests/bink_decode_test.c` links against a selected media library build
and decodes the supplied `.bik` file, checking every video plane and audio
stream with deterministic hashes. Its optional second argument limits the
video frame count. Decode timings exclude hashing and rendering. Run decoder
comparisons sequentially, with the game stopped and identical affinity;
verify stream counts and hashes before interpreting timings. Preserve old
static libraries outside the install prefix before rebuilding for an A/B.

The original intro is approximately 23.98 FPS and menu backgrounds are 24 FPS.
Faster decoding improves headroom without increasing the source frame rate.

## DD-Turnip and system fallback

The app uses DD-Turnip 1.0.0, Mesa `edce88a39ed49284ad18b2745eb1b592fd5d0440`,
on supported Adreno devices. Selection checks the system GPU vendor/name,
then verifies the custom driver's Mesa Turnip identity and Vulkan version.
There is no Adreno 750 whitelist. Unsupported GPUs, non-Adreno devices, and
custom-loader/probe failures retain system Vulkan. This is startup fallback;
it does not recover transparently from a driver crash during gameplay.

Create `system_vulkan.txt` in the game root and restart to force the system
driver. Remove that marker and restart to restore automatic selection.
The vertex-format compatibility path follows the selected driver's format
properties. GPL feature, fast-linking, and independent interpolation properties are queried
and logged. On Turnip, `dxvk.enableGraphicsPipelineLibrary=Auto` uses GPL when
those capabilities are available; the stock-driver profile keeps GPL off.
Legacy async remains disabled. The host enables Mesa's disk shader cache in a
private 256 MiB cache directory before probing Turnip. See
[GPL_ADRENO.md](GPL_ADRENO.md) for the local DXVK patches, fork audit, measured
limits, and diagnostic controls.

SDL3 and DXVK both load `libl4d2_vulkan.so`, a small dispatch proxy initialized
with AdrenoTools' isolated Android Vulkan loader. The Mesa HAL itself is not
used as a Vulkan loader. The Kotlin activity supplies its actual private
files directory and `applicationInfo.nativeLibraryDir` before SDL's main
thread starts. AdrenoTools stays pinned at
`8fae8ce254dfc1344527e05301e43f37dea2df80`.

The upstream DD Android binary has 4 KB ELF LOAD alignment. Build its exact
source and Android patch series with API 31 and 16 KB alignment for the app:

```bash
.venv/bin/pip install mako pyyaml packaging
python3 tools/setup_gpu.py
python3 tools/build_turnip.py --jobs 3 --log-dir artifacts/turnip-build
python3 tools/build_renderer.py --jobs 3
python3 tools/build_android.py --cpu-profile artifacts/cpu-optimization-2026-11-26/training/manifest.json \
  --output artifacts/l4d2-turnip.apk --log-dir artifacts/turnip-apk-build
```

Finish library builds before building the APK. `setup_gpu.py` deliberately
stages the official binary; rerun `build_turnip.py` afterward for the 16 KB
source build. The Mesa builder verifies the source archive and patched core
tree, preserves downloaded Meson wraps separately, and records its source,
toolchain, script and output checksums. It uses the DD Android patch series
without Faux123 patches or GPU-model-specific L4D2 tuning. Its build manifest
is packaged as `assets/licenses/turnip-build.json`.

All packaged native libraries must retain at least 16 KB ELF LOAD alignment.
This also loads on 4 KB devices; static alignment checks do not replace an
actual 16 KB hardware test. The available physical test device is Adreno 750;
other Adreno generations require their own acceptance runs.

## Vertex-range and stall diagnostics (v106)

See [VERTEX_SYNC.md](VERTEX_SYNC.md) for retained range caching, shadow-metadata
reuse, startup-only `files/stall-test.conf` controls, and test scope. Normal
launches keep both optimizations enabled and detailed tracing disabled.

```bash
python3 tools/tests/bridge_buffer_test.py --output artifacts/bridge-tests
python3 tools/tests/vertex_draw_range_test.py --output artifacts/draw-tests
```

The checked D3D mock executes the actual DrawState implementation; it does not
replace on-device stock-driver/character acceptance. Compare FPS with detailed
tracing off and retain ordinary GPU buffer synchronization.
