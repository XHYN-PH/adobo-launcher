# Settings readiness follow-up — December 3, 2026

The four batch-1 findings came from a menu-time snapshot. A fresh v138
`c1m1_hotel` run subsequently applied and read back **all 30 requested CVars**,
including FOV 68, particle fallback 1 and water values 1/0. These names are
available after client/map initialization; the menu results did not establish
unsupported controls. No controls or working effect-detail mappings were removed.

## Changes

- `runtime/shims/input.c` defers `cl_viewmodelfovsurvivor`,
  `cl_particle_fallback_base`, `r_waterforceexpensive` and
  `r_waterforcereflectentities` until the existing loaded-map application path.
  The menu still computes CPU detail for `video.txt`, and decal handling remains
  intact. Normal launches do not run diagnostic queries.
- Debug audit batches carry a menu/map phase and an ID, with matching begin/end
  markers queued through the existing engine command path. No new ConVar ABI,
  synchronous console execution or renderer setting was introduced.
- `tools/audit_renderer_settings.py` correlates requests only with the matching
  completed console batch. It reports deferred menu values, prefers the latest
  map batch, and accepts `--phase menu` or `--phase map`. Missing/incomplete batches
  cannot borrow older successful readbacks. Old captures remain readable as
  explicitly unbounded `legacy` reports.

Early autoexec commands can still print an unknown-command message before these
client registrations. That message alone is not a support test. The accepted
readbacks must come from the corresponding completed map audit. This follow-up
does not rewrite stored settings or rename CVars to guessed equivalents.

## Verification

Seven parser regression cases pass: phase separation, deferred values, unrelated
old values, incomplete native/console batches, repeated IDs, a later unknown
result overriding an earlier value, real differences and explicit legacy scope.
The retained-PGO/native-probe NDK/Gradle/signing build also passes.

Vivo V2425A / Adreno 750, stock and bundled DD-Turnip:

- Menu: **26 matched, four deferred**, no different/unrecognized/missing batch
  readbacks. All 12 requested DXVK options match its own log. GPL is feature0
  on stock and feature1 on DD-Turnip, consistent with reported capabilities.
- Same-process **SGSR → FSR → CAS → Off**, stable swapchain events, and visible
  Home/resume after a six-second Home dwell pass on both drivers.
- Loaded `c1m1_hotel`: **all 30 requested CVars match** in a completed map batch
  on each driver, with no deferred/missing/different/unrecognized map values.

| Diagnostic CVar profile | Stock | DD-Turnip |
| --- | --- | --- |
| Survivor viewmodel FOV | 68 | 72 |
| Particle fallback | 1 | 2 |
| Expensive water | 1 | 1 |
| Reflect entities | 0 | 1 |
| Decal limit | 2048 | 256 |
| Explicit launch CPU level in `video.txt` | 1 | 1 |

The second profile overrides the graphics CFG directly to exercise different
runtime values; it is not a click-through test of the launcher's complete Low
preset. A host fixture initially inferred CPU level0 from particle fallback2,
but `L4D2Activity` explicitly exports the selected Medium CPU level1 and the
runtime correctly preserves that policy. The fixture was corrected without
changing production source/APK. Original helper/error context is retained in
`cpu-expectation-correction.txt` and `collect_map-before-cpu-expectation.py`.

A further DD-Turnip query after an additional 20-second settle confirms all five
profile values still match in the same process, with the survivor/weapon view
visible. No accepted-run native fatal, device-loss or post-failure marker was
found. Readbacks do not establish visual water/particle parity or FPS gains.

## Package and restoration

- Installed: **v139 / 0.139.0-settings-readiness**, `com.xhyn.adobo.launcher`.
- [Signed APK](../artifacts/settings-fix-2026-12-03/Adobo-v139-settings-readiness-arm64.apk),
  SHA256 `27591fceb1892e422f02f0e7a074eff0d0bd9577537764c9defe7aa69a9445ed`.
- `libmain.so` BuildID `4ede1096ba83137805e3e854202c5f2a3b7d2353`. Only this DSO
  changed from v138; the other 12 DSOs match, including the proxy, SDL3, DXVK and
  DD-Turnip. All 13 retain >=16 KiB LOAD alignment; APK CRC/signature checks pass.
  Retained PGO manifest and `--native-vulkan-probe` are enabled in the build.
- Both original preference files, graphics/video/config/console files, driver
  marker and logging properties were restored and verified. All **72 listed
  add-ons remain disabled**, with exact original addonlist bytes restored.
  Temporary test CFGs were removed; v139 remains installed and stopped.
- [Acceptance](../artifacts/settings-fix-2026-12-03/acceptance.json),
  [package verification](../artifacts/settings-fix-2026-12-03/package-verification.json),
  [restoration](../artifacts/settings-fix-2026-12-03/device-final/restoration.json).

Evidence is under `artifacts/settings-fix-2026-12-03/`. The v138 diagnostic capture
is retained in `v138-stock-map/`; new per-driver menu/map captures are separate.
The launcher UI, SDL Java, Vulkan proxy, DXVK and DD-Turnip binaries are preserved;
all 27 protected source/config/library baseline hashes remain unchanged.

This is settings/readiness verification, not an FPS A/B result, pixel-parity
test, physical Mali result or whole-game stability acceptance. Items **6–10
remain paused** pending the owner's continuation.
