# Native texture bindings / internal UI-state evidence — 2026-11-28

Source checkpoint, followed by synchronization with the other contributor's
landscape v127 launcher. No APK built/installed or libmain relinked by this work.
Read [the implementation, ownership contracts and limits](../../docs/NATIVE_TEXTURE_BINDINGS.md).

## Accepted final runs

- `gpu-host-checked/`: real Intel Iris Xe Vulkan, active ICD isolated, implicit
  layers disabled only for the child process; production host code ASan/UBSan.
- `stock-final/`, `turnip-final/`: real Adreno 750 system ID 8 / DD-Turnip ID 18,
  loading the installed driver/hooks without app input, lifecycle or settings changes.
- `cpu-host-final/`, `cpu-arm64-final/`: full resource regressions, including
  100,000 private-backed public promotions, 1,800 random copies, 4,000 concurrent
  write/snapshot checks, 50,000 reference pairs and 48 actual movie-frame copies.
- `ui-host-synced/`, `ui-arm64-synced/`: current synced touch.cpp setup,
  33 extracted source calls, 10,000 allocation-free subset capture/restore cycles.
- `factory-final/`: all 52 factory/parser/failure/concurrency cases, host ASan/UBSan.
- `android-objects/`: exact app-target compile commands and logs for resources,
  uploads, UI state and bindings. CMake configure only; no final-library link.

Every GPU run passes paired-view switching (128 allocation-stable switches),
real point/linear/address/border/mip sampling, cache pressure, packet lifetime,
second-view/sampler allocation rollback, and missing mutable-image capability.
Thirteen format/view cases pass unchanged gates. Each movie run uploads 144
planes / 66,355,200 exact bytes, zero sampled-plane error, five steady uploader
allocations, FNV `48ab00cfbb66feb8`, zero tracked uploader handles/bytes at cleanup.
No sanitizer suppression or disabled sanitizer checks are used. GPU drivers are
uninstrumented; no GPU validation layer ran. Numeric smoke bounds and untested
permanent device-loss paths are explicit in the report.

## Preserved attempts and sync

`before/` preserves source/docs before the binding implementation. `cpu-first/`,
`ui-first/`, `gpu-host-first/`, `stock-first/`, `ui-host-final/` and `ui-arm64/`
are earlier passing iterations, superseded by the final sets above. The older
UI results predate a shared touch.cpp change; the synced sets re-extract and
test the current setup. Their generated setup slice remains byte-identical.
Earlier rejected packed/sRGB assumptions belong to the preceding
[upload evidence](../native-uploads-2026-11-28/README.md), not fresh failures here.

`sync/handoff-changes.diff` records the new launcher checkpoint inherited from
the shared checkout; `git remote -v` was empty, so no remote fetch/pull occurred.
`sync/source-sha256.json` records inherited launcher/SDL/runtime/CMake configuration
before checks. `sync/device-before.json` / `device-after.json` record the post-sync
baseline and final read-only state. The older root `device-before.json` belongs
to the pre-sync package and must not be treated as the current baseline.

Installed APK SHA-256 is
`694157cb7b4f253c3e6055c2c06bf49c0ad725b07ab0e86045b64dfd6b864b83`, matching
`/home/xhyn/Left4Dead2-v127-launcher-arm64.apk`.
Installed and local unstripped libmain Build IDs both equal
`a5a4e8d6488c839781846e66d5390fb92f9702ad`.
`sync/libmain-before.json` and final verification establish no relink here.
PGO manifest SHA-256 remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.

All 73 add-ons remain off. Launcher/LAN preferences, command line, game directory,
private files and system-driver marker match the post-sync baseline. No app
process was running at baseline; no game smoke or lifecycle continuity is claimed.
Standalone executables/data use unique /data/local/tmp names removed by runners.
Final source snapshots/hashes and cross-checks are in `final/` and
`final-verification.json`.

This is a component result. No full D3D9 state block/device, actual native UI draw,
native menu/gameplay, live decoder/audio, visible-frame cadence, performance gain,
Mali or other-Adreno acceptance is established. Next is actual UI rasterization
and complete native device/state restoration before game-provider promotion.
