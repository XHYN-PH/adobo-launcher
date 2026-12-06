# Vertex/synchronization experiment — November 27, 2026

Implemented list items 8–9 as a first pass. Detailed implementation and limits:
[VERTEX_SYNC.md](../../docs/VERTEX_SYNC.md).

## Package

- v106 / `0.106.0-vertex-sync`, built with the existing validated PGO manifest.
- APK: [Left4Dead2-v106-vertex-sync-arm64.apk](Left4Dead2-v106-vertex-sync-arm64.apk).
- SHA-256: `118ac778e1c66294fcd8e51644400f7a480aa1d145aef9e6f8ae882e389bd372`.
- Installed APK hash matches. All ten native libraries retain 16 KB LOAD alignment;
  only `libmain.so` changed from v104. This phone has 4 KB pages.

## Device comparisons

Vivo V2425A / Adreno 750, 1600×720, all 73 add-ons disabled. Same Hotel
camera and stopped director/bots within each pair; 30-second samples after
readiness and settling. FPS/p99 are means of complete five-second windows,
not pooled percentiles. These short sequential samples do not establish
statistical significance, thermal equivalence, or full-game stability.

| v106 mode | Trace | Mean FPS | Mean p99, ms | Largest sampled frame, ms |
| --- | --- | ---: | ---: | ---: |
| stock-character-full | on | 56.42 | 24.34 | 31.59 |
| stock-character-ranges | on | 56.23 | 24.23 | 26.08 |
| turnip-control | off | 91.99 | 19.20 | 20.33 |
| turnip-final | off | 87.23 | 19.80 | 21.09 |
| turnip-control-repeat | off | 72.55 | 18.20 | 20.66 |

The stock character pair is effectively tied. Both captures preserve survivor
geometry. Steady samples perform zero converted vertex uploads in both modes:
the character buffers are already cached. Startup totals include different
buffer/resource counts, so their cumulative bytes cannot establish a reduction.
The initial fixed first-person stock view also had no steady converted uploads;
its redundant range run was stopped and replaced by the character check.

Native DD-Turnip advertises both required formats and bypasses vertex conversion.
The no-trace Turnip pair compares full-conversion/per-unlock metadata destruction
against range caching/metadata reuse using the same v106 binary. A reverse-order control repeat checks session variability. Treat FPS
differences as inconclusive; a repeatable gameplay improvement is not established.

## Confirmed changes and evidence

- The actual DrawState fixture reduces a five-vertex draw in a 65,536-vertex
  source to at most 64 uploaded vertices and a 64-vertex initial companion.
  Clean repeats and dirty writes outside the draw perform no upload. The old
  implementation fails the bounded-allocation assertion. This is a host fixture
  result, not a measured phone FPS gain.
- The old diagnostic captured 2,432,228 metadata-entry creations. In the new
  Turnip trace sample, 621,600 buffer locks create zero new metadata entries.
  ASan/UBSan and TSan also check stable vector storage across repeated locks.
- Sampled long object waits are on other threads. Recorded render-thread waits
  peak at roughly 0.62–1.10 ms. No critical sections, worker dependencies, GPU
  fences, or buffer lock synchronization were removed.
- Host tests execute the actual bridge, DrawState, and trace writer implementations.
  ASan/UBSan and separate GCC TSan checks pass where applicable. Packed weight/
  normal conversion math is retained. See [host-verification.json](host-verification.json).
- The checked map runs have no detected native fatal/device-loss errors or failed
  presents. Loading stalls remain; the steady roof sample is not a combat benchmark.

Trace output is diagnostic and adds overhead. Totals are atomic snapshots,
not cross-counter transactions. Event logging has bounded storage and explicit
drops. Copies from a live writer can have an incomplete final line, excluded
by [thread-wait-analysis.json](thread-wait-analysis.json). Long overlapping
worker times are not elapsed frame time.

## Continuity

[implementation.patch](implementation.patch) captures this task against its
own source snapshot, including untracked runtime files. The shared Git diff
does not capture this heavily modified checkout by itself. The `entry.c`/`heap.c` before images were reconstructed by removing this pass’s instrumentation; do not use the snapshots as an automatic whole-file rollback. Baseline source,
cmdline and add-on list were preserved. Four add-ons found enabled on reconnection
were disabled; none are to be re-enabled automatically.

See [comparison.json](comparison.json), [package-verification.json](package-verification.json),
per-mode CSV/log/screen evidence, and `final-device-state.json` for exact results.
Remaining freeze diagnosis requires finer frame/I/O/CPU/GPU correlation;
this pass does not establish the cause of every reported stall.

## Additional checks and finalization

The isolated Android bridge benchmark used the actual implementation, 256
resources, 200,000 locks per phase, six alternating pairs, CPU 7 affinity and
process CPU time. Median cost fell from 269.9 to 143.9 ns/lock (46.7%). This
excludes D3D/GPU and the rest of the game: it supports a small CPU overhead
reduction, not a game FPS claim. See `buffer-metadata-android.json` and CSV.

The reverse-order Turnip control was 72.55 FPS after the earlier 91.99 FPS
control and 87.23 FPS optimized sample. Session variability is too large to
establish a repeatable whole-game improvement or regression. The combat smoke
check completed with the same process, no detected fatal/device-loss error or
failed presents, but reached 107.68 ms; the freezes are not solved.

Normal startup logs show complete Valve decoding and the first 118 frames of
the L4D2 intro before it was skipped, with no decoder over-budget frames in
those checked intervals. Main-menu background playback and resume are checked
separately; this is a smoke check, not an independent movie cadence benchmark.

Final device state: normal command line restored, Turnip/GPL Auto selected,
legacy async off, both focused optimizations on, detailed tracing off, all 73
add-ons disabled, and no forced-system/vertex or private test overrides. Menu
background playback remains visible after background/foreground with PID 26675
preserved. The phone is left at the main menu. See
[final-device-state.json](final-device-state.json).
