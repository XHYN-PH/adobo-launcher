# Batch 4 checkpoint — December 4–5, 2026

Retained installed [v156 APK](Adobo-v156-performance-batch4-arm64.apk),
SHA256 `68c0a6080172baf8747772be89257ccac85a2df766e5fb0a5e17369c5aca3949`.
[Full report](../../docs/PERFORMANCE_BATCH4.md) and
[handoff](../../PROJECT_HANDOFF.md) own continuation. Ask before 21–25.

- [Acceptance](acceptance.json), [package verification](package-verification.json),
  [restoration](restoration.json), [source before](source-before.json) and
  [source after](source-final.json).
- [Host contracts](constants-host.log) and [physical ARM64](constants-arm64.log):
  36,082 differential cases each; host ASan/UBSan.
- [Constant comparison](constant-comparison.json): counter-on and counter-off
  demo pairs, no proven FPS gain; approximate upload ratios improve.
- [Blend census](blend-cache-analysis.json), [source-checked layout](blend-layout.json),
  [ARM64 layout check](blend-layout-arm64.json), [Sarek source manifest](sarek-evaluation/source-manifest.json)
  and [ARM build preflight](sarek-evaluation/arm64-preflight.json).
- Final DD menu/map/effect/resume/settings evidence: `v156-final-turnip-*`.
  Normal debug-off evidence: [result](v156-debug-off/result.json).

The owner changed future phone tests to DD-Turnip only. The stock trace finished
before that instruction. Existing system/Mali fallback code is retained; this
is not physical Mali or all-Adreno acceptance. All representative game captures
use verified 1600×720. The original saved 320×240 preference and other captured
settings are restored, 72 add-ons off, owned demo removed, caches preserved,
23 restoration checks pass and game stopped.

The separately labeled constants-experiment APK/DSO contains diagnostic controls
and is not the retained package. Production excludes those controls/probes.
Mali ASTC/cache, native Sarek and dynamic-blend implementations remain follow-ups;
normal-variant locking stays unchanged after profiling. Client/resource stalls
and prior refinement findings remain open in the report.
