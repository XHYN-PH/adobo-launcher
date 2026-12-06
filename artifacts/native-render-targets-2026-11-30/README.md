# Native owned render targets — v134 evidence

Read [implementation and limits](../../docs/NATIVE_RENDER_TARGETS.md).
Resident native indexed draws now create/bind owned color/depth targets and
retain them through the actual draw fence. The full game-facing native device
and interactive menu remain unfinished; normal gameplay remains DXVK.

## Package

- [v134 APK](Left4Dead2-v134-native-render-targets-arm64.apk), **134 /
  0.134.0-native-render-targets**, SHA-256
  `b8564e13ae95089ee650bfba37b6cb5095beff657577678111d36199a6301c95`.
- [Build/signature/ZIP/alignment checks](build/) and [manifest](apk-manifest.txt).
  Retained PGO manifest SHA
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`, with
  `--native-vulkan-probe`. [Installation](install.txt) succeeded.
- [Native inventory](apk-native-libraries.json): eleven ARM64 ELF libraries,
  all 16 KiB LOAD aligned. Only libmain changes from v133; SDL3, DXVK, DD-Turnip,
  media and runtime compiler libraries are identical. No dependency rebuild or
  Java/guest-bridge regeneration ran.
- [Exact symbols](symbols-v134/manifest.json): main Build ID
  `a3bb632b07a1bb89870122765d25ef54dce6d08f`, matching packaged ELF; main/compiler
  gzip archives verify by full roundtrip hash. Compiler unstripped SHA remains
  `1ed179f40c01dd1804dc9fee60d222c63e8bd661a42224ffbdef0694b72eb15e`.

## Verification

| Evidence | Actual result |
| --- | --- |
| `contracts-complete/` | Strict ASan/UBSan target COM identity/container/private data/getters, binding/viewport/depth/foreign validation, five Vulkan creation rollbacks, budget/C++ OOM and GPU-only ownership checks pass. 10,000 binding/capture/getter cycles allocate no heap. Mock fence-only lifetime and unknown-submission quarantine pass. Existing buffer contracts run in the same executable and pass. |
| `host-gpu/` | Real Intel target render-pass clear/readback: 121 frames per linear/sRGB branch, 120 steady frames with two fixed target memory allocations; all 121 submissions retire. Linear max error0, sRGB max1 at bound1. Existing buffer GPU branches also retire 123/123 each. |
| `stock-gpu/`, `turnip-gpu/` | Same real target and buffer GPU suites pass on Vivo V2425A / Adreno750. Both linear/sRGB target branches are byte-exact, with two stable target allocations and zero tracked handles. This is one phone, not all Adreno/Mali acceptance. |
| `host-draw/` | All 16 production resident menu draws retain v133 native image bytes; full comparisons are in `byte-comparison.json`. ASan/UBSan and buffer/target teardown pass. Pixel acceptance stays **13/16**, exit1, bound2; three known Intel card failures remain. |
| `host-default/` | Previous transient/offline stock-logo path passes pixels, native baseline identity, sanitizers and resource retirement. |
| `device-matrix-results.json` | All 20 runtime-compiled resident menu/world/body draws retain v133 output byte-for-byte with no offline pack or DXVK draw. New target and geometry teardown both report zero handles. **19/20 pixel passes**; Turnip card002/menu2 max3 remains failed at unchanged bound2. |
| `preview-results.json`, `preview/` | Stock text / Turnip logo pass tap/crop and same-process Home/resume, retiring all **698/698** presentation requests with zero handles. Resumed screenshots inspected. Static viewer controls are not engine-menu navigation. |
| `normal-dxvk-visible/` | Normal ready menu/background and visibly foreground Home/resume pass in PID10117. Completed SDL Home stop, top activity/window focus, same PID and actual resumed menu screenshot checked. Telemetry `dxvk,dxvk,game`; native compiler fixture unselected. |
| `device-comparison.json` | Only package identity/APK SHA change. Original preferences/cmdline/gamedir/private files and exact 73-disabled bytes match; marker/configs absent, both app/game PIDs empty. Intermediate 72-disabled orphan rewrite saved; no VPK enabled/deleted. |

Native fixtures use explicit existing `buffer_source=resident`; no new automatic
startup experiment or settings UI was added. Each packet/config/replay journal,
native image and comparison result is saved in its case folder. Target images
are the actual raster attachments, not CPU reference-image substitutions.
GPU-only production ownership cannot publish a fake COM device; test-only full-
ABI owners exercise the real surface interface separately.

The standalone GPU test uses no SDL/X11; the host indexed fixture uses SDL
offscreen. Driver code is uninstrumented and leak detection stays enabled.
No GPU validation layer or physical device loss ran. Forced noncoherent is
branch coverage; physical memory may be coherent. Target depth GPU tests use
D24S8; D16 creation is implemented but not physically drawn by this corpus.
Synthetic clear/readback frames and mock allocation-free cycles are not gameplay
FPS or stall improvements.

## Reproduction

```bash
python3 tools/tests/native_buffer_upload_test.py --targets --output artifacts/target-contract-check
python3 tools/tests/native_buffer_gpu_test.py --targets --output artifacts/target-gpu-check \
  --icd /usr/share/vulkan/icd.d/intel_icd.json
# Android: --cxx /path/to/aarch64-linux-android31-clang++
#          --android-serial DEVICE --driver system (then turnip), separate output.
python3 tools/tests/native_object_gpu_test.py --resident-buffers \
  --output artifacts/target-draw-check \
  --runtime-compiler-root artifacts/native-runtime-shaders-2026-11-30/host-compiler \
  --icd /usr/share/vulkan/icd.d/intel_icd.json \
  --baseline artifacts/native-menu-draws-2026-11-29/host-gpu/final-source/result.json \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
```

The indexed command retains exit1 for existing numeric failures. Exact compile
commands/source fingerprints are in each test directory. Before rebuilding APKs,
preserve PGO and the native flag; do not run the SDL/renderer regeneration tool
over the patched Java input files.

## Preserved diagnostics and continuity

`contracts/` records a test descriptor's C++ narrowing error. `contracts-final/`
then found a test using a borrowed depth pointer after replacing its last lease.
The test now explicitly retains that depth target. `contracts-verified/` passes
before the additional loss-quarantine case; `contracts-complete/` is final.
Production ownership was not weakened to pass the invalid test usage.
`buffer-regression/` is the first passing post-integration buffer suite.

`before/` preserves 133 source/config/launcher/driver/compiler/profile files;
`final/` records current hashes, intentional changes and verification. The current
phone baseline and final restoration are recorded separately from previous
versions. Never overwrite their evidence. Keep all 73 add-ons disabled; LAN and
experimental settings UI remain deferred. Next is the native device/guest
boundary wiring live resources, target/state/draw calls and menu/media/input.
