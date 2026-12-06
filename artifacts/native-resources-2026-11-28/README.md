# Native texture-resource source checkpoint — November 28, 2026

Implementation and limitations: [NATIVE_TEXTURE_RESOURCES.md](../../docs/NATIVE_TEXTURE_RESOURCES.md).

**Installed package remains v127 / `0.127.0-native-fixture-present`.** No APK
was packaged/installed and no libmain link was run. This implements CPU texture /
surface COM resources and their upload interface, not native menu/game rendering.
Normal DXVK/Turnip and the existing native fixture presentation remain unchanged.

## Accepted checks

- `host-final-staging/`: final actual production source passes Clang ASan/UBSan.
  `result.txt` and `result.json` retain results, input/source hashes and limits;
  `build-command.json` retains the complete command. This includes no-allocation
  staging copies with C++ allocation failure armed, private-data lifetime,
  lock/dirty/copy semantics, history eviction, invalid requests and 15 injected
  creation allocation failures with rollback. All leave zero live pixel bytes /
  textures and the original device reference count.
- `arm64-final/`: same final source and tests, built with NDK r27c / API 31 and
  statically linked libc++, pass on `10CF9U16AP005KP`. ARM64 hits 16 allocation
  failure points because the standard-library container allocations differ.
  No sanitizer ran on ARM64. `arm64-needed.txt` confirms no Vulkan, DXVK, D3D9
  or SDL library dependency. This is CPU acceptance on one phone, independent
  of the installed GPU driver; it is not a stock/Turnip renderer comparison.
- Both suites include 1,800 seeded random subrect copies across all nine
  supported uncompressed byte formats, compared with a per-pixel oracle;
  4,000 concurrent writes with consistent snapshots; 50,000 reference pairs;
  dynamic top-level mip DISCARD and lock-conflict tests; independent snapshot
  ownership and consumers; managed LOD/priority; private-data sizing and
  retained IUnknown references. This is not a TSan result.
- `menu-48.yuv` and `corpus.json`: host FFmpeg decodes 48 consecutive actual
  `l4d2_background02.bik` frames as 1280x720 YUV420P. The suites copy every
  Y/Cb/Cr plane through three system-memory/default L8 resource pairs, reuse
  persistent source pointers and emulate the bridge-style flush lock/unlock.
  Every copied plane equals the input. Host and ARM64 aggregate FNV-1a checksum
  is `48ab00cfbb66feb8`. This does not execute actual guest marshalling, native
  decoder/audio, Vulkan sampling/presentation or visible movie cadence.
- `factory-regression/`: 52 existing ASan/UBSan factory/parser/failure/concurrency
  cases pass. Native game mode remains unavailable and falls back to DXVK before
  publishing objects. No native device or new startup mode was added.
- `cmake-configure.log`, `android-compile-command.json` and
  `android-object-build-final.log`: existing native development configuration
  includes/compiles the new object with exact app-target flags/include order.
  PGO configuration was retained. No dependency/SDL Java regeneration or full
  APK build ran. `unrelinked-libmain-notes.txt` verifies existing libmain still
  has v127 build ID `f4c8c681f953e4a3684d35ca0ea7e7967048d3f3`.

The test-only fake IDirect3DDevice9 has all 119 ABI methods generated from the
current pinned D3D9 header. It supplies a real device identity/reference counter
to the resource objects; its unsupported methods are never a production game
provider. Both executables compile the entire actual resource implementation,
not extracted/reimplemented resource methods.

## Preserved state

`before/` preserves prior source/docs/hashes. `source/` and `source-sha256.json`
preserve final resource/test/CMake source. Final suite source hashes match it.
Renderer routing, bridge/shadows and native fixture/presenter sources match
their preceding snapshots. No version, Java, SDL3, DXVK, Mesa or hook binary
change was made.

`device-before.json` and `device-after.json` are identical: same PID **6813**,
v127, launcher/LAN preferences, game directory, command-line and add-on bytes;
73 disabled and zero enabled add-ons. Private renderer/capture overrides and
forced-system marker are absent. The CPU runner removes its uniquely named
`/data/local/tmp` executable/input after execution. No game input or app lifecycle
command was sent by this checkpoint. LAN and experimental UI remain deferred.

`final-state.json` rechecks installed APK SHA-256:
`9234917aec0abcee8cd94e42fd5c0e916fb2e0e42d8e466e15e8b6ae4f6121dd`.

## Earlier attempt

`host-first/` exposed a sanitizer failure in a negative test: constructing /
loading D3DPOOL(-1) is outside this C++ enum's representable value range. This
test was replaced with the header's valid FORCE_DWORD sentinel, which the
resource implementation rejects as an unsupported pool. Sanitizers were kept
fully enabled; the failed run is not accepted. Intermediate passing host/ARM64
directories predate the final format-matrix/staging additions and are retained
as review history; only the final directories above describe the current source.
No phone/game crash occurred in these CPU checks.

## Reproduction and continuation

```bash
python3 tools/tests/native_texture_resources_test.py \
  --output artifacts/native-texture-host \
  --planes artifacts/native-resources-2026-11-28/menu-48.yuv \
  --width 1280 --height 720
# ARM64 adds --cxx /path/to/aarch64-linux-android31-clang++ \
# --android-serial DEVICE --adb /path/to/adb
```

Next: capability-checked Vulkan image/view ownership and fenced staging uploads,
then native device texture bindings, real UI/fixed-function draws and state
restoration. Device reset, guest surface/container shadow retirement, actual
menu/intro frames and stock/Turnip lifecycle/cadence are required before native
game-provider promotion. This component establishes no GPU, FPS/stall, full-game
or cross-device result.
