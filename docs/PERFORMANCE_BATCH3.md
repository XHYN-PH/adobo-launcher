# Performance batch 3 — items 11–15, December 4, 2026

The bounded baseline checkpoint and items11–15 are complete as a first pass.
Pause for continuation before16–20. All72 add-ons
remain off; all supported ARM64 devices, Mali/system Vulkan and capability-gated
Adreno paths remain in scope. Physical checks currently use one Adreno750.

## Corrected baseline

The activity independently sets `L4D2_FORCE_W/H` from saved launcher dimensions.
An explicit intent command line therefore did not override saved320x240 settings.
The test helper now temporarily aligns saved dimensions, video config and launch
arguments at1600x720, and rejects every capture unless both CreateDevice and all
perf rows match. The observed presentation surface is2400x1080. Original settings
were saved before mutation and restored after testing, including the original
320x240 preference. The representative captures below all use1600x720.

The v154 early-map capture still observes3017.63 and2615.13ms late intervals,
with Present durations1.11/1.20ms. Outer client-setup spans are1679.59/1638.55ms;
nested field/child timings must not be added. Bounded100Hz samples associate
these pauses with the client setup/field/symbol family. Another1326.58ms interval
includes material/file-read activity. These are investigation leads for the
existing streaming/CPU stages, not a retained gameplay optimization or sustained
combat result. Trace drops29 and one missing frame ID limit coverage.

The bounded CPU checkpoint closes with this evidence; no open-ended CPU rewrite
is inserted before11–15. The previous320x240 runs remain invalid for representative
gameplay comparisons.

## Changes and evaluations

- **11:** Game/drawer state loads omit custom-map inventories, recursive shader
  cache statistics and debug-log tails. Driver selection resolves built-in/system
  entries directly and inspects only the selected custom driver. Full launcher
  inventories stay fresh. The initial onResume reuses the onCreate load rather
  than repeating it. Binary/configuration validation is retained.
- **12:** Optional campaign-preview extraction has a cancellation generation,
  checked during archive traversal and before UI publication. onStop invalidates
  outstanding work. Existing thumbnail paths, navigation/settings state and
  disk caches are preserved. No forced composition/bitmap disposal is introduced
  without evidence that its retained memory warrants losing return state. The
  hidden launcher consumed0 CPU ticks over10s and73776KiB PSS in one warm menu
  sample. This is not a cold extraction or memory-pressure test.
- **13:** Debug output batches32 ordinary lines with a250ms idle flush. Error /
  fatal records, EOF and close flush pending output. Mirror failures preserve the
  internal log. Normal debug-off play starts no log writer/timer.
- **14:** Private debug-only rate/callback diagnostics compare FASTEST,8333us and
  16667us. Stationary/menu results are488.05/122.01/61.01Hz, with mean sensor-to-
  Java delivery0.86/3.16/7.40ms after excluding the first10s startup window. Lower
  rates reduce callbacks but are not an accepted universal input improvement.
  Production sampling and OFF/pause unregistration are retained. These are not
  end-to-end aim latency measurements or physical aiming acceptance.
- **15:** A separate experimental DXVK changes only the strong-hint minimum3→4
  chunks; synchronization, explicit flushes and other thresholds stay intact.
  The first weak-hint experiment was excluded before device benchmarking because
  both current drivers' tiler mode rejects weak hints. Actual active-policy
  readback and a fixed recorded client-render demo are required for comparisons.
  Production source/imported libraries are restored after packaging each trial.
  The ABBA result does not support changing production's three-chunk minimum.
  Original source, imported DSO and historical prebuilt are restored byte-for-byte.

## Bounded batching comparison

Both stock Qualcomm and Turnip are classified as tilers by the current DXVK.
Their D3D9 path permits at most strong hints; a weak-hint-only threshold change
would not exercise the intended policy. That first candidate was excluded before
device benchmarking. The subsequent separate APK logs actual `max_hint=2` and
`strong_min=3/4`; only its DXVK DSO differs from the production APK payload.

Same43.733s recorded c1m1_hotel client-render demo, approximately24.4s per window
after4s warmup,1600x720,60FPS cap, light scopes and CPU sampling off:

| Run | Strong minimum | p95 ms | p99 ms | Worst ms | >50/100/250ms | Battery start/end °C |
| --- | ---: | ---: | ---: | ---: | --- | --- |
| A1 | 3 | 22.551 | 24.357 | 77.012 | 1/0/0 | 34.0/34.0 |
| B1 | 4 | 22.657 | 24.412 | 67.298 | 1/0/0 | 34.4/34.4 |
| B2 | 4 | 22.262 | 23.927 | 75.919 | 1/0/0 | 34.5/34.6 |
| A2 | 3 | 22.396 | 23.926 | 81.598 | 1/0/0 | 34.7/34.8 |

The tails overlap and do not show a repeatable improvement. Keep the original
policy. These short windows do not establish sustained thermal behavior, combat
performance, input latency or fewer GPU submissions. Trace drops within each
window are7/11/6/9; A1 also misses one frame ID. Two earlier incomplete harness
runs are explicitly excluded: no comparison window completed. The live CSV parser
now ignores only an incomplete final append record, and readiness explicitly
checks demo playback/map audit rather than assuming local-server loading behavior.

## Verification

Actual Kotlin logging/timing components pass batch ordering, idle/urgent/close
flushes, concurrency, failed mirror/primary output and rate/timing/reset checks.
The [host runner](../tools/tests/launcher_batch3_test.py) and
[fixtures](../tools/tests/launcher_batch3_test.kt) compile the actual
[batched writer](../android/app/src/main/java/com/xhyn/adobo/launcher/BatchedDebugLog.kt)
and [gyro statistics](../android/app/src/main/java/com/xhyn/adobo/launcher/GyroSampleStats.kt).
The experimental actual flush tracker passes864 ASan/UBSan contract cases for
each candidate, including default/invalid controls and unchanged mandatory-hint
behavior. These host checks establish contracts, not game performance.

Signed v155 builds and installs. All13 packaged native libraries are
byte-identical to v154; classes4.dex changes. PGO/probe and existing SDL Java /
controls/HUD work are retained. The final rebuild has identical unsigned payloads
to the first production candidate; signing metadata changes its APK digest.
Final **v155 /0.155.0-performance-batch3**, package `com.xhyn.adobo.launcher`:
[signed APK](../artifacts/performance-batch3-2026-12-04/Adobo-v155-performance-batch3-final-arm64.apk).
SHA256 `9d6b3fa1d5ec464ee2256597bd74bf5ead99884a8a0150e78fdbaa2a5ed44092`.
CRC, signature, ZIP alignment and all13 >=16KiB ELF LOAD alignments pass.

Final v155 stock/DD menus and map startup pass at the gated dimensions. Each
driver passes live SGSR→FSR→CAS→Off transitions, stable swapchain recreation and
same-process Home/resume with moving video screenshots. All12 DXVK options match;
menu26 CVars match with4 deliberately deferred, then all30 match in-map. GPL
readback is0 on stock and1 on DD. Captured screenshots were inspected.

Normal launcher PLAY, debug-off game startup and exit back to the same launcher
pass. No debug writer/timer threads exist with debugging off. Gyro OFF leaves no
active gyroscope in the sensor-service list. Saved dimensions and72-off add-on
state survive return. The existing launcher composition is preserved; no gameplay
CPU benefit from forced UI disposal is established.

Captured preferences, configs, diagnostic controls and log properties are restored;
the owned demo/config are removed, caches preserved, final APK SHA verified and
game stopped. [Restoration](../artifacts/performance-batch3-2026-12-04/restoration.json)
and [package checks](../artifacts/performance-batch3-2026-12-04/package-final-verification.json)
own the exact evidence. No FPS uplift, physical Mali,16KiB-page or full-game
stability claim.

## Findings carried to the final refinement pass

- Client setup/field/symbol and material/file-read pauses remain. Carry the
  corrected baseline leads to streaming item22 and native CPU item25; no new
  open-ended rewrite precedes16–20.
- Launcher UI still hardcodes `v136-test-preview` and `build136` although the
  installed manifest isv155. Replace those with actual package identity in the
  consolidated refinement pass; this is a pre-existing labeling error.
- Fine trace coverage has drops; use the recorded counts and missing-frame limits
  when attributing individual stalls. The prior rare allocation/rewind finding
  remains deferred.
- Physical Mali/older Adreno, cold preview cancellation under load, sustained
  gameplay/thermal and full-game acceptance remain outstanding.

Evidence: [batch artifacts](../artifacts/performance-batch3-2026-12-04/).
Experimental APKs are explicitly labeled and are not the final retained build.
After this batch, record findings and pause before16–20.
