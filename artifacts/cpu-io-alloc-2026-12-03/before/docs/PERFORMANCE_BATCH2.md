# Performance batch 2 — items 6–10, December 3, 2026

Implemented and checked the first pass of items **6–10** in **v140**. The
[v139 settings-readiness fixes](SETTINGS_READINESS.md) and v138 presentation fixes
are retained. Essential checks pass at the scope below; long pauses remain and
full-game/cross-device stability is not established. **Pause and ask before 11–15.** Native Vulkan
implementation, DXVK 3.2 and the experimental settings UI remain on hold;
legacy draw-skipping async stays off.

## Changes

6. Added private startup-only compiler/pacing comparison controls alongside the
   existing isolated renderer-cache tags. Production defaults remain four
   compiler workers, `max-frame-latency`, frame latency1, present interval0 and
   enabled persistent caches. These controls do not appear in the launcher UI.
7. Extended the existing bounded stall writer with every presentation interval,
   Present/draw/shader/normal-variant spans and diagnostic Vulkan shader-module,
   graphics/compute-pipeline, submit and fence/timeline-wait spans. Normal Vulkan
   function lookups remain direct while tracing is off. Trace dispatch metadata
   is published atomically; traced submit/wait calls do not take the presentation
   mutex. The writer remains asynchronous and nonblocking, with drop accounting.
   `tools/analyze_hitches.py` unions nested main-thread spans, reports individual
   slow intervals and separates overlapping background work from attributable
   main-thread time. Timed host API calls are not GPU execution measurements.
8. One `GameTelemetry` worker now serves the HUD and drawer. It samples the union
   of visible metric groups, keeps PSS and system-file reads off the UI thread,
   caches readable paths and stops recurring sampling when there is no demand.
   CPU/RAM sampling uses a 600 ms cycle; PSS and extended metrics are rate-limited
   to at least two seconds. In-flight work cannot publish/reschedule after its
   generation stops. A debug-only JSON records counters and worker identity.
9. The HUD reuses label/hint byte buffers and cached native labels, and caches
   formatted performance text. It removes per-draw list/Pair/formatter churn
   while preserving existing Paint/Rect/Path reuse and sequence-gated redraws.
10. Real activity visibility gates HUD, shared telemetry and drawer refreshes.
    An app-owned dialog losing window focus does not suspend its active drawer.
    Atlas workers have generation/cancellation checks and bounded retries;
    stale work cannot publish into a stopped generation. Destroy closes the
    shared worker. Standalone touch editing keeps its optional HUD dependency.

No SDL Java copying, bridge regeneration, DXVK or DD-Turnip rebuild was run.
The bridge generator and generated file received the same narrow timing edits.
Existing character weights/normals, controls, LAN and game behavior are preserved.

## Host verification

- Actual pure Kotlin demand/text helpers passed visibility/union, byte-label and
  10,000 unchanged-redraw reuse checks with the pinned local compiler/JDK17.
- Actual proxy ASan/UBSan fixture passed neutral/lazy/live/optional-lookup/error
  cases, 27 creation rollback points and trace forwarding/timeout cases. Submit
  and timeline wait also work while the presentation mutex is held by the test.
- Actual stall writer passed ASan/UBSan concurrent-event accounting, forced short
  frame/pipeline rows, invalid external kind, totals and shutdown checks.
- Hitch analysis passed nested/overlapping main-thread union, background
  correlation, thresholds, missing frame IDs and empty input cases.
- Retained-PGO/native-probe APK build, signing and ZIP alignment passed.

Evidence: [artifact directory](../artifacts/performance-batch2-2026-12-03/).
Raw logs, screenshots, CSVs, source snapshots and the isolated startup-demo
failure are preserved there; `acceptance.json` indexes the actual checks.

## Compiler/cache/pacing comparison

Adreno 750, bundled DD-Turnip, 1600×720, neutral post-processing, all 72 add-ons
Off. A 120-second stationary Hotel rooftop client-render demo was recorded once;
it is not a combat/server-CPU benchmark. Each run starts the same demo after the
menu is ready. Independent UUID test tags isolate app Vulkan/Mesa/state caches;
"cold" does not imply the vendor/OS caches were cleared. Six launches used
base-cold, two-worker-cold, low-latency-cold, then the reverse warm order.
Samples start two seconds after map readiness and include late initialization.

| Policy/cache | Observed interval rate, Hz | p99, ms | Largest observed interval, ms | >50/100/250 ms | Vulkan cache bytes loaded |
| --- | ---: | ---: | ---: | ---: | ---: |
| 4 workers / normal, cold | 52.37 | 22.80 | 3273.8 | 3/3/2 | 0 |
| 2 workers / normal, cold | 52.39 | 22.67 | 3056.5 | 3/3/2 | 0 |
| 4 workers / low-latency, cold | 52.71 | 22.48 | 3093.1 | 3/3/2 | 0 |
| 4 workers / low-latency, warm | 53.40 | 22.69 | 2812.7 | 3/3/2 | 9034782 |
| 2 workers / normal, warm | 52.59 | 22.65 | 2980.8 | 3/3/2 | 9034782 |
| 4 workers / normal, warm | 53.15 | 22.79 | 2808.8 | 3/3/2 | 9034782 |

DXVK's own option log matches each requested thread/pacing policy. Its existing
cache metrics establish persistence: every warm launch loaded 9,034,782 bytes.
Summed pipeline-call host time over each launch was 11.84–13.10 s cold and
57.17–59.45 ms warm; parallel call durations are not startup wall time. Cache
reuse clearly reduces those API durations, but the two >250 ms pauses persist.
Background compilation overlap alone does not explain them.

These are one short capture per condition, with diagnostic overhead and no
thermal matching: reported thermal status ranged 0–1. Some trace events were
dropped (maximum cumulative counter 29; one missing frame ID in low-latency cold).
Observed worst intervals and attribution are therefore bounded by trace coverage.
No statistically supported policy winner or new-build FPS gain is established.
**Retain four workers, the existing pacer and caches.** Do not enable the tested
low-latency policy or two-worker configuration automatically on other devices.

After the early pauses, the same base/warm process was queried at `fps_max 0`,
then 60. The later 20-second windows observed 88.05 and 59.94 presentation intervals/s,
with p99 of 17.17/22.87 ms and no observed >50 ms interval. Both screenshots remain
in the rooftop demo. This establishes limiter interaction in this light scene;
it is not a v139/v140 speedup or a combat FPS claim. DXVK present interval stayed0
and max-frame-latency stayed1. Physical refresh remained120 Hz (8,333,333 ns),
despite the app's60 Hz request. Menu movie source remains24 FPS. App presentation
intervals, latched display updates and video source cadence are distinct.

## Individual hitch / system-trace finding

A separate 10-second local Perfetto capture uses scheduler switches/wakes,
CPU frequency, process statistics and FrameTimeline, outside the six comparison
runs. `TO_MONOTONIC` aligns Perfetto's boot-time timestamps with the native CSV;
wall clocks are not used for correlation. No trace-processor error/data-loss
counter was nonzero in the checked stats. The bounded native writer can still
lose its own events independently, and trace-boundary state coverage is partial.

| Presentation interval | Portion inside system trace | Render-thread Running | Runnable | Sleeping |
| --- | ---: | ---: | ---: | ---: |
| 3252.00 ms | 2593.48 ms | 2523.79 ms | 13.12 ms | 7.21 ms |
| 122.47 ms | 122.47 ms | 120.11 ms | 0.23 ms | 2.13 ms |
| 878.19 ms | 878.19 ms | 723.07 ms | 30.28 ms | 124.79 ms |

The first interval begins before the system trace, and about 48 ms within the
clipped range has no classified state; do not extrapolate it to full coverage.
Its full-interval Present host duration is 5.44 ms; measured main-thread call
spans cover 11.27 ms, leaving 3.24 s outside the instrumented calls. The later
878 ms interval also spends most of its time executing on the CPU. This is a
concrete lead toward function-level render/guest CPU profiling. It does not name
an engine subsystem, prove every freeze has the same cause, or justify removing
GPU fences, locks or background-worker dependencies.

FrameTimeline contains 29 named app VRI/HUD frames, but no identified native game
SurfaceView frame stream. Those are not game FPS. The physical 120 Hz mode and
native presentation interval results above do not establish latched game-frame
cadence or end-to-end input/display latency. The [Perfetto clock/FrameTimeline
model](https://perfetto.dev/docs/data-sources/frametimeline) informs this separation;
raw trace, SQL, clock snapshots and scheduling results are retained locally in
`perfetto/` under the batch artifact. The official local processor is v59.1;
no trace upload was performed.

## Startup-demo limitation

Starting directly with `+playdemo codexbatchtwo` crashes before map readiness in
the guest server-browser UI (v140 symbolization: `f_2C0FC00`, null guest-vtable
read at 0xd8). It reproduces with tracing disabled on both v140 and the unchanged
v139 APK. The prior APK was installed for this isolated comparison, then v140
was reinstalled successfully. This is a reproduced pre-existing startup-demo
failure, not an accepted benchmark run or a new tracing-only fault. No guest
code was patched to hide it. Starting playback through the console after the
menu is ready works for all six samples and the system trace. Keep the direct
startup-demo failure on the known-issues list; no general demo stability is claimed.


## Essential phone checks

Vivo V2425A / Adreno 750, `10CF9U16AP005KP`:

- Final APK stock-driver menu, SGSR → FSR → CAS → Off, stable recreation and
  same-process six-second Home/resume pass. Final DD-Turnip menu/live-filter/
  Home-resume checks also pass. Normal startup logs tracing 0. No native fatal,
  device-loss or post-failure marker is present in those checked paths or the
  six delayed-demo policy runs. The separate startup-demo crash above remains.
- Both drivers match all 12 requested DXVK options; menu audits match 26 CVars
  with four explicitly deferred. Loaded-map audits match all 30. GPL feature0
  stock / feature1 DD matches capabilities. These are setting readbacks, not
  visual effect parity or an entire campaign test.
- Shared sampler diagnostics show HUD demand 7 and drawer demand 3, with samples
  continuing while extended reads stop in the drawer. Home demand 0 holds all
  sample/read counters unchanged; resume returns to 7 in the same process.
  All diagnostics name `adobo-telemetry`. PSS is taken on this worker.
- FPS-only HUD remains visible with samples 0/PSS 0, unchanged across the observed
  interval. HUD/drawer artwork and menu output were inspected. These UI/lifecycle
  checks used byte-identical DEX/libmain to the final APK; only the diagnostic
  proxy changed afterward, and final stock/DD proxy smoke checks are separate.

## Package, restoration and scope

Signed APK: [Adobo-v140-performance-batch2-arm64.apk](../artifacts/performance-batch2-2026-12-03/Adobo-v140-performance-batch2-arm64.apk),
`com.xhyn.adobo.launcher`, version 140 / `0.140.0-performance-batch2`.

- APK SHA256: `8857c33540e3e73996787b0a26461063847a8fc34dc76ddb4e94cf8e5a59ddbe`.
- `libmain.so` BuildID: `d85c3dc5da21f871a52c0b8f3a53b57b9040277e`.
- Proxy BuildID: `a39dbcfa28d5f14322d5cf0a1985ab7bf88f34a7`.
- Only these two packaged DSOs differ from v139; the other 11 are byte-identical.
  All 13 ARM64 DSOs retain ≥16 KiB LOAD alignment. APK CRC/signature/alignment and
  installed/local byte matching pass; no physical 16 KiB-page device was tested.
- Retained PGO manifest SHA256
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`
  and `--native-vulkan-probe` remain enabled. DXVK-GPLALL 2.6.9-1, SDL3 and bundled
  DD-Turnip are unchanged. The game default remains DXVK.
- Original preference/config/driver-marker/log-property bytes and the exact
  72-disabled-addonlist bytes are restored. Both originally absent private test
  files are absent again. Only this batch's CFG/demo and seven isolated cache
  roots were removed; production caches are preserved. The final APK remains
  installed and the game is stopped. See `device-final/restoration.json`.
- Of 41 baseline source/config/library files, 15 intentional source edits and
  26 unchanged protected files are verified separately. Existing SDL Java,
  launcher state/settings/repository, renderer binaries, input readiness fix,
  PGO and other protected shared work are preserved. Additional sources/tests
  and final documentation have hashes and snapshots under the artifact.

Remaining: function-level profiling of the CPU-heavy late-load pauses; the
pre-existing direct startup-demo crash; sustained gameplay, combat, physical
Mali/other-Adreno and LAN acceptance; reliable native SurfaceView/display-latency
capture. No new-build FPS uplift, zero-stall or whole-game stability claim is
made. Wait for the owner's continuation before 11–15; do not automatically resume
native renderer implementation, Sarek porting or deferred experiments.
