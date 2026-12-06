# Follow-up findings — December 3

Read-only audit of production code; no rebuild, install, phone or production
code change. All 96 v150 checkpoint fingerprints matched before this audit.
The shared handoff now records the owner's explicit all-supported-device scope.

1. **Confirmed failure path:** directory-cache growth assigns unchecked realloc
   to the live pointer, followed by memcpy. Host ASan/UBSan injection of ENOMEM
   in the actual body reproduces a NULL-write crash. This predates v150; this
   is not an observed phone crash. Check temporary allocation results, preserve
   ownership, and retain a correct lookup fallback on cache allocation failure.
   [Result](directory-oom-result.json), [sanitizer log](directory-oom-repro.log),
   [reproduction source](directory-oom-repro.c). The fixture was inspected and
   removed; [cleanup](fixture-cleanup.json).
2. **Measurement issue:** enabled per-vertex timing/atomic counters perturb
   results; vdso/libc samples remain prominent. Compare low-overhead/off tracing
   before attributing all of the remaining interval to engine work. Existing
   diagnostics are off normally; this is not a claim of always-on overhead.
3. **Open performance finding:** the same late first-map interval remains about
   3.1 seconds on v150, with about 0.51 seconds in measured model preparation.
   The helper improvement has not established a whole-model or FPS gain. Keep
   broader model/material/resource attribution ahead of the next batch.
4. **Coverage gap:** no physical Mali or 16KiB-page runtime acceptance. Existing
   CPU optimizations have no GPU/model gate; package alignment is checked.
   Those facts do not replace runtime coverage across supported hardware.

Only audit evidence, the handoff and an explicit preference memory note were
written. Performance items11–15 remain paused. This audit does not mark the
allocation-failure finding fixed.
