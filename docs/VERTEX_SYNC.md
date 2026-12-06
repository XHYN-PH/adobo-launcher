# Vertex uploads and synchronization — v106, November 27, 2026

This is the first implementation pass for performance list items 8–9. It
preserves the v104 controls/LAN/HUD, PGO, packed-character-weight and normal
fixes, DD-Turnip selection, GPL Auto, and stock-driver fallback. No DXVK or
Mesa binary changed. All 73 add-ons stay disabled during measurements.

## Retained changes

`buffer_dirty.h` keeps a bounded, non-consuming 32-write journal per guest
vertex/index-buffer mirror. Writable unlocks publish their byte range;
READONLY leaves the generation unchanged. DISCARD, missing history, and an
unknown initial version invalidate conservatively. Different declarations
and stream offsets catch up independently.

`d3d9_vertex.cpp` uses the draw's actual vertex range (including signed indexed
base, minimum vertex index, and instance-stream divisor). Converted companion
buffers grow geometrically as needed. A 64-vertex block cache converts only
missing/dirty blocks touched by a draw and reuses its allocation across draws.
Failure leaves blocks invalid for retry. Ordinary synchronized buffer locks
and shader/declaration/stream restoration are retained. This avoids full-tail
conversion without using unsafe NOOVERWRITE on in-flight GPU data.

`d3d9_bridge.cpp` retains the empty shadow vector/map entry until resource
release. This removes repeated lock-metadata allocation. Cleanup and persistent
texture flushing use the resource's ordered-map range. Persistent movie
pointers still upload after Unlock; an empty retained entry is not a live lock.
Guest heap, critical-section, worker wait, and GPU buffer-lock semantics are
unchanged.

## Diagnostic evidence and limits

The v105 diagnostic control used full-range conversion and no metadata reuse.
Its native DD-Turnip sample recorded 2,432,228 metadata-entry creations. Sampled
shadow/vertex mutex waits peaked at 0.212/0.143 ms, buffer Lock at 5.914 ms,
and critical-section entry at 1.115 ms. These measurements establish allocation
churn, not the cause of every reported freeze. Consequently, no locks, fences,
or dependency waits were removed. Native Turnip supports the required vertex
formats and bypasses the conversion path; it cannot establish a live item-8
speedup by itself.

In the v106 traces, recorded render-thread object waits peaked at 0.619 ms
(Turnip), 0.849 ms (stock/full), and 1.099 ms (stock/ranges). The 34–36-second
object waits were on other threads. This does not justify skipping dependencies.
`thread-wait-analysis.json` identifies the startup/render thread and excludes
incomplete trailing CSV rows. Threshold events can also be dropped by design.

The trace is a focused bridge/guest-wait diagnostic, not a complete Perfetto
CPU/I/O/GPU trace. Timings can overlap. A long wait on a background worker is
not automatically a blocked render frame. Frame IDs correlate events with the
present counter, not precise GPU execution. Tracing adds overhead; use disabled
tracing for FPS comparisons. Full campaign, other GPUs, and LAN acceptance
remain separate work.

An isolated on-device CPU benchmark of the actual bridge reduced median cost
from 269.9 to 143.9 ns per lock (six alternating pairs, 200,000 locks per phase,
256 resources, affinity CPU 7). It excludes D3D/GPU and the rest of the game.
The Turnip no-trace samples varied from 72.55 to 91.99 FPS with reuse disabled
and 87.23 FPS enabled; no reliable whole-game speedup or regression is established.
The stock character pair was 56.42 versus 56.23 FPS, with zero steady converted
uploads in both modes. A combat smoke sample still reached 107.68 ms.

Device comparisons and the final package identity are recorded under
`artifacts/vertex-sync-2026-11-27/`. See that directory's `README.md` for the
completed measurements and final device state.

## Startup-only developer controls

The optional app-private `files/stall-test.conf` accepts:

```ini
enabled=1
range_uploads=1
shadow_reuse=1
threshold_us=2000
```

Defaults without this file: tracing **off**, range caching **on**, shadow
metadata reuse **on**. These are developer controls; the deferred experimental
settings UI was not implemented. Restart after changing them. `range_uploads=0`
restores full-source conversion for comparisons; `shadow_reuse=0` restores
per-unlock metadata destruction. Neither is a recommended play setting.

When enabled, totals count calls, cumulative/max nanoseconds, and bytes or
metadata entries as appropriate. `stall_trace.csv` records threshold events
with monotonic end time, frame counter, thread ID, kind, duration, and value.
Pointer values identify locks, not allocation sizes. A bounded queue uses a
try-lock and counts dropped events; a background writer performs CSV I/O.
Force-stopping Android can lose the final buffered fraction of a second.
No trace file I/O or timestamp collection occurs when tracing is disabled.

## Verification

The actual bridge implementation passes ASan/UBSan and a separate GCC TSan
run. It covers partial writes, nested/cross-thread locks, READONLY, DISCARD,
index isolation, repeated metadata reuse, persistent movie pointers, and
independent locked/unlocked texture subresources.

The actual DrawState implementation passes ASan/UBSan against checked D3D9
mocks and reference conversion bytes. It covers bounded allocation/upload,
clean reuse, dirty ranges outside/inside the draw, allocation growth, history
overflow, DISCARD, failed-lock retry, instancing, state restoration, and numeric
bounds. The old implementation fails the first bounded-allocation assertion.
The 65,536-vertex fixture's initial five-vertex draw now uploads at most 64
vertices, rather than all 65,536; this is a fixture result, not an FPS claim.

```bash
python3 tools/tests/bridge_buffer_test.py --output artifacts/bridge-tests
python3 tools/tests/vertex_draw_range_test.py --output artifacts/draw-tests
```

The actual bounded stall recorder passes ASan/UBSan and GCC TSan with four
concurrent producers. All 40,000 events are accounted for as written or
explicitly dropped; final totals and writer shutdown are checked.

The APK retains the existing PGO manifest. Signature and ZIP alignment checks
passed; all ten packaged native libraries retain at least 16 KB ELF LOAD
alignment. Only `libmain.so` differs from the v104 package. The available
physical phone has 4 KB pages; ELF alignment is not 16 KB device acceptance.
