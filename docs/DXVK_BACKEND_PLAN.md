# DXVK backend and L4D2 patch plan — December 2, 2026

December5 closure: [batch6](PERFORMANCE_BATCH6.md) retains backend-key storage /
config isolation in v159, preserving existing GPLALL warm caches. All original
numbered first passes now have outcomes;24 was dropped by the owner. Sarek's
native port, Mali conversion and dynamic blend remain unimplemented feature
gates. [The consolidated queue](PERFORMANCE_REFINEMENT_QUEUE.md) owns next fixes;
pause before those patches. Earlier continuation/pause instructions below are
historical, not authority to restart a previous batch.

December5: [batch4](PERFORMANCE_BATCH4.md) closes the bounded16–20 first pass.
Constant patch0014 is retained; native Sarek, ASTC conversion/cache and dynamic
blend remain unimplemented with explicit gates. Sarek source/build/loader was
rechecked at the pin and its SSE flags rejected by an ARM64 compiler preflight.
Phone tests now use DD-Turnip only; existing fallbacks stay. Continue with21–25
only after the owner's next batch approval. Earlier pause statements are historical.

The owner resumed the two-backend direction, requested game-specific performance
patch ideas, then explicitly **dropped DXVK 3.2**. Work now targets our retained
GPLALL 2.6.9-1 backend and evaluation/porting of a separate Sarek-based legacy
compatibility backend. The owner subsequently requested the full consolidated
list before choosing implementation: existing items 1–21 are preserved, and
the five follow-up suggestions are now items 22–26 in
[STABILITY_STATUS.md](STABILITY_STATUS.md#dxvk-and-launcher-performance-candidates--awaiting-selection-december-2).
This report records source findings and a concrete patch order; no runtime
patch, renderer replacement, setting or APK installation was made here.

December 3 update: [items 1–5 are implemented and checked](PERFORMANCE_BATCH1.md)
in v138. The planning-only statements above describe December 2; the newer batch
report and handoff own current implementation/package status. The
[v139 settings follow-up](SETTINGS_READINESS.md) resolves the menu-time findings
without replacing the renderer or controls. The [v140 batch 6–10](PERFORMANCE_BATCH2.md)
adds measured diagnostics and launcher work, retains compiler/pacer defaults,
and leaves the CPU-heavy pauses open. Pause before 11–15.

## Backend scope

| Path | Source/status | Next requirement |
| --- | --- | --- |
| Modern | Retained native ARM64/SDL3 GPLALL 2.6.9-1, `e9a8af02fa6412a4cd30d7abb7cc8c99c3c228b4`, plus our existing 13 patches | Preserve this working baseline while testing individual fixes. GPL stays capability-gated and legacy draw-skipping async stays off. |
| Legacy / Mali candidate | Sarek v1.14.1 resolves to `0c0e8f6f62c7cb37dbf5d38413517efa00c08fef`; its README describes Vulkan 1.1/1.2 compatibility | Its reviewed build has Windows WSI and no native SDL3 build option. Port native ARM64 platform/COM/WSI support and validate D3D9 features before exposing it. This backend does not yet exist in our APK. |
| Android patch donor | `brayan6264/dxvk-mali-android`, reviewed previously | SDL3/Android techniques are useful references; its other-game D3D11 fixes are not automatically L4D2 D3D9 fixes. |

Sarek's optional feature policy can trade startup rejection for rendering bugs.
Use an explicit capability/format matrix and pixel tests rather than making
every missing feature optional. Any future backend selection must happen before
publishing game graphics objects; do not mix resources or loaders across
backends. Preserve stock Vulkan, all supported-Adreno capability checks, movie
playback, packed weights/normals, controls/HUD and disabled add-ons. Experimental
settings UI and broad LAN acceptance remain deferred.

## Patch order

1. **Presentation correctness, then avoidable post overhead** (existing items
   4, 2, 3). Fix failed-submit/fence/recording handling and all present waits;
   then make neutral settings bypass private offscreen images/fullscreen work,
   and create only needed filter pipelines. Test acquire/present/recreation,
   failures, color/filter switches and Home/resume. The previous scratch edits
   remain withdrawn; implement from the preserved baseline with proper tests.
2. **Effective settings and hitch attribution** (items 5, 7). Correlate individual
   frame IDs with shader/pipeline creation, guest work, upload bytes, waits and
   submission causes. Reuse bounded tracing and write outside the render thread.
   This chooses which later optimization actually addresses observed stalls.
3. **Avoid redundant shader-constant work** (new item 19). In current
   `reference/dxvk-gplall/src/d3d9/d3d9_device.cpp`, `SetShaderConstants` marks
   relevant constants dirty and updates state without comparing existing data.
   Investigate a narrowly scoped unchanged-value fast path. Preserve state-block
   recording, float-emulation transforms, boolean normalization, getter-visible
   values, dirty state already pending, register limits and dynamic indexing.
   Compare effective bit patterns where needed; plain floating equality would
   mishandle NaNs/signed zero. Measure avoided uploads against comparison cost.
4. **Reduce normal-variant cache lock scope** (new item 20). Current
   `runtime/d3d9_shader.cpp` holds one global mutex across GetFunction,
   bytecode patching and CreateVertexShader. Measure that path; if material,
   move expensive creation outside the global map lock using stable per-entry
   ownership/in-flight deduplication. Resource release, duplicate creation and
   device teardown must remain safe. Keep the normal/character fix intact.
5. **Bounded L4D2 shader/pipeline warmup** (new item 21). Build on the existing
   state-cache prewarm and persistent caches. Identify actual per-map shader
   variants and complete pipeline recipes, then prioritize measured misses
   during loading with a CPU/RAM budget and cancellation at gameplay entry.
   Include native normal-fix variants where applicable. No whole-game sweep,
   guessed state combinations, shared GPU-specific binaries or new startup
   experiment is enabled automatically. Check cold/warm loading time and memory
   alongside gameplay stalls.
6. **Submission batching / dynamic blend experiments** (items 15–16) follow
   measurements. Keep static-state fallback, capability checks and pixel gates.
   Mali texture conversion/cache remains item 17 only where actually needed.

The named PanVK enum correction (item 1) is a separate small correctness fix,
not an established performance improvement. Launcher items 8–10 can reduce
competing HUD/telemetry work without changing rendering semantics.

## Useful upstream references, without a 3.2 migration

[D3D9 shader constant management PR5686](https://github.com/doitsujin/dxvk/pull/5686)
shows changed-value tracking and compact constant ranges. Its full implementation
also depends on the new shader compiler and PUSH_ADDRESS model, so it is not a
drop-in patch for 2.6.9. The author reports improved microbenchmarks without a
clear overall game-performance gain. Item 19 takes the smaller question first;
constant compaction would require a separate shader-layout design and tests.

[Constant-buffer PR5689](https://github.com/doitsujin/dxvk/pull/5689) adds an extra
system-memory-to-device-local transfer on discrete GPUs, explicitly avoiding
that extra copy on integrated GPUs. Do not transplant that policy wholesale
onto phone GPUs. [Buffer mapping PR5350](https://github.com/doitsujin/dxvk/pull/5350)
is another mapping/DISCARD-budget reference, requiring comparison against our
existing dirty-range/companion-buffer work before deciding whether anything is
missing. None of these references establishes an L4D2 Android gain.

Do not duplicate existing compiler workers, persistent/background cache saving,
bind skipping, prewarm lock/dedup fixes, vertex dirty ranges or retained metadata
reuse. Keep draw-skipping async off and retain synchronization dependencies.

## Evidence and next acceptance

Follow-up suggestions are now selectable items **22–26** in the consolidated
list. They are not implemented changes or an instruction to enable new behavior:

- **22. Asset streaming:** restore the earlier deferred file-I/O investigation.
  `runtime/shims/kernel32.c::file_ex` currently performs pread/pwrite before
  queuing its APC. Correlate actual caller/thread/I/O duration with item 7;
  introduce bounded background reads/read-ahead only where justified, preserving
  buffer/handle lifetime, cancellation, ordering and issuing-thread alertable
  completion semantics. Existing VPK/BSP descriptor sharing is already present.
- **23. Low-RAM budgets:** measure peak PSS, transient uploads and cache retention on
  4 GB-class phones. Audit existing budgets and what actually gets freed after
  SDL's existing nativeLowMemory notification. Release only optional/completed
  resources; do not treat reported adapter memory or the virtual arena size as
  resident RAM, clear useful caches every frame or reclaim in-flight GPU data.
- **24. Thermal-aware optional work:** dropped by the owner on December5.
  No scheduler implementation; existing platform hooks remain unchanged.
- **25. Gameplay CPU hotspots:** restore the earlier deferred combat profiling of
  AI, animation, particles, ragdolls and guest/native transition cost. Use those
  results for representative PGO training and narrowly verified native helpers;
  the retained PGO work does not establish that all gameplay paths are covered.
- **26. Backend cache/config isolation:** as part of item 18, keep future Sarek
  state/configuration separate from GPLALL, with explicit format/version/driver
  compatibility and rollback behavior. Preserve existing Vulkan UUID/header
  validation; do not describe all cache validation as missing.

Refine existing item 6 with display-cadence testing: inspect the interaction of
engine limits, DXVK pacing, Android display refresh and actual presented frames.
Use frame-rate hints only when appropriate and verify actual refresh after the
request; they do not guarantee a mode change or pace the renderer themselves.
This also applies to 24 FPS video cadence and is not evidence that decoding is
currently too slow. No frame-rate hint or automatic display switch was added.

Primary API references:
[ReadFileEx completion semantics](https://learn.microsoft.com/en-us/windows/win32/api/fileapi/nf-fileapi-readfileex),
[Android frame-rate hints](https://developer.android.com/media/optimize/performance/frame-rate),
[Android thermal feedback](https://developer.android.com/games/optimize/adpf/thermal).

Pinned Sarek build files and upstream PR metadata are retained under
`artifacts/dxvk-backend-plan-2026-12-02/`. The discontinued 3.2 source/compile
inspection has a separate [stopped-work record](../artifacts/dxvk32-audit-2026-12-02/README.md).
Its minimal bootstrap was isolated from the active renderer, did not finish
compiling, and must not be installed. All 25 protected active files retain their
baseline hashes. No phone is visible in the ADB check; no FPS, pixel or thermal
result was collected for any newly proposed patch.

For implementation, compare one change at a time with mods off: identical
map/resolution/camera/workload, cold and warm caches, foreground focus, sustained
temperature/memory, p99/worst frames and counts above 50/100/250 ms. Validate
characters, world, shadows, effects, HUD, intro/menu video and Home/resume on
stock and DD-Turnip; require physical Mali evidence for Mali claims. Promote
only measured improvements with unchanged correctness, and update the handoff
with exact package/library identity and remaining limits.
