# Performance refinements after the original numbered passes — December 5, 2026

Every original item1–26 now has a recorded first-pass outcome;24 was dropped by
the owner. A checked investigation does not mean its proposed feature shipped.
The retained-package handoff remains the authority for installation and test
status. This queue consolidates existing findings; it does not start another
general audit or authorize unrelated renderer/UI/LAN work.

## Outcomes worth carrying forward

| Original items | Retained outcome |
| --- | --- |
|1–5|PanVK identity, neutral direct presentation, lazy filter pipelines, presentation synchronization and phase-aware settings verification.|
|6–7|Measured compiler/cache/pacing defaults retained; bounded hitch/CPU diagnostics added. Diagnostics identify work, rather than proving all stalls fixed.|
|8–13|Demand-driven shared telemetry/HUD, visibility gates, lightweight launch state, hidden preview cancellation and batched debug logging. Forced composition disposal was not justified.|
|14–15|Original gyro sampling and D3D9 batching retained after comparisons; lower sample rates and larger batches were not established improvements.|
|16|Dynamic-blend capabilities/recipe counts investigated; runtime path and creation-cost proof remain open.|
|17–18|Mali texture/backend gaps identified. ASTC conversion/cache and native Sarek are not packaged.|
|19–20|Effective constant-update equality retained; measured normal-variant locking kept unchanged.|
|21–22|Existing warm-cache/priority machinery retained. Per-map recipes and actual I/O paths measured; no new scheduler or speculative async/APC rewrite.|
|23|Actual SDL low-memory watcher reclaims optional directory-name storage. Physical4GB budget acceptance remains open.|
|24|Dropped; no thermal-aware scheduler.|
|25|Live combat profiling plus cheaper cached native function lookup; no expanded PGO manifest or whole-game FPS claim.|
|26|Backend storage/config namespace policy, GPLALL warm-path preservation, isolated tagged tests and atomic effective-config publication. Future Sarek loading/settings/ABI acceptance remains part of its unimplemented port.|

Reports: [1–5](PERFORMANCE_BATCH1.md), [6–10](PERFORMANCE_BATCH2.md),
[11–15](PERFORMANCE_BATCH3.md), [16–20](PERFORMANCE_BATCH4.md),
[21–25](PERFORMANCE_BATCH5.md), [26](PERFORMANCE_BATCH6.md).

## Next bounded refinement work

1. **Repair the confirmed rare cache-recovery correctness case.** Combined
   directory-cache growth failure and failed rewind can skip an already-consumed
   entry and poison a negative path lookup. This is reproduced by fault injection,
   not an observed phone crash. Preserve the already-built prefix/current entry
   and scan the unread remainder instead of depending on rewind. Verify all growth
   failure positions, misses/read errors and concurrent recovery. Exact evidence
   and the Bionic disassembly are in the
   [handoff](../PROJECT_HANDOFF.md#post-v152-audit--low-memory-fallback-stream-reset-december-3)
   and `artifacts/v152-followup-audit-2026-12-03/`.
2. **Reduce the measured client/resource CPU pauses.** The corrected1600x720
   baseline still has2,159/2,139/1,294ms late intervals with field/symbol/model/file
   work. Use the matching symbols and connected functions from
   [the live analysis](../artifacts/performance-batch5-2026-12-05/live-analysis.json).
   Reconstruct the relevant types/call group, then make one narrow native
   replacement or avoid repeated setup with differential checks. The existing
   comparator/path/dispatch optimizations are already retained; do not redo them
   or assume another compiler-worker setting removes these CPU costs.
3. **Finish the small shared findings together.** Replace hardcoded
   `v136-test-preview`/`build136` labels with actual package identity. Reproduce
   the pre-existing direct startup-demo crash on the current build before choosing
   a fix; entering gameplay before demo playback remains the accepted workaround.
   Preserve normal launcher/controls/HUD behavior and usable diagnostic output.
4. **Close measurement gaps on the workloads that matter.** Repeat equivalent
   combat/map workloads, distinguish cold/warm loading from gameplay, and report
   pauses above50/100/250ms with p99/worst intervals and trace-drop limits. Current
   screen/HUD refresh is not proof of latched native-game display cadence. Expand
   gameplay coverage before changing PGO training or input sampling defaults.

Each patch needs a matching new package/symbol identity, essential host/ARM64 /
DD-Turnip checks and settings restoration. Use real internal dimensions, keep
all72 actual add-ons disabled and preserve the24-unit PGO manifest/probe. Minor
unrelated findings remain in this queue rather than interrupting every patch.

## Separate feature/device gates

These are larger unfinished features or acceptance gaps, rather than small
cleanup patches:

- Native Sarek needs ARM64 platform/COM/SDL3/selected-loader work and D3D9 feature /
  image validation. Its Windows DLLs are not usable as our native library. Before
  exposing it, add backend-specific config generation/preferences/import/export
  and freeze selection before objects are created. Item26's namespace policy
  does not implement that renderer.
- Missing-BC Mali support needs complete D3D9 format/upload/mip/copy/lifetime
  integration and bounded conversion/cache work. Existing bridge emulation alone
  does not bypass the modern backend's BC requirement. Preserve native BC where
  supported; no automatic conversion was accepted.
- Dynamic blend needs current output-library creation/linking cost attribution,
  all feature gates and pipeline-key/state/pixel/fallback checks before code.
- Optional map warmup needs broader actual recipe coverage, a demonstrated
  gameplay miss cost and budget/cancellation proof. Existing required/high and
  optional queues already exist; no second scheduler is pending by default.
- Low-RAM budgets, physical Mali/older-Adreno and full-campaign acceptance remain
  unverified. Current phone tests use DD-Turnip only; existing fallback code is
  preserved. Synthetic memory warnings and one high-RAM Adreno are limited evidence.

Native Vulkan, experimental settings UI, LAN acceptance and add-on safeguards
remain on their existing deferred tracks. Thermal-aware scheduling stays dropped.
