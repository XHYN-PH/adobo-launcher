# Single-player stability work

Priority: stable, fast single-player play across supported Adreno devices,
preserving system Vulkan for other GPUs. Physical evidence currently comes
from the connected Snapdragon 8 Gen 3 (Adreno 750). LAN and multiplayer
acceptance testing are deferred.

Shared continuation record: [PROJECT_HANDOFF.md](../PROJECT_HANDOFF.md). The
isygold source audit is complete; experimental settings UI remains deferred.
Read that handoff before implementation or replacing the current build.

## Original numbered first passes closed — batch6 v159, December5

[PERFORMANCE_BATCH6.md](PERFORMANCE_BATCH6.md) records installed/stopped/restored
**v159**, with item26's compiled backend storage/config foundation. GPLALL keeps
its warm-cache paths; config input and tagged caches are backend scoped. Atomic
publication/cache-directory failure contracts pass host ASan/UBSan and ARM64.
Existing DXVK cache validation and pinned dependencies are preserved.

DD startup confirms the isolated config and66,044,838 warm pipeline bytes loaded.
The tagged run leaves12,295 production cache files plus state/config unchanged.
Menu/map/characters/live effects/Home-resume/settings/debug-off pass at verified
1600x720; all72 add-ons off and original settings restored. Only libmain differs
among13 DSOs. No whole-game FPS/cross-device/full-campaign acceptance.

Every original item now has an explicit first-pass outcome;24 remains dropped.
Sarek/ASTC/dynamic-blend implementation and long CPU pauses remain open.
[The consolidated refinement queue](PERFORMANCE_REFINEMENT_QUEUE.md) owns the
next bounded work. Pause before those patches; native Vulkan/UI/LAN stay deferred.

## Previous performance batch5 first pass complete — December5

[PERFORMANCE_BATCH5.md](PERFORMANCE_BATCH5.md) records installed/stopped/restored
**v158 /0.158.0-performance-batch5**. The bounded21–25 pass retains a cheaper
cached dispatch path, optional directory-name reclamation through an actual SDL
low-memory watcher, and private Ex/mapping I/O census. **24 was dropped by the
owner; no thermal-aware scheduler.** Existing platform hooks remain unchanged.

Host ASan/UBSan, ARM64 dispatch/cache-recovery and real SDL event tests pass.
Final DD-Turnip actual1600x720 map/characters/effects/Home-resume/settings and
debug-off startup pass;23 restoration checks pass and72 add-ons stay off.
Only libmain differs among13 DSOs, with PGO/probe/16KiB alignment retained.
Intermediate v157's polled memory handler failed delivery; v158 corrects it.

Existing warm caches reduce compiler work, so no new scheduler was added.
Ex/mapping transfers were unused in the observed workload; no async rewrite.
4GB/Mali budgeting and multi-second client/resource pauses remain open. No
whole-game FPS or cross-device gain is claimed. **Ask before26 and consolidated
refinements.** Older checkpoints below are historical.

## Previous performance batch4 first pass complete — December5

[PERFORMANCE_BATCH4.md](PERFORMANCE_BATCH4.md) records installed/stopped/restored
**v156**, retaining effective shader-constant equality before redundant dirty /
upload work.36,082 differential host ASan/UBSan and physical ARM64 cases pass.
Approximate demo counters show4.1% fewer allocations/6.1% fewer bytes per draw;
counter-on/off frame tails overlap, so no FPS/whole-pause gain is claimed.
Only DXVK changes among13 DSOs; PGO/probe/alignment and all shared work remain.

16–18/20 complete an investigation pass: dynamic-blend cost remains unproven,
Mali ASTC/D3D9 integration and native Sarek port are not implemented, and measured
normal-variant waits do not justify changing ownership. Modern BC startup gating
is a concrete missing-BC compatibility constraint. These follow-ups are explicit
in the report, not accepted features. **Phone tests now use DD-Turnip only by the
owner's instruction**; existing Mali/system fallbacks remain. Final menu/map /
characters/effects/resume/debug-off/settings pass at actual1600x720;72 add-ons off,
settings restored. Multi-second CPU stalls remain. **Ask before21–25.**

## Previous performance batch3 first pass complete — December4

[PERFORMANCE_BATCH3.md](PERFORMANCE_BATCH3.md) records installed/stopped/restored
**v155 /0.155.0-performance-batch3** and the bounded corrected CPU checkpoint.
Tests verify1600x720 internal rendering and2400x1080 output. Lightweight launch /
drawer state, selected-driver resolution, initial load reuse, hidden preview
cancellation and batched debug logging are retained. Gyro and DXVK batching
defaults stay unchanged after measured comparisons; no reliable FPS gain claimed.

Stock/DD menu, live effects, Home/resume, map startup and settings readbacks pass;
normal debug-off PLAY/return works and hidden launcher uses0ticks/10s in one warm
menu sample. Writer/gyro host contracts pass; all13 native DSOs match v154 and
retain PGO/probe/alignment. All72 add-ons off, original settings restored, caches
preserved. Physical Mali/older Adreno/full-game/sustained combat acceptance is
still missing. Multi-second client CPU/resource stalls remain. Hardcoded v136
launcher labels and other minor findings are queued for consolidated refinement.
**Pause and ask before16–20.** Earlier pause statements below are historical.

## Previous directory-read recovery/model scope: v152 verified, stalls open — December 3

[PATH_READ_RECOVERY.md](PATH_READ_RECOVERY.md) records installed/stopped/restored
**v152**. Directory read EOF/errors are separated; partial listings and unresolved
stat/open/read failures cannot poison path or missing-parent caches. Recovery
needs no cache invalidation/restart. Public resolver behavior remains boolean;
fallback precedence and the prior allocation-failure fix are retained. Host
ASan/UBSan and ARM64 cover all36 read positions, five stat/open error classes,
parent/component errors, OOM fallback, recovery and concurrent invalidation.

A private outer model scope records771 calls/444–481ms within matched2.17s
resource intervals; no fine vertex timing is enabled. The body is unchanged after
removing instrumentation and its shard is not PGO trained. Sampling-off frame-only
still records a2.24s pause. Client field/symbol and model/resource CPU work remain;
cross-session variation prevents an overall FPS/whole-pause gain claim.

Stock/DD startup/map/menu video/live filters/Home-resume/settings pass on
Adreno750. All21 restoration checks pass; exact72-off addonlist/installed SHA
match, game stopped. Changes remain GPU/model-agnostic for supported ARM64
devices including Mali; physical Mali/16KiB-page/full-game/combat acceptance is
still missing. **Items11–15 remain paused.**

## Previous directory cache OOM/profile: v151 verified, stalls open — December 3

[CACHE_OOM_PROFILE.md](CACHE_OOM_PROFILE.md) records installed/stopped/restored
**v151**. A pre-existing unchecked directory-cache realloc NULL-write now falls
back to an uncached stream scan. All nine injected growth failures, persistent
ENOMEM, aliases/misses, recovery and empty-list invalidation pass host ASan/UBSan
and physical ARM64. Existing CPU/path/bridge/upload and frame-only regressions pass.
Changes target all supported devices including Mali; no model/GPU gate was added.

Private frame-only/model-detail controls reduce measurement overhead; both remain
off in normal play. Six diagnostic-mode captures show a real pause persists:
2,707/2,726 ms with frame-only tracing and CPU sampling off. Sampled stacks expose
separate client field/symbol and model/resource work plus read/open/stat wrappers.
Uncontrolled variation prevents claiming an overall FPS or whole-pause gain.

Stock/DD startup/map/menu video/live filters/Home-resume/settings and stock
frame-only behavior pass on Adreno750. All 21 restoration checks pass, exact
72-off addonlist/installed SHA match, game stopped. Physical Mali/16KiB-page,
full-game and sustained-combat acceptance remain missing. **11–15 remain paused.**

## Previous CPU/model, path and allocation: v150 verified, stalls open — December 3

[CPU_IO_ALLOC.md](CPU_IO_ALLOC.md) records installed/stopped/restored **v150**.
Guarded normal packing, sorted virtual-region search and bounded missing-parent
caching pass full-state/reference/filesystem host ASan/UBSan and physical ARM64
checks. Global directory invalidation now clears stale listings at equal mtimes;
path-cache publication rejects generation changes during lookup. Original normal
callee and global SIMD-cache tool remain unchanged.

In the same 1.208M-vertex late first-map burst, VA overlap probes fall from about
79M to 0.62–0.64M and path time roughly halves in two captures per version.
Normal helper time falls, but total model preparation has no reliable improvement.
**The long pause persists around 3.1 seconds; no reliable whole-pause/FPS gain.**
Enabled diagnostics perturb timing; these are not sustained combat measurements.

Stock/DD startup/map/menu video/live filters/Home-resume and settings pass on
Adreno 750. All 21 restoration checks pass, exact 72-off addonlist and installed
APK SHA match, and the game is stopped. No full-game, physical Mali, 16 KiB-page
or cross-device stability acceptance is implied. **11–15 remain paused.**

## Previous CPU/startup follow-up: v148 verified, stalls open — December 3

[HITCH_STARTUP_FIX.md](HITCH_STARTUP_FIX.md) records installed/stopped **v148**.
Exact Steam server-method stack pops fix direct startup corruption. The native
quantizer/symbol/shader-pool and path-key patches pass full-state/ABI/cache
regressions; 435,006 host/physical ARM64 cases and host strict fallback pass.
Stock/DD-Turnip startup/menu/video/live filters/Home-resume and all 30 map
CVars/12 DXVK options pass. Original settings and 72-off add-ons are restored.

**Long CPU stalls remain open.** Native lookup microbenchmarks improve, but
repeated map late intervals v1473161/3108 ms versus v1482613/3151 ms do not
establish a reliable whole-pause/FPS gain. The initial improvement did not
reproduce; model/material/file/path/allocation work remains. No whole-game,
sustained combat, physical Mali or zero-stall acceptance is claimed.
**Pause before 11–15; do not treat the startup fix as CPU-stall completion.**

## Previous batch 2 first pass complete — December 3

[Items 6–10](PERFORMANCE_BATCH2.md) are implemented/checked in installed, stopped
v140. Shared telemetry/HUD/visibility checks, host/build/package checks and
stock/DD-Turnip menus/live filters/resume/loaded-map settings pass on Adreno 750.
Compiler/pacing comparisons retain defaults: warm caches work but long pauses
remain. Perfetto shows CPU-heavy render-thread execution during sampled pauses;
exact functions still need profiling. Direct startup `+playdemo` also crashes
on v139, while delayed playback works. Original settings/72-off add-ons restored.
This is not full-game, sustained combat, Mali or zero-stall acceptance.
**Pause and ask before 11–15.**

## Previous batch 1 and settings follow-up — December 3

[Batch 1](PERFORMANCE_BATCH1.md) and [settings follow-up](SETTINGS_READINESS.md):
At that checkpoint v139 was installed and stopped. Host failure/lifecycle checks and APK checks passed;
stock and DD-Turnip menu/live-filter/Home-resume checks pass on Adreno 750. The
four menu settings findings were late client registrations: new audits show
26 menu matches/four deferred and all 30 matches after map load on both drivers.
DD-Turnip also retains its different test values on a later query. Original settings,
driver marker and 72-off addonlist bytes are restored. No FPS A/B or physical Mali result was established at that checkpoint; the
newer batch above owns current scope and continuation status.

## DXVK and launcher performance candidates — awaiting selection, December 2

The owner requested a combined list, including the earlier DXVK proposals,
then resumed the two-backend direction and requested more custom-patch ideas.
The subsequent 3.2 investigation was explicitly dropped. Item 18 evaluation
has resumed; other unchecked ideas are not blanket instructions to implement or
enable every experiment. [Current backend/patch plan](DXVK_BACKEND_PLAN.md).
Native Vulkan implementation remains on hold. Keep the native DXVK-GPLALL
**2.6.9-1** base and legacy draw-skipping async disabled. Numbers match the
discussion; they are identifiers, not a required execution order. The owner's
December 3 instruction authorizes work **five items at a time**, essential tests,
then a pause to ask for continuation. As of December5, **all original first
passes have outcomes;24 is dropped**. Checkboxes below record that bounded pass,
not acceptance of every proposed feature. Explicit remaining implementation and
device gates are consolidated in [the refinement queue](PERFORMANCE_REFINEMENT_QUEUE.md).

- [x] **1. Correct PanVK recognition.** Use its named Vulkan driver enum rather
  than the incorrect numeric ID. This is an identity correction; an FPS benefit
  has not been established.
- [x] **2. Bypass neutral post-processing.** Use direct presentation when
  upscaling and color adjustments are neutral, avoiding unnecessary offscreen
  images and a fullscreen pass. Preserve live effect changes and safe recreation.
- [x] **3. Create only requested filter pipelines.** Cache pipelines as needed
  rather than creating all four at each swapchain initialization. Preserve
  failure handling and filter switching.
- [x] **4. Correct post-wrapper synchronization.** Handle failed submissions,
  fence/recording errors, all incoming wait semaphores, and route transitions
  without dropping required presentation waits.
- [x] **5. Verify effective renderer settings.** Check applied DXVK options,
  GPL capability gating and final game CVar values, rather than relying on
  requested settings or early unknown-command messages.
- [x] **6. Measure compiler/cache/frame-pacing policies.** Compare repeatable
  cold/warm scenes before changing worker counts, cache policies or pacing.
  Include engine/DXVK limiter interaction, actual Android refresh/presentation
  cadence and 24 FPS video cadence; a frame-rate hint is not a pacing guarantee.
- [x] **7. Attribute individual DXVK/bridge hitches.** Extend existing counters
  to correlate compilation, draws/submissions, uploads, waits and slow frames.
  Reuse the deferred Crysis diagnostic work below rather than duplicating it.
- [x] **8. Share demand-driven telemetry.** Cache readings, collect only needed
  metrics and move the drawer's PSS sampling off the UI thread.
- [x] **9. Reduce HUD draw-time allocations.** Reuse label buffers and cache
  formatted text; preserve existing Paint/Rect/buffer reuse and sequence-gated
  redraws.
- [x] **10. Make background work visibility-aware.** Suspend unnecessary HUD
  and telemetry work while backgrounded, distinguishing the app's own overlay
  focus changes from a real background transition.
- [x] **11. Load lightweight launch state.** Avoid redundant map, driver and
  cache directory scans during launch. This primarily targets startup time.
- [x] **12. Trim optional hidden launcher assets/tasks.** Cancel hidden preview
  extraction; keep composition/return state after0ticks/10s warm-menu evidence.
  Further memory disposal requires pressure/cold-work evidence. Original goal: release unused
  previews and thumbnails while preserving return state. Profile first; the
  hidden launcher has not been shown to consume significant gameplay CPU.
- [x] **13. Batch debug-only logging.** Reduce per-line flushing and repeated
  output while retaining useful diagnostics. Logging already defaults off.
- [x] **14. Measure gyro sampling cost and latency.** Default retained after
  FASTEST/122/61Hz stationary measurements; physical aiming remains untested.
  Choose a rate from input
  responsiveness and CPU measurements; OFF/pause unregistration already exists.
- [x] **15. Test bounded D3D9 submission batching.** Strong3→4 ABBA has no
  repeatable tail benefit; original policy retained. GPU submission counts and
  sustained behavior are not accepted. Earlier isygold/VEGAS audit
  candidate: compare small policy changes against our existing flush tracker
  after item 7 identifies relevant stalls. Measure submission/pass overhead,
  frame-time tails and sustained temperature; do not import a second governor
  or assume fewer submissions always help.
- [x] **16. Investigate extended dynamic blend state.** First pass finds supported
  DD features and503 blend-only accumulated recipes; current creation-cost proof
  and runtime implementation remain pending. Earlier PPSSPP reference:
  dynamic blend enable/equation/write mask may reduce fragment-output pipeline
  variants. First measure whether those variants matter, then gate support by
  actual features and retain static-state fallback and pixel checks.
- [x] **17. Investigate Mali BC-to-ASTC conversion and bounded caching.** First
  pass maps D3D9 gaps and confirms BC startup requirement; conversion/cache and
  physical missing-BC-device acceptance are not implemented. Earlier
  panDXVK/Lloyd reference, shared with the deferred converted-texture-cache item
  below. Requires actual D3D9 format/upload/copy integration, image-quality and
  storage limits, and a measured need on a driver without native BC support.
  Preserve native BC paths. BC emulation was off in the supplied PanVK log, so
  this is not an established fix for that session.
- [x] **18. Evaluate a separate legacy Vulkan compatibility backend.** Pinned
  Sarek build/loader/WSI and ARM preflight reviewed; native port is future work,
  not a packaged/accepted backend. The
  owner's clarification refers to the November 24 two-backend proposal:
  **GPLALL 2.6.9-1 / Vulkan 1.3** for capable drivers (our retained modern base),
  and a native ARM64/SDL3 **Vulkan 1.1 compatibility path using Sarek 1.14.1
  and selected Android/Mali fixes**. This remains an evaluation, not an accepted
  second backend or an instruction to switch libraries. Recheck exact feature
  requirements, porting effort, renderer ABI and current sources before choosing
  a compatibility revision; Vulkan version alone does not establish support.
  Sarek's published Windows DLLs cannot replace our native ARM64 library.
  `brayan6264/dxvk-mali-android` was also proposed as an Android/SDL3 patch donor;
  its reviewed fixes primarily concern another game's D3D11 path, requiring
  independent D3D9 implementation and pixel tests here. This is distinct from
  the later panDXVK texture-conversion reference in item 17. Retain the working
  modern path and legacy async off; do not relax correctness gates blindly.
- [x] **19. Avoid redundant shader-constant work.** Retained patch0014 compares
  effective values after validation/recording; contracts and DD checks pass.
  Investigate unchanged-value
  detection in the retained D3D9 constant path before marking buffers dirty.
  Preserve state-block recording, float-emulation transforms, boolean rules,
  pending dirtiness, register bounds and getter-visible state. Measure avoided
  uploads against comparison overhead; the full newer constant-buffer rewrite
  depends on a different compiler/binding model and is not a drop-in backport.
- [x] **20. Reduce normal-variant cache lock scope if profiling justifies it.**
  First-pass waits/creation are sub-millisecond; ownership/locking kept unchanged.
  Current `runtime/d3d9_shader.cpp` holds the global mutex through GetFunction,
  patching and CreateVertexShader. Use stable ownership and in-flight
  deduplication before moving expensive work outside that lock; test shader
  release/device teardown and preserve character correctness.
- [x] **21. Prioritize bounded L4D2 shader/pipeline warmup — first pass.**
  Observed menu/map recipe census and isolated cold/warm caches confirm reuse.
  Existing priorities/deduplication remain; no new automatic warmup scheduler.
  Broader coverage, budget/cancellation and pipeline-cost proof remain open.
  Reuse the existing
  caches and prewarm machinery; identify actual per-map variants and complete
  pipeline state, including relevant normal-fix variants. Budget CPU/RAM and
  cancel background warmup when gameplay needs the resources. No whole-game
  sweep, GPU-specific binary cache bundle or automatic experiment is enabled.
- [x] **22. Investigate asset-streaming stalls — first pass.** Private census
  records0 Ex/mapping transfers in both observed startup/encounter runs; no
  unsupported async rewrite. Archive/path/resource work remains a refinement
  target. Correlate the current
  synchronous transfer in ReadFileEx and other file/mapping paths with slow
  frames. Where justified, implement bounded background reads/read-ahead while
  preserving buffer/handle lifetime, cancellation, ordering and issuing-thread
  alertable completion semantics. Reuse existing VPK/BSP descriptor sharing.
- [x] **23. Audit and tune low-RAM memory budgets — first pass.** Actual SDL
  watcher now reclaims optional directory-name storage safely. Physical4GB
  budget/residency acceptance is still missing; no hard budget was invented from
  the high-RAM phone. Measure peak resident
  memory, transient uploads and retained caches on 4 GB-class devices. Audit
  what is released after SDL's existing low-memory notification; reclaim only
  optional/completed resources and preserve in-flight GPU ownership. Reported
  adapter memory and virtual arena size are not resident-memory measurements.
- **24. Dropped by owner — thermal-aware background scheduling.** No
  implementation. Existing ADPF/sustained-mode hooks remain unchanged.
- [x] **25. Profile and optimize gameplay CPU hotspots — first pass.** Live
  combat profiles justify splitting cached dispatch hits from the cold module
  search. Actual differential/concurrency tests pass; only isolated lookup
  microbenchmark gain is established. Multi-second resource/field/symbol work
  remains. Restore combat
  profiling of AI, animation, particles, ragdolls and guest/native transition
  cost. Use evidence for representative additional PGO training and narrowly
  verified native helpers; preserve the retained training manifest/baseline.
- [x] **26. Isolate backend caches and configuration — foundation retained.**
  Compiled backend-key policy preserves warm GPLALL locations, isolates other
  keys/tags and atomically publishes the actual config. Host/ARM64 and DD checks
  pass. Sarek's native port/config adapter/import/export and renderer acceptance
  remain future feature gates. As part of the future
  Sarek path, separate incompatible cache formats/settings from GPLALL and
  retain explicit version/driver compatibility and rollback behavior. Preserve
  existing Vulkan UUID/header validation and avoid mixing live backend objects.

Start with correctness in item 4, the presentation overhead in items 2–3, and
launcher items 8–10, using item 7 where needed to explain stalls. Preserve all
disabled add-ons and stock-driver fallback. Judge performance changes by
repeatable cold/warm captures, pauses above 50/100/250 ms, p99/worst frame times,
sustained FPS and unchanged pixels/input responsiveness. No gain is established
by source inspection alone. Experimental settings UI remains deferred.

References: [DXVK inspection](../artifacts/dxvk-post-2026-12-02/README.md),
[earlier source audit](ISYGOLD_AUDIT.md), and
[retained GPL/fork work](GPL_ADRENO.md). Existing compiler workers, bind skipping,
persistent/background cache saving and adapted low-latency-fork worker fix
already exist; do not list or import them as new work. The experimental mobile
low-latency pacer remains unselected; item 6 includes evaluating pacing only
after timestamp width/wraparound and correctness validation.

Original two-backend research:
[November 24 findings](../artifacts/dxvk-fork-research-2026-11-24/findings.json),
[GPLALL 2.6.9-1](https://github.com/Digger1955/dxvk-gplall/releases/tag/DXVK-GPLALL-2.6.9-1),
[Sarek](https://github.com/pythonlover02/DXVK-Sarek), and
[Android/Mali patch donor](https://github.com/brayan6264/dxvk-mali-android).
The version numbers above identify the historical proposal, not a fresh choice
of the latest release. The retained GPLALL backend already exists; item 18
concerns the unimplemented additional compatibility path. Its Sarek source pin
and patch candidates 19–26 are detailed in [the backend plan](DXVK_BACKEND_PLAN.md).

## Deferred add-on safeguards — recorded December 2

The owner requested these for **later**, after the reporter resolved the LAN
static/T-pose by disabling mods on both host and joiner. No particular culprit
VPK or mod combination has been identified. Reuse existing add-on profiles and
exact-path conflict detection; no new guard or automatic setting is enabled.

- [ ] Track pending versus applied/mounted add-on state and require a full game
  process restart before Host/Join after an add-on change. A saved disabled flag
  must not be presented as proof that an already running process unmounted it.
- [ ] Add a one-action **Vanilla LAN** profile using the existing profile system,
  with clear instructions to apply it on both host and joiner and restart.
- [ ] Extend conflict/dependency warnings for survivor replacements and animation
  frameworks. Identify actual asset/dependency evidence before marking a VPK
  incompatible; exact-path overlaps alone do not detect every incompatibility.
- [ ] Consider an optional host/client comparison of relevant model, animation
  and gameplay add-on manifests. Do not require unrelated cosmetic assets to
  match or describe matching sets as a guarantee that a broken mod will work.

Start with restart enforcement and the Vanilla LAN profile. This is a deferred
launcher/mod-management task, not an accepted engine/renderer animation fix.
[Investigation withdrawal](../artifacts/lan-animation-2026-12-02/README.md).

## Deferred Crysis 2 audit candidates — recorded December 2

The owner added these to the **later** work list. These are reference-informed
candidates, not implemented optimizations or verified performance gains.
[APK evidence and applicability](CRYSIS2_PORT_AUDIT.md).

- [ ] **First: correlate individual hitches.** Extend the existing stall recorder
  with frame and GPU batch IDs, file/decompression work, pipeline creation,
  conversion/upload bytes, waits and submission causes. Buffer bounded events
  and write outside the render thread; use the results to choose the next fix.
- [ ] Investigate a **bounded converted-texture cache** for devices/drivers
  without native BC support, especially Mali. Measure current conversion costs,
  key/invalidate entries by actual content and conversion parameters, and cap
  storage with eviction. Preserve native BC paths and existing pixel gates;
  whole-game pre-caching and ASTC conversion are not enabled automatically.
- [ ] Extend **GPU upload pooling and descriptor reuse** during live native
  renderer integration. Reuse existing dirty ranges, buffer versions, leases and
  frame pools; retain correct alignment, flush ranges and completion ownership.
- [ ] Add explicit **pixel-readback driver probes** for relevant formats and
  rendering behavior. Gate workarounds by capabilities and verified results,
  retain stock-driver fallback and include physical Mali validation. Startup
  experiments and the experimental settings UI remain deferred.

For any resulting performance patch, compare repeatable cold/warm captures,
pauses above 50/100/250 ms, p99/worst frame times and rendering correctness.
Do not duplicate existing DXVK background cache saving or VPK descriptor sharing,
or import draw-skipping async. Preserve the existing native/DXVK roadmap.

## Native swapchain and frame commands — v136 installed, November 30

[Native Clear/Present](NATIVE_SWAPCHAIN.md) now use a real implicit backbuffer and
GPU commands. Host sanitized/ARM64 mock contracts, 19 constructor OOM rollbacks,
child-only lifetime, 10,000 mock Clear/Present cycles and 88 factory cases pass.
All 16 host / 20 phone native images retain v135 bytes, with actual partial Clear
readbacks and preserved-load draws. Known pixel results stay 13/16 and 19/20.
Stock/DD-Turnip native viewers now call Device9 Present, retire 683/683 WSI
requests and pass same-process Home/resume. Normal DXVK visible menu/background /
resume also passes in PID15323. Original settings, scoped log properties and exact
73-off bytes are restored; v136 is installed and stopped. The native provider remains private;
full menu/gameplay, performance, physical loss and broader GPU stability are open.

## Private native COM device — v135 installed, November 30

[Native COM factory/device dispatch](NATIVE_COM_DEVICE.md) now drives actual
host Vulkan indexed draws. All sixteen prior native images are preserved;
13/16 pixels remain accepted, with three known Intel failures. Sanitizers,
real child/device/factory ownership, 18 constructor OOM rollbacks, 10,000
allocation-free CPU/mock dispatches, transient/offline rendering and all 88
factory cases pass. v135 builds/signs with eleven 16 KiB-aligned libraries;
only libmain changes. After reconnection, the ARM64 contracts execute successfully
and all 20 stock/DD-Turnip native COM draw images retain v134 bytes with zero
unavailable/leaked resources. Pixel acceptance stays 19/20 with the same card002
failure. Native viewers retire 696/696 presentations through tap/Home-resume;
normal DXVK visible menu/background and same-process resume pass in PID32734.
Settings and exact 73-disabled bytes are restored; v135 is installed and stopped.
Original absent-device diagnostics remain saved. Captured textures and
private one-draw context remain; full native game/menu/caps/swapchain/reset /
performance/stability are unfinished. Normal game rendering remains DXVK.

## Owned native targets — v134 installed, November 30

[Owned color/depth targets](NATIVE_RENDER_TARGETS.md) now feed actual resident
native indexed draws and share geometry fence retirement. Surface/binding/OOM /
sanitizer checks and 10,000 allocation-free binding cycles pass. Host and both
phone drivers retire 121 target frames per linear/sRGB branch with two fixed
target allocations. All previous host/phone images are preserved, with the
same 13/16 host and 19/20 phone pixel results. Native previews retire 698/698
presentation requests; normal DXVK visible menu/background and same-process
resume pass separately in PID10117. v134 signature/ZIP/16 KiB ELF checks pass;
only libmain changes among eleven DSOs. Settings and exact 73-disabled bytes are
restored and v134 is stopped. Full native device/menu/gameplay, FPS/stalls and
broader GPU stability remain open; normal game rendering stays DXVK.

## Native buffer uploads — v133 installed, November 30

[Persistent geometry and fenced indexed draws](NATIVE_BUFFER_UPLOADS.md) pass
host ownership/failure/sanitizer checks and real Vulkan readbacks. All 16 native
menu images retain prior bytes; the same three Intel pixel failures remain.
All 88 factory cases and the default transient regression pass. v133 builds and
passes signature/ZIP/16 KiB alignment; only libmain changes among eleven DSOs.
The owner resumed after reconnection: both stock/DD-Turnip standalone GPU suites
pass, all 20 actual in-app native images preserve v132 bytes, and every geometry
batch retires. Pixel acceptance remains 19/20; Turnip card002 max3 is still failed.
Native preview tap/Home-resume retires 753/753 presentation requests. Normal DXVK
ready-menu/background and visibly foreground same-process resume pass in PID22049.
The first PID-only resume result showed Home and is explicitly unaccepted; the
final run requires focus, landscape screenshots and completed SDL stop. Settings
and exact 73-disabled addon bytes are restored, marker/configs removed, v133
installed and stopped. Normal game rendering remains DXVK; no FPS/stall or
broader-device stability claim is made.

## Runtime native shaders — v132 installed, November 30

[Runtime vkd3d-shader 2.2 integration](NATIVE_RUNTIME_SHADERS.md) now compiles
real shader pairs inside Android. CPU suites pass 21 cases / 42 validated modules;
twenty stock/DD-Turnip draws run without offline packs and preserve prior native
readbacks exactly. Pixel acceptance stays 19/20, with the known Turnip card002
failure. Two native previews pass Home/resume and 635/635 fence retirement;
normal DXVK ready-menu Home/resume passes separately. PGO and newer launcher /
controls/HUD/LAN/SDL Java are retained; all eleven ELF libraries pass alignment.
Test configs are removed, exact 73-disabled addon-list bytes/settings restored,
and v132 is stopped. Live native menu/device/GPU uploads/draw integration,
gameplay/performance/full-game and broader-GPU acceptance are still unfinished.

## Earlier native object source work — November 30, v131 then installed

[Real CPU shader/declaration/vertex/index objects](NATIVE_DEVICE_OBJECTS.md)
now work with native programmable bindings and private state ownership. Host
ASan/UBSan and standalone ARM64 CPU checks pass, including all 16 menu packets
roundtripped byte-for-byte. Their actual host Vulkan output matches the saved
native readbacks; the same three host pixel failures remain. Dirty-range copies,
resource locks/lifetime/OOM and Android object compilation pass. No new APK,
phone GPU/lifecycle, FPS or full-game stability result is claimed. Live native
device/shader compilation/GPU uploads/draws/menu/input remain unfinished.

## Real native menu draws / v131 installed

[Native menu-material coverage](NATIVE_MENU_DRAWS.md) now executes captured
movie/logo/card/text geometry and shaders through direct Vulkan. Stock is exact
for eight menu samples; DD-Turnip passes seven, with one max-3 card still outside
the fixed bound of 2. Small text passes exactly on both after correcting the
scene-sized coverage gate for the menu category. Host Intel also has three
out-of-bound card comparisons; memory/resource checks complete cleanly. No
numerical threshold has been widened and full menu acceptance remains open.

Stock text/Turnip logo previews pass tap and one same-process Home/resume each,
with 1394/1394 present-resource retirements and zero tracked handles. Four older
world/body outputs remain byte-identical to their accepted native baselines.
Codec/query/vertex/constant/BC/shader-pack checks, compiler/ABI validation and
PGO APK/ELF/signature checks pass. Normal DXVK startup and fully loaded menu
Home/resume pass on v131. Final preferences/cmdline/private files/driver marker
and exact 73-disabled addon-list bytes are restored; the app is stopped.

This is isolated replay/presentation, not an interactive native menu or gameplay.
Live device/resource/state/reset/guest integration, the remaining numerical
case, broader GPUs and performance/full-game stability remain open. LAN and
settings experiments stay deferred.

## Earlier native media playback / v128 installed (2026-11-29)

[Real native menu background and intro](NATIVE_MENU_MEDIA.md) now play through
FFmpeg, Vulkan YUV conversion and SDL presentation without D3D9 objects or DXVK
rendering calls, before guest modules load. Five stock/DD-Turnip runs pass on
Adreno 750, including two Turnip Home/resume checks. Clean background runs each
upload 288/288 frames without skips; recorded stock pixels independently match
24.03 visible movie updates/s. Resume + recording skips four background / one
intro frames, so zero stalls are not established. Intro PCM is decoded/queued
and nonzero; audible/lip-sync/full-clip acceptance remains open. Every run retires
all owned compositor/WSI resources with six fixed compositor memory allocations.

Host sanitizers and both phone GPU readback suites, shader validation, 56 factory /
ten route cases, Android objects and retained-PGO v128 APK build/install pass.
Normal DXVK menu/background and same-process Home/resume still work. Private
test configs are removed; final preferences/cmdline/driver marker and original
73-disabled addon-list bytes match baseline. No interactive native menu, Hotel,
combat performance, cross-device or full-game stability result is implied.
The next visible goal is interactive native menu integration. LAN and settings
experiments remain deferred.

## Earlier M3 programmable state ownership / custom blocks (2026-11-29)

[Native state ownership](NATIVE_DEVICE_STATE.md) now preserves programmable
bindings, 16 streams/constants and the UI subset. Custom COM blocks record /
recapture/apply selected fields, with private ownership and reset/epoch gates.
Host ASan/UBSan and ARM64 CPU tests pass 10,000 allocation-free restore cycles
and bounds/failure/lifetime checks. Actual HUD draws through the new block/export
and restores original state on host/stock/DD-Turnip; pixel/fence/allocation gates
pass unchanged. Four Android objects, resource regressions and 52 factory cases
pass. No APK was installed; settings and all 73 disabled add-ons are retained.
Complete predefined blocks, resource factories, native device/reset/targets /
guest shadows and menu/gameplay remain open; no FPS/full stability result is implied.

## Earlier M3 offscreen UI draw, final host/stock/DD-Turnip checkpoint (2026-11-29)

[Native UI rasterization](NATIVE_UI_DRAW.md) now passes host ASan/UBSan pixel,
perspective, actual HUD circle/ring/font, frame reuse and failure controls.
120 steady frames keep explicit allocations/pipelines/handles constant; the
main stress renderer retires 124/124 batches and balances 21 owned handles.
The exact final source now passes stock and DD-Turnip on Adreno 750: synthetic /
varying-RHW max channel errors 0, actual HUD artwork max 1. Their saved RGB
images are byte-identical; the two-level CPU-oracle bound is unchanged.
Final Android object compilation, shader validation and existing host factory /
upload/movie regressions pass. No APK was installed or native game/menu/WSI /
performance acceptance established. Package/settings/private files/driver marker
match before/after and all 73 add-ons remain disabled. No app process was
launched or controlled; no game/lifecycle continuity is claimed. Complete
native-device/state-block/reset integration and actual menu/media remain open.

## Earlier M3 texture bindings / internal UI state, source checkpoint (2026-11-28)

[Texture/sampler bindings and internal snapshots](NATIVE_TEXTURE_BINDINGS.md)
pass real stock/DD-Turnip and host Intel component checks. Paired linear/sRGB
views switch without new allocations; bounded caches retain packet-held objects
and reject unsupported capabilities. Public/private texture ownership prevents
the future device/bound-texture cycle. The synced touch setup passes 10,000
allocation-free subset capture/restore cycles on host/ARM64; full resource and
52 factory regressions pass. Four Android app-target objects compile.
No full native device/state block, actual UI draw, native menu/gameplay or FPS
result is established. No APK was installed by this work. The newer landscape
launcher APK is preserved (SHA `694157cb7b4f253c3e6055c2c06bf49c0ad725b07ab0e86045b64dfd6b864b83`);
settings and all 73 disabled add-ons match the post-sync baseline. Next is actual
UI rasterization and complete native-device state restoration. Exact evidence
and limits are in the report; other Adrenos/Mali remain unverified.

## Earlier M3 native GPU texture uploads, source only (2026-11-28)

[Native image ownership/fenced uploads](NATIVE_TEXTURE_UPLOADS.md) pass offscreen
component checks on phone stock/DD-Turnip and host Intel. Per run: 13 format/view
cases with exact raw copies, and 48 real menu-frame plane sequences with 144/144
upload retirements, exact payloads, zero plane-sampling error and zero tracked
handles after cleanup. Uploader memory allocations remain constant during each
sequence. Numeric profile/sRGB compatibility bounds, earlier rejected oracles
and host ICD isolation are documented; no GPU layer or actual native menu/game
test ran. No APK was built/installed. Settings/all 73 disabled add-ons are retained;
Android records the previous game process force-stopped by the phone cleaner,
so there is no new same-process normal-game continuity result. Native UI/device
bindings, visible menu/media and full M3 remain open.

## M3 texture-resource foundation, source only (2026-11-28)

[Native texture/surface COM resources](NATIVE_TEXTURE_RESOURCES.md) now implement
CPU backing, lock/update semantics, ownership and bounded upload history, including
allocation-free copies into caller-owned staging. Host ASan/UBSan and standalone
ARM64 CPU suites pass, including 48 real decoded menu frames, 1,800 randomized
rectangle copies and injected allocation rollback. The app-target Android object
compiles and all 52 factory regression cases pass. No Vulkan image upload or game
device is connected; this is not native menu/gameplay or performance acceptance.
No APK was rebuilt/installed; v127, settings and all 73 disabled add-ons remain.

## M2D native fixture presentation: v127 (2026-11-28)

[Native world/body presentation](NATIVE_FIXTURE_PRESENTATION.md) now passes
on both available drivers. Four fresh runs display native attachments, handle
tap-to-crop, and survive ten same-process Home/resume cycles each. All 12,161
queued present-resource fences retire before teardown, with zero tracked live
handles. The new same-device presenter queries maintenance features; the old
M1 pattern probe remains unchanged. Full attachment pixel gates and headless
regressions retain their prior bytes. Host presenter/factory/routing/M1 dispatch
checks pass. The first surface-alpha rejection and an interrupted external-focus
run are retained and excluded from the fresh acceptance suite.

This is static fixture presentation on one Adreno 750, not native gameplay,
an FPS/stall improvement, full stability or cross-device acceptance. No GPU
validation layer ran. Native game-facing resources/state and menu/media are
next. Normal gameplay stays DXVK; all 73 add-ons and saved settings are retained.

## M2C native character-body fixture: v123 (2026-11-28)

[Body replay](NATIVE_BODY_FIXTURE.md) now passes on stock (byte-exact) and
DD-Turnip (maximum channel error 1). Both coverage masks match, repeated native
readbacks are identical, and all 67 tracked handles are released per run.
The stock converted-weight/private normal shader variant is preserved. The
companion pack repairs a too-small dynamically indexed bone-constant bank;
an explicit refactoring-disabled arithmetic profile requires queried f32
signed-zero/Inf/NaN preservation support. Both physical drivers pass that gate.
World readbacks remain identical to v121. Unknown profiles reject before
Vulkan initialization. No GPU validation layer, performance gain, full actor/
scene, native-gameplay or cross-device acceptance is claimed.

The normal game remains DXVK. Native draw presentation and game-facing
resource/state/menu/media support are next. See the handoff/evidence for final
normal-game checks, package identity and all-73-disabled add-on preservation.

## M2C native world fixture: v121 (2026-11-28)

The [native world replay](NATIVE_WORLD_FIXTURE.md) now executes the captured
SM2 world draw through Vulkan without DXVK rendering calls. Stock readback
matches its DXVK reference exactly; Turnip stays within the fixed maximum
error of 2 channel levels. Both coverage masks match, both fresh-process
repeats are identical, and each run releases all 53 tracked handles. A wrong
companion pack rejects before Vulkan device creation. Host sanitizer, parser/
routing and M1 frame-loop regressions pass.

This is one offscreen material patch per driver on the available Adreno 750,
not native gameplay or a performance result. No GPU validation layer ran.
Body/private character variants, native game-facing interfaces, menu/media/
scene coverage and cross-device acceptance remain open. Normal rendering stays
DXVK; the v119 launcher, controls/HUD, PGO, driver components and all 73 disabled
add-ons are retained. See the handoff/evidence for final device smoke and cleanup.

## Material You Launcher & In-Game MODS Removal: v119 (2026-11-28)

Added `LauncherActivity` (4-tab Material 3 / Material You DayNight launcher: Home, Add-ons,
Controls, Settings) as the app entrypoint launching into `L4D2Activity`, with real config
persistence (`gamedir.txt`, `addonlist.txt`, `save/touch.cfg`, `touch_layout.cfg`,
`system_vulkan.txt`, `autoexec.cfg`, `L4D2_CMDLINE`, `L4D2_NINTENDO`, `L4D2_SKIP_CUTSCENES`).
Removed the in-game main-menu `MODS` overlay button in `runtime/shims/touch.cpp` while
keeping `BACK` and `LAN` (`LanBrowser.kt`). Experimental renderer settings remain absent per
`AGENTS.md`, and all 73 VPK add-ons remain disabled during smoke checks.

## M2B offline shader comparison: v119 unchanged (2026-11-28)

[SHADER_TRANSLATION.md](SHADER_TRANSLATION.md) records compilation/validation
of all five unique captured shaders with DXSO and vkd3d 2.2, consumer-signature
mapping, separate stage descriptors and static pair checks. vkd3d is the
provisional native fixture compiler. Strict float-control support and portable
numeric behavior require device/pixel checks; no native game promotion occurs.
The smaller SPIR-V and host API costs are not FPS/stall results. The package,
driver/runtime and launcher remain unchanged. Native world/body replay is next.

## M2A real-draw reference harness: synced v119 (2026-11-28)

[Bounded draw capture/replay](DRAW_CAPTURE.md) now records actual world-material
and textured character-body inputs, validates transport and reconstructs resources
in a fresh startup DXVK device before loading the game. Both accepted attachments
match exactly on stock and Turnip in v119. Stock converted vertices/private normal
variants remain intact. Current host codec/state-guard, bridge and vertex checks
pass; query/concurrency checks also pass ASan/UBSan and TSan.

This completes the input/reference part of M2, not native Vulkan gameplay. The
corpus includes SM2.0/2.1 and SM3.0; translator comparison is recorded above and
native draw execution is next. Capture is intrusive and its timings establish no FPS gain. Whole-scene
occlusion, complete actors, GPU validation, cross-device and full-game acceptance
remain open. Exact packets, earlier failed attempts and package/symbol identity
are in [the evidence](../artifacts/draw-replay-2026-11-27/README.md).

## Native Vulkan M1 foundation: v112 (2026-11-27)

The owner selected a second native Vulkan backend and asked for a roadmap first.
[Further reference checking](NATIVE_VULKAN_REFERENCES.md) includes the official
T6 APK, BlackOpsARM, FNA3D, Khronos mobile samples and VMA; source/static-binary
limits and the resulting roadmap refinements are recorded there.
[NATIVE_VULKAN_ROADMAP.md](NATIVE_VULKAN_ROADMAP.md) defines the factory boundary,
separate renderer/driver selection, in-app native presentation probe and later
shader/gameplay acceptance gates. The factory and actual presentation probe
are implemented in v112; see [implementation and limits](NATIVE_VULKAN_STATUS.md).
The same installed APK presented 6,341 frames on stock Vulkan and 6,338 on
DD-Turnip, survived ten background/foreground cycles per driver, and destroyed
all 223 tracked native handles after each run. These are presentation/lifecycle
smokes on one Adreno 750, not native L4D2 gameplay or full stability acceptance.

DXVK stays the game default. Movies, Hotel survivors/HUD, a short horde/touch
smoke and same-process resume were checked through the new factory. Probe
overrides and forced-driver markers are removed; all 73 add-ons stay disabled.
No FPS gain is established. Bounded actual-draw capture/replay is now recorded
above; shader evaluation and native game adapter/resource/media coverage remain open.
Exact package and device evidence are in the handoff and
[raw results](../artifacts/native-vulkan-probe-2026-11-27/README.md).

## Static PC-port reference audit (2026-11-27)

[PC_PORT_AUDIT.md](PC_PORT_AUDIT.md) reviews the Downloads Mafia II/BioShock/Naruto
APKs and selected pinned public source. Priorities are per-frame hitch
attribution, measured VPK I/O/correctness work, a small polymorphic call-cache
experiment, and further audited CPU hot-function replacements. Portable shader
catalogue coverage can extend the existing GPL/cache path. No runtime code,
APK, driver, settings UI or device state changed, and no FPS improvement was
measured. Exact source/binary correspondence and other limits are in the report.

## Latest performance pass: v106, items 8–9 (2026-11-27)

- Built and installed `0.106.0-vertex-sync`; exact package hash and checks are in
  [the handoff](../PROJECT_HANDOFF.md) and [VERTEX_SYNC.md](VERTEX_SYNC.md).
- Added bounded dirty-range/draw-range conversion and reusable companion buffers,
  preserving packed weights/normals. Retained buffer-lock metadata until resource
  release. Ordinary GPU and guest synchronization remains intact.
- Actual bridge/DrawState ASan/UBSan checks pass; bridge/trace GCC TSan checks pass.
  The old DrawState fails the new bounded-allocation regression fixture.
- Isolated on-device bridge cost dropped approximately 270 → 144 ns/lock.
  The new Turnip trace sample created no entries across 621,600 buffer locks.
  Detailed diagnostics are off by default; both focused optimizations are on.
- **No reliable game FPS gain established.** Stock character controls were tied;
  no-trace Turnip samples varied substantially. Combat still recorded a 107.68 ms
  frame. Recorded long object waits were on other threads; no dependencies were
  bypassed. See [raw comparisons](../artifacts/vertex-sync-2026-11-27/README.md).
- Map/character/combat smoke samples had no detected native fatal/device-loss
  errors or failed presents. All 73 add-ons are disabled. Full-game, cross-device,
  and LAN acceptance remain open. Normal launch, menu background playback and
  resume passed smoke checks; test overrides are removed and the phone is left
  at the Turnip main menu. Movie cadence was not independently rebenchmarked.

## External-source audit completed (2026-11-27)

The owner resumed the isygold review. [ISYGOLD_AUDIT.md](ISYGOLD_AUDIT.md)
records the branch-specific source findings and ranked candidates: opt-in
stall/counter correlation, controlled D3D9 batching, dynamic blend-state study,
and future Mali texture conversion. Existing bind skipping/compiler workers/
caches overlap advertised features. No external code was imported, and no
Android performance gain was measured in this review. The shared v104 baseline
and deferred experimental settings UI are preserved.

## Latest Android monochrome controls HUD update: v104 (2026-11-27)

- Shared-checkout sync: v104's local APK manifest/hash match the recorded
  package; nine of ten native libraries are unchanged from v94, and all ten
  retain at least 16 KB ELF LOAD alignment. No device was connected for a new
  live check. The sync preserved the contributor's source and earlier test
  records; see [checkpoint](../artifacts/shared-sync-2026-11-27/README.md).
- Installed `0.104.0-monochrome-hud`, APK `/home/xhyn/Left4Dead2-v104-hud-arm64.apk`,
  SHA-256 `7c7581d85a72de3d25e436724899b235c77d297a280f10fa0235ea542b8573e9`,
  atop `v103` + `v102` + `v101` + `v98` + `v97` + `v96` + `v94` Turnip/GPL-Auto/PGO.
- Replaced colored text touch buttons in [touch.cpp](../runtime/shims/touch.cpp) with a
  dark smoked-glass + white-ring monochrome theme, embedded 18-glyph RLE atlas
  [ctrl_icons.h](../runtime/shims/ctrl_icons.h) (alongside live VPK weapon icons in
  [hud_icons.h](../runtime/shims/hud_icons.h)), and hybrid corner hint pills driven by
  `input_has_controller()` in [input.c](../runtime/shims/input.c). Verified live on
  `10CF9U16AP005KP` (`1600x720`, Turnip, `78.9 FPS` at spawn / `38.3–51.2 FPS` active
  scene, `0` present failures): verified full monochrome HUD, KBM corner hint pills,
  `EDIT` mode, weapon wheel overlay, and `ORDERS` radial + `CLOSE` button. See
  [PROJECT_HANDOFF.md](../PROJECT_HANDOFF.md).

## Latest Android radial weapon wheel gesture update: v103 (2026-11-27)

- Installed `0.103.0-radial-wheel`, APK `/home/xhyn/Left4Dead2-v103-wheel-arm64.apk`,
  SHA-256 `bcf80a36ce476601c1f03857fe705bf0b46aa15bf28899a3ab2adab2c6011581`,
  built atop `v102` + `v101` + `v98` + `v97` + `v96` + `v94` Turnip/GPL-Auto/PGO.
- Added angular-sector wheel targeting (`hit_wheel_sector()`) and relative circular
  drag tracking around `s_wheel_hold_sx, s_wheel_hold_sy` in
  [touch.cpp](../runtime/shims/touch.cpp) so holding & circling on the `WHEEL`
  button cycles/selects weapons effortlessly like `ORDERS` and `Q&A`, while quick
  taps keep the centered wheel open with wide outer-sector hit zones. Verified live
  on `10CF9U16AP005KP` (`79.3 FPS` at spawn / `40.6–44.9 FPS` in active scene
  capture, `0` present failures). See [PROJECT_HANDOFF.md](../PROJECT_HANDOFF.md).

## Latest Android radial weapon wheel update: v102 (2026-11-27)

- Installed `0.102.0-radial-wheel`, APK `/home/xhyn/Left4Dead2-v102-wheel-arm64.apk`,
  SHA-256 `86b23c87b6e5839da15f63df96d0251291240d577606ca4167c8268ee9683f43` (`75 MiB`),
  built atop `v101` + `v98` + `v97` + `v96` + `v94` Turnip/GPL-Auto/PGO.
- Redesigned the weapon/backpack/medicine wheel in [touch.cpp](../runtime/shims/touch.cpp)
  to match L4D2's native in-game radial menu style: soft radial fade spotlight circle
  with 5 thin spoke dividers (`g_radial_tex`, `g_glow_tex`), pure adaptive VPK weapon
  icons with zero text or colored discs (dimmed grey silhouettes when empty, bright
  white + glow when held/active/hovered). Verified live on `10CF9U16AP005KP`
  (`c1m1_hotel`, `84.3–89.1 FPS`, `0` present failures). See
  [PROJECT_HANDOFF.md](../PROJECT_HANDOFF.md).

## Latest Android radial chat / keyboard wheel fix: v101 (2026-11-27)

- Installed `0.101.0-radial-fix`, APK `/home/xhyn/Left4Dead2-v101-radial-arm64.apk`,
  SHA-256 `6468129013bb79af609c56ea03f4ca8b011a68b58029d47aaafae0f22c015b21` (`75 MiB`),
  built atop `v98` (`0.98.0-hud-icons`) + `v97` (`0.97.0-controls-wheel`) + `v96`
  (`0.96.0-lan-coop`) + `v94` Turnip/GPL-Auto/PGO.
- Replaced the custom quick-chat wheel in [touch.cpp](../runtime/shims/touch.cpp) with
  native in-game **`ORDERS`** / **`Q&A`** wheel buttons (`+mouse_menu Orders` ↔
  `+mouse_menu QA` cycling, silent `CLOSE` via `+mouse_menu __close; -mouse_menu`,
  plus direct `CHAT` text dialog), suppressed HUD button flickering during radial open
  (`!native_radial_open()` + `user32_is_cursor_visible()` returning `0` while radial
  active), added relative-delta conversion for uncaptured Android pointers in
  [SDLControllerManager.java](../android/app/src/main/java/org/libsdl/app/SDLControllerManager.java)
  and [SDLSurface.java](../android/app/src/main/java/org/libsdl/app/SDLSurface.java) so
  pointer capture stays enabled cleanly, and added hold-or-tap radial support for `z`/`x`
  across [platform_sdl.c](../runtime/platform_sdl.c) and [user32.c](../runtime/shims/user32.c).
  Verified live on `10CF9U16AP005KP` (`c1m1_hotel`, `84.5–95.0 FPS`, `0` present failures).
  See [PROJECT_HANDOFF.md](../PROJECT_HANDOFF.md).

## Latest Android controls / HUD icons package: v98 (2026-11-27)

- Installed `0.98.0-hud-icons`, APK `/home/xhyn/Left4Dead2-v98-icons-arm64.apk`,
  SHA-256 `8b2eda87d33d48628d07b78c954a448967c15c9c3665bbccb5c6e2f55b17bbe3` (`75 MiB`),
  built atop `v97` (`0.97.0-controls-wheel`) + `v96` (`0.96.0-lan-coop`) + `v94`
  Turnip/GPL-Auto/PGO (`artifacts/v98-icons-build/`).
- Adds runtime VPK weapon/item icon atlas ([hud_icons.h](../runtime/shims/hud_icons.h))
  decoding `materials/vgui/hud/icon_*.vtf` directly from `/sdcard/Left4Dead2/` VPKs,
  exact `szClassName` (`+0x06u`) + `CTerrorMeleeWeapon` subtype (`+0xCECu` RBTree
  lookup at `0x34CE15Cu` → `+0xCA4u`) + dual-pistol state resolution in
  [touch.cpp](../runtime/shims/touch.cpp). Verified live on `10CF9U16AP005KP`
  (`c1m1_hotel`, `PID 3864`) across spawn pistol, Crowbar pickup (`CRWBR`), and
  First Aid Kit pickup (`MEDKT`). See [PROJECT_HANDOFF.md](../PROJECT_HANDOFF.md).

## Latest Android controls / LAN package: v97 (2026-11-27)

- Installed `0.97.0-controls-wheel`, APK `/home/xhyn/Left4Dead2-v97-controls-arm64.apk`,
  SHA-256 `08f219dd2900c1ac1dd727cc0410cc21595fc8c87fda65f626a25cf181ac2bdb` (`75 MiB`),
  built atop `v96` (`0.96.0-lan-coop`) + `v94` Turnip/GPL-Auto/PGO (`artifacts/v97-controls-build/`).
- Adds 18 customizable in-game touch buttons (`ZOOM`, `THROW`, `MIC`, `SPRAY`,
  `WHEEL`, `CHAT`), native `All Chat` / `Team Chat` Android prompt (`say` / `say_team`),
  5-slice Weapon & Backpack Wheel, 3-page 8-slice Quick Chat Wheel (`Orders`, `Q&A`,
  `Team Actions`), and adaptive live guest inventory detection (greying out empty
  throwable/medkit/pills slots while labeling held items). Verified on `10CF9U16AP005KP`
  (`c1m1_hotel`, `86.3–96.1 FPS`, `0` present failures, `0` crashes). See
  [PROJECT_HANDOFF.md](../PROJECT_HANDOFF.md) for full details.

## Latest validated package: v94 GPL / Adreno (2026-11-27)

- Installed `0.94.0-gpl-adreno`, APK SHA-256
  `9fa60be0863594f77e2641149d74e164bf4b80b30cdd5b5b18cc95d070d54ce1`;
  the installed APK matches the local artifact. All 10 packaged shared libraries
  have at least 16 KB ELF LOAD alignment. Existing PGO remains enabled.
- Turnip selects GPL Auto with feature/independent-interpolation/fast-link
  capability gating. Legacy async is disabled. The stock-driver profile keeps
  GPL off. Selection still covers supported Adreno models without an A750-only
  allowlist; physical tests remain limited to A750.
- Retained game-specific DXVK prewarm-lock and compiler-flag fixes, Android
  application identity, and an app-private 256 MiB Mesa disk shader cache.
  Captured existing Android compatibility changes into the reproducible series;
  all 13 DXVK patches replayed and matched the active affected source files.
- The actual prewarm-method regression passed ASan/UBSan and GCC TSan; the
  original method fails its render-lock check. The final Android startup files
  passed strict NDK declaration/pointer checks. SDL/DXVK/APK builds, signing,
  alignment, and installed-package checks completed.
- v94 Hotel captures show Coach, Ellis, Rochelle, hands, SMG, and world shading
  correctly. Background/foreground kept the same process. No fatal, device-loss,
  or failed-present reports occurred in these short samples. Stock-driver
  startup/SDL presentation, normal Valve/L4D2 intro playback, and menu-video
  looping were checked. These are not full-campaign acceptance runs.
- No convincing average-FPS gain: the controlled rooftop samples remained about
  75–77 FPS. GPL warm-cache pipeline calls were substantially cheaper than cold
  calls, but additional states still compiled and long loading stalls remain.
  Profiled Turnip autotuning was tested and rejected; DD-Turnip source and its
  existing render-pass tuning remain unchanged.
- All 73 mods remain disabled. Normal command line is restored, test overrides
  and temporary cache directories are removed, and the phone is left at the
  normal Turnip main menu. Details: [GPL_ADRENO.md](GPL_ADRENO.md), artifacts
  `artifacts/async-adreno-2026-11-27/`.

## Verified so far

- Preserved source in `artifacts/stability-2026-11-24/baseline-source.tar.gz`,
  hashes in `baseline-hashes.json`, and the previous installed APK separately.
- Removed the different installed version at the owner's request. Clean v10
  installation reproduced the DXVK initialization failure.
- The original direct-HAL probe reported no Android presentation extensions.
  v32 investigation established that this bypassed Android's Vulkan loader,
  which supplies the presentation layer. It was not proof that Turnip could
  not present. The system-driver fallback did successfully find Adreno 750.
- v11 checks bundled presentation support before DXVK caches its dispatch
  functions. System Vulkan initialization and sustained rendering now work.
- v12 adds presentation interval reports, including backend, resolution, FPS,
  p50/p95/p99, maximum interval, and present failures. These are not direct
  input latency or GPU timing measurements.
- v12 loads `c1m1_hotel` and spawns the player and survivors on the real phone.
- Rebuilt CPU test bridge from current `runtime/x86.h`; 90,000 differential
  arithmetic/shift/rotate cases passed against Unicorn. This is host-side
  verification of those instruction helpers, not complete x86 correctness.

## Current work

- v14/v15: per-font drawing contexts repair clipped/overlapping HUD and menu
  text. Verified readable health/ammo/item names in real-device captures.
- v15: editable mobile controller defaults, distinct Use/Jump mappings, overlay
  on both D3D9 presentation paths, and overlay resource cleanup for device reset.
  Touch fire/movement exercised on the hotel rooftop.
- v16: render/window coordinate consistency and scaled mouse coordinates;
  1600x720 rendering verified on the real phone, including the scene and HUD.
- v17/v18: audio sample counters, stopped-buffer behavior, and input release
  on menu/background transitions. Builds are being validated incrementally.

- v13: gate per-packet debug logs and global dispatch counters behind verbose
  logging; preserve crash history. Fix US punctuation and queued modifier state
  so console text and keyboard input retain their intended characters.
- Compare warmed gameplay performance, correct visuals, and verify controls.

## Graphics and movies — current priority

- No Mercy debugging was paused at the owner's request to repair distorted
  characters and enable menu/startup movies first.
- v26: device Vulkan probe confirms no vertex-buffer support for
  `R16G16_SSCALED` or `R8G8B8A8_USCALED`. The character declaration uses packed
  `SHORT2` weights. The bridge now expands those weights into a cached float
  companion vertex buffer; the original guest buffers and GPU skinning remain.
- Real-device A/B of the same hotel scene: disabling the correction reproduces
  stretched survivors and detached weapon parts; enabling it restores the
  survivors, hands, and dual pistols. `mat_softwareskin` is confirmed `0`.
- Five warmed five-second rooftop windows: 57.5–58.4 FPS, p99 20.4–21.1 ms,
  no failed presentations. This is one scene, not a campaign-wide performance
  or maximum-performance signoff.
- Replaced the Bink placeholders with native FFmpeg Bink video/audio decoding.
  Removed the forced `-novid`. Startup list is installed only if absent.
- Valve logo played all 303 frames. L4D2 intro played over 1,400 frames with
  nonzero decoded audio, then was skipped using Escape. The menu background
  plays at its encoded 24 FPS and loops across the 360-frame boundary.
- v27: touch controls are hidden during intros. Tap-to-skip is verified on the
  phone; the short Escape press is held across Android's batched touch events
  and released when the movie closes. Normal startup now returns to the menu.
- v27: common infected and Tank models inspected on the real phone with GPU
  skinning. A fresh motion check on the morning of November 24 enabled AI,
  spawned both models, and ran for 20 seconds with the same process alive and
  no fatal logged. The capture exposed black/noisy model shading during play,
  which kept graphics acceptance open until the v32 driver check below. The
  earlier interrupted attempt is retained as failed evidence. Complete
  AI/physics and sustained combat stability remain
  unverified.
- Host vertex conversion regression test passes with AddressSanitizer and
  UndefinedBehaviorSanitizer, including unaligned and overlapping attributes.
- Broad vertex expansion and a different locally built DXVK were rejected
  after device regressions. v26 limited conversion to packed skin weights and
  retained the previously working DXVK library; v29 extends the fallback safely.
- v29: system-driver normal correction uses supported normalized byte fetch
  and cached vertex-shader variants restoring the original 0..255 values.
  Survivors, hands, weapons and props render with shading restored. Bytecode
  patch tests pass with AddressSanitizer/UndefinedBehaviorSanitizer.
- v32: DroidDeck Turnip v0.9.1 (Mesa `0c418c5054`) is loaded through
  AdrenoTools and Android's complete Vulkan loader. Removed direct linking and
  activity preloading of the HAL, and enabled extracted native libraries.
  Startup creates/destroys a validation instance and reports the actual GPU:
  `Turnip Adreno (TM) 750`, native SSCALED and USCALED vertex support.
- The compatibility path is automatically bypassed when both formats are
  supported. Phone A/B with conversion disabled shows correctly shaped and
  shaded survivors and weapons using the original buffers and GPU skinning.
  `mat_softwareskin=0` and `mat_fullbright=0` were confirmed in the console.
- v32 native Turnip: spawned common infected and a Tank with AI enabled, then
  captured 20 seconds with the same process alive, no fatal and no failed
  presentations. Models retain their shape and shading during animation.
  Four final five-second windows measured 47.2–49.5 FPS, p99 27.6–28.6 ms at
  1600x720. This combat scene does not establish campaign-wide performance.
- Touch controls were enabled and verified with movement and firing in that
  scene. Normal startup command line is restored (intros, then the menu).
- v32 movie replay: the Valve clip reaches 303/303; the L4D2 intro displays
  correctly and decoded audio is nonzero. Tap-to-skip closes it at frame 692
  and the menu background loops repeatedly at its encoded 24 FPS. A capture
  of a black transition at about 22 seconds was compared with a full linear
  host decode of the source movie and matches the source frame.
- A second v32 replay completed the entire L4D2 intro naturally:
  4,175/4,175 frames decoded, 16,682,348 nonzero audio samples counted,
  approximately 23.98 FPS and zero failed presentations. It then exits to
  normal menu loading without input. This verifies natural end as well as skip.
- Driver bundle, Android library and source archive checksums are verified;
  `tools/setup_gpu.py` reproduces staging with pinned loader sources and APK
  license notices. Installed v32 matches its local APK SHA-256:
  `9658a9f5bcc149cc75102e064cc28878ca0bbb1fa5a15aecfd9081393858e2d9`.
- Evidence: `artifacts/stability-2026-11-24/graphics-video/`.

## Progress through 2026-11-25 (v57–v61)

- **Root-cause fix for netchannel / `.rdata` corruption (v61):**
  `ISteamUser` vtable slot 13 (`k_user[13]`, `GetAuthSessionTicket`) in
  `runtime/shims/steam_api.c` previously pointed to `steam_stub_ret0_4` (popping 4
  stack arguments), whereas `f_1284480` passes 3 arguments. That 4-byte `esp`
  mismatch popped saved `edi` (`CClientState*` = `0x6A560018`) into `ebx` inside
  `SendConnectPacket` (`f_12527C0`), causing `bf_write::WriteUBitLong`
  (`f_1261340`) to overwrite `.rdata` `0x0156A8A4` (`CClientState` vtable) with
  `0x000100FA`. Replaced `k_user[13]` with `us_GetAuthSessionTicket`
  (`*pcbTicket = 0`, `RET(0, 3)`).
- **Controls & player identity (v57–v59):**
  - Updated mobile controller prompt/binds (`X_BUTTON` = `+use`,
    `Y_BUTTON` = `lastinv`), removed controller overrides from
    `config_default.cfg` / `unbindall` from `360controller.cfg`, and wired hybrid
    KB+M + controller bind repair (`runtime/mobile_config.cpp`,
    `runtime/shims/kernel32.c`, `runtime/shims/input.c`).
  - Replaced default `"Survivor"` name with `"XHYN_PH"` in
    `runtime/shims/steam_api.c` and `runtime/mobile_config.cpp`.
- **Single-player campaign verification (v59–v61 on PD2425 / Adreno 750, `1600x720`, `system` Vulkan):**
  - Clean menu launch on v61: 118–120 FPS in menu, `0` present failures,
    `"Ported by XHYN_PH"` displayed.
  - Maps verified spawned and rendering: `c1m1_hotel`–`c1m4_atrium`,
    `c2m1_highway`, `c2m5_concert`, `c3m1_plankcountry`, `c4m2_sugarmill_a`,
    `c5m5_bridge`, `c6m1_riverbank`, `c7m1_docks`, `c8m1_apartment` +
    `changelevel c8m2_subway` + `c8m5_rooftop`, `c9m1_alleys`, `c9m2_lots`,
    `c10m1_caves`, `c11m1_greenhouse` (v61: `57.0` FPS, `p99 34.06 ms`, `0`
    present failures), `c12m1_hilltop`, and `c13m1_alpinecreek` (v61).
- **Bounded telemetry & lifecycle (v59, v61):**
  - v59 `c8m2_subway` (`tools/device_test.py`): `same_process_alive: true`,
    `60.2-60.5 FPS` (`p99 24.2-26.9ms`) in saferoom, `37.4-37.5 FPS`
    (`p99 33.7-34.0ms`) during zombie combat, nonzero PCM audio
    (`peak 8163..32767`), `TOTAL PSS: 1258432 KB`, `Thermal Status: 1`;
    `KEYCODE_HOME` (4s) -> resume kept `PID 29366` alive and rendering.
  - v61 `c13m1_alpinecreek` (`tools/device_test.py --seconds 20`):
    `same_process_alive: true`, `fatal_detected: false`,
    `renderer_error_detected: false`; in-game 5s windows `41.185–60.293` FPS
    (`p99 23.656–109.130 ms`), `0` present failures, nonzero PCM audio
    (`audio_peak 10879–28812`), `TOTAL PSS: 1163968 KB`, `Thermal Status: 0`,
    `battery=39.8 C`.

- **Menu MP3 music & audio verification (v61–v62):**
  - `runtime/vaudio.c` already provides native `VAudio002` (`vaudio_miles.dll`
    via `dr_mp3.h`), which decodes menu MP3 streams into DirectSound/SDL3 PCM
    (`l4d2_c2_pc.mp3`, `1,531,403` bytes, `44100 Hz`, `2 ch`, `4,220,928` frames).
    Menu `tools/device_test.py` measured `audio_nonzero_samples` growing from
    `352,164` to `1,675,891` (`audio_peak 553..3722`).
  - v62 fixes `IVAudio::vt[4]` (`DestroyMilesAudioEngine`) arg pop count
    (`RET(0, 1)` instead of `0`) and `IAudioStream::vt[6]` (`GetPosition`
    returning `currentPCMFrame` instead of total duration).

## Progress through 2026-11-25 (v63–v68)

- **Performance profiling & CPU-bound dispatch optimizations (`v63`–`v66`, verified in `v68`):**
  - A/B testing (`v63`/`v64`) confirmed `dxvk.enableAsync = True` causes invisible
    skinned characters/weapons on Qualcomm Adreno Vulkan `0.762.49` (no
    `VK_EXT_graphics_pipeline_library`), so `dxvk.enableAsync = False` +
    `d3d9.floatEmulation = Strict` + `d3d9.maxFrameLatency = 1` +
    `d3d9.presentInterval = 0` + `dxvk.numCompilerThreads = 4` are retained
    (`runtime/entry.c`).
  - `runtime/shims/kernel32.c`: gated `CreateFileA failed`,
    `GetFileAttributesA`, and `GetFileAttributesExA` probe logs behind `TRACE`.
  - `android/app/jni/CMakeLists.txt`, `runtime/dispatch.c`, `runtime/d3d9_vertex.cpp`:
    added `-fvisibility=hidden -fno-plt` to `l4d2_shards` and `main`, relaxed
    `lookup_entry` atomic cache loads (`__ATOMIC_RELAXED`), gated `record_call`
    behind `g_log_level > 1`, guarded `g_jmpbuf_top`, and eliminated per-draw
    heap allocations / `SDL_GetTicks` / `std::map` lookups in `d3d9_vertex.cpp`.
- **Local mod compatibility (`v67`–`v68`, PD2425 / Adreno 750, `1600x720`):**
  - `runtime/entry.c`: raised soft `RLIMIT_NOFILE` to `65536` for multi-part
    `.vpk` mod packs.
  - `runtime/vaudio.c`: aligned `IAudioStream` vtable `[0..6]` with
    `tools/vaudio_miles.dll` (`CMilesMP3`) and `engine.dll` (`CAudioMixerWaveMP3`)
    so `GetOutputBits` (`[2]`), `GetPosition` (`[5]`), and `SetPosition` (`[6]`)
    match expected stack pops.
  - `runtime/shims/kernel32.c`: added shared `utf8_to_utf16_guest` /
    `utf16_to_utf8_buf` helpers across `MultiByteToWideChar` (`CP_UTF8`),
    `WideCharToMultiByte` (`CP_UTF8`), `narrow_dup`, `GetFullPathNameW`,
    `FindFirstFileExW`, and `find_next_w` for Unicode `.vpk` mod names/paths.
  - `runtime/d3d9_vertex.cpp`: expanded `D3DDECLTYPE_SHORT2` (all usages) and
    `D3DDECLTYPE_SHORT4` to float, and retained `decl.expanded` when shaders
    lack `NORMAL`/`TANGENT` patch targets (kept `UBYTE4` `BLENDINDICES` native).
  - **Verified (`v68`):**
    - `c8m2_subway` (`tools/device_test.py`): clean 3D world, flashlight, HUD,
      and custom `sakura trick.vpk` anime Zoey/Louis models; steady-state in-world
      windows measured `35.322–50.240 FPS` (`p50 18.033–28.266 ms`,
      `p99 29.422–53.878 ms`, `0` present failures, `audio_peak 21698–32767`).
    - Multi-mod UTF-8 `.vpk` smoke test (`测试模组_smoke.vpk` on
      `c13m1_alpinecreek`): mounted into `addonlist.txt` with intact UTF-8 name
      and executed custom VScript `[MOD_VSCRIPT_SMOKE_OK]` /
      `[MOD_VSCRIPT_ENTITY_OK] worldspawn`.
    - Community mod pack + custom campaign verification (`v68` with 9 addons
      enabled simultaneously: `daybreak_v4.vpk` `941 MB`, `ekghud.vpk`,
      `enaxe.vpk`, `maya chloe 1.0-ws nick.vpk`, `maya hyperze 1.1-ws coach.vpk`,
      `myl4d2addons_cr_tactical_flashlight.vpk`,
      `myl4d2addons_survivor legs script.vpk`, `[xdR] California Girls + Sound + Fixed.vpk`,
      `addondir_xdreanimsbase.vpk`):
      - `c1m1_hotel`: `36.730–40.849 FPS`, `0` present failures, `audio_peak 15221–32767`;
        custom models, first-person weapon, EKG HUD, tactical flashlight, and
        `LegsThink` VScript confirmed active.
      - Custom campaign `l4d2_daybreak01_hotel` (*Day Break*): custom poster,
        `.bsp` world, custom particles/dialogue/props, Nick `Maya Chloe` arms,
        and `enaxe.vpk` spawned and rendered cleanly (`19.336–24.747 FPS`,
        `0` present failures, `TOTAL PSS 1955085 KB`, `Thermal Status: 0`).
- **UI/Mod UX & `UDEC3` fixes (`v69`–`v70`, PD2425 / Adreno 750, `1600x720`):**
  - `runtime/vertex_expand.h` & `runtime/d3d9_vertex.cpp`: added
    `D3DDECLTYPE_UDEC3` (`13`) 10-bit unsigned lane unpacking (`D3DDECLTYPE_FLOAT4`).
  - `runtime/font_gdi.c`: added shared `resolve_glyph()` helper supporting
    MS Symbol Private Use Area (`0xF000 + cp` for `Marlett` checkmarks/arrows)
    and `Arial Unicode MS` (`xarialuni.ttf`) fallback for missing non-ASCII /
    symbol glyphs (e.g. `⁺` `U+207A` and CJK labels), and unified
    `GetCharABCWidthsA/W` and `GetGlyphOutlineA/W`.
  - `runtime/shims/steam_api.c`, `runtime/shims/misc.c`, `runtime/mobile.cfg`,
    `runtime/mobile_config.cpp`: disabled cloud flags on
    `ISteamRemoteStorage::IsCloudEnabledForAccount/App` and returned `Cloud = 0`
    (`REG_DWORD`) for `HKEY_CURRENT_USER\Software\Valve\Steam\Apps\550` in
    `RegOpenKeyExA`/`RegQueryValueExA`, suppressing the startup
    `"Welcome to the Steam Cloud"` popup.
  - **Verified (`v70`):**
    - Clean launch (`tools/device_test.py` + `screencap`): boots directly to
      main menu (`150.5 FPS` steady menu, `0` failures) with no Steam Cloud
      confirmation prompt.
    - `ADD-ONS` menu inspected visually: `Marlett` checkmarks (`☑`) and
      scrollbar arrows render accurately, matching `addonlist.txt` states.
    - `c1m1_hotel` with 60+ active community mods enabled simultaneously
      (including custom HUD `galaxia(hud).vpk`, anime survivor models/portraits,
      custom weapons, blood/lighting/sky mods, and UTF-8 `.vpk` mods): spawned
      and rendered cleanly (`35.748–61.345 FPS` in-world, steady-state
      `57.392–61.345 FPS`, `p50 16.462 ms`, `p99 23.567 ms`, `0` present
      failures, `audio_peak 31805`, `TOTAL PSS 2001298 KB`).
- **Category-1 mod-UX & polish (`v71`, PD2425 / Adreno 750, `1600x720`):**
  - `runtime/vertex_expand.h` & `runtime/d3d9_vertex.cpp`: added
    `D3DDECLTYPE_DEC3N` (`14`) 10-bit signed normalized lane unpacking
    (`D3DDECLTYPE_FLOAT4`), and verified both `UDEC3` and `DEC3N` in
    `tools/tests/vertex_expand_test.cpp` under ASan/UBSan.
  - `runtime/shims/kernel32.c`: moved high-frequency `CreateFileA` and
    `FindFirstFileA` INFO logs to `TRACE` (keeping write errors logged),
    cutting startup/mod-scan `CreateFileA`/`FindFirstFileA` INFO lines from
    `3,129` to `0`.
  - `runtime/mobile.cfg`, `runtime/mobile_config.cpp`, `autoexec.cfg`: removed
    unsupported startup commands (`mat_antialias`, `joy_variable_frametime`,
    `net_usesocketsforloopback`, `~`) and auto-upgraded existing device configs.
  - **Verified (`v71`):**
    - Host tests passed (`vertex_expand_test`, `shader_vertex_normal_test` with
      ASan/UBSan).
    - Cold launch (`138.3–139.9 FPS` main menu, `0` failures, `audio_peak 2957`)
      showed `0` `CreateFileA`/`FindFirstFileA` log lines (`1,373` total logcat
      lines) and zero `mat_antialias`/`cl_cloud_settings`/`~` warnings in `v71`'s
      run.
    - `c1m1_hotel` with 60+ active community mods spawned and rendered all
      custom survivors, sky, lighting, and weapons (`35.105–47.359 FPS`,
      `0` present failures, `audio_peak 32767`).
- **Default HUD `+100` / `OS/2` vertical metrics fix (`v72`, PD2425 / Adreno 750, `1600x720`):**
  - `runtime/font_gdi.c`: added `find_sfnt_table`, `get_win_font_vmetrics`, and
    `win_scale_for_ttf` so `CreateFont` / `GetTextMetrics` use `OS/2`
    `usWinAscent`/`usWinDescent` when present (fixing `toolbox.vfont`
    `hhea=(712,-220)` vs `OS/2=(985,-144)`), falling back to `hhea` when `OS/2`
    is absent.
  - **Verified (`v72` `c5m5_bridge` vanilla HUD):** `ToolBox` (`24 px`) now
    reports `asc=21 desc=3` instead of `asc=18 desc=6`, aligning `+` (`y=26..46`,
    `h=21`) and `100` (`y=26..47`, `h=22`) cleanly above the health bar (`43.550–53.564 FPS`,
    `0` present failures, `audio_peak 32767`).
- **Single-tap menu ergonomics, `DirCache` expansion & `autoexec.cfg` cleanup (`v73`, PD2425 / Adreno 750, `1600x720`):**
  - `runtime/shims/touch.cpp`, `runtime/platform_sdl.c`, `runtime/shims/user32.c`:
    enforced `>= 3` frames / `>= 50 ms` hover dwell (`WM_MOUSEMOVE`) before
    `WM_LBUTTONDOWN`, and `>= 2` frames / `>= 40 ms` press dwell before
    `WM_LBUTTONUP`, called `input_note_kbmouse_activity()`, synced `g_vkdown` for
    mouse messages in `PeekMessageA`, populated `(g_cursor_x, g_cursor_y)` in
    `GetCursorInfo`, and kept menu click pacing isolated from
    `cancel_ingame_touch()`.
  - `runtime/shims/kernel32.c`: expanded `DIRCACHE_SLOTS` from `16` to `64` and
    returned immediately from `resolve_ci()` on the first missing directory
    component.
  - `autoexec.cfg`, `runtime/entry.c`: removed post-init render cvars
    (`r_flashlightdepthtexture`, `mat_bumpmap`, `mat_specular`, `mat_phong`,
    `r_shadowrendertotexture`) that executed before `materialsystem` /
    `shaderapidx9` initialization.
  - **Verified (`v73` with 76-line `addonlist.txt`):**
    - Cold launch reached main menu cleanly (`127.7–148.5 FPS`, `0` failures,
      `audio_peak 2978`) with zero `autoexec.cfg` `Unknown command` lines in
      `console.log`.
    - Single instant tap opened `ADD-ONS` on the first try (`LBUTTONDOWN` at
      `52 ms` / `7 frames`) and single instant tap on `DONE` closed back to the
      main menu (`LBUTTONDOWN` at `55 ms` / `11 frames`, `LBUTTONUP` at `47 ms` /
      `6 frames`).
    - `c1m1_hotel` with active mods spawned and rendered flashlight, sky, `+100`
      HUD alignment, and models cleanly (`49.735–58.163 FPS`, `0` present
      failures, `audio_peak 32767`).
- **Native Android Mod Manager, static-recomp cleanups & No Mercy verification (`v74`, PD2425 / Adreno 750, `1600x720`):**
  - `gen/gameui_02.c`: widened the 60-byte stack VPK basename buffer in `f_4121510` to a `260`-byte guest buffer (`s_long_vpk_buf`) passed to `f_4119C30` (`addoninfo.txt` loader), eliminating Workshop filename truncation (`...conf.vpk`).
  - `gen/client_19.c`, `gen/engine_09.c`, `runtime/shims/kernel32.c`: removed `Unable to access ChromeHTMLController`, suppressed stock `Unknown command` for `chet_debug_idle`/`joy_variable_frametime`/`motd`, and deduplicated repeated `Particles: Missing`, `KeyValues Error:`, and `Error! Flag ` spam in logcat.
  - `android/app/src/main/java/com/valvesoftware/l4d2/AddonManager.kt`, `L4D2Activity.kt`, `runtime/shims/input.c`, `runtime/shims/touch.cpp`: added a `MODS` button next to `BACK` in menu/cursor mode opening a fast native async VPK header/metadata manager (`73 mods (62 enabled) • 6 issue(s) • 0 orphan key(s)`), with search/filter, `addonlist.txt` toggling & orphan cleanup, `.vpk`/`.zip` import (`ACTION_OPEN_DOCUMENT`), `GB18030` title fallback, and `addoninfo.txt` syntax diagnostics. Also added `injectConsoleCommand()` JNI bridge wired to `VEngineClient013` slot 103.
  - **Verified (`v74`):**
    - `console.log` had zero `ChromeHTMLController` and zero `Unknown command` lines (`ZERO ChromeHTML / Unknown command!`), and opening `ADD-ONS` no longer logged `[WORKSHOP]` long-filename truncation errors (`...conf.vpk`).
    - `L4D2 Mod Manager` opened and rendered all 73 mods cleanly without blocking the UI.
    - No Mercy (`c8m1_apartment`) spawned and rendered cleanly with active mods, rain, sky, and aligned `+100` HUD (`39.583–49.153 FPS` settled, `14.574–23.896 FPS` shader-compile dips, `0` present failures, `audio_peak 32767`).
- **LAN Co-Op foundation & Wi-Fi `A2S_INFO` host check (`v75`, PD2425 / Adreno 750, `1600x720`):**
  - `runtime/shims/ws2_32.c`: added WinSock ↔ POSIX option mapping (`setsockopt`/`getsockopt`, keeping `SO_REUSEADDR` disabled on UDP), real Wi-Fi/Hotspot IPv4 selection (`net_get_local_ipv4()` via `getifaddrs()`), dynamic `gethostname`/`gethostbyname`, and gated hot packet logs behind `g_log_level >= 2`.
  - `runtime/shims/steam_api.c`: wired `NET_MSG_BEACON`/`QUERY`/`JOIN_REQ` on UDP discovery port `27016`, `net_GetListenSocketInfo` real LAN IP, periodic host beacons in `SteamAPI_RunCallbacks`, and lobby metadata queries (`SetLobbyGameServer`/`GetLobbyGameServer` included).
  - `android/app/src/main/java/com/valvesoftware/l4d2/LanBrowser.kt`, `L4D2Activity.kt`, `runtime/shims/input.c`, `runtime/shims/touch.cpp`: added `LAN` menu button next to `BACK` and `MODS`, foreground `MulticastLock`, `nativeGetLanIp` JNI, multi-target `A2S_INFO` (with `0x41` challenge-response) + `/24` unicast subnet sweep fallback, Direct IP connect, and `Host c1m1`.
  - **Verified (`v75` before `/24` sweep rebuild):**
    - `console.log` reported real Wi-Fi IP (`Network: IP 192.168.1.101, mode MP, dedicated No, ports 27015 SV / 27005 CL`) and bound `27015` on `0.0.0.0` (`/proc/net/udp`).
    - `L4D2 LAN Co-Op` dialog displayed `Your LAN IP: 192.168.1.101:27015`, and tapping `Host c1m1` launched `c1m1_hotel` via `injectConsoleCommand()` (`47.618–63.175 FPS`, `0` present failures, `audio_peak 32767`).
    - Unicast `A2S_INFO` from Linux PC (`192.168.1.104`) to `192.168.1.101:27015` returned `0x49` (`XHYN_PH`, `c1m1_hotel`, `90` bytes), including `324.7 ms` discovery in a `/24` subnet unicast test sweep (because the test Wi-Fi router filtered `192.168.1.255`/`255.255.255.255` broadcasts).
    - Rebuilt `/home/xhyn/Left4Dead2-v75-arm64.apk` with the `/24` unicast sweep inside `LanBrowser.kt` and installed it on `10CF9U16AP005KP`; paused before launching/testing the updated `LanBrowser.kt` UI and 2-device client join (`M6.b–M6.e`).

## CPU hot loops and sample PGO — 2026-11-26

- `v78` caches XMM state locally in the measured model-rendering routines
  `f_2110F30` and `f_2111170`. State is flushed before guest calls/returns and
  reloaded after guest calls. `tools/lift.py` preserves the audited change on
  regeneration; the transformer rejects unexpected callees and dynamic indices.
- Scoped strict floating-point handling prevents fused arithmetic and preserves
  ARM64 NaN operand ordering. An expanded edge-case test exposed a payload
  mismatch in the earlier v76/v77 candidates; v78 corrects it. Those candidates
  are retained as investigation artifacts, not the accepted APK.
- The immutable original-function fixture and cached implementation pass 3,000
  randomized differential cases / 53,868 guest callbacks, including signed zero,
  subnormals, infinities, and quiet/signaling NaNs. The host run uses ASan/UBSan;
  the ARM64 run executes on the connected phone using NDK Clang 18 at `-O3`.
  Complete CPU state, output memory, stack bytes, and callback counts match.
- ARM64 function sizes are 1,708 / 1,628 bytes, versus 1,912 / 1,976 in the
  original binary. Code size alone is not evidence of an FPS improvement.
- Added `tools/build_sample_profile.py` and optional `build_android.py
  --cpu-profile` integration. Four 20-second simpleperf captures supply 54,547
  samples with zero reported loss. 29,657 lifted-code samples resolve to source
  lines across 4,321 functions. The 24 selected compilation units cover 54.86%
  of resolved lifted samples; the linker orders measured hot functions together.
- The converter rejects ELF/profile build-ID mismatches. The builder and CMake
  reject changed profile or selected source hashes. An LLVM IR/optimization
  remark probe verifies actual profile consumption, and the final ELF verifies
  the requested hot-function order. No fast math, renderer, resolution, or
  hardware-skinning changes are part of this work.
- The signed APK passes APK CRC, v3 signature, and 16 KB ZIP alignment checks.
  SHA-256: `b8d682dd3d0a4d4038c66f8e3a7219824e52cc9984bf5fe5f90fe43f91efaa69`.
  Evidence and APK: `artifacts/cpu-optimization-2026-11-26/`.
  Build/profile instructions: [BUILD_GUIDE.md](BUILD_GUIDE.md#sampled-cpu-optimization).
- Matched `c1m1_hotel` rooftop comparison on PD2425 / Adreno 750, system
  Vulkan, `1600x720`, no addons, AI frozen, identical camera/SMG and survivor
  identities/positions. Startup repositioning and unmatched pilot captures are
  excluded. The last five warmed five-second windows, without simpleperf
  recording, give:

  | Build | Mean FPS | Mean window p99 interval | Present failures |
  | --- | ---: | ---: | ---: |
  | Original v75 | 60.091 | 23.871 ms | 0 |
  | Combined CPU optimizations v78 | 63.579 | 23.129 ms | 0 |

  This is a 5.8% FPS improvement in one controlled scene; it does not establish
  campaign-wide gains or separate the SIMD and PGO contributions. Raw evidence:
  `baseline-identity-fixed/`, `pgo-confirmed-fps/`, and `comparison.json` in the
  evidence directory. Both captures retain their process and report no native
  fatal or renderer failure. Full gameplay/thermal acceptance remains open.
- Two 30-second active-AI/mob captures retain the same process without native
  fatal, renderer error, or failed presentations. Survivors render in motion.
  Long intervals still occur (1,342.549 ms in the first capture, 710.004 ms in
  the later capture); combat stutter is not resolved by this CPU work. These
  runs are smoke checks, not a matched combat performance comparison.
- Final device verification matches the installed APK checksum above and
  reports `versionCode=78`, `versionName=0.78.0-cpu-pgo`. The original normal
  startup command line is restored, test scripts removed, and the game stopped.
  All 73 addon entries stay disabled at the owner's request; their VPK files
  and original addon-list backup are retained. See `final-device-state.json`.

## D3D9 bridge CPU work — 2026-11-26

- `v79` replaces the registry mutex on every `com_host` lookup with indexed,
  atomically published host pointers in stable pages. Creation, removal, and
  ID reuse remain serialized; guest wrapper layout and COM ownership remain
  unchanged. Page growth cannot move storage beneath a concurrent reader.
- Buffer dirty generations now live in the existing guest mirror and are
  published under its existing mutex. Unlock no longer takes a second vertex
  mutex or updates a separate version map. Read-only locks leave converted
  vertex data valid; writable vertex/index copies retain their previous ranges.
- An additional lock-storage reuse experiment (`v80`) passed correctness tests
  but slowed this scene compared with v79, so it was removed. `v81` retains
  the v79 lookup and dirty-generation implementation.
- Slot tests pass 131,100 published entries across two page boundaries,
  retirement/reuse, invalid IDs, and over two million concurrent lookups.
  Actual bridge shadow/mirror code passes read-only/partial/discard writes,
  nested and cross-thread locks, resource isolation, 10,000 repeated read-only
  cycles, persistent texture writes after unlock, and cleanup checks. Host
  ASan/UBSan, ThreadSanitizer, and NDK ARM64 device runs pass.
- Required guest/host data copies, draw calls, D3D state calls, packed-vertex
  conversion, renderer configuration, and v78's compiler profile are retained.
  Build/test instructions: [BUILD_GUIDE.md](BUILD_GUIDE.md#bridge-regression-checks).
  Evidence: `artifacts/bridge-optimization-2026-11-26/`.
- Stock hotel rooftop, system Vulkan, `1600x720`, all addons off, fixed camera,
  SMG, and named survivor positions; last five warmed five-second windows
  without simpleperf recording:

  | Build | Mean FPS | Mean window p99 interval | Present failures |
  | --- | ---: | ---: | ---: |
  | v78 baseline | 63.567 | 23.128 ms | 0 |
  | v81 final | 65.740 | 22.567 ms | 0 |

  Final measured improvement is 3.4% in this scene. The identical native binary
  measured 67.193 FPS in the earlier v79 run; idle poses, outline state, and
  run conditions vary, so that higher result is not used as the final gain.
  This is not a matched combat benchmark or campaign-wide performance claim.
  Raw windows, visual captures, rejected v80 results, and native build-ID
  identity are retained in `comparison.json` and the per-build directories.
- v81 APK SHA-256:
  `177b27b572f1616af46de0c1a893ff4b119cf0a4be2e5c9c488aef97c98e75d5`.
- Live checks retain PID 21396 through D3D9 device resets to `1280x576` and
  back to `1600x720`, Android Home/background and resume, and a 30-second active
  mob test. No native fatal, renderer error, or failed presentation was found;
  moving survivors, infected, ragdolls, hands, and weapon render in captures.
  Reset dimensions are confirmed by DXVK logs. That low-mode CSV collection
  still carried the initial dimension label and was not used to validate the
  mode change; v86 later verifies the label after a settled window. A console-
  control retry was needed after reset.
- Combat stalls remain: the mob capture includes an 809.708 ms interval.
  This work does not resolve compilation stalls or establish full campaign or
  long-soak stability. The final APK passes CRC, signature, and 16 KB ZIP
  alignment checks, and the installed APK matches its checksum. Normal startup
  is restored, temporary scripts removed, the game stopped, and all 73 addon
  entries remain disabled. See `final-device-state.json`.

## Pipeline cache and scheduling — 2026-11-26

- `v86` retains SDL 3.4.20, DXVK-GPLALL 2.6.9-1
  (`e9a8af02fa6412a4cd30d7abb7cc8c99c3c228b4`), system Vulkan, async disabled,
  and the v78 sampled CPU profile. This work adds local patches 0006 and 0007;
  no renderer/driver version, precision, draw-skipping, or resolution change.
- DXVK previously passed `VK_NULL_HANDLE` as the Vulkan pipeline cache.
  Pipeline creation now shares a native cache, seeded from app-private disk
  storage before the existing state-cache precompiler runs. Files are keyed
  by GPU vendor/device, driver version, and pipeline-cache UUID, with size,
  checksum, and Vulkan-header checks. Invalid or rejected data falls back to
  ordinary compilation. Quiet background snapshots use atomic replacement;
  unchanged blobs are not rewritten. Bulk-allocation/saver failures are handled
  without turning optional cache persistence into a fatal renderer error.
- State-cache replay now maps each shader set once and ignores duplicate
  registrations. Every recorded state remains eligible for compilation. The
  captured cache has 1,452 valid entries across 515 shader sets; if all shaders
  register, the old mapping could visit 7,342 state entries versus 1,452 after
  deduplication. These are replay visits, not counts of Vulkan compiler calls.
- Stock `c1m1_hotel`, `1600x720`, system Qualcomm Vulkan 0.762.49 on
  V2425A/SM8650/Adreno 750, all addons off, named survivor positions and SMG:

  | Run | Pipeline calls | Sum of call durations | Calls over 16 ms |
  | --- | ---: | ---: | ---: |
  | v84 cache disabled | 552 | 62.809 s | 542 |
  | v84 first cache fill | 549 | 28.159 s | 328 |
  | v85 cache disabled repeat | 549 | 65.930 s | 539 |
  | v86 warm cache | 559 | 0.676 s | 3 |

  Calls can overlap on different threads. The sum is neither elapsed loading
  time nor CPU/GPU execution time. Idle poses and pipeline variants differ
  slightly between launches; this is not an exact per-pipeline key comparison.
  The repeated disabled control confirms that warming the device alone did
  not remove the compilation cost. v86 loaded 7,009,822 bytes of binary data;
  unchanged warm snapshots report zero rewritten bytes. Snapshot extraction
  reached 12.267 ms in this run, after two seconds of compilation quiet.
  Other loading/gameplay hitches remain; no campaign-wide FPS gain is claimed.
- Cache file and API fixtures pass host ASan/UBSan and native ARM64 runs:
  corrupt/truncated/wrong-GPU data, bounds, concurrent atomic replacement,
  rejected/unsupported caches, graphics/compute routing, incomplete and
  allocation-failed snapshots, concurrent compilation, unchanged data, and
  periodic persistence without destructor execution. The API fixture uses
  actual cache code with fault-injecting Vulkan callbacks; real driver reuse
  is separately established by APK relaunches above. Actual prewarm methods
  pass host/ARM64 regression cases; the original methods fail the duplicate-job
  assertion. Frame-work and real procfs thread-selection tests also pass on
  host and ARM64. Commands are in [BUILD_GUIDE.md](BUILD_GUIDE.md#vulkan-cache-and-android-scheduling).
- Native Android performance-hint support resolves API 33 functions at runtime,
  with no hard hint-API ELF imports in the API 31 APK. A session includes the
  main guest/render caller plus `dxvk-cs` and `dxvk-submit`, excluding background
  compiler workers. Work estimates exclude presentation and explicit guest
  sleep intervals; long gaps are discarded. Sessions close on focus loss and
  device reset. Older Android hardware was not available for runtime testing.
  The phone reports a preferred update rate of 16,666,666 ns; real three-thread
  sessions and successful reports are confirmed in logs.
- v86's held scene, four-core guest policy, 60-second samples per phase with
  ten seconds to settle; the no-hint result averages the bracketing controls:

  | Hint mode | Mean FPS | Mean window p99 interval |
  | --- | ---: | ---: |
  | Disabled controls | 52.235 | 25.800 ms |
  | Three-thread session, 60 FPS target | 52.525 | 25.876 ms |
  | Three-thread session, 120 FPS target | 52.529 | 25.850 ms |

  This does not establish a useful sustained gain, so hints remain disabled
  by default. Earlier main-thread-only tests also showed no clear gain.
- An earlier v84 in-process placement matrix covered 11 ninety-second phases.
  The original main-thread mask `2-4,7` averaged roughly 57 FPS; requesting
  `2-7` gave 50.964 FPS and prime-only `7` gave 58.256 FPS. A request to restore
  `0-7` returned success but subsequent procfs readback still showed `7`;
  later phases are classified as prime-only, not accepted all-core tests.
  Its cause was not established. The experimental override was removed from
  final code. A fresh v85 launch using the existing `allcores.txt` option
  verified `0-7` and gave 51.528 FPS, or 51.302 with hints. A later default
  four-core control gave 50.599 FPS. Cross-run drift prevents treating the
  earlier 57-to-51 gap as a repeatable improvement. The existing guest/host
  policy is retained; the temporary all-core flag is removed.
- Evidence, full raw windows, masks, cache files, shader replay analysis,
  rejected experiments, and regression logs:
  `artifacts/cache-scheduling-2026-11-26/`.
- v86 APK SHA-256:
  `7635a9eb1bb0ef069d1c3f409d128daf7d856f382062d9de9c8e52406572bf9e`.
  Packaged main ELF build ID matches the current unstripped output
  (`c747381206aea44521978743d376e6bb9cc6e85e`); packaged renderer bytes match the
  stripped source-built library. CRC, signature, and 16 KB ZIP alignment checks
  pass. This is bounded scene testing, not full campaign/thermal acceptance.

- Live v86 checks retain PID 14136 through Home/resume, successful D3D9 resets
  to `1280x576` and back to `1600x720`, and two 30-second active-AI/mob captures.
  Three-thread hint sessions recreate after resume and both resets; CSV
  dimensions update after the mode settles. Input returned through the stock
  pause menu after the mode change. Hands, weapon, survivors, blood and infected
  ragdolls remain visible. No native fatal, renderer error or failed present
  is detected. Combat still contains a 822.093 ms interval;
  this is a stability smoke check, not a paired combat-speed comparison.
- A final normal-command-line launch survives the bounded 40-second observation
  while loading. Logs show both intro decoders producing frames and nonzero
  audio; the main-menu background video is not re-accepted by that short run.
  Installed APK checksum matches the file above. Normal startup is restored,
  benchmark scripts/config removed, both temporary affinity markers absent,
  all 73 addon entries disabled, and the game stopped. The retained private
  binary cache passes its envelope checksum and Vulkan-header checks. See
  `final-device-state.json`, `cache-integrity-final.json`, and `experiment.json`.

## Movie frame delivery — v88/v89 (November 26)

- Fixed the cause of movies looking like low-FPS playback even while the
  decoder and presentation counters reported 24 FPS. Native Bink decoding
  alternated between two registered plane buffers, but never updated the
  engine's guest `BINKFRAMEBUFFERS.FrameNum`. Texture regenerators kept
  selecting buffer zero, displaying only every second source frame.
- `runtime/bink_video.cpp` retains the guest registration address and publishes
  the selected buffer after its Y/Cb/Cr planes are copied. The engine reads
  this field at movie-object offset `0x28` (registered structure offset 20),
  as verified in `gen/valve_avi_03.c`'s texture-regeneration callback.
- Pixel comparison of the v87 menu recording against the original
  `l4d2_background05.bik` confirms the bug: 120 visible movie changes in
  9.945 seconds (12.07 updates/s). Every matched source index was even;
  consecutive updates advanced by two frames. Median normalized correlation
  was 0.9983 after applying the engine's center-cover crop. These measurements
  count visible movie changes, independently of game FPS counters.
- The corrected v88 recording shows 360 changes in 14.973 seconds (24.04/s),
  with both even and odd source frames selected and median correlation 0.9963.
  The final v89 background04 recording contains the original movie's black
  span (36 initial frames with indistinguishable pixels): whole-clip visible
  changes are 21.48/s, while confidently matched moving spans measure
  23.87/s over 13.32 seconds, median correlation 0.9968. The two recordings
  use different original backgrounds and are each matched to their own source;
  this is not a same-scene whole-game FPS benchmark. A few source-index jumps
  remain in recordings, so this is not a zero-dropped-frame claim.
- The regression test extracts the actual registration and plane-copy methods.
  The old copy method fails on frame 2; the correction publishes 60/60 unique
  frames, with Y/Cb/Cr, seek selection, re-registration, and single-buffer
  cases passing AddressSanitizer/UndefinedBehaviorSanitizer. Readiness tests
  also pass, covering early decode, repeated polls, nonblocking menu queries,
  resume rebasing, and decoder failure.
- Fullscreen Bink decoding now uses time before each frame deadline. Menu
  readiness checks no longer sleep the game thread. Audio scratch buffers
  are reused and redundant per-packet device-resume calls are removed.
  FFmpeg remains pinned at 7.1.1 with the same codecs, compiled with `-O3`
  instead of `-Oz`. An isolated prime-core A/B/B/A test of the first 720 intro
  frames measured 6.159/6.124 ms before and 5.173/5.210 ms after: about 15.5%
  less software decode time, not a whole-game FPS gain. Full 4,175-frame video
  and all four audio-stream checksums match between decoder builds.
- v89 also fixes the resume path: Android can pause after BinkWait returns,
  and the engine calls BinkShouldSkip repeatedly before polling Wait again.
  Both now rebase after a long pause, preserving short-stall catch-up behavior.
  The old skip method fails the new timing regression; the corrected actual
  shim passes ASan/UBSan. In matched phone runs, audio was paused for about
  3.0 seconds: v88 advanced to frame 192 over 8.035 wall seconds, while v89
  reached frame 120 over 8.078 seconds, consistent with roughly 5.0 seconds
  of active playback. SDL's audio device paused and restarted in the same
  process. This checks timing continuity, not a listening-based lip-sync test.
- Installed APK: `artifacts/video-smoothing-2026-11-26/Left4Dead2-v89-video-frame-delivery-arm64.apk`.
  SHA-256 `c1ece81eb5eb0f62445e411495f30b19c8258a6b02fefe8479386bf22511cef2`;
  the installed package checksum matches. PGO, system Vulkan, and synchronous
  DXVK drawing are retained. All 73 add-ons remain disabled; command line and
  startup movie list match their original copies.
- v88 completed Valve 303/303 and intro 4,175/4,175 with 16,682,348 nonzero
  intro audio samples. After an interrupted USB connection, the full log was
  recovered and device acceptance resumed. v89 verifies Valve completion,
  intro resume and tap-to-skip, repeated menu loops, and Home/return to the
  menu in the same process. Foreground samples report no fatal, device-lost
  error, or failed presentation. v89 remains installed at the main menu.
  Evidence: `reconnected-prior-run-logcat.txt`, `v89-visible-cadence.json`,
  `intro-resume-comparison.json`, `v89-resume-skip.json`, `v89-final-menu/`,
  and `v89-menu-resume/` in `artifacts/video-smoothing-2026-11-26/`.
- Broader gameplay-stall profiling remains deferred at the owner's request:
  per-hitch traces, confirmed streaming/upload work, waits/allocations, and
  combat CPU profiling. LAN acceptance remains deferred.

## DD-Turnip integration — v91 (November 26)

- DD-Turnip only; no Faux123-specific patches were imported. The pinned base
  is DD v1.0.0 / Mesa `edce88a39ed49284ad18b2745eb1b592fd5d0440`, with DD's
  published Android patch series. `tools/setup_gpu.py` verifies the driver
  bundle and complete source archive before staging.
- `tools/build_turnip.py` rebuilds that source using NDK r27c/API 31 and
  16 KB ELF alignment. The upstream Android binary is 4 KB aligned. Source
  replay verified the core source against a fresh archive plus the DD patch
  series; Meson's checksum-pinned downloaded wraps are excluded from that
  core fingerprint. Build configuration differences are documented in
  `assets/licenses/turnip-build.json`, including the compiler compatibility
  option for NDK Clang narrowing diagnostics. This is a source rebuild, not
  the byte-identical upstream binary.
- Rebuilt driver SHA-256:
  `f8944e289e6630ba3a1b7f82552b62ab7e949914530fde72ed67e3e3cbd232c1`.
  Every packaged native library passes the >=16 KB ELF LOAD-alignment check,
  and the APK passes ZIP alignment, signature and CRC validation. Actual
  16 KB hardware is not available for a device test.
- Startup selection has no 750-only whitelist. It recognizes the system's
  Adreno vendor/name and tries the DD driver, then verifies its Mesa Turnip
  identity and Vulkan API support. Unsupported GPUs and loader/probe failures
  retain system Vulkan. `system_vulkan.txt` in the game root explicitly selects
  system Vulkan at the next launch. This does not promise recovery from a
  mid-game GPU fault or support for hardware outside the driver's capabilities.
- SDL3 and DXVK use one shared Vulkan proxy backed by AdrenoTools' Android
  Vulkan loader. `0008-selected-android-vulkan-loader.patch` makes DXVK honor
  the host-selected loader instead of mixing namespace dispatch. The vertex
  compatibility path queries the selected driver's format support.
- The connected phone reports `Turnip Adreno (TM) 750`, Vulkan 1.4.368,
  `native_formats=1`, `GPL=1`, with async still off. The hotel rooftop loaded;
  survivors, hands, pistol, world shading and look controls were inspected.
  Short foreground samples report no fatal, device-lost error, or failed
  presentation. Cold map loading still has stalls; this is not a complete
  gameplay-stability or performance-gain signoff.
- The same v91 APK also passed a forced-system startup/presentation check,
  followed by automatic Turnip selection after removing the override. Normal
  intro startup was checked again. Available physical testing covers only the
  Adreno 750; host policy cases cover different Adreno generations, non-Adreno
  vendors, missing GPU names, and the system override under ASan/UBSan.
- APK: `artifacts/dd-turnip-2026-11-26/Left4Dead2-v91-dd-turnip-arm64.apk`.
  SHA-256 `c4513218636f56d768f37cfd5239ae5330b8aac886d1b658d510351fc4725363`.
  Build logs, source provenance and device captures are under
  `artifacts/dd-turnip-2026-11-26/`. PGO and prior movie fixes are retained;
  At v91, async remained off pending review. The v94 decision supersedes that
  experiment: use GPL Auto and keep legacy async disabled.

## Remaining acceptance work

### Deferred: Advanced / Experimental settings page

- [ ] Add controls for Android Performance Hints, legacy DXVK async (off by
  default), shadow-sampler optimization, Turnip tuning, CPU placement, and frame
  pacing. Use mode selectors for CPU placement/pacing/tuning rather than
  conflicting independent toggles.
- [ ] Show each setting's current state, purpose, and whether a restart is
  required. Hints can apply live; apply renderer/driver/CPU-placement settings
  after a game restart.
- [ ] Preserve the current tested defaults and provide Restore tested defaults.
  Disable unsupported or conflicting combinations using actual capabilities.
- [ ] Persist choices and apply them consistently on launch; verify restoration
  and capability handling on supported Adreno and stock-driver paths.

Recorded 2026-11-27 for later implementation. The settings page is not built yet.

### LAN Co-Op verification (`v96` active after 2026-11-27 sync)
- **25-module static recompilation & import audit (2026-11-27):**
  - Across all 25 PE modules (`23,275,947` `.text` bytes, `143,776` lifted functions in `gen/*_table.c`), `.text` coverage is `99.54%` (`106,909` bytes in `.gaps`, `90,321` non-padding jump tables/SEH/data), with `0` unlisted data-section code relocations (`gap_prologues = 0` in 24/25 modules; `1` 9-byte fragment `0x02c958a7` in `serverbrowser`).
  - Network/Steam imports in `analysis/pe_audit.json`: `ws2_32`/`wsock32` (`110` shims), `steam_api` (`34` shims), `wininet` (`8` shims), `iphlpapi` (`GetAdaptersInfo`) all have `0` unimplemented entries.
- **Fixed & verified across `v95` / `v96` (`0.96.0-lan-coop`, SHA-256 `6ccc9329753f878783d8f70b5486029159ea2467cc3f52017e5d30ef84eaabfc`, PGO + Turnip + GPL Auto preserved):**
  - `runtime/shims/input.c`: switched `injectConsoleCommand()` from `VEngineClient013` slot `103` (`ExecuteClientCmd`, synchronous `Cbuf_Execute()` inside `D3D9::Present()` causing `0x3F2EFB32` / `0x02E74BB5` during active map teardown) to slot `107` (`ClientCmd_Unrestricted` queuing into `Cbuf_AddText()`).
  - `runtime/net_trace.h`: gated `L4D2_NET_LOG` behind `g_log_level >= 2`, cutting `L4D2_NET` logcat lines during normal launch/play to `0`.
  - `LanBrowser.kt`: unconditional `/24` unicast sweep after `150 ms`, `(This Device)` local label, `disconnect` prefix before `Host` / `Connect` to clear `"offline"` Single Player `IMatchSession`, persistent `SharedPreferences` Direct IP, and `Host Map` campaign selector (`c1m1_hotel`–`c13m1_alpinecreek`).
  - **Verified live on `10CF9U16AP005KP` (`192.168.1.101`) ↔ PC L4D2 (`192.168.1.104`):**
    - `v95` (`M6.a`/`M6.c` Phone Host ↔ PC Client): in-game `Host c1m1` reload (`PID 18204`), PC join into `c1m1_hotel` (`active`), and live chat (`Console: v95_rehost_coop_ok`).
    - `v96` (`M6.b` `/24` sweep + `0x41` challenge-response): `LanBrowser.kt` discovered and displayed `PC LAN Host (/24 Sweep OK)` at `192.168.1.104:27015`, plus `Host Map` picker launched `c2m1_highway` (`A2S_INFO` ready, `0` `L4D2_NET` lines).
    - `v96` (`M6.c` Phone Client ↔ PC Host + Chapter Transition): Phone `XHYN_PH` joined PC `STEAMRIP` (`192.168.1.104:27015`) via `Direct IP`, spawned `active` on `c1m1_hotel` (Nick/`STEAMRIP` visible on rooftop and HUD), transitioned live via `changelevel c1m2_streets` (`active`, `loss 0`), ran `tools/device_test.py --seconds 15` (`artifacts/lan-v96-build/c1m2-coop-client-test/`: `69.575–70.872 FPS`, `p99 16.025–19.420 ms`, `0` present failures, nonzero PCM audio, `0` `L4D2_NET` logcat lines), and returned cleanly to the main menu on server quit (`PID 21740`).
- **Remaining LAN acceptance:**
  - Custom `.vpk` download streaming (`M6.d`), 2–4 device sustained co-op soak (`M6.e`), and `27016` Steam lobby beacon discovery with a 2nd Android device per [LAN_TEST_PLAN.md](LAN_TEST_PLAN.md).

### Future Multiplayer & Optional Steam Sync (to-do later)
- **Virtual LAN / Internet peers:** Saved peer presets and direct-IP profiles in `LanBrowser.kt` for playing online with friends over Tailscale / ZeroTier / Radmin (`ws2_32.c` UDP transport).
- **Non-VAC (`-insecure`) Internet community servers:** Valve Master Server query + `-insecure` server filter (`sv_lan 0`) for public non-VAC dedicated servers.
- **Optional Steam CM / Web account sync (for owned Steam AppID 550 accounts):**
  - Achievements & stats (`st_SetAchievement` / `st_SetStat` / `st_StoreStats` in `steam_api.c` `k_stats`) + local fallback persistence.
  - Playtime / "In-Game: Left 4 Dead 2" status via Steam CM session (`ClientGamesPlayed`), plus persona name/avatar/friends list and Steam Cloud (`ISteamRemoteStorage`) sync — while noting official Valve / VAC-secured (`sv_secure 1`) servers remain out of reach without Valve's signed `steamclient` + VAC modules.
  - **In-app Steam Downloader (AppID `550`):** QR/2FA Steam login + DepotDownloader-style CDN download of user-owned `.vpk`/asset depots directly to `/sdcard/Left4Dead2/`, pinning the Windows binary depot manifest (or verifying DLL hashes) to match the lifted `gen/*.c` shards in `runtime/modules.c`.

### Gameplay & device acceptance
- Full chapter-to-chapter combat and finale completion playthroughs (not just
  map load/spawn/short combat windows).
- Multi-chapter audio verification (Bink movie audio, in-game SFX PCM audio,
  and menu MP3 background music are verified).
- Measure native and lower render resolutions with the same scene and settings,
  and test non-Adreno-750 devices (e.g., `SM-A166P` / `Mali-G57 MC2`, which
  currently fails `Direct3DCreate9` on `DXVK-GPLALL` due to missing hardware
  `textureCompressionBC`, `VK_EXT_robustness2` `nullDescriptor`, `dualSrcBlend`,
  `shaderClipDistance`, `shaderCullDistance`, `fillModeNonSolid`, `multiDrawIndirect`,
  and `multiViewport`).
- Run longer sustained real-device gameplay/thermal/memory soak checks.
- Keep `STABILITY_STATUS.md` strictly backed by measured evidence.
