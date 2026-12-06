# CPU/model, file/path and allocation — v150

[Report and reproduction notes](../../docs/CPU_IO_ALLOC.md) ·
[Shared handoff](../../PROJECT_HANDOFF.md) ·
[Signed APK](Adobo-v150-cpu-io-alloc-arm64.apk)

Implemented and bounded essential checks pass. Long late first-map CPU pause
remains around 3.1 seconds; no reliable whole-pause or FPS gain is claimed.
Items 11–15 and native Vulkan work remain paused.

- [Validation](validation.json): host ASan/UBSan, physical ARM64, stock/DD
  startup/map/menu/filter/Home-resume, package and restoration results.
- [Per-frame comparison](work-comparison.json): two captures per version,
  identical 1,208,098 model calls and read workload. VA probes fall over 99%,
  path time roughly halves; total model time and whole pause remain uncertain.
- [Package identity](package-verification.json) and [build record](build-v150/build.json).
  Matching compressed symbols are in `symbols-v150/libmain.so`; diagnostic v149
  APK/symbols remain for comparison.
- [Exact restoration](device-final/restoration.json): 21 checks pass, v150
  installed, game stopped, original settings restored, all 72 add-ons off.
- [Source preservation](source-preservation.json), [current hashes](sources-final.json),
  [review patch](review.patch), and `sources-final/` snapshots. The original normal
  callee/global cache tool and 77 protected baseline fingerprints are unchanged.
- [Own duplicate staging cleanup](owned-staging-cleanup.json): two verified
  aligned APK copies removed; both signed APKs remain. No additional Git cleanup.

Raw captures are `v149-work-baseline/`, `v149-work-repeat/`, `v150-work/` and
`v150-work-repeat/`. Trace/sampling overhead, overruns, queue drops, temperatures
and workload boundaries matter; see the report before interpreting timings.
Prototype/failed-trial files are historical evidence, not replacement source.
`kernel32-candidate.c` predates the final invalidation-order fix, and the early
VA candidates predate the full-table fast failure. Do not copy them over current
production files. Use current source snapshots and the report's build command.

No full-game, physical Mali, sustained combat or physical 16 KiB-page acceptance.
