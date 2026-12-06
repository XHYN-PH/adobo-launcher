# Native Android renderer

`python3 tools/build_renderer.py --jobs 3` builds SDL3 and native ARM64 D3D9
against Android's system Vulkan loader. The APK contains no Turnip driver,
AdrenoTools loader, SDL2, Wine, or Windows DXVK DLLs.

## Pinned sources

- SDL 3.4.20, `f00dc919ca35b9756316e86c4777392de442f9b2`:
  https://github.com/libsdl-org/SDL/tree/release-3.4.20
- DXVK-GPLALL 2.6.9-1, `e9a8af02fa6412a4cd30d7abb7cc8c99c3c228b4`:
  https://github.com/Digger1955/dxvk-gplall/tree/DXVK-GPLALL-2.6.9-1
- Android NDK r27c, API 31, `arm64-v8a`, shared libc++.

The DXVK source and recursive submodules stay under `reference/dxvk-gplall`.
Local patches are in `patches/dxvk-gplall/` and applied without resetting local
source changes. Android uses unversioned `.so` names, the NDK shared C++ runtime,
and portable compiler prefetch instead of unguarded x86 intrinsics. SDL Java
sources are copied unmodified from the pinned SDL release.

The presentation patch prefers a supported RGBA8/BGRA8 counterpart for an 8-bit
back buffer and selects a supported composite-alpha mode. The built-in pipeline
patch reuses shader-module creation/destruction on drivers without graphics
pipeline libraries instead of assuming inline shader-module creation support.

Outputs are installed under `reference/renderer/android-arm64/`. Its
`build-manifest.json` records source commits, submodule pins, patch hashes,
toolchain revision, and library hashes. The manifest and SDL/DXVK zlib licenses
are included in APK `assets/licenses/`.

## Correctness baseline

Startup selects `DXVK_WSI_DRIVER=SDL3`, system Vulkan, async compilation off,
strict D3D9 float emulation, three compiler threads, one queued frame, and
presentation interval 1. Async and alternate latency modes require separate
visual and performance acceptance before becoming defaults.

The bridge retains cached portable vertex conversion for packed scaled formats
missing from mobile drivers. `save/vertex_compat.txt` can force `0` (native) or
`1` (conversion) for device comparisons. The default enables conversion.

`tools/setup_gpu.py` and old driver archives remain historical rollback material;
they are not part of this build pipeline.
