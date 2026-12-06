# Native object producers — November 30, 2026

Source checkpoint toward the live native menu. Adds production CPU shader,
declaration and vertex/index-buffer COM resources, registration/lifetime and
dirty-range upload preparation. Normal gameplay remains DXVK. No game-facing
native factory/device, runtime shader compiler or live menu routing is enabled.
Read [the implementation report](../../docs/NATIVE_DEVICE_OBJECTS.md).

## Package and preservation

No APK build/install, libmain relink, dependency regeneration or app launch /
control ran. Installed package is unchanged **131 / 0.131.0-native-menu-draws**,
SHA-256 `b109aebcc6bfe9b62057d05fd06527e8deb8baa9be11bdabe80dd6cccf7caf59`.
Its archived symbols have Build ID `9247dabfa9a7fc8e029740392b02aaf52e812795`.
`installed-before-sha256.txt` and `installed-after-sha256.txt` check the actual
phone package, not just an old local filename. The cached libmain identity is
recorded in `cached-libmain-notes.txt`.

`before/` preserves the 94-file preceding source/launcher/SDL/renderer baseline.
Final source hashes and preservation accounting are in `final/`. Changes are
restricted to the new objects, native registration, one CMake source-list entry,
test adapters/runners and related documentation. Existing Java pointer input,
launcher/controls/HUD/LAN, guest bridge, media, fixtures, shaders, PGO and
DXVK/DD-Turnip sources/binaries are not regenerated. Continue to retain the PGO
manifest (`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`)
plus `--native-vulkan-probe` for any subsequent APK build. Do not run the renderer
builder over the patched SDL Java files.

`device-before.json`, `device-after.json` and `device-comparison.json` match:
launcher/LAN preferences, game-dir/private files, cmdline and original addon-list
bytes, no system-driver marker, no app PID. All **73 add-ons disabled, zero
enabled**. Standalone ARM64 tests use unique `/data/local/tmp` folders and remove
only those folders. LAN acceptance and experimental settings UI remain deferred.

## Final verification

| Evidence | Result and scope |
| --- | --- |
| `host-verified/` | Strict Clang C++17, ASan/UBSan CPU suite passes with all 16 real menu packets. |
| `arm64-verified/` | Same CPU suite and 16 packets pass on physical Adreno 750 phone, serial 10CF9U16AP005KP, NDK 27.2.12479018/API31/static C++ runtime. No GPU/driver path is exercised. |
| `host-gpu-verified/` | Actual Intel Vulkan production fixture renderer consumes recovered object/state data. All 16 execute and retire resources; ASan/UBSan clean. Pixel gate remains **13/16**, return code **1**, unchanged bound 2. |
| `baseline-byte-comparison-verified.json` | All 16 resulting raw GPU images compare byte-for-byte equal to the saved native images, with SHA-256 recorded. This is independent of comparison with phone DXVK reference pixels. |
| `android-compile/` | DeviceState and ObjectResources compile with app-target flags cloned from the active device-state compile entry; output goes here, without changing cached APK/libmain objects. |
| `state-regression/` | Existing state/snapshot/custom-COM-block/DEFAULT-reset/registry suite passes ASan/UBSan. |
| `textures-regression/` | Existing real texture-resource CPU ownership/locks/updates/private-data/OOM/concurrency suite passes ASan/UBSan. |
| `factory-regression/` | All 56 parser/factory/failure/concurrency cases pass. Native game mode stays unavailable. |

CPU checks cover actual COM identity and resource interfaces, owned GetDevice /
shader/declaration getters, descriptors, private state/block/snapshot backing
after public refs drop to zero, managed/DEFAULT reset boundaries and late facade
closure. Buffers exercise range/flag bounds, nested locks/discard rejection,
READONLY generation preservation, NO_DIRTY_UPDATE write tracking, independent
consumers, history expiry/future versions and no partial MOREDATA writes.
Private data checks bytes/IUnknown lifetime, replacement/free/destruction reentry
and allocation rollback. Creation tests inject 20 allocation failures across
five resource types, verify clean retry/registry/device-ref rollback, enforce
the 1,024-entry/budget boundaries and run 40,000 retained-public AddRef/Release
pairs across four threads. There are 10,000 allocation-free private-lifetime /
state-restore cycles and 10,000 write/copy cycles. No TSan/concurrent final-release
acceptance is claimed.

The shared **test-only** `native_object_fixture.h` constructs real production
objects with a complete generated test-owner ABI. It releases public resource
references, reads through state getters/private backing, reconstructs shaders,
declarations, buffers, stream bindings/frequencies and all constant banks, and
requires byte-exact re-encoding. The GPU harness then renders that reconstructed
packet with the original textures/raster state/precompiled SPIR-V. No CPU image
is substituted for GPU output. This is not live Device9 Draw/Present or runtime
compilation. All 16 saved native images match exactly. The remaining Intel
failures are stock card 002 max3, stock card003 max4 and Turnip card003 max4;
they remain failures. The previously recorded phone Turnip card002 max3 is
still open; no new phone GPU numerical run occurred here.

Both CPU runners keep exact build commands, logs, packet/source SHA-256 and
result metadata. The GPU runner additionally records explicit ICD and SDL
backend/environment, readbacks and separate execution/sanitizer/baseline/pixel
fields. Its nonzero numeric exit status is retained, not relabelled as a pass.

## Failed desktop diagnostics and earlier iterations

`host-gpu/` and `host-gpu-x11/` finish all 16 object/render cases, but LeakSanitizer
reports **50,048 bytes in 913 allocations** at desktop shutdown. Those logs remain
failed. `sdl-init-diagnostic/` contains a minimal SDL_Init/SDL_Quit program with
no object-resource or Vulkan code; it reproduces exactly that leak. Saved
`/proc/self/maps` resolves its allocation frames to `/usr/lib/libX11.so.6.4.0`
(including `_XrmInternalStringToQuark` / `_XimOpenIM`), establishing the diagnostic
is independent of this resource implementation. It does not fix host X11.

The final GPU run selects SDL's offscreen backend, which supports loading the
actual Vulkan driver without a desktop window. Leak detection remains enabled;
ASan/UBSan pass. No suppressions, leak-disable flags or system library changes
were introduced. GPU validation layers and WSI/presentation were not tested.

`host/`, `arm64/`, `host-final/`, `arm64-final/`, `host-gpu-offscreen/` and `compile/` retain earlier
passing iterations. Use `host-verified/` and `arm64-verified/` for the final CPU
suite, which includes the shared GPU roundtrip adapter and private-data OOM
cases. The final GPU rerun aligns the header's documentation-only comment edit
with the final CPU suites' exact source hashes. Compile and source hashes identify every version; don't replace failed
or intermediate evidence with later output.

## Reproduce

From the checkout root, host and standalone physical ARM64:

```bash
python3 tools/tests/native_object_resources_test.py --output artifacts/objects-host-new \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
python3 tools/tests/native_object_resources_test.py --output artifacts/objects-arm64-new \
  --cxx /home/xhyn/Android/Sdk/ndk/27.2.12479018/toolchains/llvm/prebuilt/linux-x86_64/bin/aarch64-linux-android31-clang++ \
  --android-serial 10CF9U16AP005KP \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
python3 tools/tests/native_object_gpu_test.py --output artifacts/objects-gpu-new \
  --icd /usr/share/vulkan/icd.d/intel_icd.json \
  --baseline artifacts/native-menu-draws-2026-11-29/host-gpu/final-source/result.json \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
```

The last command currently returns 1 for the retained three Intel pixel failures.
Choose a fresh output directory to preserve earlier evidence. This runner is a
headless host GPU check; it does not invoke ADB or change the installed game.

## Remaining work

Connect the CPU producers and textures to live native shader compilation, GPU
buffer/texture upload scheduling, draw submission and target ownership. Finish
the native Device9/state/Reset/guest-wrapper contracts needed by real menu
calls, then combine menu/media/input for actual navigation and stock/DD-Turnip
Home/resume checks. Resolve the separate numerical case without widening the
bound. Only then expand toward Hotel and measured performance/stability.

Full native menu, media sequencing/A-V acceptance, gameplay, FPS/stall reduction,
physical device loss and other-Adreno/Mali acceptance remain unfinished. No
completion percentage or performance gain is inferred from these component
checks. No renderer/driver change was enabled automatically.
