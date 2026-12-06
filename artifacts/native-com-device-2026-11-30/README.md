# Private native COM factory/device — v135 installed checkpoint

[Implementation and limits](../../docs/NATIVE_COM_DEVICE.md). Resident native
fixture draws now pass through a real private D3D9 factory/device/resource and
DrawIndexedPrimitive path before actual Vulkan rendering. Captured textures /
reference metadata still seed the comparison; live game/menu publication remains
guarded and normal gameplay stays DXVK.

The owner reconnected after the original host-only checkpoint. **v135 is now
installed and phone-tested.** [Phone continuation](phone-validation/README.md)
records fresh ARM64 execution, all 20 stock/DD-Turnip native COM draw readbacks,
previews, normal DXVK visible resume and exact settings/73-off restoration.
Original `final/`, `package-identity.json` and failed ARM64 push remain historical
host evidence; current device state and preservation audit are in `phone-validation/`.

## Package and preserved inputs

- [v135 APK](Left4Dead2-v135-native-com-device-arm64.apk), **135 /
  0.135.0-native-com-device**, SHA-256
  `0e962cf31cdfb2189510fbd35455ee3d7d6ee3d9a1fc65f468160a6dc01a0d31`.
- [Build/ZIP/signature/alignment](build/) and [manifest](apk-manifest.txt).
  Retained PGO manifest SHA
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`, plus
  `--native-vulkan-probe`. No SDL/DXVK/driver/compiler rebuild or Java/guest
  regeneration ran.
- [Native inventory](apk-native-libraries.json): eleven ARM64 libraries, all
  16 KiB LOAD aligned. Only libmain differs from v134; other ten are identical.
- [Symbols](symbols-v135/manifest.json): main Build ID
  `5fad9bc778fb21414882201e72ff9c74f88f66af`, matching packaged ELF. Main and
  compiler gzip archives verify by full roundtrip hash. Compiler unstripped SHA
  remains `1ed179f40c01dd1804dc9fee60d222c63e8bd661a42224ffbdef0694b72eb15e`.
- `before/` preserves 140 prior source/config/ABI files; `final/` records changes
  and protected launcher/controls/HUD/LAN/SDL Java/PGO/bridge/dependency hashes.

## Results

| Evidence | Actual result |
| --- | --- |
| `contracts-complete/` | Strict ASan/UBSan private native factory/device contracts, plus all earlier buffer/target contracts, pass. 10,000 allocation-free validated CPU dispatches; 18 constructor allocation rollbacks; real COM child → device → factory final release, range/lock/reentry/lost-result/unsupported guards pass. Mocked GPU callback, not 10,000 GPU frames. |
| `host-draw-final/` | All sixteen actual Intel Vulkan draws pass through native COM, compile from native shader interfaces, retire one factory/device/draw and all resources, and match every v134 native image byte. Full comparisons in `byte-comparison.json`. Sanitizers/ownership pass; **13/16 pixels**, exit1 at bound2, retaining three known Intel failures. |
| `host-default/` | Previous transient/offline stock logo passes pixels, baseline identity, sanitizers and all 43 tracked handle retirements. Compiler is linked but the COM path is unselected. |
| `factory/` | All 88 existing normal-routing/parser/failure/concurrency cases pass. Native game publication remains unavailable. |
| `arm64-cpu/` | Standalone NDK test executable compiles; push fails because ADB has no device. No ARM64 execution, app control or physical GPU run is claimed. |
| `phone-validation/` | Same ARM64 CPU contracts now execute, including 10,000 CPU/mock dispatches and 18 rollbacks. All 20 actual COM draw images retain v134 bytes (19/20 pixels, same card002 failure), with zero unavailable methods/leaks. Native previews retire 696/696 presentations; normal DXVK visible resume passes. Exact original settings/73-off bytes restored, v135 stopped. |

The original `device_suite.py` was prepared for v135, with fresh `ncd135_` tags and actual v134
image directories. It requires native COM input/program identity and balanced
factory/device/buffer/target teardown, and still uses no offline pack for runtime
cases. `normal_smoke.py` retains the corrected SDL Home-stop/top-activity/window-
focus/same-PID/landscape checks. Copies now executed successfully under the fresh
`phone-validation/` evidence directory, with its own starting snapshot. This
phase's original baseline/failed push/build metadata is preserved.

## Reproduction

```bash
python3 tools/gen_native_device_abi.py --check
python3 tools/tests/native_buffer_upload_test.py --device --output artifacts/device-contract-check
# ARM64: add --cxx /path/to/aarch64-linux-android31-clang++ --android-serial DEVICE.
python3 tools/tests/native_object_gpu_test.py --resident-buffers \
  --output artifacts/device-draw-check \
  --runtime-compiler-root artifacts/native-runtime-shaders-2026-11-30/host-compiler \
  --icd /usr/share/vulkan/icd.d/intel_icd.json \
  --baseline artifacts/native-menu-draws-2026-11-29/host-gpu/final-source/result.json \
  artifacts/native-menu-draws-2026-11-29/{system,turnip}-capture/native_menu_20261129_?/menu-*.l4draw
```

The draw command deliberately retains exit1 for known numeric failures. The host
runner now needs compiler linkage for the private COM callback even when the
outer runtime-comparison macro is off; `--link-compiler-root` supplies that link
while keeping transient/offline comparison selected. Exact commands and source
fingerprints are saved per test directory. Host Vulkan driver code is not
sanitizer-instrumented. SDL offscreen keeps the established host X11 diagnostic
separate without disabling leak detection. No GPU validation layer, physical
loss, TSan, cross-device or gameplay acceptance ran.

## Diagnostics and unfinished work

`contracts/` records the initial nested test-main macro collision; the shared
target suite now has an explicit selectable main name. `contracts-final/` passes
before additional callback-loss/output checks; `contracts-complete/` is current.
`host-draw/` preserves the first successful native COM rendering round before
final diagnostic/metadata checks; use `host-draw-final/` for final source hashes.
The original failed ARM64 push remains in `arm64-cpu-runner.txt`.

This provider has real useful COM methods and explicit unsupported handlers; it
does not implement a normal device's implicit swapchain/backbuffer, Clear /
Present/Reset/full caps/blocks or every native texture/state method. Scalar state
storage is not exhaustive value validation, and shader semantics compile on
draw rather than being fully validated at creation. The one-draw replay backend
uses captured texture/reference metadata and a temporary native shader compiler;
it is not an interactive menu, persistent live renderer cache or FPS improvement.

Next: real swapchain/backbuffer/presentation /
clear and live texture/state/guest integration for the interactive native menu.
Keep all 73 add-ons disabled. LAN and experimental settings UI remain deferred.
