# Renderer factory checkpoint — November 27, 2026

Step 1A moved the DXVK creation path into `runtime/renderers/dxvk/adapter.cpp`, behind
the new renderer factory. Guest COM wrappers, generated marshalling, shaders, vertex
conversion and HUD retain their existing D3D9 interfaces. DXVK stays the default.

Private startup requests freeze before any guest renderer objects are published.
Requested renderer, active renderer and Vulkan driver are separate identities. Invalid
requests and unavailable native game rendering route to DXVK with a reason. No settings
UI or mid-game renderer fallback was added.

The old exception retry remains bounded to one retry. Its log no longer claims that
`KISAK_NO_BUNDLED_DRIVER` switches our selected loader: that variable is not consumed by
the loader proxy. This extraction did not implement a new driver switch.

## Preserved baseline and package

- `before/`, `before-sha256.json`, `v106-libmain.so` and its SHA-256 preserve affected
  source and native symbols. The v106 APK remains in `../vertex-sync-2026-11-27/`.
- v107 / `0.107.0-renderer-factory`: `Left4Dead2-v107-renderer-factory-arm64.apk`.
- APK SHA-256: `8d04a0b153ec1fdf137eb79e534460774e5d8853c4d05661a590e016006ee65a`.
- PGO manifest SHA-256:
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
- `package-verification.json`: only libmain.so changed among ten native libraries; all
  retain at least 16 KB ELF LOAD alignment.
- `build/`: signature, ZIP alignment, CRC and profile checks. `v107-libmain.so.gz`:
  native symbols.

The later native-probe checkpoint supersedes v107; consult the adjacent
`../native-vulkan-probe-2026-11-27/` evidence and current handoff.

## Checks actually performed

- `host-factory/`: 44 ASan/UBSan cases using the actual factory, parser and adapter.
  Only the host D3D factory/platform hooks are substituted. Covers null/throw/retry,
  concurrent calls, failed later creations, malformed/duplicate requests and frozen
  configuration.
- `host-factory-tsan/`: the same 44 cases under GCC ThreadSanitizer.
- `bridge-regression/`, `vertex-regression/`: existing actual bridge-mirror and vertex
  DrawState ASan/UBSan checks pass.
- `v106-menu-baseline/`, `v107-normal-intro/`: same-device movie checks. Valve decoded
  all 303 frames; the sampled L4D2 intro remained around its original 24 FPS. No
  interpolation was added.
- `v107-menu/`, `menu-live.png`: menu and moving background reached. This collection
  includes startup/loading, so its FPS is not a gameplay comparison.
- `v107-native-game-fallback-hotel/`, `hotel-ready-live.png`: a native game request
  explicitly ran DXVK on Turnip, reached Hotel, and showed Coach, weapon and HUD.
  Requested/actual identities appear in the CSV.
- `v107-touch-resume/`: touch movement/look/fire exercise and Home/resume kept PID 5692,
  without detected fatal/device-loss errors. This is a smoke check, not every control's
  acceptance or a combat benchmark.
- `v107-invalid-stock-intro/`: an overlong renderer request was rejected; DXVK ran on
  stock Vulkan with GPL=False. Valve completed and the sampled L4D2 intro continued
  around 24 FPS.

All 73 add-ons were initially disabled. Final cleanup/state is recorded by the later
native-probe checkpoint.

## Collection limits

Two menu-console automation attempts did not confirm execution markers. They were
replaced with the known startup `+map c1m1_hotel` command line. `v107-hotel-loading/` is
an interrupted menu collection whose PID changed during that intentional restart; it is
not a crash or a loaded-Hotel result.

No reliable FPS gain, full campaign, cross-device stability, LAN acceptance or native
game renderer is established by this extraction.
