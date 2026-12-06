# CPU model, path and allocation follow-up — December 3

The owner continued the three measured findings before performance items 11–15:
model preparation, file/path overhead and virtual-allocation scanning. This is
that follow-up, not authorization for the next batch. Native Vulkan work remains
on hold. DXVK-GPLALL 2.6.9-1, SDL3, DD-Turnip and legacy-async-off policy remain.

Evidence and reproducible helpers: [cpu-io-alloc artifact](../artifacts/cpu-io-alloc-2026-12-03/).
The previous accepted checkpoint is [v148](HITCH_STARTUP_FIX.md). All actual 72
add-ons remain disabled; the older standing count of 73 is historical. LAN
acceptance remains deferred.

## Changes

`gen/studiorender_19.c` calls a guarded normal-packing implementation from
`runtime/native_normal_pack.h` at the measured model-preparation call site.
It caches local SIMD state and writes the complete state back at the original
guest return. Integer guards admit bounded finite normals with a non-tiny
component only when all six constant words match. Zero/tiny, non-finite,
out-of-range and changed-constant cases use the original callee. Strict-order
builds also use the original. **`gen/studiorender_01.c` and
`tools/cache_lifted_xmm.py` remain byte-identical to v148.** This guarded path is
distinct from the rejected earlier broad SIMD change that failed NaN-state tests.

`runtime/shims/heap.c` maintains an 8 KiB sorted index over the existing 4,096
virtual regions. One ascending search replaces repeated unsorted overlap scans.
The primary region array, exact first-fit addresses, commit/free behavior,
zero-on-reuse, mutex, arena bounds and capacity remain. A full table fails
after checking existing commits, without scanning for a reservation it cannot
record. No memory budget, concurrency or allocation API changes were made.

`runtime/shims/kernel32.c` adds a bounded 256-entry missing-parent cache for
immutable asset paths, sharing the existing path-cache lock and generation.
Sibling misses in an already-confirmed missing directory avoid repeated FUSE
lookups. Existing-parent missing files still undergo resolution. Mutable
configs, saves, logs and demos retain their bypass; overlong keys bypass too.
Both negative-parent and complete-path publication check that the lookup's
generation is still current.

A physical Android regression test exposed an existing invalidation bug:
`dircache_forget("")` advanced the path generation without clearing directory
listings. Recreating a directory with the same/coarse mtime could leave a stale
case-insensitive listing. Global invalidation now clears all listing keys before
publishing the new generation. Successful intermediate directory creation also
invalidates ancestors, including when a later file open fails. Existing create
invalidation is retained; the proposed shortcut around it was withdrawn.

Private opt-in stall diagnostics now write `save/stall_frame_totals.csv` in
addition to existing events/totals. Thread-local counters retain below-threshold
I/O/model/VA/path work and attach only the presenting thread's work to its frame.
A bounded nonblocking queue reports dropped summaries; it never waits on the
presentation mutex. Counter-only hits avoid clock reads. Normal packing is
nested within model preparation: **do not add those two timings together.**
Sampling and tracing remain off normally; the private configs are removed on
restoration. Enabled per-vertex timing and atomics materially perturb execution.

## Measured result

Diagnostic v149 retains the original three algorithms; v150 adds the candidates.
Both retain the same diagnostics, original PGO data and native-development flag.
Two sequential captures per version load `c1m1_hotel` on one Vivo V2425A,
Adreno 750, using DD-Turnip and the same owned test-cache root. The selected late
first-map interval contains **1,208,098 model vertices** and identical asset-read
counts/bytes in all four captures. It includes resource preparation and map intro
work; it is not a warmed combat benchmark.

| Main-thread work in that interval | v149 A | v150 A | v149 repeat | v150 repeat |
| --- | ---: | ---: | ---: | ---: |
| VA overlap probes | 79,301,961 | 624,735 | 79,350,790 | 639,406 |
| VA allocation time | 145.04 ms | 1.12 ms | 162.91 ms | 1.22 ms |
| File/path time, 4,604 calls | 175.19 ms | 88.68 ms | 206.33 ms | 101.87 ms |
| Directory lookup calls | 3,098 | 1,142 | 3,098 | 1,142 |
| Negative-parent cache hits | 0 | 1,956 | 0 | 1,956 |
| Nested normal-packing time | 141.85 ms | 125.67 ms | 156.15 ms | 129.60 ms |
| Total measured model preparation | 515.03 ms | 519.36 ms | 570.09 ms | 511.73 ms |
| Entire interval | 3,037.11 ms | 3,122.89 ms | 3,476.35 ms | 3,127.03 ms |

The allocator removes over 99% of the measured overlap probes and path time
roughly halves in both comparisons. Normal-packing time decreases, but a
repeatable improvement to total model preparation has not been established.
**The long pause remains. No reliable whole-pause or FPS improvement is claimed.**
Clocks, temperature, system activity and I/O cache state were not controlled.
Battery temperatures are retained for each run (approximately 33.6–34.5 C).
The first v150 capture reports one lost summary elsewhere; the selected frame's
summary is present and matches its event by frame, thread and ending timestamp.
The other captures report no summary drops. Sampling overruns and dropped-event
counts remain in raw evidence rather than being hidden.

An independent physical ARM64 synthetic test runs seven alternating-order trials
of 200,000 calls per input class. Guarded finite/axis normals cost approximately
0.696/0.694 times the original; NaN fallback costs 1.013 times. These are helper
costs, not game FPS. [Comparison](../artifacts/cpu-io-alloc-2026-12-03/work-comparison.json),
[normal microbenchmark](../artifacts/cpu-io-alloc-2026-12-03/normal-bench-summary.json).

## Verification

The new `tools/tests/cpu_io_alloc_test.py` extracts actual production bodies and
runs against retained reference fixtures, on host ASan/UBSan and physical ARM64:

- 600,000 normal cases compare full CPU/XMM, stack and output, including finite,
  zero/tiny, NaN and modified constants. 200,026 take the guarded path; 399,974
  fall back. Host strict-order repeats all 600,000 through the original.
- 180,000 allocate/free/commit operations match exact addresses and primary
  region state, checking fragmentation, sorted-index invariants, zero/overflow
  sizes, capacity and zero-on-reuse.
- Actual filesystem tests verify case aliases, eliminated sibling-miss syscalls,
  existing-parent misses, mutable config discovery, and invalidation/recreation
  with deliberately identical mtimes. The old invalidation body reproduces the
  stale listing; the corrected implementation passes.

The path-key regression also simulates generation changes during positive and
negative resolution, rejecting stale publication. The actual stall writer passes
40,000 concurrent-event accounting, below-threshold summaries, main/worker
separation, frame/pipeline and shutdown checks under ASan/UBSan. Existing 435,006
hot-path cases pass. Logs are retained as `contracts-final-host.log`,
`contracts-strict-host.log`, `contracts-final-arm64.log`, `path-key-race-final.log`,
`stall-test-final.log` and `existing-hotpaths-host.log` in the artifact.

Stock Vulkan and DD-Turnip both pass direct startup demo/map load, visible menu
video, live SGSR/FSR/CAS/Off switching, and six-second Home/resume with the same
game PID. Screenshots of both drivers' loaded map and live menu were inspected;
character silhouettes, world geometry and HUD are present without obvious
stretching in these captures. All 30 map CVars and 12 DXVK options match; the
menu has 26 matches/four deferred. GPL is 0 on stock and 1 on DD. CPU/stall
diagnostics were disabled for these essential checks. This is bounded Adreno
750 smoke acceptance, not full-game, sustained combat or cross-device stability.

All **21 restoration checks pass**. Exact original preferences, game configs,
driver marker, logging properties and four private diagnostic files are restored
to their recorded states. The owned cache tag, CFG and demo are removed; production
caches remain. Exact 72-off addonlist bytes and installed v150 APK SHA match.
The game is stopped. Unbaselined diagnostic output remains for inspection.
[Essential results](../artifacts/cpu-io-alloc-2026-12-03/essential-v150.json),
[restoration](../artifacts/cpu-io-alloc-2026-12-03/device-final/restoration.json).

## Package and continuation

Signed **v150 / 0.150.0-cpu-io-alloc**, package `com.xhyn.adobo.launcher`:
[Adobo-v150-cpu-io-alloc-arm64.apk](../artifacts/cpu-io-alloc-2026-12-03/Adobo-v150-cpu-io-alloc-arm64.apk).
SHA256 `2e52ab191b75a64c5db5e859fdf867ff54406bfd8395764f319bd9428318eb64`;
main BuildID `a3a849f78deef86a8822546994d943f812cdaf90`.
Build, signing, ZIP CRC and alignment checks pass. All 13 DSOs retain at least
16 KiB LOAD alignment; only `libmain.so` changes from v148. Matching compressed
debug ELFs for v149/v150 and diagnostic v149 APK are retained. This is not a
physical 16 KiB-page or Mali run. No SDL Java/dependency/driver rebuild ran.

```bash
python3 tools/build_android.py \
  --cpu-profile artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json \
  --native-vulkan-probe \
  --output artifacts/cpu-io-alloc-2026-12-03/Adobo-v150-cpu-io-alloc-arm64.apk \
  --log-dir artifacts/cpu-io-alloc-2026-12-03/build-v150
```

Manifest SHA256 remains
`eef209eab5dd7ac0b51467fa42f07794748bce16f0b149714fdac06afd95426f`.
No studiorender shard belongs to the 24 trained units; these changes do not
invalidate that profile. Preserve validation, original profile/order bytes and
`--native-vulkan-probe`. Use a new artifact identity for a later source change.

Remaining CPU work needs a fresh attribution pass with diagnostics disabled or
reduced before another implementation. The 3.1-second late interval persists;
neither this normal helper nor the allocator/path reductions explain all of it.
Keep performance items 11–15 paused pending the owner's continuation.
