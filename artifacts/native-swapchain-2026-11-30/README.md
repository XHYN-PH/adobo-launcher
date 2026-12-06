# Native swapchain / v136 — November 30, 2026

**Installed and tested** on Vivo V2425A / Adreno750, stock Vulkan and DD-Turnip.
Normal game launch remains DXVK. [Implementation report](../../docs/NATIVE_SWAPCHAIN.md)
and [handoff](../../PROJECT_HANDOFF.md) record the scope and next live-menu work.

APK: `Left4Dead2-v136-native-swapchain-arm64.apk` —
SHA256 `5c49bb8d144c75a611dcd3696a2f2d13169176e7ae2aabd83ca453819f0db2e2`.
Main Build ID `cfe445e6c03b91a758246620034ffb741ba35764`.
`package-identity.json`, `native-libraries.json`, `manifest.txt`, `build/`, and
`symbols-v136/manifest.json` identify the exact package, sources and symbols.
Eleven ARM64 libraries retain 16 KiB LOAD alignment; only main changes versus
v135. SDL3/DXVK/DD-Turnip/Bink/FFmpeg/compiler/PGO/guest bridges are retained.

## Checks

- `contracts-final/`: host ASan/UBSan buffer/target/device contracts, 19 constructor
  OOM rollbacks, real swapchain/backbuffer-only final ownership, 10,000 no-heap
  CPU/mock Clear/Present cycles, range/reentry/loss/failure checks. `arm64-cpu-final/`
  executes these on the phone with mocked GPU callbacks, without sanitizers.
- `host-draw-fixed/`: all 16 real Intel COM draw/clear readbacks, clean sanitizers,
  four retired Clear/draw batches and zero tracked handles each. Full readbacks
  match v135 bytes (`byte-comparison.json`). **Pixels remain 13/16**, exit1,
  unchanged bound2 and three known card failures. No threshold was widened.
- `host-default/`: previous transient/offline logo regression passes.
  `factory/`: all 88 renderer factory/parser/failure/concurrency cases pass.
- `phone-validation/device-matrix-results.json`: all 20 actual in-app stock /
  DD-Turnip runtime COM draws and full/partial Clear checks preserve v135 bytes;
  no offline packs, DXVK draw calls, unsupported methods or leaked tracked
  resources. **Pixels remain 19/20**: Turnip menu2/card002 max3 still fails bound2.
- `phone-validation/preview-results.json`: stock text348 and Turnip logo335 actual
  Device9 Present/WSI frames, **683/683** requests retired, tap/crop and same-PID
  Home/resume. Resumed PNGs were inspected. These are captured-draw viewers.
- `phone-validation/normal-dxvk-visible-retry/`: accepted normal DXVK visible menu /
  background and Home/resume in PID15323, focus/landscape/SDL stop verified,
  inspected resumed PNG and `dxvk,dxvk,game` telemetry. No gameplay FPS comparison.
- `phone-validation/device-{before,after}.json`, `device-comparison.json`: settings,
  cmdline/gamedir/private files and exact73-disabled/zero-enabled addon bytes
  preserved; test configs/marker absent, v136 installed, both PIDs empty.
  Intermediate72-disabled engine orphan rewrite is saved before exact restoration.
- `phone-validation/logging-{before,after}.json`: two scoped log properties restored
  to empty. Global `log.tag=M` was left unchanged. The first readiness test in
  `normal-dxvk-visible/` had no logs and timed out; the retry enabled native/SDL
  tags temporarily. Its game check passed, then an unquoted empty setprop argument
  caused wrapper exit1. Explicit quoted restoration was subsequently verified;
  `normal_retry-initial.py` and console preserve that failure. Current retry
  helper quotes property values with shlex.join.
- `before/`: 147-file baseline. `build-source.json`: compilation checkpoint.
  `final/`: final sources and preservation hashes. Only six canonical documents
  changed after compilation; new report is included in the final snapshot.

Initial `contracts/` compile failed after an overbroad constructor replacement
and missing test cmath include; `contracts-fixed/` passed, then extra lifetime /
loss tests were added for the final suite. Initial `host-draw/` missed the shared
batch's recorded-command gate and rejected submission before vkQueueSubmit;
`host-draw-fixed/` includes the required barrier/recording call and passes all
resource/Clear checks. Historical failed diagnostics are retained. aapt badging
could not resolve the existing framework icon; xmltree manifest verification
and package manager version/SHA checks pass, alongside ZIP/signature/alignment.

## Limits

Serialized private callbacks, one captured indexed draw, captured textures /
transform/clip/reference metadata, temporary Clear GPU objects and synchronous
Present drain. Full live menu/guest texture-state/caps/blocks/reset/presentation
policy, frame scheduling, Hotel/full-game stability/FPS, physical loss and broader
Adreno/Mali acceptance remain unfinished. All73 add-ons stay disabled; LAN and
settings experiments remain deferred.
