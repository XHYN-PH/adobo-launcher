# Performance batch5 evidence — December 5, 2026

Retained **v158**, DD-Turnip-only phone checks, item24 dropped by owner.
See [the report](../../docs/PERFORMANCE_BATCH5.md),
[acceptance record](acceptance.json), [source protection](source-final.json),
[build metadata](build-v158/build.json), [package verification](package-v158-verification.json),
[matching symbols](symbols-v158/package-match.json) and
[restoration](restoration.json) and [final verification](final-verification.json).

- [Retained APK](Adobo-v158-performance-batch5-arm64.apk):
  SHA256 `fd18ba83f936bda08d8ba2ed80d173f3a1cd4fed2572144af41e36bc4bc5e425`.
- [Full symbols archive](symbols-v158/libmain.so.zst), BuildID
  `3fce813f42a05ad6e4ab22fc67d1ee9951029484`.
- [Live CPU analysis](live-analysis.json), [accepted combat window](v156-live-combat-repeat/),
  [initial capture exclusion](v156-combat/exclusion.json), [v158 lookup assembly](dispatch-v158-asm.txt).
- [Host dispatch](dispatch-host.log), [isolated ARM64 microbenchmark](dispatch-arm64-isolated.log).
  `dispatch-arm64.log` ran concurrently with another contract test; do not use its timings.
- [Host cache trim](trim-host.log), [ARM64 cache trim](trim-arm64.log),
  [real SDL event delivery contract](memory-events-host.log),
  [directory OOM](directory-oom.log), [read recovery](directory-read.log),
  [path cache](path-keys.log), [40k-event writer](stall-writer.log).
- [Observed recipe census](recipe-census.json), [parser](analyze_recipes.py),
  [cold snapshot](v157-cold-check/), [warm snapshot](v158-warm-check/).
  Record counts/worker-time sums are not wall-time/FPS comparisons.
- [Actual memory delivery](v158-warm-check/trim-result.json),
  [effects](v158-warm-check/live-result.json), [Home/resume](v158-warm-check/resume-result.json),
  [real dimensions](v158-warm-check/resolution-gate.json),
  [menu settings](v158-warm-check/settings-menu.json), [map settings](v158-warm-check/settings-map.json),
  [normal debug-off startup](v158-debug-off/result.json).
- [Final check completion](v158-warm-check/check-completion.json) records the UI
  readiness race and passing repeat; [original failure](v158-warm-check.log) is
  preserved. [Readiness-gated UI helper](live_ui_ready.py) is the replacement.
  [Runtime check](runtime_check.py), [debug-off check](debug_off.py),
  [device helper](checkpoint.py) and [restore helper](restore.py) reproduce the
  bounded protocol; do not rerun preparation against a different starting APK.
- [v157 delivery failure](v157-cold-check/trim-delivery-failed.json) is retained
  with the intermediate APK and symbols. It is not the accepted package.
  Pinned SDL delivers lifecycle notifications to watchers, not the polling queue.

Original preferences/configs/diagnostic controls/log properties restored; all72
add-ons off, game stopped. The initially absent, exact task-owned cache tag was
removed; production caches preserved. Original saved320x240 preference restored;
future benchmarking must temporarily apply and gate actual1600x720 again.

No stock run, renderer-builder regeneration, thermal-aware scheduler, generic
async rewrite, automatic warmup experiment or native-renderer work in this batch.
One Adreno750 is not physical Mali/older Adreno/4GB/full-game acceptance. Ask
before item26 and the consolidated refinement pass.
