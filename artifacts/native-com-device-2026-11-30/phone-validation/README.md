# v135 phone continuation — November 30, 2026

The owner reconnected and resumed the pending checks. The exact previously
built v135 APK was installed; no runtime edit, rebuild, dependency regeneration
or Java/guest regeneration ran during this continuation. Original host-only
evidence, including its absent-device failure, remains preserved in the parent.

Device: Vivo V2425A / Adreno750, ADB `10CF9U16AP005KP`.
This accepts the bounded corpus on one phone, not every Adreno/Mali device.

## Verified results

| Evidence | Actual result |
| --- | --- |
| `arm64-cpu/` | Native COM factory/device contracts execute successfully on physical ARM64, including 10,000 allocation-free validated CPU/mock dispatches, 18 constructor allocation rollbacks, scene/range/lock/reentry/foreign/constant/sampler/lost-result checks and actual child → device → factory final release. Earlier buffer/target contracts also pass. No ARM64 sanitizers; GPU callbacks are mocked in this suite. |
| `install.txt` | Incremental install of the existing v135 succeeds. |
| `device-matrix-results.json` | All 20 actual runtime-compiled stock/DD-Turnip menu/world/body draws call the native COM factory/device/draw path, preserve every v134 native image byte, and retire with zero unavailable methods, native objects/textures or GPU handles. `.l4vk` is absent; offline-pack reads and DXVK draws are zero. **19/20 pixel passes**; Turnip card002/menu2 stays max3 at unchanged bound2. |
| `preview-results.json`, `preview/` | Stock text / Turnip logo pass tap/crop and one same-process Home/resume each, retiring **696/696** presentation requests with zero handles. Resumed screenshots were inspected. Static viewer input is not engine-menu navigation or the unimplemented COM Present method. |
| `normal-dxvk-visible/` | Normal ready menu/background and visibly foreground Home/resume pass in PID32734. Completed SDL Home stop, resumed top activity/window focus and same PID are checked; actual resumed menu screenshot inspected. Telemetry `dxvk,dxvk,game`; native COM/compiler path unselected. No gameplay or FPS benchmark. |
| `device-comparison.json` | Only package identity and installed APK SHA change. Original launcher/LAN preferences, cmdline, saved gamedir, private-file list and exact 73-disabled addon bytes match. Test configs/marker absent; both app/game PIDs empty. |

Every case requires `NATIVE_COM_DRAW indexed=1 input_roundtrip=1
runtime_shader_identity=1 captured_textures=1`, followed by balanced native COM,
buffer and target teardown. Native COM shaders/geometry/constants/render/sampler /
target state drive these GPU draws; captured texture/reference metadata still
seeds replay. This does not complete live texture routing or native game mode.

## Build and preservation

Installed **135 / 0.135.0-native-com-device**; APK SHA-256
`0e962cf31cdfb2189510fbd35455ee3d7d6ee3d9a1fc65f468160a6dc01a0d31`.
Main Build ID `5fad9bc778fb21414882201e72ff9c74f88f66af` matches the packaged
ELF and parent symbol archive. All eleven libraries, PGO, launcher/controls/HUD /
LAN, SDL Java, bridge and media are the same already-verified build.

`device-before.json` and `device-baseline/` are fresh phone snapshots, separate
from the original host phase. `source-before.json` checks all 147 existing source /
ABI/config fingerprints against that host checkpoint. Prepared scripts were
copied here before running, with unique `ncd135_` tags and v134 byte baselines.
`before/` preserves the pre-continuation documentation; final audit records
changes independently of the earlier host-only `final/` and package metadata.

The engine's intermediate 72-disabled orphan rewrite is retained in
`addonlist-before-restoration.txt` and the normal smoke directory. Exact original
**73-off / zero-on** bytes were restored after stopping the app; no VPK was enabled
or deleted. `device-after.json` records the final v135 SHA and stopped state.

Full swapchain/backbuffer/Clear/Present/caps/blocks/reset/live guest/menu remain
unavailable; normal gameplay stays DXVK. No gameplay FPS/stalls, physical device
loss, GPU validation layer, full-game or broader-device acceptance is inferred.
Next is the native swapchain/backbuffer/presentation/clear and live texture /
state/guest boundary. Keep all 73 add-ons off; LAN/settings UI stay deferred.
