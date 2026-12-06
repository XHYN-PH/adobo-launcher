# Native device-state evidence — 2026-11-29

Read [the ownership contract, implementation and limits](../../docs/NATIVE_DEVICE_STATE.md).
No APK was built/installed or libmain relinked. Game rendering remains DXVK.
Predefined ALL/PIXEL/VERTEX state blocks deliberately remain unavailable.

## Accepted checks

- `host-verified/`: production state/CPU-resource/UI source with Clang ASan/UBSan.
- `arm64-verified/`: same state suite, NDK r27c/API 31, physical phone ARM64 CPU;
  statically linked C++ runtime, no sanitizer/GPU execution in this CPU suite.
- Each checks 10,000 allocation-free actual-touch/programmatic restore cycles,
  shader/declaration/index/16-stream/constants ownership, public-zero private
  backing, owned getters, custom COM recording/recapture/apply masks and lifetime,
  bounds/kind/foreign rejection, raw float bits, boolean normalization, four reset
  and three recording OOM points, End OOM retry, reset blockers/epochs and the
  1,024-object non-owning registry bound.
- `gpu-host-verified/`, `gpu-stock/`, `gpu-turnip/`: actual Vulkan UI drawing now
  receives its setup through DeviceState custom COM block/UiState export and
  restores original constants/texture/FVF/render state afterward. Actual drivers
  Intel ID 6 / stock Adreno ID 8 / DD-Turnip ID 18 are verified. All pass the
  unchanged pixel gates: synthetic 0, perspective max 1 host / 0 phone, actual
  circle/ring/font artwork max 1 against a fixed bound of 2 channel levels.
  Main stress counts remain 130 draws, 124/124 batches retired, two vertex
  allocations, 21/21 tracked handles, 120 allocation-stable frames. This is not
  CTS or full DXVK UI parity. No GPU validation layer ran.
- `resource-regression/`: full host ASan/UBSan texture suite, including 48 real
  menu-frame CPU copies, 1,800 randomized copies, concurrent snapshots/public
  promotions, ownership and allocation rollback. No resource behavior was replaced.
- `factory-regression/`: all 52 host ASan/UBSan factory/parser/failure/concurrency
  cases retain DXVK routing for unavailable native game mode.
- `android-objects/`: exact app-target commands/logs/source hashes for
  device_state.cpp, texture_resources.cpp, ui_state.cpp and ui_renderer.cpp;
  configure/object compilation only, no library link.

Earlier `host-first/`, `host-final/`, `arm64/` and `gpu-host/` are passing
superseded iterations. Use the verified folders above and their source hashes.
Reference-counted IUnknown test producers verify the registry ownership contract;
they are not production shader/buffer factories or a fake game device.

## Preserved state

`before/` preserves runtime/config/docs/launcher/SDL and previous test sources.
The two changed older GPU test files are copied from the prior accepted source
snapshot with matching recorded hashes. `final/sha256.json` and
`final-verification.json` pin the final implementation/tests/docs and checks.

`device-before.json` / `device-after.json` match exactly: package version,
preferences, game directory, command line, private files, driver marker and
all 73 disabled add-ons. No app was launched/controlled. Final installed APK
matches the unchanged launcher artifact and the preceding accepted package SHA:
`395b3f496ed2098aadab425c8d04df1928979a9b34900678254d90aba77a6af0`.
The local libmain stays byte-identical to the pre-object-build snapshot;
PGO/native flags, launcher, SDL Java, dependency libraries, bridge/routing and
prior fixture/presenter sources are preserved. Runners use unique /data/local/tmp
files and remove their binaries/readbacks after device execution.

Next: actual native shader/declaration/buffer producers and complete predefined
state/device coverage, explicit target/reset/guest-wrapper ownership, then actual
menu/media integration. No full native device/reset, game/menu/WSI, performance,
Mali/other-Adreno or complete stability acceptance is implied.
