# Item26 — backend storage/config isolation, December 5, 2026

Retained **v159 /0.159.0-performance-batch6**. Phone tests DD-Turnip only.
[Implementation/results](../../docs/PERFORMANCE_BATCH6.md),
[consolidated refinement queue](../../docs/PERFORMANCE_REFINEMENT_QUEUE.md),
[acceptance](acceptance.json), [source hashes](source-final.json),
[restoration](restoration.json), [final checks](final-verification.json).

- [Signed APK](Adobo-v159-performance-batch6-arm64.apk), SHA256
  `6deb26f6785074f6897f9ae01d30c5f0dc8e401dbc9669c809e3a61facb7ef9e`.
  [Build metadata](build-v159/build.json), [package checks](package-verification.json).
- [Full compressed symbols](symbols-v159/libmain.so.zst),
  [packaged BuildID match](symbols-v159/identity.json):
  `fb9067a3b1780f9d329fd477bbef56a9a77b55f3`.
- [Host ASan/UBSan storage contracts](storage-host-final.log),
  [ARM64 storage contracts](storage-arm64-final.log),
  [actual DXVK pipeline-cache fault fixture](pipeline-host.log).
- [Production phone checks](device-checks-final.log):
  [actual config input](v159-production-final/storage.json),
  [fresh warm-cache metric](v159-production-final/warm-cache.json),
  [live effects](v159-production-final/live-result.json),
  [Home/resume](v159-production-final/resume-result.json),
  [menu settings](v159-production-final/settings-menu.json),
  [map settings](v159-map/settings-map.json),
  [map dimensions](v159-map/resolution-gate.json).
- [Tagged isolation result](v159-tagged/isolation-result.json),
  [backend-scoped files](v159-tagged/file-list.txt),
  [production hashes before](production-before-tag.json) /
  [after](production-after-tag.json). All12,295 production-cache files plus state
  and config match. [Tag protocol](tag_check.py).
- [Normal debug-off startup](v159-debug-off/result.json), [protocol](debug_off.py).
- [Source baseline](source-before.json), [device baseline](device-baseline.json),
  [device helper](checkpoint.py), [production protocol](device_checks.py),
  [restoration helper](restore.py). Original settings restored,25 checks pass;
  owned tag/config removed/restored,72 add-ons off, retained APK installed and
  game stopped. Warm production caches preserved. Original320x240 restored;
  future representative tests must align and gate actual dimensions again.

Excluded attempts: [first build failure](build-final/gradle.log) corrected a
local declaration before packaging; [ARM64 fixture include failure](storage-arm64.log)
was followed by the final host/ARM64 runs. [Initial phone check](v159-production/check-exclusion.json)
expected absolute rather than game-relative paths. Per-file hash commands
timed out ([first log](tag-check.log), [interrupted retry](tag-check-final.log));
their owned helper was stopped and the [batched final run](tag-check-batched.log)
passes. No failed attempt is an acceptance result or FPS measurement.

The immutable legacy owner keeps GPLALL's existing warm paths. Other backend
keys and tagged roots are separate; actual config publication is atomic.
Synthetic alternate keys exercise filesystem policy, not a Sarek renderer.
The native Sarek port/config adapter/import/export and physical Mali/older-Adreno /
4GB/full-campaign acceptance remain open. No whole-game FPS claim, thermal-aware
scheduler, renderer-builder regeneration or native Vulkan resumption.
