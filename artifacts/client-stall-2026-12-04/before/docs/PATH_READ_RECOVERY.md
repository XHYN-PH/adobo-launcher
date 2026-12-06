# Directory-read recovery and outer model timing — December 3

The owner authorized fixing the [post-v151 finding](../artifacts/v151-followup-audit-2026-12-03/README.md)
before continuing the measured CPU work. Changes target all supported ARM64
Android devices, including Mali/system Vulkan, without phone/GPU gates.
Physical checks use one Adreno750; that limits evidence, not support intent.
All actual 72 add-ons remain off; LAN acceptance is deferred. Items 11–15,
native Vulkan implementation and experimental UI remain paused.

Evidence: [path-read-recovery artifact](../artifacts/path-read-recovery-2026-12-03/).
Previous accepted checkpoint: [v151](CACHE_OOM_PROFILE.md).

## Correctness fix

The v151 cache treated `readdir` returning NULL with an I/O error as normal EOF.
It could publish an empty/partial listing, then retain a false missing-asset
result after the filesystem recovered. This was a pre-existing failure path
reproduced with injected host EIO, not an observed phone crash.

`runtime/shims/kernel32.c` now distinguishes internal results:

- **Found**: the asset or matching component was resolved.
- **Confirmed absent**: a completed listing has no match, or a checked path is
  missing/not a directory.
- **Unresolved error**: stat, directory open or directory read failed otherwise.

Each directory read clears errno immediately before `readdir`, so EOF is
distinct from an error and stale errno from allocation does not invalidate a
healthy listing. Error/partial listings are discarded with their key invalid.
The existing allocation-failure stream-scan fallback also propagates read errors.
The next lookup can retry after recovery without invalidation or restarting.
There is no unbounded retry loop.

Missing-parent and complete-path caches publish only reliable resolutions. If
the primary path fails but a lower-priority fallback succeeds, this lookup can
still use that fallback, but it is not cached as the stable preferred path.
The next healthy lookup discovers the primary. Public `rt_host_path` remains
boolean, and ordinary aliases, fallback selection, confirmed negatives, mutable
file bypass, generation checks and the v151 OOM fallback remain.

[Actual-body recovery test](../tools/tests/directory_read_recovery_test.py) and
[fixture](../tools/tests/fixtures/directory_read_recovery_main.c) pass host
ASan/UBSan and physical ARM64:

- Fault at all **36 directory-read positions**, including before/after entries
  and at EOF; retry succeeds without cache invalidation.
- Persistent read errors and five stat/open error classes: EIO, ENOMEM, EACCES,
  EINTR and ESTALE; no false complete-path or missing-parent publication.
- Errors at initial, parent and component stat stages; output separators remain
  intact on failed parent resolution.
- Allocation-fallback read failure, stale errno after successful allocation,
  ordinary confirmed missing files, primary/fallback precedence and recovery.
- Four concurrent readers plus cache invalidation exercise recovery with
  per-thread injected failures. This is a bounded stress test, not a proof of
  every possible scheduling interleaving.

The prior all-nine-growth-failures OOM test passes host/ARM64 again. Existing
600,000 full-state normal cases, 180,000 exact allocator operations and actual
filesystem regression also pass host/ARM64. Path-key tests retain alias and
generation checks and add error/fallback recovery. Original normal callee,
guarded normal helper, global SIMD-cache tool and previous CPU algorithms remain
unchanged. Successful fixtures and owned device executables clean themselves.

## Lower-overhead model bound

The measured model family now has one private trace scope around
`f_2169CD0` in `gen/studiorender_20.c`. It records `model_batch` at its two return
sites, rather than adding per-vertex work. The function body is byte-identical
after removing the scope statements; the shard is not among the 24 trained PGO
units. [Proof](../artifacts/path-read-recovery-2026-12-03/model-scope-proof.json).
The normal/frame-only modes perform no scope timing. Existing fine model/normal
timings remain off unless explicitly requested.

The actual writer ASan/UBSan regression accounts for 40,000 concurrent events,
frame/pipeline records, and below-threshold `model_batch` summary data while
retaining frame-only suppression.

Three serial DD-Turnip captures repeat the same scripted first-map
`c1m1_hotel` load. These are resource/intro captures, not warmed combat or a
comparison of production FPS. The two light captures, with fine vertex timing
off and CPU sampling at 250 Hz, retain the same 771 outer model calls and asset
read workload. Their matched model-bearing intervals are:

| Capture | Whole interval | Outer model scope | Calls | Present |
| --- | ---: | ---: | ---: | ---: |
| Light | 2,179.06 ms | 443.79 ms | 771 | 3.67 ms |
| Light repeat | 2,173.81 ms | 481.15 ms | 771 | 10.14 ms |

Both selected work summaries have zero dropped summaries. The scope includes
nested work: do not sum it with child timings or assume it represents all model,
animation or renderer work. The interval still contains 317,946,502 bulk archive
bytes in 2,174 reads, alongside the earlier small reads and 4,604 path queries.
The event queues report eight/two cumulative event drops at those light frames;
their matched frame events are retained. Frame-only captures report zero drops.

With CPU sampling off and frame-only tracing, the largest late interval is still
**2,242.67 ms**, followed by **2,020.67 ms**. The light runs also contain separate
client-processing intervals around 2.15–2.17 seconds. Their sampled call chains
retain the client field/symbol family `f_30703F0`/`f_31EB320`; model/datacache,
shader-pool and file read/open/stat work remain visible elsewhere. Field/symbol
processing is an inference from lifted source, not a recovered class name.

**The real multi-second pause remains. No overall FPS or causal whole-pause
improvement is established.** These runs are faster than some historical v151
captures, but clocks/caches/scheduling were uncontrolled and battery temperatures
were about 30.4–31.0 C versus roughly 32.2–32.9 C in that prior session. Do not
attribute that difference to this correctness fix or diagnostic scope.
[Model results](../artifacts/path-read-recovery-2026-12-03/model-scopes.json),
[full sampling/interval analysis](../artifacts/path-read-recovery-2026-12-03/mode-analysis.json).
The actual phone libc hash matches the retained symbol file; bounded symbol
ranges and the matching v152 ELF are used without guessing across symbol gaps.

Next CPU target: measure repeated client field/symbol setup at outer calls before
changing it, then select a bounded semantic-preserving optimization. The 771-call
model bound helps prioritize that work; it does not justify caching mutable
entity state, changing callbacks, raising thread counts or adding unbounded
prefetch. Changes to trained functions require valid PGO handling.

## Package and current acceptance

Signed **v152 / 0.152.0-path-read-recovery**, `com.xhyn.adobo.launcher`:
[Adobo-v152-path-read-recovery-arm64.apk](../artifacts/path-read-recovery-2026-12-03/Adobo-v152-path-read-recovery-arm64.apk).
SHA256 `3719ea470232a0cf0f86901eecc8728d4a25c5069f615ac18c49b00a1ce85ba8`;
main BuildID `14290499f41f5e00ce0cdb04df2a29f91f8a3422`.
Build/signature/ZIP alignment/CRC pass. All 13 DSOs retain at least 16 KiB LOAD
alignment; only `libmain.so` changes from v151. Matching compressed debug ELF
retained. No dependency, driver or SDL Java rebuild ran.

Stock Vulkan and DD-Turnip both pass direct startup demo/map load, visible menu
video, live SGSR/FSR/CAS/Off switching and six-second Home/resume with the same PID.
All 30 map CVars and 12 DXVK options match; menu settings have 26 matches/four
deferred. GPL is 0 on stock and 1 on DD. Diagnostics were off for these essential
checks. Both drivers' map/menu screenshots were inspected. These are bounded
single-phone smoke checks, not full-game acceptance.

All **21 restoration checks pass**. Exact original preferences, game configs,
driver marker, logging properties and four private diagnostic files are restored
to their recorded states. One owned cache tag, CFG and demo are removed; production
caches remain. Exact 72-off addonlist and installed v152 SHA match; the game is
stopped. Unbaselined diagnostic output is retained. [Essential results](../artifacts/path-read-recovery-2026-12-03/essential-v152.json),
[restoration](../artifacts/path-read-recovery-2026-12-03/device-final/restoration.json).

```bash
python3 tools/build_android.py \
  --cpu-profile artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json \
  --native-vulkan-probe \
  --output artifacts/path-read-recovery-2026-12-03/Adobo-v152-path-read-recovery-arm64.apk \
  --log-dir artifacts/path-read-recovery-2026-12-03/build-v152
```

Manifest SHA256 remains
`eef209eab5dd7ac0b51467fa42f07794748bce16f0b149714fdac06afd95426f`.
Keep original profile/order bytes and the native-development flag. No
SDL Java/renderer/driver rebuild or source regeneration ran. DXVK-GPLALL 2.6.9-1,
SDL3, DD-Turnip, legacy-async-off and normal production pacing remain unchanged.
No physical Mali/16 KiB-page, full-game or sustained-combat acceptance is claimed.
