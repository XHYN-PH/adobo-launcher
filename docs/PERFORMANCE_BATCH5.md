# Performance batch5 — December 5, 2026

The bounded first pass of **21–25** is complete. **24 was dropped by the owner**;
no thermal-aware scheduler was implemented. Ask before item26 and the consolidated
refinement pass. Native Vulkan, experimental settings UI and LAN remain deferred.

## Retained package

**v158 /0.158.0-performance-batch5**, `com.xhyn.adobo.launcher`:
[signed APK](../artifacts/performance-batch5-2026-12-05/Adobo-v158-performance-batch5-arm64.apk).
SHA256 `fd18ba83f936bda08d8ba2ed80d173f3a1cd4fed2572144af41e36bc4bc5e425`.
Only `libmain.so` changes among13 native libraries versus v156; all retain
at least16KiB ELF LOAD alignment. Signature/ZIP alignment/CRC checks pass.
DXVK GPLALL2.6.9-1, DD-Turnip, SDL3, patch0014, the24-unit PGO manifest and
`--native-vulkan-probe` are retained. No renderer builder or regeneration ran.
Lifted code, SDL Java, controls/HUD/LAN and unrelated shared work are preserved.

Full matching symbols are preserved compressed under
[symbols-v158](../artifacts/performance-batch5-2026-12-05/symbols-v158/identity.json);
packaged BuildID is `3fce813f42a05ad6e4ab22fc67d1ee9951029484`.
Intermediate v157 is **not** the retained package: its polled SDL memory handler
did not receive lifecycle events. Its failed check is saved, followed by a new
v158 identity and successful watcher-based integration test.

## Decisions by item

| Item | First-pass result | Remaining limit |
| --- | --- | --- |
|21 — bounded shader/pipeline warmup|Recorded actual menu/map recipes and cold/warm compiler work. Retained existing cache, deduplication and required-work priority queues.|No new automatic per-map prewarm/cancellation policy; broader recipe coverage and cost proof remain.|
|22 — streaming stalls|Added private ReadFileEx/WriteFileEx and mapping-read census. Both observed runs use none of these transfer paths; retained existing I/O semantics.|Actual archive/path/resource work remains. No speculative async/APC rewrite or new read-ahead system.|
|23 — memory budgets|Reclaim optional directory-name cache through a real SDL low-memory watcher; concurrent readers and cache recovery verified.|A high-RAM Adreno phone cannot validate4GB memory budgets, GPU eviction or Mali pressure behavior.|
|24 — thermal-aware scheduling|Dropped by owner.|No implementation; existing platform hooks unchanged.|
|25 — gameplay CPU|Collected live infected combat samples; reduced cached indirect-function lookup overhead by separating the cold module search.|No whole-game FPS gain or arbitrary AI/animation rewrite claimed; multi-second resource/field/symbol stalls remain.|

### 21: existing warmup works; preserve its priorities

The current DXVK implementation already has required/high, normal and low work
queues, shader deduplication and complete pipeline-state recipes. Its four
compiler workers were idle in the settled production-cache combat window
(zero CPU-tick delta). A second scheduler is not justified by that observation.

A fresh, initially absent task-owned cache namespace isolated this census from
production caches. All complete v18 records pass SHA1 validation; no partial
final record was encountered. Cold menu:5 recipes; observed map:211, including
206 added since menu. The later warm menu contains238 and map247, adding9 more.
The difference includes recipes saved after the earlier snapshot; it is not
complete map coverage. [Recipe census and shader keys](../artifacts/performance-batch5-2026-12-05/recipe-census.json)
record offsets, payload identities, stage masks and input source hashes.

Graphics-pipeline time sums were14.155s cold /0.416s warm across worker threads;
maximum calls48.825/50.568ms. These are **not wall time or stutter savings**.
Cold v157/warm v158 share DXVK and driver bytes but have different libmain and
uncontrolled encounter timing; the final warm totals also include later UI/resume
dwell. They establish cache reuse, not a controlled FPS
comparison or acceptance of a new prewarm policy. No GPU binary bundle or
whole-game sweep was added. Only the exact owned namespace was removed afterward.

### 22: measure the transfer path actually used

[kernel32.c](../runtime/shims/kernel32.c) counts valid-handle Ex transfers only
when detailed private tracing is enabled. Mapping scopes time their pread span.
New kinds are appended without renumbering existing trace kinds; frame-only and
normal disabled modes skip these counters. No buffer/handle/APC lifetime changes.

Cold/warm startup plus encounter both record0 ReadFileEx,0 WriteFileEx and0 mapping
reads. The cold capture records9,081 bulk archive reads requesting1.987GB with
1.882s cumulative duration (maximum7.236ms), and19,540 path operations with1.503s
cumulative duration (maximum10.727ms). These overlap threads/time and requested
bytes are not physical disk traffic. They do not identify every blocking frame.
The measured workload does not justify implementing unused asynchronous paths.

### 23: safe optional reclamation, no invented low-RAM acceptance

`rt_file_cache_trim()` frees directory-name lists under the actual directory
cache mutex. Copied resolved/negative path entries and their generation remain;
no name-list pointer escapes the locked reader. Open archive descriptors,
guest allocations, GPU resources and disk caches are untouched. The reported
byte count is logical string length, not allocator capacity or PSS reduction.

Pinned SDL3 sends low-memory/lifecycle events directly to event watchers, never
to its polled queue. v157 exposed that integration mistake. v158 installs/removes
a watcher with platform init/shutdown; the callback performs no SDL/GPU calls.
An Android background `RUNNING_LOW` notification actually delivered to the
watcher reports105,187 bytes, followed by an idempotent0-byte trim. Same PID4659
resumed, rendered animated characters and passed live effects/Home-resume checks.
[Delivery result](../artifacts/performance-batch5-2026-12-05/v158-warm-check/trim-result.json).

Baseline peak reported PSS was2,363,061KiB, including Android graphics accounting
of1,431,624KiB. This is neither independent physical GPU residency nor a4GB-device
test. No hard budget, GPU eviction policy or advertised-adapter-memory reduction
was accepted from this phone.

### 25: a narrow native change backed by combat samples

The accepted baseline window contains5,446 CPU samples over58.85s of visible
offline infected combat at1600x720, with god mode for repeatable survival. Samples
are distributed across guest gameplay, DXVK, calls and native helpers. Main-thread
`lookup_entry` has86 leaf samples;40 hit the cached-pointer test and31 the address
comparison. Production assembly previously saved eight callee-saved registers
before the hot cached-hit test.

[dispatch.c](../runtime/dispatch.c) now inlines the original atomic load/address
check and moves the unchanged module/bridge search to a noinline slow helper.
Hash, cache size, publication ordering, missing-function and bridge behavior
remain. Final production assembly avoids the search's register frame on hits.
An isolated ARM64 alternating microbenchmark measured1.663–1.806ns original and
0.699–0.719ns split. This is a lookup microbenchmark, **not a whole-game speedup**.
The earlier concurrent microbenchmark is excluded from timing claims.

The observed baseline combat intervals have p99=37.479ms, max45.106ms and no
missing frame IDs, but43 trace events were dropped within that window. Late
loading/resource intervals still reach2,159/2,139/1,294ms with field/symbol/model/
file work. No single speculative gameplay rewrite or expanded PGO training was
retained. The first capture's sampler expired before combat and is excluded from
combat CPU conclusions. [Bounded live analysis](../artifacts/performance-batch5-2026-12-05/live-analysis.json).

## Essential verification

- [Actual dispatch test](../tools/tests/dispatch_lookup_test.py):8,192 entries,
  boundaries/misses/bridge,200,000 differential calls and400,000 concurrent
  lookups pass host ASan/UBSan and physical ARM64.
- [Cache trim fixture](../tools/tests/fixtures/file_cache_trim_main.c), through
  [the directory-cache harness](../tools/tests/directory_cache_oom_test.py):
  reclamation/idempotence, retained cached paths,8,000 concurrent reads/1,000
  trims and ENOMEM recovery pass host ASan/UBSan and ARM64.
- [Real SDL watcher test](../tools/tests/memory_event_watch_test.py): immediate
  delivery,4,000 concurrent notifications, watcher removal/reinitialization pass
  ASan/UBSan using SDL3.4.20 events only, without X11.
- Existing directory OOM/read-recovery/path-cache regressions pass. The writer
  test accounts for40,000 concurrent events, overflow and shutdown, plus new
  kinds and frame-only suppression.
- Final DD-Turnip menu/video, actual map/characters, SGSR/FSR/CAS/Off, stable
  recreation and same-process Home/resume pass. Actual CreateDevice/perf rows
  verify1600x720 internal and2400x1080 output; no recorded Present failures or
  fatal markers. Settings match12 DXVK options,26+4 deferred menu CVars and30 map
  CVars, with GPL1. An initial UI run tapped before focus/rotation settled;
  it is excluded and the readiness-gated repeat passes.
- Debug-off startup uses a fresh PID and perf CSV with3 rows, moving menu and
  no debug writer threads; private diagnostic controls are absent. Stale native
  debug logs are not used to accept this check.

[Restoration](../artifacts/performance-batch5-2026-12-05/restoration.json):23 checks
pass; original preferences/configs/private controls/log properties restored,
all72 add-ons off, exact v158 installed, game stopped. Original saved320x240 is
restored; future benchmarks must apply and verify representative dimensions.
Production caches are preserved. The original308-file source snapshot has only
the expected eight code/config/test changes before documentation updates.

Phone evidence is DD-Turnip on one Adreno750. Existing system/Mali fallback code
remains, but there is no new stock, physical Mali, older-Adreno,4GB, sustained
full-campaign or cross-device acceptance.

## Consolidated refinement queue

Carry these forward without restarting an unbounded audit: long client field /
symbol/model/resource pauses; physical low-RAM budgeting; broader observed-map
recipe coverage and budget/cancellation proof; remaining Mali ASTC/D3D9 and
native Sarek integration gates from batch4; dynamic-blend cost proof; stale v136
launcher labels and the rare allocation/rewind finding. Item26 remains the next
numbered item, followed by the agreed consolidated review.
