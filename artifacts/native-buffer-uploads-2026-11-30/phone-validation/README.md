# v133 phone continuation — November 30, 2026

The owner reconnected and explicitly resumed phone work after the earlier host-
only checkpoint. The exact already-built v133 APK was installed successfully;
no runtime source edits, APK rebuild, dependency rebuild or Java regeneration
ran. Host evidence and build identity remain in the parent directory.

Device: **Vivo V2425A / Adreno750**, ADB `10CF9U16AP005KP`.
Stock Vulkan reports driver ID8 / atom1; DD-Turnip reports driver ID18 / atom64.
This is one physical device, not other Adreno/Mali acceptance.

## Checks and results

| Evidence | Result |
| --- | --- |
| `stock-gpu/`, `turnip-gpu/` | Real Vulkan old/new-version retention and 120 steady changed-range readbacks pass on both drivers. Each natural/forced-noncoherent branch has three fixed memory allocations, 124 updates / 868 copied bytes, 123 submitted/retired batches, one busy response and zero tracked handles. Forced noncoherent is branch coverage, not proof of physical noncoherent memory. |
| `install.txt` | Authorized incremental install succeeds. Final installed SHA matches the parent v133 APK. |
| `device-matrix-results.json` | Twenty actual menu/world/body cases compile from `.l4draw` alone, without `.l4vk` present. All outputs compare byte-for-byte against v132; no offline reads or DXVK draw calls. **19/20 pixel passes**, Turnip menu2/card002 still max3 at the unchanged bound2. |
| `resident-buffer-statistics.json` | All 22 actual indexed geometry draw batches (20 matrix + two previews) submit and retire once, with zero live/unsafe handles. Each case retains its complete replay journal and native image. |
| `preview-results.json`, `preview/` | Stock text / Turnip logo pass tap/crop and one same-process Home/resume each. All **753/753** presentation requests retire, zero handles. Resumed screenshots were inspected. Viewer controls are not live native menu navigation. |
| `normal-dxvk-visible/` | Actual loaded menu/background and visibly foreground Home/resume pass in **PID22049**, unchanged after resume. Top activity/window focus, completed SDL Home stop and landscape screenshots are required. Actual menu screenshot was inspected. Telemetry is `dxvk,dxvk,game`; native compiler fixture is unselected. No gameplay/performance benchmark. |
| `device-comparison.json` | Only package identity and installed APK hash change. Preferences, cmdline, game directory, private-file list and exact original 73-disabled addon bytes match; driver marker absent and both app/game PIDs empty. |

Every in-app case uses explicit private `buffer_source=resident` plus runtime
shader source and its captured profile/anisotropy. Fresh tags start `nbu133_`;
only the packet is pushed. Test configs are saved alongside their cases, then
removed from the phone. Nothing enables native game mode or deferred settings UI.
Normal game rendering stays DXVK, with DD-Turnip/system capability selection.

## Visible-resume harness correction

`normal-dxvk/` is the **initial, insufficient** normal-game smoke. The process
survived and logs were clean, but its resumed screenshot showed Home. Its old
`result.json` alone is not accepted as a visible-resume pass; the explicit
`visual-review.json` rejects that interpretation. All files remain preserved.

The corrected `normal_smoke.py` waits for SDL `onStop` after Home, checks actual
resumed top activity/window focus, requires landscape screenshots and then checks
the same PID and native logs. `normal-dxvk-visible/` passes and its resumed image
shows the actual menu/background. No app lifecycle/source patch was required.
The initial script is preserved verbatim as `normal_smoke_initial.py`.

## Device restoration and continuity

`device-before.json` shows the exact starting v132 SHA, stopped app and 73 add-ons
disabled. `device-baseline/` preserves original preference/gamedir/cmdline/addon
bytes. The engine rewrites its list to 72 disabled by dropping the disabled
orphan `daybreak_v4.vpk`; both intermediate rewrites are retained, and exact
original **73-off / zero-on** bytes are restored after stopping the app. No VPK
is deleted or enabled. Test configs are removed; the original system marker
remains absent. Final state is `device-after.json`; `first-device-after.json`
preserves the earlier restoration before the corrected normal smoke.

Installed **133 / 0.133.0-native-buffer-uploads**, SHA-256
`916981b869f9135d012439d79bf57f85226e8f38ee3eeaa37bf3536b93d037be`.
Main Build ID `59be14b9b8a71ac1a99623a8284a6c6d56ab6214` matches the packaged
ELF and parent symbols archive. All eleven libraries and the retained PGO inputs
are the previously verified build. Source fingerprints, original report copies
and final checks are saved here; the parent host-only `final/` remains historical.

No GPU validation layer, physical device loss, broader GPU, full reset, interactive
native menu, Hotel or gameplay FPS/stall/full-stability acceptance ran. Next is
the required native device/targets/state/reset/guest-wrapper boundary and live
menu/media/input integration. Keep all 73 add-ons disabled; LAN and experimental
settings UI remain deferred.
