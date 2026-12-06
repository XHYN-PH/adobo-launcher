# Directory-cache OOM fix and lower-overhead profiling — December 3

The owner authorized fixing the [follow-up findings](../artifacts/cpu-followup-audit-2026-12-03/README.md)
before performance items 11–15. All changes target supported ARM64 Android
devices, including Mali/system Vulkan. No phone model or GPU restriction was
introduced. Physical testing uses one Adreno 750; that limits acceptance, not
the intended support scope. Native Vulkan implementation/UI experiments and
items 11–15 remain paused. All actual 72 add-ons remain disabled; LAN is deferred.

Evidence: [cache-oom-profile artifact](../artifacts/cache-oom-profile-2026-12-03/).
Previous accepted checkpoint: [v150](CPU_IO_ALLOC.md).

## Allocation-failure fix

The old directory-list cache assigned unchecked `realloc` directly to its live
pointer, then called `memcpy`. A host sanitizer allocation-failure injection
reproduced a NULL-write crash. This pre-existing path was not an observed phone
crash, and fixing it is not evidence of a gameplay FPS gain.

`runtime/shims/kernel32.c` now checks size arithmetic and the temporary growth
allocation before publishing it. On failure it frees the partial listing,
leaves the cache key invalid, releases the cache mutex, rewinds the already-open
directory and scans for the first case-insensitive match. That fallback does
not allocate a directory-name cache. A cache failure no longer becomes a missing
asset merely because that allocation failed. Later lookups can rebuild normally.
Empty listings need no `calloc`; the directory key marks validity and global
invalidation also clears empty entries. Existing path/missing-parent generation
checks, mutable-file bypass and successful-hit behavior remain.

[Actual-body OOM regression](../tools/tests/directory_cache_oom_test.py) with its
[fixture](../tools/tests/fixtures/directory_cache_oom_main.c) passes host
ASan/UBSan and physical ARM64. It injects failure at **all nine growth points**,
persistent ENOMEM, successful/missing case aliases, recovery and empty-list
invalidation. It also checks that the cache mutex is unlocked after fallback.
The prior 600,000 full-state normal and 180,000 allocator cases plus actual
filesystem regression pass again on host and ARM64. Path alias/generation,
bridge-buffer and vertex-upload host regressions pass after updating their
diagnostic-variable stubs. Successful fixtures and owned device binaries remove
themselves; no general temporary-file cleanup ran.

## Diagnostic changes

Private `files/stall-test.conf` now accepts two switches, both defaulting to 0:

- `model_detail=1` explicitly enables the old per-vertex/model-normal timings.
  Ordinary tracing now omits those millions of clock/atomic operations.
- `frame_only=1` records presentation intervals while suppressing per-call clock
  reads, counters, work-summary snapshots and Vulkan-proxy trace callbacks on
  both custom and system driver setup paths. It leaves the CPU sampler separate.

`enabled=0` remains the normal default. These are private test controls, not new
launcher settings or automatically enabled experiments. The normal-packing
algorithm, original exceptional-state fallback, compiler profile, DXVK-GPLALL
2.6.9-1, SDL3, DD-Turnip and production pacing remain unchanged.

The actual stall-writer ASan/UBSan regression accounts for 40,000 concurrent
events plus frame/pipeline records. It verifies that frame-only mode skips
per-call work while still retaining frame intervals. Frame-only device captures
contain only `frame_interval` events and a header-only work-summary file.

## What the new measurements establish

Six serial DD-Turnip captures use the same scripted `c1m1_hotel` first-map load
on Vivo V2425A/Adreno 750. The table selects the two largest intervals after
frame 500, excluding initial menu/startup. This covers map resource preparation
and intro work, not warmed combat. Sampling-off runs cannot prove identical
per-call workloads; the full/light runs do retain identical 1.208M-vertex or
asset-read workload identifiers where measured.

| Private trace mode | CPU sampling | Largest late interval | Second largest |
| --- | ---: | ---: | ---: |
| Full, model detail on | 250 Hz | 2,794.06 ms | 2,252.77 ms |
| Frame only | 250 Hz | 2,526.54 ms | 2,398.74 ms |
| Light, model detail off | 250 Hz | 2,792.64 ms | 2,179.96 ms |
| Frame only | Off | 2,707.14 ms | 2,343.63 ms |
| Frame only, repeat | 250 Hz | 1,985.34 ms | 1,881.77 ms |
| Frame only, repeat | Off | 2,726.23 ms | 2,432.48 ms |

**The real pause persists with fine timing and CPU sampling disabled.** Diagnostic
overhead matters, but it does not explain the entire freeze. The faster sampled
repeat and overlapping full/light results show substantial uncontrolled
variation. Do not report an overall FPS/whole-pause improvement or subtract these
runs to assign an exact profiler cost. Battery temperatures were approximately
32.2–32.9 C; clocks, scheduling and I/O cache state were not controlled.
ARM64 contract tests also overlapped the first full capture's early startup;
retain that capture as diagnostic evidence, not a controlled timing baseline.

The frame-only sampled 2,526.54 ms interval has 615 samples/six overruns and a
4.58 ms Present span. Its repeat has 483 samples/seven overruns in 1,985.34 ms,
with 3.28 ms in Present. CPU-time sampling and the small Present spans support
main-thread work as the priority in these captures; this does not exclude GPU
bottlenecks in other scenes. Detailed/light traces report four/one cumulative
event drops, respectively; frame-only traces report zero. The selected intervals
are retained, and raw drop/overrun counts remain available.

Bounded symbol-range analysis uses matching v151 symbols and the phone's actual
Bionic libc, including its retained local symbol table. It does not guess across
symbol gaps. Three next targets stand out:

1. **Client field/symbol processing.** In the separate 2,398.74 ms interval,
   `f_30703F0` appears in 286/590 sampled stacks and the recursive `f_31EB320`
   in 252/590; the repeat retains the same family. Native symbol comparison and
   its tree/caller setup remain visible. The field/symbol description is an
   inference from the current lifted code, not a recovered original class name.
2. **Broader model/resource preparation.** `f_2169560`/`f_2169950`/
   `f_2169B00`/`f_2169CD0`, `f_2168890` and datacache callers remain visible
   without per-vertex timing. Optimizing normal packing alone does not address
   this full chain.
3. **Synchronous file operations.** `pread64`, `__openat` and `fstatat64` resolve
   among the remaining leaf locations. The light trace still reads the same
   317,946,502 bulk archive bytes in 2,174 calls in the selected resource burst.
   Sample counts alone do not quantify blocked I/O time or justify a large cache.

Next work should measure repeated client field/symbol setup and model/resource
creation at their outer calls, then choose a bounded semantic-preserving change.
Preserve mutable data, callbacks and cross-device memory limits; do not raise
thread counts or add unbounded prefetch/cache storage from these samples alone.
[Analysis and limits](../artifacts/cache-oom-profile-2026-12-03/mode-analysis.json),
[readable results](../artifacts/cache-oom-profile-2026-12-03/mode-analysis.log).

## Build and current acceptance

Signed **v151 / 0.151.0-cache-oom-profile**, `com.xhyn.adobo.launcher`:
[Adobo-v151-cache-oom-profile-arm64.apk](../artifacts/cache-oom-profile-2026-12-03/Adobo-v151-cache-oom-profile-arm64.apk).
SHA256 `b03f1468a011e683000b31640e2ec2815d90d6b484cdea12809dcb73a243b674`;
main BuildID `e11703ac93a1b1acc0695c9824c3132319769963`.
Build/signature/ZIP alignment/CRC pass. All 13 DSOs retain at least 16 KiB LOAD
alignment; only `libmain.so` changes from v150. Matching compressed debug ELF
is retained. No dependency/driver/SDL Java rebuild ran.

Stock Vulkan and DD-Turnip both pass direct startup demo/map, visible menu video,
live SGSR/FSR/CAS/Off, six-second Home/resume with the same game PID, all 30 map
CVars and 12 DXVK options. Menu settings match 26/four deferred; GPL is 0 on stock
and 1 on DD. CPU/stall diagnostics were off for these essential checks. Both
drivers' map/menu screenshots were inspected. Frame-only behavior also passes
a separate stock-menu check with 160 frame events and zero per-call events or
work-summary rows. This is bounded single-phone smoke acceptance.

All **21 restoration checks pass**. Original preferences, game configs, driver
marker, logging properties and four private diagnostic files are restored to
their recorded states. One owned cache tag, CFG and demo are removed; production
caches remain. Exact 72-off addonlist and installed v151 SHA match; the game is
stopped. Unbaselined diagnostic output remains. [Essential results](../artifacts/cache-oom-profile-2026-12-03/essential-v151.json),
[restoration](../artifacts/cache-oom-profile-2026-12-03/device-final/restoration.json).

```bash
python3 tools/build_android.py \
  --cpu-profile artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json \
  --native-vulkan-probe \
  --output artifacts/cache-oom-profile-2026-12-03/Adobo-v151-cache-oom-profile-arm64.apk \
  --log-dir artifacts/cache-oom-profile-2026-12-03/build-v151
```

Manifest SHA256 remains
`eef209eab5dd7ac0b51467fa42f07794748bce16f0b149714fdac06afd95426f`.
Keep original profile/order bytes and the native-development probe flag. No
renderer/SDL Java/driver rebuild or source regeneration is needed. Use a new
package identity for a later source change. No physical Mali, 16 KiB-page,
full-game or sustained-combat acceptance is claimed.
