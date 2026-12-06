# Directory-read recovery and model scope — v152

[Full report](../../docs/PATH_READ_RECOVERY.md) · [Shared handoff](../../PROJECT_HANDOFF.md) ·
[Signed APK](Adobo-v152-path-read-recovery-arm64.apk)

The confirmed transient-directory-read cache-poisoning issue is fixed. Internal
lookups distinguish found/absent/error, incomplete listings stay invalid, and
unknown results cannot publish missing-parent/complete-path entries. Next healthy
lookup recovers without invalidation/restart. The v151 OOM fallback remains.
Changes target supported ARM64 Android devices including Mali/system Vulkan;
no phone/GPU gate. Physical testing is one Adreno750.

- [Validation](validation.json): host ASan/UBSan and physical ARM64 fault/contract
  tests, stock/DD essentials, package and exact restoration checks.
- [Model scope](model-scopes.json), [readable bounds](model-scopes.log),
  [unchanged-body proof](model-scope-proof.json):771 calls take444–481ms in the
  matched2.17s resource intervals. The coarse scope is nested, not per vertex;
  normal/frame-only modes are inert and the shard is not PGO trained.
- [Sampling/interval analysis](mode-analysis.json), [readable results](mode-analysis.log):
  frame-only sampling-off still records2.24s/2.02s pauses. Client field/symbol,
  model/resource and file-wrapper work remains. No causal whole-pause/FPS gain.
- [Package verification](package-verification.json), [build metadata](build-v152/build.json).
  Only main differs from v151; all13 DSOs retain>=16KiB LOAD alignment. Matching
  compressed ELF: `symbols-v152/libmain.so`.
- [Restoration](device-final/restoration.json):21 checks pass, exact original
  prefs/configs/marker/private files/logging restored;72 mods off, game stopped,
  installed v152 SHA matches. One owned cache/CFG/demo removed; production caches
  and unbaselined diagnostics retained.
- [Source preservation](source-preservation.json), [hashes](sources-final.json),
  [review patch](review.patch), `sources-final/` snapshots. Normal callee/helper/
  SIMD tool and shared HUD/input/LAN/SDL work preserved; no dependency regeneration.
- [Own staging cleanup](owned-staging-cleanup.json): only this build's duplicate
  aligned APK removed after payload/SHA verification. Signed final retained;
  no more Git/build-cache cleanup.

Read recovery-complete-host.log/recovery-complete-arm64.log for all36 read
positions, five stat/open error classes, parent/component faults, OOM fallback,
stale errno, cache/fallback recovery and concurrent invalidation. Actual-body OOM,
CPU/filesystem, path-key and writer regressions pass as recorded in validation.
Fixtures/owned test executables remove themselves. No live-game fault injection.

Keep the report's validated PGO/probe build command. All trace/sampling controls
remain off normally. No physical Mali/16KiB-page/full-game/combat acceptance.
Items11–15/native Vulkan/UI experiments remain paused.
