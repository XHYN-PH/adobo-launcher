# Native menu draws — v131 evidence

Read [the implementation report](../../docs/NATIVE_MENU_DRAWS.md). This checkpoint
adds real programmable menu-draw coverage to native fixture rendering; it does
not publish a native game device or interactive game menu.

## Build and source identity

- [Installed v131 APK](Left4Dead2-v131-native-menu-draws-arm64.apk), SHA-256
  `b109aebcc6bfe9b62057d05fd06527e8deb8baa9be11bdabe80dd6cccf7caf59`.
  [Build identity](build-final/build.json), [installed bytes](installed-final-sha256.txt),
  [ELF/library checks](apk-libraries-final.json). Only `libmain.so` changes
  among the ten native libraries versus v128; ELF LOAD and APK ZIP alignment
  are at least 16 KiB. Signature verification passes.
- [v131 symbols](symbols-v131/libmain.so.gz), [manifest](symbols-v131/manifest.json),
  Build ID `9247dabfa9a7fc8e029740392b02aaf52e812795`. v130 symbols are separately
  preserved in `symbols-v130/`; v129/v130 APKs and build logs retain intermediate
  provenance. The unchanged PGO manifest SHA is
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
- `before/` preserves 90 relevant sources/docs; `final/` records accepted source
  hashes. [Final audit](final-verification.json) distinguishes preservation and
  build/resource results from the still-failing numerical gate.

## Actual draw corpus and native phone results

- [Sixteen capture inputs](corpus.json), eight per driver, collected by v129.
  `turnip-capture/` and `system-capture/` retain original journals, packets,
  inspected assets/shaders and exact DXVK reconstruction references. Three
  black/low-signal candidates were rejected in each capture; eight were saved.
- [v130 comparison matrix](phone-menu-results-portable.json): 13/16 accepted.
  Both exact text cases were rejected only by the old scene-sized coverage gate;
  the DD-Turnip card exceeded the numerical bound.
- [Final v131 matrix](phone-final-results.json): **15/16 menu cases**, all four
  retained world/body regressions and both native presentation runs pass.
  Stock menu comparisons are all byte-exact. DD-Turnip card 002 still has max
  error three with the bound fixed at two. Every run completes with zero tracked
  owned handles, including that rejected numerical case.
- [World/body hash regression](scene-regression-hashes.json): all four complete
  native outputs remain byte-identical to their earlier accepted v127 results.
- [Stock native text](final-system-text/crop.png),
  [DD-Turnip native logo after resume](final-turnip-logo/resumed.png).
  Both preview directories retain process identity and full replay/presentation
  counters. Each handles one tap and one Home/resume; 1,394/1,394 present-resource
  fences retire. This is fixture-viewer input, not game-menu navigation.
- [Normal DXVK startup/resume](normal-dxvk/resumed.png) preserves a startup Home/
  resume check. The separate `normal-dxvk-ready/` run waits for renderer intervals
  before testing the already-visible menu, with screenshots/process/driver logs.
  Neither is a gameplay performance benchmark. The ready-menu run retains an
  app-PID-filtered log/audit: DXVK factory/present are confirmed and no game fatal
  is captured. An unrelated-process fatal in raw logcat is not a game crash.

`capture-menu.py`, `run-native.py`, `run-final-matrix.py` and the final-restoration
helpers are task-specific, hard-code the recorded serial and require an inspected
device/configuration baseline. They intentionally create unique/exclusive fixture
directories. Do not rerun them blindly over existing results or new preferences.

## Host checks and rejected experiments

- [Final production host GPU results](host-gpu/final-source/result.json): 13/16
  numeric comparisons meet bound two; three reach three/four against phone
  references. All complete with balanced resources and no ASan/UBSan diagnostic.
  The real renderer/host SDL/Intel Vulkan path is exercised; no GPU layer.
- `fixture-cpu-final-source/`, `query-host/`, `native-cpu/` and
  `shader-pack-regression/` retain successful codec/state-guard/query/vertex /
  constant/BC/relative-bank regression results. [Factory cases](factory/result.json)
  retain 56 passing cases; factory/bridge source is unchanged by this checkpoint.
- [Current compiler validation](shader-reference-current/report.json): four
  unique menu shaders, four compiler profiles, 64 paired ABI checks pass.
  `shader-comparison/` retains the original portable comparison and packs.
  The old shader-translation binary rejects `portable-reference`; the current
  adapter in `artifacts/native-body-2026-11-28/vkd3d-compile` supports it.
- `reference-profile-input/`, `nonfused-diagnostic-input/`,
  `scalar-dot-diagnostic-input/` and `invariant-diagnostic-input/` retain validated
  experimental packs and phone outputs. All produce the same failing Turnip
  card. `cpu-bc-diagnostic/` and `mutable-srgb-diagnostic/` retain temporary source
  copies and host results; neither experiment is imported into production.
- Earlier host harness links missed the BC helper/generated include path, then
  the initial diagnostic ran before its arguments file existed. Earlier GPU
  runs deliberately asserted at the first numerical mismatch. The final harness
  reports every case, cleans up and returns failure if any pixel gate fails.
  These harness failures are not app crashes. The first phone runner polled the
  wrong result filename; its actual exact stock output was preserved and read
  back before correcting the poll.

## Final phone state

[Initial state](device-before.json), [reconnection](device-reconnected-v131.json)
and [final state](device-final.json) record package/configuration continuity.
Final launcher/LAN prefs, cmdline, saved game path, private-file list, absent
system-driver marker and exact 73-disabled addon-list bytes match the initial
baseline. The engine's intermediate 72-entry rewrite is preserved in the normal
run directories. No addon file was deleted. Test configs are removed and the
app is stopped. Full native-menu acceptance, live native game-device integration,
broader GPU/performance/stability and LAN acceptance remain open.
