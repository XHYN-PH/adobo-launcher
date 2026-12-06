# Shared project handoff — 2026-12-06

This is the continuation record for another developer or coding agent opening
this checkout. Read it with the current files; it is a dated snapshot, not proof
that a later contributor or device has not changed state.

## Local checkout removed — December6

After a fresh backup recheck found zero unbacked file payloads, the owner
requested local cleanup. The legacy local checkout and task-owned temporary
upload directories were removed. Actual filesystem free space increased65.18GiB,
with90.42GiB available afterward. A small recovery record and core analysis /
handoff notes remain outside the removed folder.

[Local cleanup record](docs/LOCAL_STORAGE_CLEANUP_2026_12_06.md) owns the checks,
scope and measured result. Earlier local paths and presence statements below are
historical. Use [the restoration guide](BACKUP/README.md) before resuming work
that needs the old checkout. GitHub sources, the final v159 APK, analysis and
preservation release remain available. The separate cloud source-port track
was outside this cleanup.

## Legacy Adobo development stopped — December6

The owner explicitly stopped development of this existing Adobo version for its
public presentation. v159 is its final published APK. The public README and
CHANGELOG_v159.md are separate from the historical developer journals. Do not
resume legacy performance/native-renderer work automatically. The separately
authorized source-built L4D2/SrcEng cloud feasibility track is not a new version
of this APK and remains governed by its own five-item checkpoint.

The working-file preservation release contains60 parts /14.80GiB compressed,
with full archive parsing and independent original-file hash verification.
Only the latest APK is retained in publication;334 older APK/idsig paths are
excluded, along with the root Git object cache/internal task metadata. Original
committed history and the earlier source checkpoint are separately preserved.
Final public documentation/verification receipts were added after the archive
snapshot and are also present in the GitHub source tree.

## GitHub preservation and approved cleanup — December6

The owner requested a PUBLIC repository on XHYN-PH containing the Adobo project
so local storage can eventually be reclaimed, then explicitly approved cleanup
before upload. https://github.com/XHYN-PH/adobo-launcher was created public with
verified owner push/admin permission. Source, final v159 APK and preservation archive publication are verified
complete. The original local checkout remains present; no whole-project deletion
ran. See [the publication record](artifacts/github-preservation-2026-12-06/README.md)
and [restoration guide](BACKUP/README.md) for coverage and exclusions.

[Cleanup record](artifacts/storage-cleanup-2026-12-06/README.md): exactly 47
audited old Git temporary packs plus 11 verified duplicate aligned APK staging
files were removed. All33,021 protected fingerprints,16 valid Git pack/index
hashes,27,630 other Git object metadata records, Git identity and11 retained
signed final APK hashes are unchanged; connectivity checks pass. Actual free
space measured26.22GiB afterward. Final APKs, sources, profiles, symbols and
build caches remain. No further local deletion is authorized by repository
creation/upload alone; verify uploaded coverage/restorability first. Source-port
work remains on the separate cloud track below.

## New work track — source-port cloud feasibility, December6

The owner authorized a source-built L4D2 feasibility batch on Cloud Environment
because local storage is nearly full, and explicitly approved a separate cloud
Work chat. Its creation was accepted as **L4D2 source port — SrcEng cloud
feasibility**; cloud executor/build progress has not yet been verified here.
[SOURCE_PORT_CLOUD_HANDOFF.md](docs/SOURCE_PORT_CLOUD_HANDOFF.md) preserves the
exact initial brief, four verified upstream commit pins, SrcEng loader contract,
compatibility findings, reference-development lessons and five-item scope.

Initial bring-up targets SrcEng with suitable nillerusr engine/ToGLES adaptations;
SrcEng was selected for the first bring-up, not imposed as a permanent product
requirement. DXVK is not mandatory for this track. Native Vulkan is separate
later work. Verify branch/module ABI and the actual host's SDL/JNI contract;
the inspected SrcEng Java source uses SDL2 and is not a drop-in SDL3 host.

No source archive, dependency installation, build, APK install or phone test ran
locally for this track. The zoomed startup-loading-artwork fix remains paused
at investigation, with no new APK. Preserve this shared checkout and v159 below
as the existing comparison baseline. The cloud first batch audits source /
dependencies and attempts a host dedicated-server build, then runs essential
checks and pauses before the next five. No game assets have been supplied to
cloud; compile/link/startup is not map/gameplay acceptance. Existing numbered
performance refinements, LAN/add-on work and lifted-renderer expansion remain
paused; thermal-aware scheduling remains dropped.

## Current retained APK — performance batch6 v159, December5

The owner authorized **26**, the last original numbered item. Its storage/config
foundation is implemented and passes essential checks; all original first passes now
have recorded outcomes. **24 remains dropped.** This is not completion of the
unimplemented Sarek/Mali/dynamic-blend features or full-game stability.
[PERFORMANCE_BATCH6.md](docs/PERFORMANCE_BATCH6.md) owns changes/evidence;
[PERFORMANCE_REFINEMENT_QUEUE.md](docs/PERFORMANCE_REFINEMENT_QUEUE.md) consolidates
remaining fixes and gates. Pause before implementing consolidated refinements;
do not restart an audit or resume native Vulkan/UI/LAN work automatically.

Installed retained **v159 /0.159.0-performance-batch6**, `com.xhyn.adobo.launcher`.
Signed APK: `artifacts/performance-batch6-2026-12-05/Adobo-v159-performance-batch6-arm64.apk`.
SHA256 `6deb26f6785074f6897f9ae01d30c5f0dc8e401dbc9669c809e3a61facb7ef9e`.
Only libmain differs among13 DSOs from v158; sign/CRC/ZIP/16KiB LOAD checks pass.
DXVK GPLALL2.6.9-1/patch0014, DD-Turnip, SDL3, the24-unit PGO manifest/probe,
lifted/SDL Java/controls/HUD/LAN and unrelated shared work are preserved. No
renderer builder/regeneration. Full compressed symbols match packaged BuildID
`fb9067a3b1780f9d329fd477bbef56a9a77b55f3`.

Renderer preparation now owns compiled backend-key path planning. GPLALL keeps
its existing warm state/Vulkan/Mesa paths; all other keys get distinct paths.
Tagged roots include the backend key. Config input is atomically published to
`save/renderer-backends/gplall-2.6.9-1/dxvk.conf`; old `save/dxvk.conf` is diagnostic
readback only. Blocked cache dirs disable their optional cache; config directory /
publication errors stop before graphics selection. Custom driver path overrides
cannot redirect backend storage. No Sarek loader/selector or live object swap.

Actual complete profile fixtures pass host ASan/UBSan and ARM64; existing DXVK
cache fault tests pass. DD production startup confirms the namespaced config
input and66,044,838 warm pipeline bytes loaded. Menu/map/characters/effects /
Home-resume/settings/debug-off pass at actual1600x720 internal/2400x1080 output.
Tagged state/Vulkan/config/Mesa files stay under the backend root;12,295 production
cache hashes plus legacy state and production config are unchanged across that
run. No recorded Present failure/fatal marker. No FPS gain claimed.

`artifacts/performance-batch6-2026-12-05/restoration.json` owns original settings,
diagnostic controls/log properties, owned tag/config cleanup,72-off add-on state,
installed SHA and stopped game. Production caches preserved. Original320x240
preference restored; future tests must align and gate actual dimensions again.
DD-Turnip-only phone policy continues; existing system/Mali fallback code remains.
One Adreno750 is not physical Mali/older-Adreno/4GB/full-campaign acceptance.

Next bounded refinement: confirmed combined allocation/rewind recovery case,
then the measured multi-second client/resource CPU pauses; group build-label /
startup-demo/measurement refinements as recorded. Larger feature gates stay
explicit. No thermal-aware scheduling, second warmup governor or speculative
async I/O rewrite was added.

## Previous checkpoint — performance batch5 v158, December5 (historical)

The authorized **21–25 first pass** is complete. **24 (thermal-aware background
scheduling) was dropped by the owner; no implementation.** Pause and ask before
**26 and the consolidated refinement pass**. [PERFORMANCE_BATCH5.md](docs/PERFORMANCE_BATCH5.md)
owns retained changes, evaluated paths, exclusions and remaining limits. Do not
restart a general audit or resume native Vulkan/UI/LAN work.

Installed retained **v158 /0.158.0-performance-batch5**, `com.xhyn.adobo.launcher`.
Signed APK: `artifacts/performance-batch5-2026-12-05/Adobo-v158-performance-batch5-arm64.apk`.
SHA256 `fd18ba83f936bda08d8ba2ed80d173f3a1cd4fed2572144af41e36bc4bc5e425`.
Only libmain changes among13 native DSOs; signature/CRC/ZIP/16KiB LOAD checks pass.
DXVK GPLALL2.6.9-1/patch0014, DD-Turnip, SDL3, PGO/probe and shared lifted/SDL Java /
controls/HUD/LAN work remain. No renderer builder or regeneration ran. Matching
full symbols are compressed under the batch5 symbols-v158 directory; packaged
BuildID `3fce813f42a05ad6e4ab22fc67d1ee9951029484` matches.

Retained: original cached dispatch lookup inlined with the module search moved
to a cold helper; optional directory-name reclamation via a real SDL low-memory
watcher; private Ex/mapping I/O census with normal/frame-only controls off.
Actual host ASan/UBSan and ARM64 differential/concurrency/cache-recovery tests
pass. Isolated lookup microbench improves, but no whole-game FPS gain is claimed.

**21/22/23 evaluated with explicit remaining work:** isolated cold/warm observed
map recipes confirm existing cache reuse; no second scheduler/automatic per-map
warmup policy. Both transfer censuses record0 Ex/mapping reads; no speculative
async/APC rewrite. Actual archive/resource costs remain. Safe cache trim is not
4GB memory-budget acceptance. Combat CPU samples distribute across multiple
paths, with multi-second late field/symbol/model/resource pauses still open.

Intermediate v157 failed actual SDL notification delivery because lifecycle
events bypass the polled queue. It is preserved for evidence, **not promoted**.
Corrected v158 watcher delivers105,187 logical bytes then0, resumes in the same
PID and passes map/characters/live effects/Home-resume/settings. An initial UI
attempt raced focus/rotation; its readiness-gated repeat passes. Normal debug-off
startup has fresh perf rows and no debug writer threads. Tests verify actual
1600x720 internal/2400x1080 output with no recorded Present failures/fatal markers.

Phone tests use **DD-Turnip only** by owner instruction. Existing system/Mali
fallback code stays preserved. One high-RAM Adreno750 is not physical Mali /
older Adreno/4GB/full-game acceptance. All72 actual add-ons remain disabled.
`artifacts/performance-batch5-2026-12-05/restoration.json` records23 passing checks:
original prefs/configs/diagnostic controls/log properties, owned cache-tag removal,
installed SHA and stopped game. Production caches preserved. Original320x240
preference restored; future measurements must align and gate real dimensions.
Batch4 integration gates and minor findings remain queued for consolidation.

## Previous checkpoint — performance batch4 v156, December5 (historical)

The owner resumed **16–20**. The bounded first pass is complete; **pause and ask
before21–25**. [PERFORMANCE_BATCH4.md](docs/PERFORMANCE_BATCH4.md) owns decisions,
source/phone evidence, unfinished implementation and limitations. Do not reopen
a general audit or resume native Vulkan/UI/LAN work.

**New phone-test policy: DD-Turnip only.** A stock capture completed before this
instruction; no further stock run occurred. Existing Mali/system-driver fallback
code is preserved. No change restricts the supported device set to this phone.
Keep all actual72 add-ons off. Continue gating tests on real1600x720 dimensions;
the original320x240 preference is restored after testing.

Installed retained **v156 /0.156.0-performance-batch4**, `com.xhyn.adobo.launcher`.
Signed APK: `artifacts/performance-batch4-2026-12-04/Adobo-v156-performance-batch4-arm64.apk`.
SHA256 `68c0a6080172baf8747772be89257ccac85a2df766e5fb0a5e17369c5aca3949`.
Only DXVK differs among13 native libraries; all retain>=16KiB LOAD alignment.
PGO/probe and SDL Java/runtime/lifted/controls/HUD/LAN source are preserved.
No renderer builder or regeneration ran. Experimental counters/switches and
physical capability probes exist only in the labeled experimental APK, not in
the retained DSO. Its canonical import is
`reference/renderer/android-arm64/lib/libdxvk_d3d9.so`; preserve the distinct
historical `reference/prebuilts` binary. Patch0014 reproduces the retained source.

**19 retained:** after validation and state-block recording, compare effective
constant values before dirtying/updating; preserve float bits/NaN emulation,
normalized BOOLs, pending dirtiness, bounds and software layouts. Actual original
and candidate setter/helper fixtures pass36,082 host ASan/UBSan and physical ARM64
cases. Approximate instrumented demo ratios show4.1% fewer constant-buffer
allocations and6.1% fewer bytes per draw. Counters straddle windows by up to5s;
frame tails overlap in counter-on and counter-off pairs. No FPS or whole-pause
gain is established. The code is GPU/model independent.

**16/17/18/20 evaluated, not all implemented:** DD supports all3 dynamic-blend
features; accumulated cache has503/4060 recipes differing only in attachment
blend bytes, but current pipeline-cost proof remains missing. Modern startup
still requires BC; bridge DXT→BGRA emulation alone does not make missing-BC
drivers start. Mali ASTC/cache needs complete D3D9 integration and physical
validation. Sarek1.14.1 pin0c0e8f6f has Windows-oriented loader/WSI and ARM-rejected
SSE build flags; native ARM64/SDL3 port is not packaged. Keep future backend cache
isolation with26. Normal-variant creation/lock waits in the pre-steering trace
are sub-millisecond and do not justify new cache ownership/teardown races.

Final DD menu video, live SGSR/FSR/CAS/Off, stable recreation, same-process
Home/resume, settled rooftop/characters, debug-off startup and settings pass:
12 DXVK options,26+4 deferred menu CVars,30 map CVars,GPL1. CPU-only contracts,
patch reproduction, package CRC/sign/alignment and production-control exclusion
pass. All4 demo trace windows have no dropped rows/missing frame IDs/Present
failures. One Adreno750 is not all-Adreno/physical Mali/full-game/sustained combat
or thermal acceptance. Multi-second client/resource stalls remain for22/25.

`artifacts/performance-batch4-2026-12-04/restoration.json` owns installed SHA,
original prefs/configs/diagnostic controls/log properties,72-off add-on state,
owned demo removal, preserved caches and stopped game. Remaining implementation
gates above and stale build labels/rare allocation-rewind findings stay in the
report for later consolidation. Do not turn them into another unbounded detour
before the next authorized batch.

## Previous checkpoint — performance batch3 v155, December4 (historical)

The owner resumed the bounded CPU baseline and original items11–15. The first
pass is complete; **pause for continuation before16–20**. Do not reopen a general
audit or resume native Vulkan/UI/LAN experiments. The historical pauses below
are superseded by this checkpoint.

[PERFORMANCE_BATCH3.md](docs/PERFORMANCE_BATCH3.md) owns changes, measurements,
findings and limits. Installed **v155 /0.155.0-performance-batch3**,
`com.xhyn.adobo.launcher`; retained signed APK:
`artifacts/performance-batch3-2026-12-04/Adobo-v155-performance-batch3-final-arm64.apk`.
SHA256 `9d6b3fa1d5ec464ee2256597bd74bf5ead99884a8a0150e78fdbaa2a5ed44092`.
All13 native DSOs match v154 byte-for-byte, retain>=16KiB LOAD alignment and
PGO/probe. Only launcher DEX/package identity changes. SDL Java, lifted/runtime
sources, controls/HUD/LAN work and original DXVK source/import/prebuilt are
preserved. No renderer builder or regeneration ran. Gradle output was rebuilt
with production libraries after the explicitly separate batching experiments.

Retained: lightweight game/drawer state, selected-driver-only resolution, no
duplicate initial launcher load; cancellation of optional preview extraction
while hidden;32-line/250ms debug-log batching with urgent/close flushes; debug-only
gyro timing/rate probes. Gyro production FASTEST remains: lower sample rates
increased delivery delay in this stationary test. Strong-hint3→4 batching is
rejected after ABBA frame-time tails overlap. Weak-hint-only changes are ignored
by the current tiler path and were excluded before device benchmarking. Private
experimental environment controls are absent from the retained DXVK library.

**Actual dimensions are now gated.** applyLauncherEnv sets L4D2_FORCE_W/H from
saved dimensions independently of command-line-w/-h. Tests temporarily aligned
preferences/video/arguments to1600x720; CreateDevice and every perf row verify
that size, with2400x1080 presentation. Prior320x240 representative claims remain
invalid. The bounded v154 CPU capture records3018/2615ms pauses with about1ms
Present and client setup/field/symbol samples; a1327ms interval includes file /
material work. No gameplay algorithm patch or causal FPS/whole-pause gain.
Carry these leads to22/25 rather than inserting another unbounded CPU audit.

Final v155 stock/DD menu, live SGSR/FSR/CAS/Off, same-process Home/resume, map
startup and phase-bounded settings pass:12 DXVK options,26+4 deferred menu CVars,
30 map CVars, stock GPL0/DD GPL1. Normal PLAY/debug-off launch and exit to the
same launcher pass; no debug writer/timer threads. Hidden launcher shows0ticks
over10s,73776KiB PSS in one warm menu sample, so no forced composition disposal.
Actual Kotlin writer/gyro contracts and experimental tracker864 ASan/UBSan
cases pass. These are smoke/contract checks on one Adreno750, not physical Mali,
older Adreno,16KiB-page, sustained combat/thermal or full-game acceptance.

`artifacts/performance-batch3-2026-12-04/restoration.json` records original prefs,
configs, controls and log properties restored, exact72 add-ons off, owned demo /
config removed, production caches preserved, retained APK SHA and game stopped.
Original saved resolution320x240 is restored; future tests must apply and verify
their representative resolution again. Minor findings stay queued for the final
refinement pass: pre-existing hardcoded v136 launcher labels, trace-drop coverage
limits and the prior rare allocation/rewind issue. Do not fix these as a new
detour before the next authorized batch. All supported ARM64/Mali/system-Vulkan
and capability-gated Adreno scope remains.

## Earlier reference-only pause — December4 (historical)

The owner briefly resumed the bounded checkpoint, then paused again to expand
the Mali reference findings. Only a read-only device/source baseline was taken:
`artifacts/performance-batch3-2026-12-04/`. Installed v154 SHA matches; game was
stopped, all 72 add-ons off, custom resolution still 320x240, and all 290 baseline
source/config files were unchanged before this documentation update. No device
settings, code, APK, build or game launch changed. The resolution override is
identified: `L4D2Activity.applyLauncherEnv()` sets `L4D2_FORCE_W/H` from saved
state after accepting an intent command line, so command-line `-w/-h` alone
does not supersede saved dimensions. No 1600x720 capture has run. Implementation,
profiling and items 11–15 are paused again; continue reference analysis only.

Live follow-up: the owner opened authenticated Discord and expanded scope to
all port-development topics. [ELITE_PORT_DEVELOPMENT_REVIEW.md](docs/ELITE_PORT_DEVELOPMENT_REVIEW.md)
records the broad `from:elitev2.0` review. The accepted restarted pass
read/scrolled all 362 pages, observing 9,038 unique IDs; Next was disabled at the
end. The displayed total changed from 9,040 to 9,039, leaving a one-entry index /
observed-ID difference. This is a UI text review, not an immutable export or an
exhaustive attachment/private-code audit. Short replies and repeats are retained
when relevant; previous
keyword/length-filtered passes do not count as completion. Ghidra, native CPU
work, shader/texture preparation, host permissions/input, thermal policy,
capability support, build identity and release/debug practices are in scope.
Selected exchanges were opened in context. His warning about deliberately
misleading log entries strengthens the need for actual code-path evidence.
Useful transfers include typed hot-region reconstruction, bounded cached /
background texture conversion, shader/command cost reductions, pre-rotation,
correct atomics/locks/nonlocal errors/resource reuse, real game-state controls,
and a reproducible per-game pipeline with input hashes and preserved overrides.
No code/build/phone work or outgoing messages occurred; implementation remains
paused. The initial browser-access failure below is historical.

The owner subsequently authorized **reference analysis only** of ten supplied
PortKit/Elite screenshots and requested reading open Equibop/Discord. See
[PORTKIT_WORKFLOW_ANALYSIS.md](docs/PORTKIT_WORKFLOW_ANALYSIS.md) and
`artifacts/portkit-analysis-2026-12-04/`. Desktop inventory exposed no Equibop or
Discord tab; the supplied tunnel was web-inaccessible/browser-blocked. No extra
live history was read. Screenshots, current source and retained Crysis APK
disassembly support reusable host/backends, selective native rewrites and
converted-texture caching as useful methods. Exact private PortKit internals
and matched performance remain unverified. Original Crysis APK SHA matches its
pinned Dec2 audit. Current pipeline orchestration is partial; lifter emits
CPU-context functions and retains other-game defaults/override maps. The report
proposes explicit L4D2 configuration, preserved native overrides, hot-region
reconstruction and verified scene dimensions. **No code/build/phone operation
or outgoing message occurred; implementation/testing remain paused.** Original
11–26 list and five-item checkpoints are preserved. This is not authorization
to build a universal kit, import binaries or resume the native renderer.

[Paused CPU checkpoint](artifacts/client-stall-2026-12-04/PAUSED.md) owns the
current source/package and measurement corrections. **Do not resume tests or
builds until the owner resumes.** Installed v154 /0.154.0-client-stall-scopes,
`com.xhyn.adobo.launcher`; SHA256 `732cc4554809d5935ef2ca647d424fe0029df45f2a15341b0041d4a8f346435a`.
Signed APK is `artifacts/client-stall-2026-12-04/Adobo-v154-client-stall-arm64.apk`.
Build/signing/CRC/alignment/PGO validation pass; final v154 driver acceptance is
unfinished. Both private client setup/field scopes count only outer calls;
195 host ASan/UBSan+ARM64 full CPU/memory cases and40k-event writer check pass.
No gameplay algorithm/performance patch retained. Preserve matching v153/v154
symbols/APKs, before.json and paused-source.json plus all shared work.

**Resolution invalidated representative gameplay conclusions.** Saved launcher
and video state are320x240. v153 profiles/essential checks and interruptedv154
profile used320x240; even requested-w1280-h720 producedCreateDevice320x240.
The owner stopped this inefficient protocol. First resumed step: resolve overrides
and gate capture on actual D3D9/perf-report dimensions at an explicit representative
resolution, separating internal and display/output size. Low-resolution settled
FPS is not normal-resolution gameplay acceptance. v153 setup totals also overlap
through recursion, so earlier2734/2550ms totals are not fractions of2851/2731ms
frames; v154 fixes the diagnostic accounting but its captures were interrupted.
No FPS/causal whole-pause gain is established.

Temporary settings are restored and the game stopped by the recorded pause helper;
see `artifacts/client-stall-2026-12-04/device-final/restoration.json` for checks.
All actual72 add-ons stay off. All supported ARM64/Mali/system-Vulkan scope,
capability-gated Adreno behavior and deferred native/UI/LAN work remain.

Agreed sequence:bounded CPU checkpoint, then11–15 and the remaining original list,
five at a time; essential tests, collect findings, pause for continuation after
each five, consolidated final fixes/refinements. Immediate fixes only for crashes,
broken gameplay/graphics or invalid measurements. The rare allocation+rewind
finding below is now DEFERRED. Do not restart general audits or silently drop
11–26. Historical v152 below remains the prior fully recorded package checkpoint.

## Current checkpoint — directory-read recovery/model scope v152, December 3

The owner authorized the post-v151 finding. [PATH_READ_RECOVERY.md](docs/PATH_READ_RECOVERY.md)
owns changes, tests, measurements and limits. **Transient directory-read errors
no longer poison asset caches; real multi-second CPU pauses remain.** Changes
target all supported ARM64 Android devices including Mali/system Vulkan, with
no phone/GPU gates. Physical coverage remains one Adreno750. Items11–15/native
Vulkan/UI experiments remain paused; legacy async stays off.

Installed/stopped/restored **v152 / 0.152.0-path-read-recovery**,
`com.xhyn.adobo.launcher`. Signed APK:
`artifacts/path-read-recovery-2026-12-03/Adobo-v152-path-read-recovery-arm64.apk`.
SHA256 `3719ea470232a0cf0f86901eecc8728d4a25c5069f615ac18c49b00a1ce85ba8`;
main BuildID `14290499f41f5e00ce0cdb04df2a29f91f8a3422`. Build/signing/CRC/ZIP
alignment pass; all13 DSOs retain>=16KiB LOAD alignment. Only main differs from
v151; matching compressed debug ELF retained. No dependency/SDL Java/driver
rebuild or regeneration; DXVK-GPLALL2.6.9-1/SDL3/DD and pacing remain unchanged.
Preserve all shared tracked/untracked HUD/input/LAN work.

The cache/resolver distinguishes found, confirmed absent and unresolved I/O
failure. readdir errno is reset per read; failed/partial listings stay invalid.
stat/opendir/read errors propagate through OOM scanning and ancestor resolution,
preventing missing-parent or complete-path publication. An uncertain primary /
successful fallback is usable but not cached as preferred. Public rt_host_path
stays boolean; next healthy lookup recovers without invalidation/restart.
Ordinary negatives, aliases, mutable bypass, generations and OOM behavior remain.

Host ASan/UBSan and physical ARM64 pass all36 read positions, five stat/open
error classes, parent/component errors, OOM-fallback reads, stale errno,
fallback precedence, confirmed misses and four concurrent readers/invalidation.
All9 OOM growth failures,600k normal/180k allocator/filesystem contracts and path
alias/generation/error tests pass. Actual40k-event writer and coarse-summary /
frame-only checks pass. Original normal callee/helper/global SIMD tool unchanged.

An opt-in model_batch scope measures f_2169CD0 at its two returns, not per
vertex. The stripped scope body matches the original and studiorender20 is not
in the24 trained PGO units. Private normal/frame-only modes remain inert; fine
model detail stays explicitly off. Two light first-map captures measure771
outer calls /443.79 and481.15ms in2179/2174ms intervals. These are nested scopes,
not all model/animation work; do not sum them with child timings. Selected work
summaries have zero drops; event traces retain8/2 cumulative drops. Frame-only
sampling-off still has2243ms and2021ms late intervals. **No causal whole-pause /
FPS gain claim**: uncontrolled clocks/caches and cooler30.4–31C session differ
from historical v151. Client field/symbol-processing remains a next CPU target;
measure outer setup before changing trained functions or caching mutable state.

Stock/DD direct startup/demo/map, menu video, liveSGSR/FSR/CAS/Off and6-second
Home/resume with the same PID pass. All30 map CVars/12 DXVK options match;
menu26 match/four deferred; GPL0 stock/GPL1 DD. Both drivers' screenshots inspected.
Diagnostics off for essential checks. Bounded Adreno750 only; physical Mali /
16KiB-page/full-game/combat acceptance remains missing. **All21 restoration checks
pass**: original prefs/config/driver marker/logging/four private files restored;
one owned cache+CFG+demo removed; production caches retained. Exact72-off add-on
list and installed SHA match, game stopped. Unbaselined diagnostics retained.
Recheck actual phone/source before further work.

Keep `artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json`,
SHA256 `eef209eab5dd7ac0b51467fa42f07794748bce16f0b149714fdac06afd95426f`, plus
`--native-vulkan-probe`; original profile/order bytes unchanged. Evidence, tests,
matching symbols, source snapshots/review, package/restoration and model-bound
records are under `artifacts/path-read-recovery-2026-12-03/`. Pause before11–15.

## Post-v152 audit — low-memory fallback stream reset, December 3

The owner requested another findings audit. All106 checkpoint fingerprints
matched before this note; no production/APK/phone operation changed state.
Actual-body host ASan/UBSan injection confirms cache-growth failure3/9 plus
failed rewind EIO can skip an existing consumed-prefix entry. The next read
clears reset errno, EOF becomes a confirmed miss, and a healthy retry hits the
false complete-path negative until invalidation. Owned128-file fixture removed.
Evidence: `artifacts/v152-followup-audit-2026-12-03/`. This is a combined injected
failure, not an observed phone failure or new crash regression. **Not fixed.**

Retained phone Bionic disassembly also shows rewinddir ignores lseek's result
before resetting stream state. Prefer removing the rewind dependency: inspect
the already-built prefix and current entry on growth failure, then scan the
unread remainder. Preserve first-match order, tri-state errors, partial-cache
invalidation and the normal successful path's cost. Test target positions across
all growth failures plus misses/read errors/concurrency. Keep v152's read-recovery
fixes. Then return to client/symbol CPU work;11–15 remain paused.

## Previous checkpoint — directory-cache OOM fix and profiling v151, December 3

The owner authorized the follow-up findings. [CACHE_OOM_PROFILE.md](docs/CACHE_OOM_PROFILE.md)
owns implementation, test protocol, measurements and limits. **The confirmed
allocation-failure crash is fixed; real multi-second CPU pauses remain.** All
changes target supported ARM64 Android devices including Mali/system Vulkan,
without phone/GPU gates. Single-phone testing is a limit, not the support scope.
Items11–15/native Vulkan/experimental UI remain paused; legacy async stays off.

Installed/stopped/restored **v151 / 0.151.0-cache-oom-profile**,
`com.xhyn.adobo.launcher`. Signed APK:
`artifacts/cache-oom-profile-2026-12-03/Adobo-v151-cache-oom-profile-arm64.apk`.
SHA256 `b03f1468a011e683000b31640e2ec2815d90d6b484cdea12809dcb73a243b674`;
main BuildID `e11703ac93a1b1acc0695c9824c3132319769963`. Build/signing/CRC/ZIP
alignment pass; all13 DSOs retain >=16KiB LOAD alignment. Only main differs from
v150; DXVK-GPLALL2.6.9-1/SDL3/DD/proxy and production pacing are unchanged.
Matching compressed v151 debug ELF retained; no dependency/SDL Java regeneration
ran. Preserve all shared HUD/input/LAN and tracked/untracked work.

Directory-name cache growth now checks temporary allocation and size arithmetic,
never publishes partial listings, and falls back to the already-open stream
without a names cache after releasing the cache mutex. Empty listings need no
calloc and remain invalidatable. Actual all9 growth failures, persistent ENOMEM,
hit/miss aliases, recovery and empty invalidation pass host ASan/UBSan and physical
ARM64. Existing600k normal/180k allocator/filesystem, path generations, bridge/
upload and40k-event trace regressions pass. Original normal callee, guarded
helper, global SIMD tool and earlier CPU optimizations remain unchanged.

Private stall-test.conf now supports frame_only1 (presentation intervals only,
no per-call clocks/counters/proxy callbacks) and model_detail1 (old fine vertex
measurements). Both default0; enabled remains0 normally. No experimental UI was
added. Six serial scripted first-map captures preserve full/light/frame-only and
sampling-off data. Longest late intervals: full2794ms; light2793ms; frame-only
sampled2527/1985ms; **sampling-off frame-only2707/2726ms**. There is still a real
pause. Variation prevents overall FPS/whole-pause gain or exact profiler-cost
claims. These are resource/intro loads, not warmed combat.

Bounded-symbol analysis with the actual phone libc identifies separate client
field/symbol-processing stacks (f_30703F0/f_31EB320), broader model/datacache
preparation (f_2169CD0/f_2168890 family) and pread64/openat/stat wrappers. The
field/symbol label is a source inference, not a recovered class name. Next work:
measure repeated outer client setup and model/resource creation before choosing
a bounded semantic-preserving optimization. Do not treat read-wrapper samples
alone as blocked-I/O time or add unbounded caches. Preserve sample overruns and
trace drops. Trained-unit changes require valid PGO handling; do not bypass checks.

Stock/DD direct startup/demo/map, menu video, liveSGSR/FSR/CAS/Off and6-second
Home/resume with the same PID pass. Map30 CVars/12 DXVK options match; menu26
match/four deferred; GPL0 stock/GPL1 DD. Both drivers' screenshots inspected.
Stock frame-only menu additionally records160 frame events and zero per-call
or work-summary rows. Bounded Adreno750 only; physical Mali/16KiB-page/full-game/
sustained-combat acceptance still missing. **All21 restoration checks pass**:
original preferences/config/driver marker/logging/four private files restored,
one owned cache+CFG+demo removed, production caches retained. Exact72-off add-on
list and installed SHA match; game stopped. Unbaselined diagnostics retained.
Recheck current phone/source before further experiments.

Keep `artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json`,
SHA256 `eef209eab5dd7ac0b51467fa42f07794748bce16f0b149714fdac06afd95426f`, and
`--native-vulkan-probe`. Original profile/order bytes unchanged. Evidence, helpers,
matching symbols, review/source snapshots, package and restoration records are
under `artifacts/cache-oom-profile-2026-12-03/`. Pause before the next batch.

## Previous post-v151 audit — transient directory-read errors, December 3

This audit is historical; v152 above owns the retained recovery fix.

The owner asked for further findings before proceeding. Actual v151 cache/resolver
host ASan/UBSan fault injection confirms another pre-existing correctness issue:
`readdir` EIO is treated as EOF and an empty/incomplete directory listing can be
published as valid. An existing case-aliased asset stays hidden after reads recover;
a subsequent lookup performs no directory read. Global directory/path invalidation
restores discovery. Evidence: `artifacts/v151-followup-audit-2026-12-03/`.

This is an injected host failure, not an observed phone failure or a proven v151
regression. **Not fixed.** Production code/APK/phone were untouched; all101 v151
checkpoint fingerprints matched before this handoff note. The owned fixture was
removed. Fix EOF/error distinction and prevent directory/path/missing-parent
negative publication on unresolved I/O failure before the next optimization.
Then continue measured client field/symbol and model/resource work; read-wrapper
samples alone still do not establish blocked-I/O time. Items11–15 remain paused.

## Previous checkpoint — CPU/model, file/path and allocation v150, December 3

The owner continued findings 1–3 before performance items 11–15.
[CPU_IO_ALLOC.md](docs/CPU_IO_ALLOC.md) owns changes, measurements, tests and
limits. **These three targeted changes are implemented and bounded checks pass;
the long CPU pause remains. Items 11–15 remain paused.** Native Vulkan work and
experimental settings UI remain held. DXVK-GPLALL 2.6.9-1 stays default, async off.

Installed/stopped/restored **v150 / 0.150.0-cpu-io-alloc**,
`com.xhyn.adobo.launcher`. Signed APK:
`artifacts/cpu-io-alloc-2026-12-03/Adobo-v150-cpu-io-alloc-arm64.apk`.
SHA256 `2e52ab191b75a64c5db5e859fdf867ff54406bfd8395764f319bd9428318eb64`;
main BuildID `a3a849f78deef86a8822546994d943f812cdaf90`. Build/signing/CRC/alignment
pass; all 13 DSOs retain >=16 KiB LOAD alignment, only main changes from v148.
No renderer/driver/SDL Java rebuild or source regeneration ran. Preserve all
other-party input/HUD/LAN work. Diagnostic v149 APK and compressed matching
v149/v150 debug ELFs are retained in the same artifact.

Retained: guarded finite normal packing at the measured caller, sorted VA search
view preserving primary region order/exact addresses/free/commit/zeroing, and
bounded generation-tagged immutable missing-parent caching. Physical Android
regression exposed old global directory invalidation leaving stale case listings
at equal mtimes: clear listings before advancing the generation, and invalidate
newly-created parents. Mutable files bypass caching; positive/negative cache
publication checks the captured generation. Original `gen/studiorender_01.c` and
`tools/cache_lifted_xmm.py` are unchanged, including exceptional-state fallback.

600,000 full CPU/XMM/stack/output normal cases and 180,000 exact allocator
operations plus actual filesystem tests pass host ASan/UBSan and physical ARM64;
strict-order host, existing 435,006 hot-path cases, path-generation races and
40,000-event writer regressions pass. New opt-in `stall_frame_totals.csv` retains
below-threshold presenting-thread work. Model-normal timing is nested within
model-vertex timing: do not sum them. Tracing/sampling remain off normally.

Two instrumented captures per version identify the same 1,208,098-vertex burst:
v149 VA probes79.3M /145–163ms versus v1500.62–0.64M /1.12–1.22ms;
path175–206ms versus89–102ms, with1,956 parent hits per interval. Normal helper
142–156ms versus126–130ms; whole model time does not reliably improve.
**Whole late intervals v1493037/3476ms versus v1503123/3127ms still do not show a
reliable whole-pause/FPS gain.** Preserve both repetitions, raw sampling overruns
and the first v150 summary-drop count. This is first-map resource/intro work on
one phone, with uncontrolled clocks/temperature/I/O caches, not combat acceptance.

Stock and DD-Turnip both pass direct startup/demo/map, visible menu/video, live
SGSR/FSR/CAS/Off, and six-second Home/resume with the same PID. Screenshots were
inspected. All30 map CVars/12 DXVK options match; menu26 match/four deferred;
GPL0 stock/GPL1 DD. Bounded Adreno750 only: no full-game, sustained combat,
physical Mali or 16KiB-page acceptance. All **21 restoration checks pass**:
original preferences/config/driver marker/logging/four private files restored;
one owned cache, demo and CFG removed; production caches preserved. Exact
**72-off add-on list** and installed APK SHA match; game stopped. Unbaselined
diagnostics retained. Recheck phone/source state before another experiment.

Keep the source-revalidated PGO manifest
`artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json`, SHA256
`eef209eab5dd7ac0b51467fa42f07794748bce16f0b149714fdac06afd95426f`, plus
`--native-vulkan-probe`. No changed studiorender shard is among the24 trained
units; original profile/order/manifest bytes remain unchanged. Do not weaken
validation. Next work requires fresh attribution of the remaining pause, ideally
with reduced/off diagnostics. Do not start11–15 without continuation.

## Previous follow-up audit and standing device coverage — December 3

The allocation-failure finding below is historical; v151 above owns its retained fix.

The owner reiterated: all project fixes target **all supported ARM64 Android
phones, including Mali/system Vulkan**, not only the connected Adreno750.
Use actual capabilities for GPU-specific paths and preserve stock-driver
fallback. Single-phone evidence is a test limit, not the intended support scope.
The v150 CPU/path/allocator changes have no phone-model or GPU-specific gates.
This instruction is also saved as an explicit personal memory note.

A host allocation-failure injection into the actual directory-cache body
**reproduces a NULL-write crash**: unchecked `realloc` in
`runtime/shims/kernel32.c:826` is followed by `memcpy`. This body predates v150.
Evidence: `artifacts/cpu-followup-audit-2026-12-03/`. Not observed on the phone and
not yet fixed; no production code/APK/phone change ran during this audit.
Recommend memory-safe cache growth/fallback first, then lower-overhead attribution
of the remaining3.1s interval. Total model preparation remains about0.51–0.57s;
normal-helper savings alone have not established a whole-model or FPS gain.
Physical Mali and16KiB-page runtime coverage remain missing. Items11–15 stay paused.

## Storage cleanup — December 3

The owner reported low disk space again. [Cleanup record](artifacts/storage-cleanup-2026-12-03/README.md):
removed11 verified duplicate aligned APK staging files, retaining every signed
final; transparently compressed this session's debug ELF copies v140/v141/v144
from888 to323MiB each after decoded debug/symbol/load verification and identical
LLVM line lookups. All306 protected fingerprints and11 signed APK hashes match
before this handoff entry. Active build caches, source/SDL/other-party work,
PGO and latest v148 APK/symbols are preserved. Actual free-space gain measured
1.24GiB, with9.41GiB available; nominal file savings are larger.

The owner subsequently approved removing only the55 audited Git temporary packs
older than24hours, requiring main sources to remain intact. **Exactly55 files /
11.58GiB removed.** All1,259 protected source/config fingerprints match immediately
after deletion, all16 real pack/index hashes and26,565 other object-file metadata
records match, and HEAD/refs/index/config/tracked status remain unchanged.
Connectivity checks pass before/after. No gc/prune/repack/reset or source/build/
device operation ran; newer temporary files and loose objects are preserved.
Post-delete free space: **22.58GiB**. This differs from nominal file savings;
no specific concurrent/delayed filesystem cause is asserted. Approval, exact
removed paths, hashes and verification are in the cleanup artifact. The original
audit's pending-approval status is historical, superseded by its approved-scope
and execution records. Only this handoff documentation changes after verification.

## Previous checkpoint — v148 startup fix and CPU follow-up, December 3

The owner resumed the pending phone work. [HITCH_STARTUP_FIX.md](docs/HITCH_STARTUP_FIX.md)
records the implementation, tests, raw evidence and limits. **The startup crash
is fixed; long CPU stalls remain open. Items 11–15 remain paused.** Do not read
this checkpoint as permission for the next batch or native renderer work.

Installed/stopped **v148 / 0.148.0-hitch-fixes**, `com.xhyn.adobo.launcher`.
Signed APK: `artifacts/hitch-startup-fix-2026-12-03/Adobo-v148-hitch-fixes-arm64.apk`.
SHA256 `92700a4ea1dd1d8091b02f5d23f3886d535d44aa9e9a9523f7cfed0421515c9a`;
main BuildID `9b35fa988e8bdfabc66699a6cbee4b89438d7666`. Build/signing/CRC/ZIP
alignment pass; all 13 DSOs retain >=16 KiB LOAD alignment. Only main differs
from v140; other 12, including DXVK/proxy/SDL/DD, match. No dependency rebuild or
Java replacement ran. Preserve all other-party source/input/HUD/LAN changes.

Retained: exact 17-slot SteamMatchMakingServers002 argument pops fix the saved
register corruption behind direct +playdemo startup. Native HDR16 quantizer,
full symbol comparator, slash-consistent path-cache keys and **native shader
pool lookup** reduce measured CPU bookkeeping. New header
`runtime/shader_pool_lookup.h` preserves CPU/scratch-stack state, first-match
semantics and guest wrap; strict-order/zero-length queries use the original
body. 435,006 full-state differential cases pass host ASan/UBSan and physical
ARM64, plus host strict fallback. ABI/cache/sampler/I/O writer regressions pass.
Private signal-safe CPU sampling/I/O diagnostics are inert normally. Rejected
NaN-state normal-packing candidate remains withdrawn; both original files match.

Stock and DD-Turnip both pass direct startup, visible menu/video, live
SGSR/FSR/CAS/Off and six-second Home/resume with the same PID. Both match
26 menu CVars/four deferred, all 30 map CVars and all 12 DXVK options; GPL0 stock,
GPL1 DD. Screenshots inspected. This is bounded Adreno750 smoke acceptance,
not full-game, sustained combat, physical Mali/16KiB-page or zero-stall acceptance.

**No reliable FPS or whole-pause gain.** Synthetic phone lookup costs fall
27–89%, but repeated real-map late intervals are v147 3161/3108 ms versus v148
2613/3151 ms. The first whole-frame gain did not reproduce. Shader leaf samples
fall, while model/material, file/path and allocation work remain. Continue that
finding before declaring CPU-stall work complete; do not hide the repeat.

PGO uses the source-revalidated manifest
`artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json`, SHA256
`eef209eab5dd7ac0b51467fa42f07794748bce16f0b149714fdac06afd95426f`.
Original profile/order/manifest bytes are unchanged; changed client comparator
is unprofiled and all 59 profiled functions in its unit are byte-identical.
The old manifest correctly rejects changed client17. Keep this derived manifest
and `--native-vulkan-probe`; DXVK-GPLALL2.6.9-1 stays default, legacy async off.

All **21 restoration checks pass**: original preferences/config/driver marker/
logging properties/four private test files restored; one owned cache and demo/
CFG removed, production caches preserved. Exact **72-off add-on list** and
installed APK SHA match; game stopped. Unbaselined diagnostic output is retained.
Evidence/source snapshots/review patch/validation/restoration/matching debug
ELF are under `artifacts/hitch-startup-fix-2026-12-03/`; v147 host source snapshots
are separately preserved as `host-v147-*`. Verify current source/device state
before another experiment. The older checkpoints below are historical.

## Previous host checkpoint — CPU hitches and startup demo, December 3

The owner authorized fixing both v140 findings, then explicitly chose **Finish
host work for now** when ADB disconnected. [HITCH_STARTUP_FIX.md](docs/HITCH_STARTUP_FIX.md)
owns the changes, exact evidence and resumption checklist. **11–15 remain paused.**
v140 is still the last fully device-accepted checkpoint. Do not mistake the
historical “installed/stopped/restored” section below for the current phone.

Staged/signed **v147 / 0.147.0-hitch-fixes**, `com.xhyn.adobo.launcher`,
`artifacts/hitch-startup-fix-2026-12-03/Adobo-v147-hitch-fixes-arm64.apk`.
SHA256 `e2b40c0477bcb28977ad87609b43fb911d3095114273fed476939c3d86712b9d`;
main BuildID `bb6bf2aa7ba2679efdd2689cdb4e2a75a654d0f0`. **Not installed or run.**
Build/signing/CRC/alignment checks pass; only main differs among the 13 v140
DSOs, all retaining >=16 KiB LOAD alignment. SDL/DXVK/DD/proxy/Java/input work is
preserved. No renderer/driver rebuild ran. DXVK-GPLALL 2.6.9-1 remains default.

Startup crash root fixed: missing SteamMatchMakingServers002 method argument
pops corrupted the guest stack. All 17 real thunk slots and the actual browser
getter pass host ASan/UBSan; the old imbalance reproduces. v144 direct startup
passed a bounded DD-Turnip phone check. Temporary server-browser logs are gone
and both generated files match baseline. Final v147/stock checks remain open.

Retained CPU candidates: native HDR16 quantizer, bounded shader-pool lookup,
native symbol comparator, slash-consistent path-cache keys. Full CPU/stack host
comparisons and ABI/cache/sampler checks pass; final comparator physical ARM64
execution remains pending. Earlier quantizer/shader versions passed physical
ARM64 checks. Private CPU sampling and I/O span diagnostics are off normally.
**Long CPU pauses remain unresolved**: v145 real-map capture still has a
3,253 ms late interval. No reliable FPS/latency gain is claimed. Failed NaN-state
normal-packing candidate was withdrawn; studiorender01/tool hashes restored.

PGO now requires the **derived** source-revalidated manifest:
`artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json`, SHA256
`eef209eab5dd7ac0b51467fa42f07794748bce16f0b149714fdac06afd95426f`.
Original profile/order/manifest bytes are unchanged; changed comparator is
unprofiled and all 59 profiled functions in its unit are byte-identical. The old
manifest correctly rejects changed client17. Keep `--native-vulkan-probe`.

Last observed device: diagnostic **v145**, DD-Turnip, temporary test settings,
private renderer/stall/CPU configs and owned demo/CFG/cache still present.
**Restoration has not run; current phone state is unverified.** Last add-on check
was all 72 off. Inspect fresh state before resuming. Baseline settings/source
hashes, ready restoration helper/plan, matching v147 debug symbols, review patch
and host validation are under `artifacts/hitch-startup-fix-2026-12-03/`. Complete
the report's phone tests and exact restoration before accepting this build.

## Previous checkpoint — v140 batch 6–10, December 3

[PERFORMANCE_BATCH2.md](docs/PERFORMANCE_BATCH2.md) records the completed first
pass and essential checks for **6–10**. **Pause and ask before 11–15**. The owner
requires five-item batches; do not treat this checkpoint as permission to begin
the next batch, native renderer implementation, Sarek porting or experimental UI.

Installed/stopped: `com.xhyn.adobo.launcher`, **v140 / 0.140.0-performance-batch2**.
Signed APK: `artifacts/performance-batch2-2026-12-03/Adobo-v140-performance-batch2-arm64.apk`.
SHA256 `8857c33540e3e73996787b0a26461063847a8fc34dc76ddb4e94cf8e5a59ddbe`.
Main BuildID `d85c3dc5da21f871a52c0b8f3a53b57b9040277e`; proxy
`a39dbcfa28d5f14322d5cf0a1985ab7bf88f34a7`. Only these two DSOs differ from v139;
other 11 match, all 13 retain ≥16 KiB LOAD alignment. Keep the retained PGO
manifest and `--native-vulkan-probe`; no renderer/driver rebuild or SDL Java
copying ran. DXVK-GPLALL 2.6.9-1, DD-Turnip and default DXVK rendering remain.

Retained: one demand-driven telemetry worker for HUD/drawer (PSS off UI); cached
HUD labels/text/buffers; activity-visible worker gating and atlas-generation
cancellation; diagnostic frame/call/Vulkan timeline extension and hitch analyzer;
private compiler/pacing test controls. Trace hooks are inactive normally and
never acquire the presentation mutex. No production compiler/cache/pacer policy
changed: four workers, max-frame-latency, latency1/interval0 and caches enabled.

Host Kotlin/ASan/UBSan/hitch checks and APK/signature/CRC/alignment checks pass.
Adreno 750 stock and DD menus, live SGSR/FSR/CAS/Off, same-process Home/resume and
all 30 loaded-map CVars/all 12 DXVK options pass; stock GPL0/DD GPL1. Shared
sampler/drawer/Home and FPS-only zero-sampling checks pass (DEX/main identity to
final package recorded). These are bounded checks, not full-game/physical-Mali
or visual-parity acceptance. Keep all **72 current add-ons disabled**; LAN deferred.

Six isolated cold/warm demo captures test 2/4 workers and normal/low-latency
pacing. Warm caches really load 9,034,782 bytes and cut summed pipeline-call time,
but every early sample retains two pauses >250 ms. No measured policy winner or
v139/v140 FPS gain; retain defaults. Later engine cap 0/60 yields 88.05/59.94
intervals/s in this light scene. Physical refresh 120 Hz despite app request 60;
FrameTimeline exposes HUD VRI, not an identified game SurfaceView stream.

A separate aligned Perfetto trace finds 2.524 s render-thread Running within the
2.593 s captured part of a 3.252 s pause; the 878 ms pause is also CPU-dominated.
Function-level CPU profiling remains open; do not remove locks/fences on this
basis. Starting with `+playdemo` crashes in serverbrowser on both v139/v140 with
tracing off; delayed console playback works. This pre-existing failure is saved,
not fixed. Do not hide the failed trial or call these zero-stall results.

Original prefs/config/driver-marker/log properties and exact 72-off addonlist are
restored, private test files absent, owned test CFG/demo and seven cache roots
removed, production caches preserved. Installed APK bytes match; game stopped.
Artifact includes acceptance/restoration/package/source hashes, before/final
sources, review patch, raw logs/screenshots/timelines/metrics and local Perfetto
trace/SQL. 26 protected baseline files remain unchanged; preserve shared work.

## Previous checkpoint — v139 settings verified, December 3

The owner explicitly chose to resolve the four batch-1 settings findings before
continuing. [SETTINGS_READINESS.md](docs/SETTINGS_READINESS.md) records the result:
**all four are available after client/map initialization**, and even the fresh
v138 loaded-map diagnostic matched all 30 requested CVars. The earlier FOV51 and
three unknown names were a menu-time snapshot, not proof of unsupported controls.
Do not remove/rename those controls based on the old menu result.

At that checkpoint, installed/stopped package: **v139 / 0.139.0-settings-readiness**,
`com.xhyn.adobo.launcher`. Signed APK:
`artifacts/settings-fix-2026-12-03/Adobo-v139-settings-readiness-arm64.apk`,
SHA256 `27591fceb1892e422f02f0e7a074eff0d0bd9577537764c9defe7aa69a9445ed`.
`libmain.so` BuildID `4ede1096ba83137805e3e854202c5f2a3b7d2353`; only this packaged
DSO changed from v138. Other 12 DSOs, SDL Java/UI, DXVK, DD-Turnip and proxy are
preserved; all 13 DSOs retain >=16 KiB LOAD alignment. Retained PGO manifest and
`--native-vulkan-probe` remain enabled. No renderer/driver rebuild ran.

`input.c` now defers those four client setters/queries until the existing map
path, while preserving menu CPU-detail/video.txt mapping and decals. Debug
audits queue phase/ID begin/end markers. The updated audit tool matches readbacks
only within their completed batch; missing/interrupted queries cannot borrow old
successes. Legacy captures are explicitly unbounded. Early autoexec warnings
outside those batches may still precede registration; they are not a capability
verdict. Seven parser regressions and the build/signature/package checks pass.

Adreno 750 stock and DD-Turnip both pass 26-menu-matched/four-deferred audits,
all 30 loaded-map matches, all 12 DXVK option matches (GPL feature0 stock / 1 DD),
SGSR-FSR-CAS-Off and same-process Home/resume. Stock tests FOV68/particle1/water1,0/
decals2048; DD tests CFG overrides FOV72/particle2/water1,1/decals256, retained on
a later query after an additional 20 s. The explicit launcher CPU level stays 1;
one host fixture incorrectly inferred 0 from a manual particle override and was
corrected without production/APK changes. This was not a full Low-preset UI test.
No accepted native fatal/device-loss/post-failure marker; no FPS A/B, whole-game,
physical Mali, visual effect parity or 16 KiB-page hardware acceptance is claimed.

Original preference/config/driver-marker/log-property bytes and the exact
**72-disabled-addonlist** are restored; temporary test CFGs are removed and the
game is stopped. Sources, logs, screenshots, package/restoration evidence and
`acceptance.json` are under `artifacts/settings-fix-2026-12-03/`. All 27 protected
baseline source/config/library hashes match. Preserve all shared work and the
usual build flags. **Items 6–10 remain paused until the owner continues.** Native
Vulkan implementation/3.2/legacy draw-skipping async remain on hold/off as before.

## Historical batch 1 checkpoint — v138, December 3

The owner authorized the 26-item list **in batches of five**, with essential
tests and a pause/continuation question after each batch. Items **1–5** are
implemented at the bounded scope in [PERFORMANCE_BATCH1.md](docs/PERFORMANCE_BATCH1.md).
Do **not** begin 6–10 until the owner continues. Later groups are 11–15, 16–20,
21–25 and finally 26. Native renderer implementation remains on hold; 3.2 stays
dropped and legacy draw-skipping async stays off.

That checkpoint installed **Adobo v138 / 0.138.0-post-batch1**,
`com.xhyn.adobo.launcher`. Signed APK:
`artifacts/performance-batch1-2026-12-03/Adobo-v138-performance-batch1-arm64.apk`,
SHA256 `922086f595257098bb8a2563c0ba82e328af20aaad5592bbc6306a5fb88dbb97`.
`libmain.so` BuildID `feddf81106612ecd9ee655883d8c41d87bf17864`, proxy BuildID
`c2710335d6d7c16426f970b467e08e59c1d39c0a`. Only these two packaged DSOs changed;
all 13 retain >=16 KiB LOAD alignment. SDL3/DXVK/DD-Turnip and local SDL Java,
controls/HUD/LAN, PGO and private native-probe configuration are preserved.

PanVK identification now uses its named enum. The proxy directly presents
neutral settings, creates/caches only needed filter pipelines, checks Vulkan
wait/record/reset/submit errors, retains all incoming waits, tracks graphics
queue families and moves policy-triggered recreation before acquisition. Both
capabilities APIs and both acquisition lookup paths are handled. An early live
trial caught a recreate loop; the accepted fix separates the requested source
policy from actual image extent and has a regression. Replacement-chain cleanup
also preserves the remaining chain's active upscaling flag, with an overlap
regression. Do not reuse earlier
scratch/failed-trial code. Multi-swapchain post batches retire synchronously;
ordinary one-swapchain presentation keeps per-image completion.

Essential checks: actual proxy ASan/UBSan contracts, 27 creation rollbacks,
NDK/build/signing/CRC/alignment; Adreno 750 stock and bundled DD-Turnip visible
menu/live SGSR-FSR-CAS-Off and same-process Home/resume. Initial automated focus
checks required retry in earlier trials; final checks on both drivers use a
dedicated six-second Home dwell.
No accepted-run native fatal/device-loss/post-failure marker. This is not a
gameplay, FPS A/B, physical Mali/loss or whole-game stability acceptance.

Added debug-only CVar queries through the existing queued command path and
`tools/audit_renderer_settings.py`. All 12 requested DXVK options match its own
log in both runs; GPL feature0 stock / feature1 DD-Turnip matches capabilities.
Each accepted CVar audit has 26 matched, one different, three unrecognized:
`cl_viewmodelfovsurvivor` requests68/readback51 with setter unavailable;
`cl_particle_fallback_base`, `r_waterforceexpensive`,
`r_waterforcereflectentities` are unrecognized. These findings remain open;
do not claim all launcher settings apply. Final launches used fresh console logs
to exclude historical readbacks. No new ConVar getter ABI was guessed.

Original launcher/LAN preferences, graphics/config files, system-driver marker,
logging properties and exact 72-disabled-addonlist bytes are restored. v138 is
installed and stopped. Source/package/test/restoration evidence and before/final
copies are under `artifacts/performance-batch1-2026-12-03/`; see `acceptance.json`.
Keep the retained PGO manifest and `--native-vulkan-probe` on future builds, and
continue preserving the SDL Java changes before any renderer-builder run.

## Selection checkpoint — consolidated 26-item list, December 2

The owner requested **list everything, then choose implementation**. The saved
list in `docs/STABILITY_STATUS.md` now preserves items **1–21** and adds
**22 asset streaming**, **23 low-RAM budgets**, **24 thermal-aware optional
background work**, **25 gameplay CPU/PGO profiling**, **26 backend cache/config
isolation**. Display cadence is incorporated into existing item 6. Detailed
scope/constraints remain in `docs/DXVK_BACKEND_PLAN.md`. Await the owner's
selection; this consolidation is documentation only, with no implementation,
build, install, settings or device operation. DXVK 3.2 stays dropped, the working
GPLALL 2.6.9-1 is retained, and native Vulkan implementation remains on hold.

## Current priority — retain GPLALL / evaluate Sarek; 3.2 dropped, December 2

The owner resumed the two-backend direction, supplied two Nightlies DXVK 3.2
links and asked for additional L4D2-specific patches, then explicitly instructed
**disregard 3.2**. Stop that branch of work. Keep GPLALL 2.6.9-1 as the working
backend and focus legacy compatibility evaluation on native ARM64/SDL3 with
Sarek/selected Android-Mali fixes. Native Vulkan implementation remains on hold;
do not enable experiments, legacy draw-skipping async or the deferred settings
UI. The prior numbered list remains; it is not a blanket request to apply all
candidate patches.

The owner then requested further suggestions before continuing. Read-only source
checks identified deferred asset-streaming work (file_ex still transfers before
queuing its APC), low-RAM budget/trim-response auditing, thermal-aware optional
warmup budgets, gameplay CPU/PGO profiling and future Sarek/GPLALL cache/config
isolation. Display cadence is a refinement of existing item 6. These were
discussion candidates and are now consolidated as items 22–26 at the owner's
request, as recorded above. No runtime edits, build, install, settings or device operation
ran in this follow-up. Preserve existing SDL low-memory callbacks, ADPF hooks,
archive descriptor sharing and Vulkan-cache UUID checks; do not duplicate them.

[DXVK_BACKEND_PLAN.md](docs/DXVK_BACKEND_PLAN.md) records the source/porting
requirements, custom-patch order and actual limits. Sarek v1.14.1 resolves to
`0c0e8f6f62c7cb37dbf5d38413517efa00c08fef`; the reviewed source lacks native SDL3
WSI/build support, so its published DLLs are not an Android library replacement.
Item 18 evaluation has resumed, but no legacy backend is implemented/accepted.
Added unchecked **19 shader-constant unchanged-value detection**, **20 narrower
normal-variant cache locking**, **21 bounded per-map shader/pipeline warmup**.
These are source-informed proposals, not measured gains or implemented fixes.
Preserve existing dirty ranges, caches, prewarm fixes and character handling.

The stopped 3.2 attempt is isolated under `artifacts/dxvk32-audit-2026-12-02/`.
Its minimal Android bootstrap is not installed and lacks the complete retained
patch set. NDK configuration passed; the first compile failed after selecting
host libdisplay-info. Configuration with restricted pkg-config/source fallback
then passed, but compilation was not rerun after the owner's stop. No complete
new renderer build, APK build, installation, phone operation or settings change
occurred. All **25 protected active source/config/SDL/library/APK hashes** match
the starting baseline. ADB showed no phone. Original Adobo v136 package bytes
remain unchanged; no fresh device performance/stability result is claimed.

Source evidence is under `artifacts/dxvk-backend-plan-2026-12-02/`. Upstream
PR5686 is a reference for reduced constant work, not a clean 2.6.9 backport;
PR5689's extra device-local copy is intended for discrete GPUs, not a default
phone optimization. Continue with presentation correctness/neutral overhead
and measurement; require separate correctness/performance acceptance per patch.

## Combined performance list — recorded December 2

The owner clarified that the missing earlier proposal was the **two-backend
DXVK plan**, not the batching/blend/conversion candidates. Preserve items 1–17
as requested. Added unchecked **item 18**, evaluation of a separate native
ARM64/SDL3 legacy Vulkan compatibility path: the November 24 comparison paired
GPLALL 2.6.9-1 (Vulkan 1.3, our retained base) with a Vulkan 1.1 path based on
Sarek 1.14.1/selected Android-Mali fixes. `brayan6264/dxvk-mali-android` was a
separate patch donor, not the modern backend or the later panDXVK reference.
Exact historical comparison is in
`artifacts/dxvk-fork-research-2026-11-24/findings.json`. No legacy native backend
has been implemented/accepted; recheck revisions, features, D3D9 applicability
and correctness before selecting it. This clarification changes documentation
only, with no build, installation, settings or device operation.

The owner asked to include earlier DXVK proposals alongside launcher work.
[STABILITY_STATUS.md](docs/STABILITY_STATUS.md#dxvk-and-launcher-performance-candidates--awaiting-selection-december-2)
now records selectable items **1–7 DXVK/post wrapper**, **8–14 launcher**, and
earlier audit candidates **15 bounded D3D9 batching**, **16 extended dynamic
blend state**, **17 Mali BC-to-ASTC conversion/bounded caching**. Item 17 shares
the existing deferred texture-cache task; it is not a demonstrated remedy for
the supplied PanVK log. Existing cache/worker optimizations are not new tasks.
Retain DXVK-GPLALL 2.6.9-1 and legacy async off. This is documentation only;
no implementation, build, installation, device operation or settings change.
The owner still intends to choose implementation; native work stays on hold.

## Launcher performance candidates — awaiting selection, December 2

The owner also asked for launcher optimization opportunities while retaining the
prior **list first, then choose implementation** instruction. Source inspection
only: no implementation/build/install/settings change. Native work remains on
hold and no earlier withdrawn DXVK scratch patch was reapplied.

Candidates are demand-driven/shared telemetry (HUD samples every 600 ms; open
drawer updates every 750 ms and currently calls PSS on the UI thread), fewer HUD
draw-time allocations/string formatting and cached labels, visibility-aware
worker lifecycle, lightweight launch-state loading, releasing optional hidden
launcher assets/tasks, batched debug-only logging and measured gyro sampling.
Preserve existing optimizations: HUD redraw is already sequence-gated with reused
Paint/Rect/buffers; debug logging defaults off; drawer telemetry stops on dismiss;
gyro registration already respects OFF/pause. Do not describe these as absent.
Any changes need measurements of sustained game frame times, UI/input latency,
CPU/RAM and focus/background behavior; no FPS benefit is established by inspection.

## DXVK priority — owner choosing work, December 2

The owner wants DXVK work before further native Vulkan implementation, then
clarified **list only; implementation will be selected afterward**. Do not apply
the scratch patches or resume native implementation automatically. Candidate
inspection is recorded in [this checkpoint](artifacts/dxvk-post-2026-12-02/README.md).
Started untested PanVK/post-wrapper edits were withdrawn; all 11 preserved
source/config/SDL files match their pre-work fingerprints. No build, install,
device operation or settings change occurred. Existing other-party work remains.

Selectable work includes named-enum PanVK recognition; neutral post-processing
bypass; demand-created/cached filter pipelines; post-wrapper synchronization /
error handling; effective configuration validation; measured compiler/cache /
frame-pacing tuning; and per-frame hitch attribution. The wrapper's four-pipeline
startup, unconditional offscreen resources, eight-semaphore truncation and ignored
error paths are source findings, not proven causes of the Mali log's symptoms.
No candidate is implemented or accepted. Await the owner's selection.

## Samsung Mali log review — December 2

The owner explicitly revisited the previously supplied Samsung SM-A165M log for
Mali analysis. [Review](docs/MALI_LOG_REVIEW_2026_12_02.md) and
[exact log/evidence](artifacts/mali-log-review-2026-12-02/review.json) identify a
custom PanVK G57/DXVK menu session, not stock-driver/gameplay/LAN acceptance.
Settled pre-overlay menu reports are 53.9–59.7 FPS; the startup 35,414 ms interval
and later 30 FPS samples require initialization/focus context. No fatal/device
loss marker is present. Gralloc's unknown handle/linear assumption and 224
buffer-queue warnings merit controlled presentation checks, not a presumed fix.

A concrete source issue was found but **not patched**: turnip_env.c labels
driver ID25 as PanVK, whereas the checked Vulkan header defines PanVK as ID20
and ID25 as Imagination open-source Mesa. Use the named enum if authorized to
fix it; do not promise an FPS benefit. Validate final applied tweak values rather
than assuming initial unknown-command lines prove every CVar remained inactive.
BC texture emulation is explicitly off in this log, so the deferred texture-cache
idea is not established as a remedy for this configuration. This was read-only
log/source analysis plus documentation; no runtime edits, build, install, phone
operation or setting changes occurred. The LAN report remains closed as below.

## Crysis 2 audit and deferred mod safeguards — December 2

The owner explicitly deferred the add-on safeguards. Four unchecked items now
live in [STABILITY_STATUS.md](docs/STABILITY_STATUS.md#deferred-add-on-safeguards--recorded-december-2):
pending/applied mod state with a full game-process restart before Host/Join,
Vanilla LAN via existing profiles, survivor/animation dependency/conflict
warnings, and optional relevant host/client manifest comparison. No guard,
setting, networking feature or automatic mod change was implemented.

The owner also explicitly added the four main Crysis audit candidates to the
[deferred performance list](docs/STABILITY_STATUS.md#deferred-crysis-2-audit-candidates--recorded-december-2):
individual CPU/GPU hitch correlation first, bounded texture-conversion caching
for non-BC devices, native GPU upload/descriptor reuse and explicit driver pixel
probes. Implement only when resumed; preserve current cache/file-layer work,
correctness gates and native integration order. This addition changes only the
to-do documentation, with no build, installation or settings changes.

[Crysis 2 APK audit](docs/CRYSIS2_PORT_AUDIT.md) and
[evidence](artifacts/crysis2-audit-2026-12-02/README.md) inspect supplied
`com.crysis2.medition` **1.0.18 / code20**, SHA256
`742f634b43c7d27aeff8dc7adbbf19ce8502298ce1ed3fe549cfd54003584dd3`.
Its ARM64 runtime exports 117,370 guest functions and a custom `ngfx` D3D11 /
Vulkan backend; 22 bundled PE DLLs are x86-64. This is not the same CPU/shader ABI
as our x86-32 D3D9 inputs. No corresponding source revision was established.

Useful candidates are correlated CPU/GPU hitch diagnostics, bounded converted
texture caches for non-BC devices, pooled upload/descriptor resources, explicit
driver pixel probes and careful native/compatibility state boundaries. The
current DXVK background pipeline-cache saver and current VPK/BSP descriptor
sharing already cover parts of the reference; do not duplicate them. Older
PC-port audit's `.bsa`-only finding is historical. Exclude draw-skipping pipeline
async and do not infer a performance cure from frame-generation code presence.

This was read-only APK analysis plus documentation: no application/runtime code
import, build, APK installation, phone operation or performance/cross-device
acceptance. Original Adobo v136 and disabled add-on state from the rollback below
were not changed. Continue the existing native integration roadmap when resumed;
this audit does not enable experiments or the deferred settings UI.

## LAN animation report — investigation stopped December 2

The owner stopped this investigation after the reporter found that disabling
mods on **both Android host and joining client** resolved the static/T-pose.
This is a reporter-confirmed outcome; no two-device reproduction or particular
culprit add-on was established here. Do not continue engine/renderer animation
patching on the basis of this report. Prevention suggestions remain unimplemented.

[Investigation/withdrawal record](artifacts/lan-animation-2026-12-02/README.md)
records a rejected v137 diagnostic. Mock tests passed, but the phone exposed a
public-SDK versus actual-binary networkable-vtable mismatch; its readings are
invalid and its APK must not be distributed. The game was force-stopped, all
tracer source/intent/console changes were removed, and original **Adobo v136**
was reinstalled successfully. Source/config restoration is fingerprint-checked.
Installed/restored standard APK SHA256 is
`191e7444b0a823d65d3167b51303e585826afbf88a60528802fef5a2dc3d29e2`.
Native build intermediates can still contain v137 objects; rebuild with the
retained PGO/probe arguments before using them. No game launch followed rollback.
Launcher preferences and addonlist bytes are unchanged; all **72 currently
listed** add-ons in the Adobo game directory remain disabled. The older 73-add-on
checkpoint refers to earlier device state. No other-party changes were removed.

The owner asks for prevention suggestions, not implementation yet. Existing
add-on profiles and exact-path conflict detection should be reused. First
candidate: vanilla LAN preset plus visible pending/applied mod state and a full
game-process restart before Host/Join after mod changes. Targeted survivor /
animation dependency/conflict warnings and optional peer mod manifests can
follow. Matching sets do not guarantee a broken mod is compatible. The Samsung
log supplied during this investigation was withdrawn as the wrong session.

## Authorized storage cleanup — December 2, 2026

The owner approved cleanup groups 1–2 from the storage audit. Removed exactly
**16 old Codex-updater workspaces** (keeping the newest two) and **48 archived
`aligned.apk` packaging intermediates** whose final signed APKs were retained.
[Cleanup record](artifacts/storage-cleanup-2026-12-02/README.md) lists every
removed path and its retained final APK. All 48 final APK SHA256 hashes match
before/after, and 281 protected source/config fingerprints were unchanged before
this handoff entry. No source/SDL/launcher/guest code, compiler/PGO inputs,
symbol archives, captures, current build caches or installed apps were removed.
No Git cleanup/build/install ran; the old Git temporary-pack candidates remain.

Historical build metadata may still name a removed `aligned.apk`; use the
corresponding retained final APK recorded in `preflight.json` / `deleted-items.json`.
This cleanup changes retained packaging intermediates, not renderer progress or
any previous device acceptance result. Disk free-space measurements are recorded
in `result.json`; initial file-size estimates are not actual reclaimed blocks.

## Latest shared-source sync — December 2, 2026

Read [the sync checkpoint](artifacts/shared-sync-2026-12-02/README.md) before the
next build/device run. Root Git remains `master` at `6bb6d82`, with **no remote**;
there was no fetch/pull/merge. The latest other-party changes already reside in
this shared checkout. All tracked/untracked work was preserved. The current
source must not be treated as the exact device-tested November 30 APK.

- Active Android applicationId/namespace is now **`com.xhyn.adobo.launcher`**
  (Adobo Launcher), with 29 Kotlin files under that package. Manifest activities,
  native input exports and new Vulkan-check/touch-preview JNI owners use it.
  Old `com.valvesoftware.l4d2` commands/private directories belong to historical
  APK tests; adapt future commands to the actually installed package. No device
  is connected during this sync, so neither package was queried or installed.
- Existing local `android/app/build/outputs/apk/release/app-release.apk` identifies
  the new package, still 136 / `0.136.0-native-swapchain`, SHA256
  `191e7444b0a823d65d3167b51303e585826afbf88a60528802fef5a2dc3d29e2`,
  with 13 ARM64 DSOs (adds `libl4d2_vkcheck` and `libl4d2_touchpreview`). This is a
  different artifact from the last verified old-package v136. Its current-source
  match and device behavior are **not established**; no rebuild/install ran here.
- Preserve Adobo driver import/probing, in-game menu/HUD/touch editor/gyro,
  LAN/setup/logging and display/post-processing source. CMake includes the new
  probe/preview libraries. The common D3D9 bridge now synchronizes source size /
  viewport with the Vulkan post proxy, supports forced resolution/aspect and
  modifies Reset recovery. Those are source findings, not new stability results.
- Since the RE6 audit baseline, SDLActivity now delegates native messageboxes /
  library-error dialogs to `M3EDialogHelper`; unused accelerometer enable/disable
  calls were removed in SDLActivity/SDLSurface. Gyro look has its own activity
  listener. Static checks find the Java-to-Kotlin static methods and retained
  relative-pointer paths. Current SDLActivity, SDLSurface and SDLControllerManager
  copies/hashes are in the checkpoint; preserve **all three**, including these
  newer dialog/sensor changes, before `tools/build_renderer.py` replaces them.
- Native Vulkan's 44 fingerprinted core files remain unchanged since the RE6
  baseline; normal renderer choice remains DXVK and native game mode is
  unselectable. Do not bypass this guard. Live integration must account for the
  new viewport/post-processing bridge and our private Present subset.
- New launcher debug logging defaults off and supplies `L4D2_LOG_LEVEL=0`.
  A readiness test requiring native log lines must explicitly use the temporary
  boolean intent extra `extra_debug_logs=true` (plus scoped SDL logging if needed),
  rather than inferring failure from missing logs. Preserve actual preferences.
- Current launcher source defaults include sustained/ADPF hints and exposes
  root/driver/display controls. Preserve the other-party implementation; this
  sync did not enable a setting or validate an experiment. Device comparisons
  must capture the actual new-package preferences and keep all 73 add-ons off.

The checkpoint records 276+ source/config fingerprints, retained diffs, current
package metadata and source checks. No Java/Kotlin/native compile, gameplay,
performance or device stability acceptance is claimed. Next implementation is
still live native menu/resource/state/guest integration, followed by Hotel and
measured frame-time work. LAN acceptance and new experimental renderer UI work
remain deferred.

## RE6 source audit — December 2, 2026

The owner requested a reference check before continuing implementation.
[RE6 audit](docs/RE6_PORT_AUDIT.md) and
[evidence](artifacts/re6-audit-2026-12-02/README.md) inspect public v0.1.15 main
`544b5744eddb69b77e1045d22c69593c4beae88f`; 28 retained files have verified
Git blobs/SHA256. No runtime code/import/build/APK installation or ADB test ran.
The November 30 v136 results below remain the last recorded device checkpoint;
this audit did not re-verify the installed phone package.

- RE6 runs Switch ARM64 code with NVN-to-Vulkan; its CPU loader / Maxwell shader
  compiler cannot replace L4D2 x86 / D3D9 SM3. README Mali 40–50 FPS at 720p is a
  player report; many driver/performance notes describe inherited MH Rise tests.
- Useful candidates: persistent native shader/pipeline caches and warmup,
  per-frame resource/command reuse, compatible clear/pass folding, GPU DXT decode
  when BC is unsupported, optional cached ASTC later, suballocation, cache-write
  pacing and queried depth-format fallbacks. Driver IDs, dirty uploads and the
  normal DXVK worker cache saver already exist here; avoid duplicating them.
- Do not import draw-skipping shader/pipeline async or crash skip lists into the
  correctness path; keep zero required draws skipped and unchanged pixel gates.
  Subgroup/BRX/typed-input repairs are API/compiler specific, not generic Mali
  fixes. Continue toward the live native menu; no experiment/toggle is enabled.
- Current checkout already differs from the v136 final manifest in 20 listed
  files, including moved/missing old launcher paths and bridge/build/test edits;
  `artifacts/re6-audit-2026-12-02/local-before.json` records the actual baseline.
  Those changes predate this audit and are preserved. Inspect them before the
  next rebuild rather than treating the November 30 manifest as current source.
  The checked native renderer sources match that earlier manifest.

## Latest installed checkpoint — native swapchain / v136 (2026-11-30)

Read [NATIVE_SWAPCHAIN.md](docs/NATIVE_SWAPCHAIN.md) and
[exact evidence](artifacts/native-swapchain-2026-11-30/README.md). Earlier sections
below are historical; v136 supersedes their unavailable swapchain/Clear/Present
status for the bounded private backend only. Normal gameplay still uses DXVK.

Installed **136 / 0.136.0-native-swapchain**:
`artifacts/native-swapchain-2026-11-30/Left4Dead2-v136-native-swapchain-arm64.apk`,
SHA-256 `5c49bb8d144c75a611dcd3696a2f2d13169176e7ae2aabd83ca453819f0db2e2`.
Main Build ID **`cfe445e6c03b91a758246620034ffb741ba35764`** matches packaged
main and archived symbols. Eleven ARM64 libraries retain 16 KiB LOAD alignment;
only libmain changes versus v135. ZIP/signature/manifest/alignment checks pass.
Retained PGO SHA is `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`,
with `--native-vulkan-probe`. No dependency/SDL Java/guest regeneration.

- One real implicit COM swapchain exposes its backbuffer, parameters and owner.
  Backbuffer GetContainer returns the swapchain; standalone targets still return
  their device. Swapchain-only and backbuffer-only final ownership retire the
  device/factory without cycles. Additional swapchains/caps/reset stay unavailable.
- Real Clear validates input/depth/stencil, clips rectangles to viewport and
  ignores scissor. The private backend records Vulkan attachment clears, tracks
  retired image layouts and verifies partial color output/preserved outer pixels.
  Subsequent native indexed draws now LOAD the cleared contents instead of
  discarding them. Three Clears plus each draw retire four shared GPU batches.
- Native viewers now call Device9 Present per frame with the actual implicit
  backbuffer, reaching Vulkan WSI and synchronously draining fences. Both phone
  drivers pass tap/crop/same-PID Home-resume; **683/683** requests retire, with
  matching COM Present counts and inspected resumed screenshots. These are
  static replay viewers, not engine navigation or full native menu publication.
- Host ASan/UBSan and actual ARM64 CPU/mock suites pass 19 constructor allocation
  rollbacks, 10,000 allocation-free Clear/Present cycles, child-only lifetime,
  reentry and separate Clear/Present loss/retry propagation. ARM64 has no
  sanitizers. Previous buffer/target/indexed suites run too; all 88 normal
  renderer factory/parser/failure/concurrency checks pass.
- All 16 Intel host native images preserve v135 bytes, with clean sanitizers and
  Clear readbacks/retirement. **Host pixels stay 13/16**, exit1 at bound2. Default
  transient/offline logo passes. All 20 stock/DD-Turnip in-app images also retain
  v135 bytes, with real Clear checks, zero offline packs/DXVK draws/unavailable
  calls and balanced COM/GPU resources. **Phone pixels stay 19/20**: Turnip
  card002/menu2 max3 remains failed; thresholds are unchanged.
- Normal DXVK visible ready-menu/background and same-PID Home/resume pass in
  PID15323, with foreground/window focus, SDL Home stop and inspected landscape
  screenshots. Telemetry records `dxvk,dxvk,game`. The first readiness check
  timed out because phone `log.tag=M` suppressed required tags. Scoped
  `log.tag.L4D2-Native=I` / `log.tag.SDL=V` enabled the accepted retry and were
  restored to their original empty values. Quote empty setprop values through
  `shlex.join`; the first restore command lost its empty argument, was retained
  as a wrapper error, then both properties were explicitly restored/verified.
- Final launcher/LAN prefs, cmdline, gamedir, private-file list and exact
  73-disabled/zero-enabled addon bytes match the starting snapshot. The engine's
  intermediate 72-disabled orphan rewrite is saved; no VPK was enabled/deleted.
  Test configs/driver marker are absent, package SHA matches above and both
  app/game PIDs are empty. Runtime/build/dependency sources are unchanged since
  compilation; only canonical docs changed afterward. Original failed host
  batch-recording check and readiness/restore diagnostics remain preserved.

The next visible goal remains **interactive native menu**: live texture/state /
guest-object routing and required caps/state-block/reset contracts, joined to
menu/media/input. The current replay still accepts one captured draw; texture /
transform/clip/reference metadata remains captured. Clear uses temporary GPU
objects and Present drains synchronously; these establish correctness, not a
finished frame scheduler. Present supports the private null-rectangle/zero-flag
DISCARD subset and bounded retry, not the complete blocking D3D9 contract.
Keep normal native game publication guarded. Hotel/FPS/stalls/full-game stability,
physical loss and other Adreno/Mali acceptance remain open. Keep all 73 add-ons
off; LAN and experimental settings UI remain deferred.

## Earlier installed checkpoint — private native COM device / v135 (2026-11-30)

Read [NATIVE_COM_DEVICE.md](docs/NATIVE_COM_DEVICE.md) and
[the exact evidence](artifacts/native-com-device-2026-11-30/README.md).
The owner reconnected and resumed the pending tests. **v135 is now installed
and tested** on the Vivo V2425A / Adreno750, using both stock Vulkan and DD-Turnip.
[Phone evidence](artifacts/native-com-device-2026-11-30/phone-validation/README.md)
has its own fresh baseline, separate from the original absent-device host phase.
The same already-built APK was installed; no runtime edit/rebuild or dependency
regeneration ran during this phone continuation.

Installed **135 / 0.135.0-native-com-device**:
`artifacts/native-com-device-2026-11-30/Left4Dead2-v135-native-com-device-arm64.apk`,
SHA-256 `0e962cf31cdfb2189510fbd35455ee3d7d6ee3d9a1fc65f468160a6dc01a0d31`.
Main Build ID **`5fad9bc778fb21414882201e72ff9c74f88f66af`**, matching packaged
ELF and archived main/compiler symbols. Eleven ARM64 libraries retain 16 KiB
LOAD alignment, with only libmain changed versus v134. ZIP/signature/manifest /
alignment checks pass. Retained PGO manifest SHA remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`, with
`--native-vulkan-probe`. No dependency, SDL Java, lifted code or guest regeneration.

- Resident native fixture draws now call real private IDirect3D9 CreateDevice,
  real device resource/binding/constant/sampler/render/target/scene APIs and its
  actual DrawIndexedPrimitive. The synchronous callback reads actual device
  objects/state, requires full programmable packet identity, compiles native COM
  shader interfaces and issues the existing Vulkan draw into device-owned targets.
  Factory/device/object/texture/GPU teardown is audited; accepted cases call no
  unsupported methods. This is private offscreen replay, not live guest routing.
- The ABI generator checks the pinned 17 factory / 119 device slots. Typed
  unavailable handlers reject incomplete methods, null known COM outputs and
  diagnose even non-HRESULT calls. A proper native implicit swapchain/backbuffer,
  Clear/Present/Reset/full caps/blocks and other device methods remain unavailable.
  The standalone target is not passed off as a swapchain child. Normal game
  factory selection stays guarded and returns DXVK.
- Captured texture/transform/clip/reference metadata still seeds the replay;
  native full BC/HDR/cube/RT texture routing is unfinished. Scalar state is stored,
  not exhaustively value/capability validated. Shader semantics compile on draw.
  The fixture callback supports one draw and has a temporary compiler, not a
  persistent live program cache. Native pointers must be valid native API inputs;
  no arbitrary guest pointer decoder or multithreaded provider is introduced.
- Final host ASan/UBSan contracts pass real device/factory/child ownership,
  surface-to-device-to-factory last-release teardown, range/lock/scene/foreign /
  reentry/constant/sampler/failure/lost-result guards, 18 constructor OOM rollbacks
  and 10,000 allocation-free CPU/mock dispatches. Earlier buffer/target contracts
  also pass. Initial nested test-main macro failure is retained; the shared
  test entry now has an explicit selectable name.
- Sixteen actual host native COM Vulkan draws preserve all v134 native image
  bytes, with clean sanitizers and balanced factory/device/resources/handles.
  **Host pixel acceptance remains 13/16**, exit1, bound2; known failures remain.
  The previous transient/offline logo and all 88 normal factory/parser tests pass.
  The host GPU runner now requires compiler linkage: `--runtime-compiler-root`
  enables outer comparison, or `--link-compiler-root` links without that macro.
- The ARM64 `--device` CPU suite now executes successfully on the phone, including
  10,000 allocation-free CPU/mock dispatches, 18 constructor allocation rollbacks
  and actual child/device/factory final release. Earlier buffer/target contracts
  run too. This standalone suite uses mocked GPU callbacks, without sanitizers.
- All 20 stock/DD-Turnip runtime in-app menu/world/body draws now call the native
  COM factory/device and preserve v134 native image bytes exactly. Runtime COM
  shader/program/input identity passes; no offline pack is present/read and no
  DXVK draw is used. Every factory/device/draw/object/texture/buffer/target retires,
  with zero unavailable calls and tracked handles. **Pixel acceptance stays
  19/20**; Turnip card002/menu2 max3 remains explicitly failed at bound2.
- Stock text / Turnip logo viewers pass tap/crop and same-process Home/resume,
  retiring **696/696** presentation requests with zero handles. Screenshots were
  inspected. Viewer controls and separate native WSI are not engine navigation
  or the unimplemented COM Present. Normal DXVK visible ready-menu/background
  and Home/resume pass separately in PID32734, with SDL Home stop and actual
  foreground/window focus verified. Telemetry records `dxvk,dxvk,game`.
- Final launcher/LAN preferences, cmdline, gamedir and private-file list match
  the new starting snapshot. Test configs are removed, original driver marker
  remains absent, exact **73-disabled / zero-enabled** addon bytes are restored.
  The engine's intermediate 72-disabled orphan rewrite is saved; no VPK was
  enabled/deleted. Installed APK SHA matches above and both app/game PIDs are
  empty. The original host `final/`/package metadata remains historical;
  `phone-validation/` records current device state and all 147 source/ABI/config
  fingerprints. Launcher/controls/HUD/LAN/SDL Java/PGO/bridge/dependencies retained.

**Next implementation at v135:** real native swapchain/backbuffer/Clear/Present and live
texture/state/guest-object integration, completing required capabilities/state-
block/reset contracts before exposing native game mode. The native COM draw
boundary now passes the bounded phone corpus; full interactive menu, Hotel, FPS/stalls/full stability,
physical loss and other Adreno/Mali acceptance remain open. Keep 73 add-ons off;
LAN and experimental settings UI remain deferred.

## Earlier installed checkpoint — owned native render targets / v134 (2026-11-30)

Read [NATIVE_RENDER_TARGETS.md](docs/NATIVE_RENDER_TARGETS.md) and
[the exact evidence](artifacts/native-render-targets-2026-11-30/README.md).
Installed **134 / 0.134.0-native-render-targets**:
`artifacts/native-render-targets-2026-11-30/Left4Dead2-v134-native-render-targets-arm64.apk`,
SHA-256 `b8564e13ae95089ee650bfba37b6cb5095beff657577678111d36199a6301c95`.
Main Build ID **`a3bb632b07a1bb89870122765d25ef54dce6d08f`**, matching packaged
ELF and archived main/compiler symbols. All eleven ARM64 libraries retain 16 KiB
LOAD alignment; only libmain differs from v133. ZIP/signature/manifest/alignment
checks pass. PGO manifest SHA remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`, with
`--native-vulkan-probe`. No dependency rebuild, SDL Java or guest regeneration.

- RenderTargets now owns GPU single-sample color/depth surfaces, linear/sRGB
  views and capability/budget-checked allocation. Actual standalone COM surfaces
  support identity/container/device/descriptors/private data when given a real
  device owner. GPU-only fixture ownership cannot publish a COM surface; no
  fake device is introduced into production. Lock/DC, MSAA/MRT/shared/texture-
  backed/swapchain-child targets and a complete native Device9 are not supplied.
- TargetBindings validates owned color/depth pairs and resets the viewport on
  color binding. Private snapshots survive public-ref zero. BufferBatch retains
  targets with geometry through its actual draw fence, including target-only
  batches, timeout ownership and unknown-submission quarantine. Borrowed device /
  queue, framebuffer and layout-transition contracts remain caller-owned.
- The existing explicit `buffer_source=resident` fixture path now creates/binds
  and draws into these owned targets. Actual attachments feed the same native
  readback/preview; transient and ordinary DXVK startup remain unchanged. No
  new automatic experiment or settings UI is introduced.
- Final strict ASan/UBSan contracts pass real surface/getter/private-data/binding
  behavior, five Vulkan creation failures, C++/budget rollback, 10,000 allocation-
  free binding/capture/getter cycles and fence-only lifetime. Mocked unknown
  submission retains image/memory/two views/fence. Earlier buffer contracts also
  pass. An initial test borrowed depth after its last lease was replaced; its
  explicit test lease was corrected, with failed diagnostics preserved.
- Host Intel plus stock/DD-Turnip on Adreno750 pass 121 actual target clear /
  readback submissions for each linear/sRGB branch, 120 steady frames with two
  fixed target memory allocations, balanced handles. Phone pixels are exact;
  host sRGB max1. Existing buffer branches still retire 123/123 each. Forced
  noncoherent remains branch coverage; no physical loss/validation layer ran.
- All 16 host resident menu images retain v133 bytes. Sanitizers/buffers/targets
  retire cleanly; **pixel gate remains 13/16**, exit1, bound2. The old transient /
  offline logo path passes. All 20 phone menu/world/body images retain v133
  bytes from runtime compilation without offline packs/DXVK draws. **19/20 pixel
  passes**; Turnip card002/menu2 max3 remains explicitly failed at bound2.
- Stock text / Turnip logo previews pass tap and same-process Home/resume with
  **698/698** presentation requests retired and zero handles. These are static
  viewers, not engine-menu navigation. Normal DXVK visible ready menu/background
  and Home/resume pass in PID10117, with completed SDL Home stop and actual
  top-activity/window focus. Resumed screenshots were inspected. No gameplay
  performance, full menu or complete-scene acceptance is established.
- Final preferences/cmdline/gamedir/private files match the initial v133 snapshot;
  test configs are removed, original system marker remains absent, exact original
  **73-disabled / zero-enabled** addon bytes are restored. The intermediate
  72-disabled orphan rewrite is retained. No VPK was enabled/deleted. Installed
  SHA matches v134 above; app/game PIDs are empty. `before/` preserves 133 files;
  `final/` records actual intentional changes and protected-source preservation.

**Next visible goal:** route live engine menu calls through the native device /
factory and guest-object boundary, joining the tested producers, runtime shaders,
uploads, target bindings and draws. Extend required programmable state/samplers /
texture formats along that route, complete relevant state-block/reset contracts,
then join menu/media/input. The owned-target stage is complete for the bounded
corpus; the game-facing native provider and interactive menu remain unavailable.
Hotel, FPS/stalls/full stability, physical loss and other Adreno/Mali acceptance
remain open. Keep all 73 add-ons off; LAN/settings UI stay deferred.

## Earlier installed checkpoint — native buffer uploads / v133 (2026-11-30)

Read [NATIVE_BUFFER_UPLOADS.md](docs/NATIVE_BUFFER_UPLOADS.md) and
[the exact evidence](artifacts/native-buffer-uploads-2026-11-30/README.md).
The owner reconnected and explicitly resumed phone work after the earlier host-
only deferral. **v133 is now installed and tested** on the Vivo V2425A / Adreno750
with stock Vulkan and DD-Turnip. Read [the phone evidence](artifacts/native-buffer-uploads-2026-11-30/phone-validation/README.md).
The exact previously built APK was installed; no runtime source edit, rebuild or
dependency regeneration ran during this phone continuation.

Installed **133 / 0.133.0-native-buffer-uploads**:
`artifacts/native-buffer-uploads-2026-11-30/Left4Dead2-v133-native-buffer-uploads-arm64.apk`,
SHA-256 `916981b869f9135d012439d79bf57f85226e8f38ee3eeaa37bf3536b93d037be`.
Main Build ID **`59be14b9b8a71ac1a99623a8284a6c6d56ab6214`**, matching packaged ELF
and archived symbols. All eleven ARM64 libraries pass 16 KiB LOAD alignment;
only libmain changes versus v132. Signature/ZIP/alignment and aapt2 manifest
checks pass. Legacy aapt badging's framework icon lookup diagnostic is retained.
PGO manifest SHA remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`, with
`--native-vulkan-probe`. No SDL/DXVK/driver/compiler rebuild or Java regeneration.

- New BufferUploader preallocates three mapped, immutable GPU-read versions per
  VB/IB. Actual CPU producers or trusted native readers provide per-consumer
  dirty ranges. Held versions cannot be overwritten; all held returns busy.
  Copies/flushes commit a generation only after success. Capability-based memory
  selection includes noncoherent fallback; no A750-only policy is introduced.
- BufferBatch retains fixed-array version leases through its reusable submission
  fence, records read barriers, and handles timeout/retry without freeing pending
  data. Submission OOM retries; unknown/device loss quarantines handles. Borrowed
  queue/device and command lifetime remain caller contracts; GPU writes and
  cross-queue handoffs are unsupported. This is not full device-loss recovery.
- Production native fixture uses those buffers in actual indexed raster draws,
  gated by private explicit `buffer_source=resident`. Default stays transient;
  normal game stays DXVK. Canonical CPU vertex expansion is unchanged. Triple
  allocations are up front; no single-fixture or gameplay speedup is claimed.
- Final ASan/UBSan mock suite passes actual CPU COM ownership, 10,000 allocation-
  free warm cycles, twelve Vulkan/seven C++ creation failures, dirty/flush/queue
  retry and DEFAULT source lifetime through pending GPU leases. Mocked device
  loss retains seven native handles; no physical GPU loss was injected.
- Real Intel Vulkan readbacks pass three submitted old/new versions and 120
  steady dirty updates per branch, with three fixed allocations and 123/123
  retirements. Natural plus forced-noncoherent branches pass; the latter is
  branch coverage, not proof of noncoherent hardware acceptance.
- All 16 runtime-compiled resident menu draws preserve the prior native images,
  with clean sanitizers and all draw batches/handles retired. **Pixel gate stays
  13/16** on Intel (exit1, bound2); the three known failures remain. The old
  transient/offline stock-logo regression and all 88 factory cases pass.
- Stock and DD-Turnip standalone physical GPU tests both pass. Each driver runs
  natural and forced-noncoherent branches, each retaining three submitted old/
  new versions and 120 steady changed-range readbacks with three fixed memory
  allocations and 123/123 retirements. Forced noncoherent remains branch coverage.
- All 20 in-app runtime-compiled resident menu/world/body draws preserve v132
  native images byte-for-byte, with no offline pack present/read or DXVK draw.
  All geometry batches retire with zero tracked handles. **Pixel acceptance
  remains 19/20**; Turnip card002 is still max3 at bound2, explicitly failed.
- Stock text and Turnip logo previews pass tap/crop and same-process Home/resume;
  all **753/753** presentation requests retire, with zero handles. These are
  static viewers, not live native menu navigation. Normal DXVK ready-menu /
  background and visibly foreground Home/resume pass separately in PID22049.
  Telemetry records `dxvk,dxvk,game`; the compiler fixture is unselected.
- The initial normal smoke verified the same PID but its resumed screenshot
  showed Home, so it is not accepted as a visible-resume pass. Its files and
  visual-review rejection remain saved. The final harness waits for SDL onStop
  after Home, verifies top activity/window focus and landscape screenshots, then
  checks the same PID and actual menu. No app lifecycle patch was needed.
- Final preferences/cmdline/gamedir/private-file list match the starting snapshot;
  test configs are removed, the original system-driver marker remains absent,
  and exact **73-disabled / zero-enabled** addon bytes are restored. The engine's
  intermediate 72-disabled orphan rewrite is saved; no VPK was enabled/deleted.
  Installed APK SHA matches above, both app/game PIDs are absent. Original host
  `final/` metadata remains historical; `phone-validation/` records the new
  before/after snapshots and source-preservation audit. Launcher/controls/HUD/
  LAN, SDL Java pointer fixes, media, PGO, bridge and dependencies remain retained.

**Next:** implement the required native device/targets/state/reset/guest-wrapper
boundary and connect live resources/draws to menu/media/input. The upload stage
is accepted for this bounded phone corpus, not a complete game-facing device or
interactive native menu. Full menu, Hotel, FPS/stalls/full stability, physical
loss and other Adreno/Mali acceptance remain open. Keep all 73 add-ons disabled;
LAN and settings UI experiments stay deferred.

## Earlier installed checkpoint — runtime native shaders / v132 (2026-11-30)

Read [NATIVE_RUNTIME_SHADERS.md](docs/NATIVE_RUNTIME_SHADERS.md) and
[the exact evidence](artifacts/native-runtime-shaders-2026-11-30/README.md).
Installed **132 / 0.132.0-runtime-native-shaders**:
`artifacts/native-runtime-shaders-2026-11-30/Left4Dead2-v132-runtime-native-shaders-arm64.apk`,
SHA-256 `b243e6ae31ce89bce295302def13983cec04b2eaafe447f36f9d7f16876c3a3e`.
Main Build ID **`ebfaa0ee550c9c21507835069bf7ae3205834757`**, with exact main and
compiler ELF/symbol archives. Retained PGO manifest SHA remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`, with
`--native-vulkan-probe`. Only libmain changes among ten previous packaged native
libraries; new `libvkd3d-shader.so` is library eleven. All align/signature/ZIP checks
pass. No SDL/DXVK/Turnip rebuild or Java regeneration ran.

- New runtime adapter uses pinned vkd3d-shader 2.2 scan/link/compile APIs, paired
  VS/PS identity, reflected native ABI and the existing relative float-bank
  repair. Immutable programs have a bounded 64-entry/32-MiB payload LRU. Raw-span
  warm hits allocate no heap; the native COM overload copies bytecode. No disk
  cache, async experiment or complete native game-facing device is introduced.
- Host ASan/UBSan (including actual compiler C sources) and standalone ARM64
  CPU suites pass 21 real menu/world/body/profile cases, reproducing all shader
  words and ABI maps. All 42 SPIR-V modules validate. Cache/profile/PS identity,
  eviction/clear leases, malformed recovery, 64 adapter OOM rollbacks, 10,000
  allocation-free hits, four-thread cache requests and actual COM producers pass.
- Host runtime-compiled Vulkan menu output preserves all 16 prior native images;
  sanitizers/resources pass in SDL offscreen. **Pixel acceptance is still 13/16**
  against phone references; three Intel card failures remain, bound 2 unchanged.
- All 20 stock/DD-Turnip phone menu/world/body cases now compile/render from
  `.l4draw` alone, with `.l4vk` absent, zero offline-pack reads and no DXVK drawing.
  Every native image is byte-identical to v131. **19/20 pass the pixel gate**;
  Turnip card002 still fails at max3. Do not mark full menu acceptance complete.
- Runtime-compiled stock text / Turnip logo previews pass tap/crop and one
  same-process Home/resume each, retiring all 635/635 presentation requests with
  zero tracked handles. Viewer input is not engine-menu navigation. Normal DXVK
  ready-menu/background and Home/resume pass separately in PID28143; telemetry
  records `dxvk,dxvk,game`. Existing fixture CPU checks and 80 factory cases pass.
- Early adapter guards were corrected for actual CBV buffers/float4 bool-bank
  storage. Harness retries fixed old baseline naming/coverage, ADB quoting and
  rotating background03 readiness. Failed diagnostics remain saved; no shader
  arithmetic threshold or driver workaround is changed to make them pass.
- Final configs are removed, marker absent, prefs/cmdline/gamedir/private-file
  list match the initial snapshot. The engine's 72-disabled orphan rewrite is
  saved and exact original 73-disabled / zero-enabled bytes restored. v132 is
  installed and stopped. Preserve launcher/SDL Java, controls/HUD/LAN, media,
  driver/bridge/lifted code and PGO. Native game mode remains unavailable.

**Next:** GPU buffer upload/renaming and draw submission using the CPU objects,
dirty ranges and runtime programs; then required native device/target/state /
guest-wrapper contracts and live menu/media/input integration. Full interactive
menu, the numerical case, Hotel, gameplay FPS/stalls/full stability, device loss
and other Adreno/Mali acceptance remain open. No completion percentage or speedup
is established. Keep all 73 add-ons off; LAN/settings experiments stay deferred.
Build prerequisite: run `python3 tools/build_native_shader_compiler.py --output reference/vkd3d-compiler/android-arm64`
before a native-development APK build.

## Earlier source checkpoint — native shader/declaration/geometry objects (2026-11-30)

Read [NATIVE_DEVICE_OBJECTS.md](docs/NATIVE_DEVICE_OBJECTS.md) and
[the exact evidence](artifacts/native-device-objects-2026-11-30/README.md).
Real CPU-backed vertex/pixel shaders, declarations and vertex/index buffers now
register with DeviceState and survive private bindings/snapshots/custom blocks.
They expose actual COM resource interfaces and owned getters. Weak, generation-
checked registration tokens retire producers without a raw facade callback or
public device cycle. The native-development CMake list includes the new source.

- Buffer writes reuse the existing bounded non-consuming dirty journal, with
  independent consumer generations and allocation-free changed-range/explicit-
  range copies. Nested locks, descriptors, private data/reentry/OOM, managed
  priority, DEFAULT reset guards and creation rollback are covered. These are
  CPU resources; GPU buffer renaming/upload scheduling and live draw submission
  are still needed. Shader token storage checks structure, not full semantics
  or compilation. No game-facing native Device9/factory is published.
- Final host ASan/UBSan and standalone phone ARM64 CPU suites pass, including
  all 16 actual stock/DD-Turnip menu packets reconstructed byte-for-byte after
  public refs drop to zero, 10,000 allocation-free restore/lifetime cycles,
  10,000 write/copy cycles, 20 injected creation-OOM rollbacks, 1,024 registry
  capacity and 40,000 retained-public-ref pairs. This is not a new phone GPU or
  concurrent-final-release/TSan result.
- The host production Vulkan fixture renderer consumes the recovered object
  data. All 16 readbacks are byte-identical to saved native images; resource
  retirement and final SDL-offscreen ASan/UBSan checks pass. **Pixel acceptance
  remains 13/16 against phone references**, with the same three Intel failures
  and unchanged bound 2. The earlier Turnip card failure remains unresolved.
- Initial desktop/X11 GPU runs report a 50,048-byte/913-allocation leak. A minimal
  SDL_Init/Quit program reproduces it without renderer/resource code; saved
  maps resolve frames to libX11. Final GPU checks use SDL offscreen with leak
  detection still enabled; original failures remain archived. No desktop SDL
  or app dependency is patched to hide that diagnostic.
- Both production objects compile with Android app-target flags. Existing
  state, CPU texture and 56 renderer-factory regressions pass. No APK build,
  installation, libmain relink, dependency rebuild or app launch/control ran.
  v131 below remains installed. The preserved 94-file baseline and final source
  hashes record changes; launcher/SDL Java/PGO/driver/bridge work is retained.
- Final read-only phone snapshots match the starting preferences, private files,
  cmdline, driver marker and exact addon-list bytes: 73 disabled, zero enabled,
  no app PID. Actual installed APK SHA and cached libmain Build ID remain v131;
  no test settings or add-on changes need restoration from this source work.

**Next visible goal remains the live interactive native menu.** Connect these
producers and textures to shader compilation, GPU uploads/draws/targets and the
native device/guest-wrapper boundary; complete required state/reset contracts.
Join menu/media/input, then run stock/DD-Turnip navigation/Home-resume checks.
Do not publish incomplete native game mode or report component counts as an FPS
gain/completion percentage. Hotel/performance/full-game and broader GPU acceptance
remain open. Keep 73 add-ons off; LAN and experimental settings UI stay deferred.

## Earlier installed checkpoint — native menu-material draws / v131

Read [NATIVE_MENU_DRAWS.md](docs/NATIVE_MENU_DRAWS.md) and
[the exact evidence and failure history](artifacts/native-menu-draws-2026-11-29/README.md).
Installed **v131 / 0.131.0-native-menu-draws**:
`artifacts/native-menu-draws-2026-11-29/Left4Dead2-v131-native-menu-draws-arm64.apk`,
SHA-256 `b109aebcc6bfe9b62057d05fd06527e8deb8baa9be11bdabe80dd6cccf7caf59`.
Exact symbols are archived with Build ID
`9247dabfa9a7fc8e029740392b02aaf52e812795`. Retained PGO manifest SHA is
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`, with
`--native-vulkan-probe`. Only `libmain.so` changes among ten packaged native
libraries versus v128. SDL Java, newer launcher/controls/HUD/LAN, normal Bink,
existing bridge/factory and driver libraries remain preserved.

- v129 captured eight actual programmable menu draws on each phone driver:
  Bink planes, logo, cards and text. Every original-state versus independently
  rebuilt DXVK reference was byte-exact. Four shaders form VS2.0/PS2.1 and
  VS3.0/PS3.0 pairs. Category 2 extends the unchanged bounded packet layout;
  private `scope=menu` adds timed/deduplicated/limited capture. This is a sample
  corpus, not complete menu-screen coverage.
- v131 native fixture rendering adds L8 sampling, blend/separate-alpha/stencil
  state and original vertex component widths. All eight stock menu draws match
  byte-for-byte. DD-Turnip passes seven; card 002 has max error 3, with only four
  channel values above the unchanged bound of 2. **That case remains failed;
  full native-menu acceptance is not complete.** Both text draws are exact;
  the new menu replay minimum 64 matches its predeclared capture gate, fixing
  v130's erroneous scene-sized 4096-pixel rejection of 721-pixel text. Scene
  minimum 4096 and numerical limit 2 remain unchanged.
- Real native stock text / Turnip logo previews pass tap-to-crop and one same-
  process Home/resume each, retiring all 1394/1394 present-resource fences with
  zero tracked handles. Viewer controls are not engine-menu navigation. No CPU
  reference image is substituted for the actual native GPU attachment.
- All four stock/Turnip world/body regressions pass; their entire outputs are
  byte-identical to the earlier accepted v127 native readbacks. Stock remains
  exact against DXVK, Turnip world/body max errors remain 2/1. This is isolated
  replay, not native gameplay or a full scene.
- Final host ASan/UBSan production rendering completes every case with balanced
  resources and no sanitizer diagnostics, but only 13/16 meet the pixel gate
  against phone references (three cards reach 3/4). Host codec/state guard,
  query concurrency, world-input/constant/BC and shader-pack regressions pass.
  Four actual menu shaders validate for four compiler profiles and all 64
  paired ABI checks. Build/signature/ZIP and ten-library ELF 16 KiB checks pass.
- Reference arithmetic, non-fused MAD, scalarised dots and invariant-position
  experiments do not alter the failing Turnip card. Forced CPU BC decode
  worsens host differences; mutable sRGB storage does not improve them. None
  is imported into the app. Explicit host `--reference-profile` diagnostics are
  retained; use the current adapter under `artifacts/native-body-2026-11-28/`,
  since the older shader-translation adapter rejects that profile. No GPU
  validation layer, physical loss or cross-device acceptance ran.
- The owner briefly deferred phone work, then explicitly reconnected/resumed.
  v131 is now installed and its complete matrix is recorded. Normal DXVK startup
  and fully loaded menu Home/resume pass in the same process; renderer telemetry
  records `dxvk,dxvk,game` on Turnip. The first normal smoke resumed during
  loading, so a separate ready-menu run was recorded rather than relabelled.
- Final test configs are removed; the system-driver marker is absent as before.
  Launcher/LAN prefs, cmdline, saved game directory/private files and exact
  original 73-disabled addon-list bytes match the initial baseline. Preserve
  the intermediate engine rewrite dropping disabled `daybreak_v4.vpk`; no addon
  was enabled/deleted. The app was force-stopped after the final smoke/restoration.

**Next:** resolve the single numerical case, then connect live engine menu
resources/draws/input to the native device/factory and complete the methods those
real draws require. This checkpoint does not publish a game-facing native device
or complete the interactive menu, media sequencing, Hotel, FPS improvement or
full-game stability. Keep visible outcomes as the priority, not component counts
or invented completion percentages. Other Adrenos/Mali, LAN acceptance and the
experimental settings UI remain deferred. Native capability checks contain no
Adreno 750 whitelist; normal gameplay remains DXVK.

## Earlier installed checkpoint — real native menu background / intro media (2026-11-29)

He asked to continue after raising concern about too many component-only steps.
Prioritize visible outcomes: **interactive native menu, playable Hotel, then
measured performance/stability**. Do not report helper/component counts as a
percentage of a finished renderer. Full native gameplay remains incomplete.

Read [NATIVE_MENU_MEDIA.md](docs/NATIVE_MENU_MEDIA.md) and
[the exact evidence](artifacts/native-menu-media-2026-11-29/README.md).
Installed **v128 / 0.128.0-native-menu-media** APK:
`artifacts/native-menu-media-2026-11-29/Left4Dead2-v128-native-menu-media-arm64.apk`,
SHA-256 `6ae55ce0620c6ba8f3342a3c6b001f353b6bf62b6db6a18862ca84683a28742d`.
Exact unstripped symbols are archived with Build ID
`3dff2458e2c1292645dfa25d79b71810bba595e1`. Retained PGO manifest SHA remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`;
the APK includes `--native-vulkan-probe`. Only `libmain.so` changes among the ten
packaged native libraries; newer launcher, SDL Java and existing renderer work
are preserved. No dependency/renderer-builder regeneration ran.

- New direct Vulkan YUV420P compositor and native FFmpeg/SDL playback mode
  display the game's actual `l4d2_background02.bik` and `l4d2_intro.bik` on
  Adreno 750 stock and DD-Turnip. `mode=media-present` runs before guest modules,
  creates no D3D9 objects or DXVK rendering calls, and reuses the unchanged
  fixture presenter. **It is a private single-file media mode, not interactive
  game-menu UI, automatic intro sequencing or native gameplay.** DXVK remains
  packaged/loaded and the normal game default.
- Five real playback runs pass, including one Home/resume per movie on Turnip.
  Clean stock/Turnip background runs each decode/upload 288/288 frames in 12 s
  with zero skips; stock intro also uploads 288/288. Resume + recording runs
  skip four background / one intro frames; retain this limitation. All owned
  GPU/WSI handles and present-resource fences retire. Six compositor memory
  allocations stay fixed. Intro PCM is decoded/queued and nonzero; audible
  playback/lip-sync/full-intro acceptance was not measured.
- Recorded stock background pixels independently match 144 successive source
  frames, 143 changes in 5.95 s (24.03 visible updates/s; median correlation
  0.99895). Original media rates are 24 and 1199/50 FPS, not the display present
  count. This is not a game FPS gain or a full A/V timing result.
- Host ASan/UBSan, stock/DD-Turnip readback, 48 real YUV-frame conversions,
  retry/rollback/retirement checks, exact Android objects/strict playback compile,
  shader regeneration/validation, 56 factory and ten routing cases pass.
  The normal DXVK menu/background are visible before/after same-process
  Home/resume on v128; telemetry records `dxvk,dxvk,game` on Turnip. No GPU layer,
  physical device loss, Hotel/combat benchmark or broader-device test ran.
- Both private test configs are removed; the system-driver marker is absent
  as before. Final preferences, cmdline, game-dir/private-file list and exact
  73-disabled addon-list bytes match the initial baseline. Normal engine startup
  temporarily dropped disabled `daybreak_v4.vpk` from its list, enabling none;
  preserve that evidence and the exact restoration record. No addon was deleted.
  The game was force-stopped after the normal menu smoke and restoration.

**Next visible goal:** join real engine menu textures/draws/input with the native
UI rasterizer and this media presenter. Complete only the device/resource/state /
guest-wrapper contracts required for those real draws, then expand toward Hotel.
Automatic playlist/looping/EOF/audio-tail handling and complete A/V timing remain
open. Full M3, gameplay/performance and other-Adreno/Mali acceptance remain open.
Keep all 73 add-ons off; LAN and experimental settings UI remain deferred.

## Earlier source checkpoint — programmable state ownership / custom COM blocks (2026-11-29)

Read [NATIVE_DEVICE_STATE.md](docs/NATIVE_DEVICE_STATE.md) and
[the exact final evidence](artifacts/native-device-state-2026-11-29/README.md).
Adds `device_state.h/.cpp` under the native-development flag, an allocation-free
DEFAULT texture-registry query and private UiState friendship. No game-facing
device or shader/buffer factory is published. Normal gameplay stays DXVK;
no APK was built/installed or libmain relinked. The newer M3E launcher is retained.

- Private, kind-checked native-producer references now preserve shaders,
  declarations, indices and 16 stream buffers/frequencies without device cycles.
  Constant banks store VS256 / PS224 float registers and 16 int/bool registers
  per stage; float bits stay exact, booleans normalize. The non-owning registry
  has 1,024 entries and requires producer unregister/serialized-owner lifetimes.
  Ownership tests use IUnknown models, not production shader/buffer factories.
- Allocation-free internal full-store snapshots check owner/epoch. Real custom
  COM blocks record setters without changing live state; Capture/Apply affect
  only recorded fields. GetDevice/public block references retain the owner.
  Nested/invalid calls reject and recording OOM can retry. **Predefined
  ALL/PIXEL/VERTEX blocks remain NOTAVAILABLE** until their complete state exists.
- Internal reset-default transitions reject recording/public blocks, registered
  DEFAULT buffers and DEFAULT CPU textures including private backing. Failure
  preserves values/epoch; successful transition invalidates old snapshots.
  This does not reset Vulkan/WSI, cooperative state, targets or guest shadows.
- Host ASan/UBSan and physical ARM64 CPU tests pass 10,000 allocation-free actual-
  touch/programmatic restore cycles, private/public-zero/getter ownership,
  custom masks/constant bits, 1,024 registry entries, four reset / three recording
  OOM points, End OOM retry and epoch gates. No TSan or GPU validation layer ran.
- Final Intel/stock/DD-Turnip GPU suites now draw HUD artwork through the recorded
  block/export and restore original constants/texture/FVF/render state afterward.
  Unchanged gates pass: synthetic max 0; varying RHW max 1 host / 0 phone; artwork
  max 1, bound 2; 124/124 batches retired, 130 draws, two vertex allocations,
  21/21 tracked handles and 120 allocation-stable frames in the main stress run.
- Four exact Android objects, full host resource regressions and all 52 factory
  cases pass. Existing fixture/presenter, bridge/routing, libraries, SDL Java,
  launcher/controls/HUD/LAN and PGO/native flags are preserved. Final installed
  APK matches `395b3f496ed2098aadab425c8d04df1928979a9b34900678254d90aba77a6af0`.
  Device before/after snapshots match; all 73 add-ons stay off. No app process
  was launched or controlled. Evidence records unrelinked libmain identity.

**Next:** actual native shader/declaration/buffer producers, complete predefined
state/device methods, explicit target/reset/guest-wrapper ownership, then real
menu/HUD/media and moving-frame comparison. Full M3/gameplay/performance and
broader Adreno/Mali acceptance remain open. LAN and experimental UI stay deferred.
Keep PGO + `--native-vulkan-probe`, newer launcher and SDL pointer fixes on rebuilds.

## Earlier verified checkpoint — native UI stock/DD-Turnip acceptance (2026-11-29)

He resumed phone work. The **exact final host-tested UI source** now passes on
physical Adreno 750 stock Vulkan (driver ID 8) and installed DD-Turnip (ID 18).
Read [NATIVE_UI_DRAW.md](docs/NATIVE_UI_DRAW.md) and
[the final device evidence](artifacts/native-ui-device-2026-11-29/README.md).
Runtime, test and build sources are unchanged. No APK was installed and libmain
was not relinked in this acceptance checkpoint. Normal gameplay remains DXVK; no native game
provider, menu/WSI integration or FPS improvement is established.

- Each final phone run checks 1,120 synthetic pixels and varying-RHW interpolation
  with maximum channel error 0; all 10,240 actual HUD artwork pixels stay within
  maximum error 1 against the CPU oracle. The predeclared bound remains 2.
  Stock/Turnip synthetic and actual circle/ring/font RGB PPM files are
  byte-identical. This is not DXVK parity or CTS acceptance.
- Each main stress renderer records 130 successful draws, submits/retires
  124/124 batches, uses two vertex memory allocations and balances 21/21 explicit
  owned handles. Across 120 steady frames, explicit allocation/pipeline/handle
  creation counts stay constant. Thirteen initialization rollback controls,
  partial pipeline/descriptor/recording/flush/fence/submit failures, input bounds,
  dirty-batch rejection and packet/resource retirement all pass. Error controls
  are injected; no physical device-loss/permanent timeout or GPU layer ran.
- Before/after package bytes match latest launcher SHA
  `395b3f496ed2098aadab425c8d04df1928979a9b34900678254d90aba77a6af0`.
  Launcher/LAN preferences, game directory, command line, private files and
  system-driver marker match exactly. All 73 add-ons remain disabled. Neither
  launcher nor game process was running before/after; tests used no app input /
  lifecycle commands. No normal-game continuity or lifecycle result is claimed.
- Accepted source hashes still match the host suite and Android object compile.
  PGO/native-development flags, newer M3E launcher, controls/HUD/LAN, SDL Java,
  driver libraries and existing fixtures/routing/bridge are preserved. Read
  `final-verification.json` for preservation checks and the current library hashes.

**Next:** complete native device/state-block/reset and guest-wrapper ownership,
then integrate actual menu/HUD/media draws and presentation and compare moving
output/frame cadence against DXVK. Full M3, Hotel/gameplay, performance/hardening
and broader Adreno/Mali acceptance remain open. LAN acceptance and experimental
renderer settings UI stay deferred. Keep PGO + `--native-vulkan-probe` and local
SDL Java pointer changes on future APK builds. The older phone deferral below
is resolved by this final device run; keep its failure history as evidence.

## Earlier source checkpoint — native UI rasterization, host complete / phone checks then deferred (2026-11-29)

Read [NATIVE_UI_DRAW.md](docs/NATIVE_UI_DRAW.md) and
[the accepted evidence / earlier failures](artifacts/native-ui-draw-2026-11-29/README.md).
Adds `ui_renderer.h/.cpp`, three GLSL shaders, a scoped SPIR-V generator/embedded
header and standalone raster tests under the existing native-development flag.
No APK was built/installed and libmain was not relinked. The newer M3E launcher
checkpoint below is preserved. Native game mode remains unavailable; normal
gameplay stays DXVK. Full M3 and an FPS/stall improvement remain unestablished.

- Actual DrawPrimitiveUP-style triangle lists now render with immediate bounded
  vertex copies, D3D9 pixel-centre mapping, reciprocal-W correction, stage-zero
  colour/alpha combine, native samplers, blending, viewport/scissor and write masks.
  The current explicit target is initialized single-sample RGBA8 UNORM, with
  COLOR_ATTACHMENT_OPTIMAL layout and no WSI or game-facing device interface.
- Two frame slots own vertex buffers, descriptor/command pools and submission
  fences. Each draw owns a separate descriptor and retains image/sampler packets
  until its draw fence retires. Cache clearing/public ref release cannot retire
  those resources early. Pools/storage reset only after retirement. Textures
  edited/reuploaded within a recording batch cause explicit rejection/cancel /
  rebuild; full mid-batch game mutation semantics remain device-integration work.
- Final host Intel ASan/UBSan checks pass all synthetic pixels (max channel error
  0), varying-RHW interpolation (max 1) and actual touch.cpp circle/ring/font
  artwork and atlas sampling (max 1), within the predeclared bound of 2.
  Main stress renderer: 130 draws, 124/124 submitted/retired batches, two vertex
  allocations, 21/21 explicit handles balanced, 120 allocation-stable frames.
  Thirteen initialization rollbacks, partial-pipeline failure, descriptor /
  recording / flush / fence / submit retries and bounded input checks pass.
- Final Android app-target ui_renderer.cpp compiles; embedded shaders regenerate
  byte-identically and pass spirv-val. Existing host upload/binding/48-frame movie
  regression and all 52 factory cases pass. No GPU validation layer ran.
- Earlier stock Adreno 750 core-raster test passed (123/123 batches retired),
  **before** the final artwork/perspective/failure controls and API-version gate.
  The final stock attempt lost ADB before push; DD-Turnip did not start. He
  replied **Finish host work for now**. Final-source stock/DD-Turnip and final
  device-state checks remain pending; no more ADB commands followed that reply.
- Initial phone inspection found 47 enabled add-ons despite the launcher
  handoff. The exact original addonlist was preserved; only its enable values
  were changed to restore all 73 disabled under the standing instruction.
  `device-test-baseline.json` verifies that correction and unchanged preferences /
  command line / marker. No app process was running at baseline; none was launched
  or controlled. Final settings/add-on/package bytes were not rechecked after
  disconnect. Do not claim unchanged final device state or game continuity.
- The local launcher APK matches the SHA recorded below; installed-byte identity
  was not rechecked this turn. The local unrelinked libmain Build ID remains
  `a5a4e8d6488c839781846e66d5390fb92f9702ad`. PGO manifest SHA remains
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
  Existing fixture/presenter, bridge/routing, launcher and SDL Java sources are
  preserved. Initial harness compile/cleanup assertion failures are retained
  and excluded; the latter was a standalone SIGABRT, not a game crash.

**Next:** final stock/DD-Turnip checks when phone work resumes, then complete
native device/state-block/reset and guest-wrapper ownership. Connect actual
menu/HUD/media and presentation only after those contracts work, comparing
moving output/frame cadence with DXVK. No native menu/gameplay, Mali/other-Adreno,
visible-video or full stability acceptance yet. LAN and experimental renderer
settings UI stay deferred. Future APK builds must retain PGO,
`--native-vulkan-probe`, the newer launcher and local SDL Java pointer fixes.

## Latest Launcher / UI checkpoint — M3E animations on v127 (2026-11-29)

Installed APK on `10CF9U16AP005KP` is `/home/xhyn/Left4Dead2-v127-launcher-arm64.apk`
(SHA-256 `395b3f496ed2098aadab425c8d04df1928979a9b34900678254d90aba77a6af0`, built with
retained PGO manifest SHA `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`
and `--native-vulkan-probe`). Added Material 3 Expressive animations across the landscape
Launcher (`LauncherActivity.kt`, `SettingsComponents.kt`, `SettingsScreen.kt`,
`AddonsScreen.kt`, `HomeScreen.kt`, `DataScreen.kt`):

- Directional horizontal slide + spring fade between `Play` / `Mods` / `Data` / `Settings` tabs.
- Spring press-scale micro-interaction (`bounceClickScale`) on top-bar tabs/Play CTA, hero Play button, and Mods summary card; animated top-bar tab pill colors and status layout size (`animateContentSize`).
- `SettingsScreen` category rail highlight colors, animated category header cross-slide, vertical detail-pane transitions, and direction-aware `M3ERowStepper` value flips.
- `AddonsScreen` `animateItemPlacement` list transitions, enabled-card tint animation, loading bar and orphan-cleanup `AnimatedVisibility`; `DataScreen` animated verification colors/badges and storage permission reveal.
- Verified on `10CF9U16AP005KP` across all 4 tabs, category switching, stepper toggle (`High` -> `Very High`) + `Undo Changes` restore, with clean `logcat` (`AndroidRuntime:E` / `System.err:W` empty) and `0/73` disabled add-ons preserved.
- Host test suites (`renderer_factory_test.py`, `native_present_frame_test.py`, `native_texture_resources_test.py`) passed after final Kotlin edits. (`native_ui_state_test.py` requires running its arm64 binary directly, unchanged).

## Earlier source checkpoint — texture bindings / internal UI state, synced launcher (2026-11-28)

Read [NATIVE_TEXTURE_BINDINGS.md](docs/NATIVE_TEXTURE_BINDINGS.md) and
[the exact final evidence](artifacts/native-bindings-2026-11-28/README.md).
The newer landscape launcher checkpoint below is preserved. Installed APK
SHA-256 was rechecked as
`694157cb7b4f253c3e6055c2c06bf49c0ad725b07ab0e86045b64dfd6b864b83`;
installed/local libmain Build ID is `a5a4e8d6488c839781846e66d5390fb92f9702ad`.
**This binding work built/installed no APK and did not relink libmain.** Older
package hashes/process records below are historical. There is no Git remote;
sync here means inspecting/incorporating the shared checkout, not fetching a remote.

- Adds `ui_state.h/.cpp` and `texture_bindings.h/.cpp` under the existing native
  development flag. Bounded native image/sampler caches return packet-owned
  references; cache eviction cannot destroy upload/draw-held resources. Callers
  must retain packets through their actual draw fences and keep the borrowed
  device alive. No descriptor sets or native UI draw are implemented yet.
- GPU colour images have capability-checked paired linear/sRGB views sharing
  memory. Samplers map explicit filter/address/mip/managed-LOD state; arbitrary
  border colours, unsupported filtering/swizzles/capabilities reject. Missing
  mutable support permits linear-only backing, never a silent sRGB substitute.
  Failed view/sampler creation cannot publish/destroy poisoned failure outputs.
- CPU `TextureLease` separates public COM/device ownership from private backing
  used by native state, snapshots and GPU caches, preventing the future device/
  bound-texture cycle. Final private removal is serialized with registry promotion.
  Leases/internal snapshots require the owning native device to outlive them.
- Internal eight-stage UI snapshots restore the explicit supported subset with
  no allocation. Host/ARM64 tests extract the synced touch.cpp's actual 33-call
  setup and pass 10,000 allocation-free capture/mutate/restore cycles. This is
  **not** IDirect3DStateBlock9 ALL, arbitrary game shader/stream/target restoration
  or actual HUD drawing. A public state block needs a complete device contract.
- Final host Intel ASan/UBSan and physical stock/DD-Turnip suites pass paired-view
  switching (128 allocation-stable switches), real sampler behavior, bounded-cache
  pressure, packet retention, second-view/sampler OOM and capability rejection.
  Existing 13 format/view and 48 real menu-frame tests retain exact raw copies,
  zero plane-sampling error, 144 upload retirements, five steady uploader
  allocations and zero tracked uploader handles. Numeric compatibility bounds
  remain explicit; no GPU validation layer, WSI or visible native movie test ran.
- Full host/ARM64 resource regressions pass, including 100,000 private-backed
  public promotions. All 52 host factory cases pass. Four exact Android app-target
  objects compile. Final accepted hashes match current source; older UI results
  were superseded after touch.cpp changed during the shared launcher work.
- Post-sync package/preferences/command-line/private files/driver marker match
  the final read-only inspection. All 73 add-ons remain disabled. Neither app
  process was running at baseline; no app launch/input/lifecycle commands were
  used, and no normal-game continuity is claimed. PGO manifest SHA remains
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.

**Next:** real UI DrawPrimitiveUP vertex/raster/blend/scissor pipelines with
per-frame descriptor/packet retirement; complete native device/state-block,
reset and guest-wrapper lifetimes before publishing a game-facing provider.
Then accept moving menu/intro against DXVK pixels and visible-frame cadence.
Native gameplay remains unavailable; normal gameplay stays DXVK. This is not
an FPS/stall, Mali or other-Adreno acceptance result. LAN acceptance and
experimental settings UI remain deferred. Future APK builds must retain PGO
and `--native-vulkan-probe`; preserve local SDL Java pointer-input changes.

## Latest Launcher / UI checkpoint — landscape M3E on v127 (2026-11-28)

Installed APK on `10CF9U16AP005KP` is `/home/xhyn/Left4Dead2-v127-launcher-arm64.apk`
(SHA-256 `694157cb7b4f253c3e6055c2c06bf49c0ad725b07ab0e86045b64dfd6b864b83`, built with
retained PGO manifest + `--native-vulkan-probe`). Added the landscape Material You 3 /
3E Launcher (`Play`, `Mods`, `Data`, two-pane `Settings`), `:game` process isolation on
`L4D2Activity`, `L4D2_HAPTICS` / Nintendo hint fixes, and non-blocking `cmdline.txt` merge
(`EXTRA_FROM_LAUNCHER` gating so direct `adb am start` runs keep using `cmdline.txt`).
Verified all 4 Launcher tabs, `:game` launch, and `0/73` disabled add-ons on device.

## Earlier source checkpoint — native GPU texture uploads, v127 unchanged (2026-11-28)

The checkout now also implements `texture_upload.h/.cpp` under the existing
native development CMake flag. Read
[NATIVE_TEXTURE_UPLOADS.md](docs/NATIVE_TEXTURE_UPLOADS.md) and
[the exact final evidence / earlier failures](artifacts/native-uploads-2026-11-28/README.md).
**No APK was built/installed, and libmain was not relinked.** Installed version
and latest in-app native presentation checkpoint remain v127 below. The new
object compiles with exact app-target Android flags; next APK builds must retain
the same PGO manifest and `--native-vulkan-probe`.

- CPU resources now feed native VkImages/views through two reusable mapped
  staging slots and upload fences. GPU formats, image limits, memory types and
  filtering capability are queried; no GPU-model gate exists. The nine byte
  formats include luminance/alpha swizzles and XRGB alpha-one views; four colour
  formats also have an explicit sRGB creation option. Sampler-state switching /
  paired shared views remain future binding work.
- Dirty mip rectangles use bounded, allocation-free staging copies. Generations
  advance only after successful QueueSubmit; clean reuse does not wait on a
  busy staging fence. Recording/flush/OOM failures retry without acknowledging
  data. Transient timeouts preserve resources. Unknown submission/device-loss /
  unretired destruction retains native handles; borrowed-device lifetime is the
  owner's obligation. These permanent unsafe paths were not physically induced.
  Draw users must retain their own image references through draw completion:
  upload fences do not retire later sampling commands.
- Final host Intel ASan/UBSan and standalone Adreno 750 stock/DD-Turnip suites
  pass: 13 format/view cases, exact raw mip/dirty/recreation copies and 39 format
  upload retirements per run. Each additionally uploads/samples all Y/Cb/Cr
  planes of 48 actual menu frames: 66,355,200 exact payload bytes, 144/144
  submissions retired, zero plane-sampling error, FNV `48ab00cfbb66feb8`.
  Five uploader Vulkan allocations remain constant over each movie sequence;
  tracked handles/bytes finish at zero. This excludes driver/harness allocations.
- Initial sampler-oracle assumptions failed and are retained. Packed-565 uses
  either exact direct normalization (phone) or exact expanded-8-bit profile
  (Intel), each checked within 0.00002. sRGB uses an explicit compatibility smoke
  bound of one 8-bit step plus 0.00002: observed maximum 0.00367844 phone /
  0.00114751 host. This is not strict numeric/DXVK material parity or CTS
  acceptance. Existing world/body fixture gates and runtime sources are untouched.
  The initial stock standalone oracle failure aborted that test process; its
  SIGABRT is not a game crash. Host multi-ICD discovery leaked 1,098 bytes on
  vkCreateInstance stacks; isolated active-Intel ICD runs pass without any
  sanitizer suppression/disable. Exact external module remains unidentified.
- Partial-allocation/capability/recording/submit/flush/timeouts/staging-bound
  controls pass. Forced flush is not real non-coherent-cache acceptance.
  Full CPU resource regressions and all 52 factory cases pass; the test-only
  119-slot D3D9 fake-device generator is shared by both suites. Production CPU
  resource source is unchanged. No GPU validation layer ran.
- Standalone tests load system Vulkan or the installed DD driver through the
  pinned AdrenoTools archives, verifying actual driver IDs. They use/remove
  unique `/data/local/tmp` files, with no app lifecycle/input or saved-setting
  commands. No SDL Java, driver/library, launcher, game factory or private
  startup mode changed. No native menu/gameplay, WSI/lifecycle or FPS/stall
  improvement is established by this component. Mali/other Adrenos remain
  untested; the host Intel result is component-only.

Final installed APK hash remains
`9234917aec0abcee8cd94e42fd5c0e916fb2e0e42d8e466e15e8b6ae4f6121dd`;
PGO manifest SHA remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
Preferences, command-line, driver marker and all 73 disabled add-ons match
pre-test bytes. **Phone has no game process at final inspection:** Android
records PID 6813 force-stopped by `single-cleaner` at 20:09:08. The app was not
relaunched; no same-process normal-game continuity is claimed. See final-state
and ApplicationExitInfo evidence. Earlier v127 main-menu/PID records below are
historical. LAN acceptance and experimental UI stay deferred.

**Next:** native device texture/sampler bindings, real UI/fixed-function draw /
state restoration, then native menu/media with DXVK image and visible-frame
comparison. Full M3, device reset and guest shadow retirement, Hotel and gameplay
remain open. Do not promote the native game provider yet.

## Earlier source checkpoint — native texture resources, v127 unchanged (2026-11-28)

The checkout adds `runtime/renderers/native_vulkan/texture_resources.h/.cpp`
under the existing native-renderer CMake flag. Read
[NATIVE_TEXTURE_RESOURCES.md](docs/NATIVE_TEXTURE_RESOURCES.md) and
[the evidence](artifacts/native-resources-2026-11-28/README.md).
**No APK was packaged or installed in this source checkpoint.** Installed package
and latest accepted GPU behavior remain v127 as recorded immediately below.
The exact app-target Android object compiles, without relinking `libmain.so`.
Keep the retained PGO manifest and native-development flag on the next APK build.

- Implements actual IDirect3DTexture9 / contained IDirect3DSurface9 COM objects:
  stable identities, device/container lifetime, independently owned private
  data, pool/usage/format/mip validation, padded locks and texture/surface copies.
  Current explicit subset is nine uncompressed byte formats, with a shared
  configurable pixel-storage budget. Unsupported formats/usages/shared handles,
  autogen mutation and GDI operations reject explicitly. There is no device
  implementation, GPU backing, native factory promotion or successful fake draw.
- Per-level non-consuming 32-change upload history preserves independent
  consumers and conservatively handles missing history. Owned snapshots cannot
  be changed by later source writes. Allocation-free `copy_upload` targets
  caller-owned staging; its GPU lifetime and generation acknowledgement remain
  the future uploader's obligation. PreLoad records pending upload, not GPU
  residency. COM lifetime and dirty-copy logic are distinct from GPU retirement.
- Host Clang ASan/UBSan and physical standalone ARM64 CPU tests pass, including
  1,800 randomized subrect copies over nine formats, 4,000 concurrent writes /
  snapshot consistency checks, 50,000 reference pairs, dynamic mip DISCARD,
  private-data ownership and allocation rollback (15 host / 16 ARM64 failure
  points). No TSan or GPU validation ran. The first host suite's negative-enum
  test invoked C++ enum UB; replaced with the ABI's valid FORCE_DWORD sentinel
  for out-of-range pool testing, with sanitizers still fully enabled.
- Forty-eight consecutive real `l4d2_background02.bik` frames, host-decoded to
  1280x720 YUV420P, pass exact plane copies through three L8 texture pairs on
  both host/phone. Aggregate FNV checksum `48ab00cfbb66feb8` matches. Persistent
  source-pointer reuse and bridge-style flush are emulated; this does not run
  actual guest marshalling, native decode/audio, Vulkan sampling or visible video.
- The existing 52 factory/parser/failure/concurrency cases pass. Native game
  mode remains unavailable and routes to DXVK before objects are published.
  Existing renderer routing, bridge/shadows, fixture/probe sources, Java and
  all dependency libraries are unchanged. All 73 add-ons remain off; LAN and
  experimental settings UI remain deferred. Final device evidence records
  the unchanged v127 package, process, settings, command-line and add-on list.

**Next:** capability-checked native GPU images/views and fenced staging uploads,
then device texture bindings and real UI/fixed-function/state restoration.
Before publishing a game-facing provider, accept reset and guest wrapper/shadow
retirement through surface/container lifetimes as well. The complete M3 menu /
media milestone, moving native output, Hotel and gameplay are still open. This
checkpoint is not an FPS/stall fix or driver/cross-device acceptance result.

## Latest runtime checkpoint — v127 native fixture presentation (2026-11-28)

Current source and installed APK on `10CF9U16AP005KP` are **v127 /
`0.127.0-native-fixture-present`**. Installed hash matches
`artifacts/native-present-2026-11-28/Left4Dead2-v127-native-present-arm64.apk`:
`9234917aec0abcee8cd94e42fd5c0e916fb2e0e42d8e466e15e8b6ae4f6121dd`.
The retained PGO manifest and `--native-vulkan-probe` remain enabled. Only
`libmain.so` differs among ten native libraries versus v123; all ELF LOAD
alignments remain >=16 KB. SDL3, DXVK, DD-Turnip, proxy/AdrenoTools/hooks, the
v119 launcher and local SDL Java pointer-input changes are preserved.

Read [NATIVE_FIXTURE_PRESENTATION.md](docs/NATIVE_FIXTURE_PRESENTATION.md) and
[the full evidence/attempts](artifacts/native-present-2026-11-28/README.md).
**Real native world/body attachments now display through SDL on both drivers.**

- Four fresh same-APK previews: Turnip body 3,044 presents; stock body 3,045;
  Turnip world 3,029; stock world 3,043. All 12,161 queued present-resource
  fences retire before cleanup. Each run survives ten Home/resume cycles in
  the same process, makes eleven swapchains, handles tap-to-crop and exits
  with zero tracked handles. Body sessions create/destroy 103 explicit handles,
  world 89. Body/world allocation counts remain 23/17 across resume.
- The new `fixture_present.h/.cpp` borrows the fixture renderer's selected
  instance/device/unified graphics-present queue and GPU output. It owns WSI
  and two persistent synchronization/command slots. A compatible-format GPU
  copy into UNORM preserves encoded colour bytes; GPU nearest blits display
  that image. No rendered readback/reference image is uploaded for display.
  Crop bounds come from actual native pixels. Screens show full/zoom/resumed
  output, not full levels/actors or an animation sequence.
- The new path queries KHR/EXT surface/swapchain maintenance and its feature.
  Both physical drivers use KHR present-resource fences. Acquire/submission/
  present fences guard reuse/destruction; resize/background/teardown drain
  pending work. Lifecycle watching starts before GPU setup and publishes
  atomics only. Present-resource fences do not measure physical scanout/FPS.
  Failure to retire retains potentially in-flight resources and reports failure.
- Actual surfaces require INHERIT alpha (support/selection 8), format 37,
  five images and identity/compositor rotation. Transfer/blit support and a
  unified graphics/present queue are required by capability, not GPU model.
  EXT, separate-queue, pre-rotation, transparency and other-device acceptance
  remain open. The old M1 pattern probe is untouched; its independent idle-
  based teardown limitation is not marked resolved.
- Native readback bytes are unchanged from v123 body/v121 world: stock exact,
  Turnip body max 1 / world max 2. All four retained headless regressions also
  pass with their prior bytes, zero presents and 67 body / 53 world handles
  released. No pixel threshold/reference was changed.
- Host ASan/UBSan checks exercise actual presenter selection/retirement/draw/
  cleanup, timeout/resize/surface-loss/OOM/device-loss/error paths, KHR/EXT
  selection, unsafe-cleanup retention and 10,000 aspect-fit cases. All 52
  factory/parser/failure cases, eight native-enabled routing/pause-hint/identity
  cases and the unchanged M1 frame-dispatch regression pass. No GPU layer ran.
- v124/v125 were uninstalled build/review stages. The first v126 build had a
  namespace error; fixed before installation. Its first phone run passed the
  body readback but rejected unsupported OPAQUE alpha before presenting, with
  complete cleanup. v127 selects supported INHERIT. An early v127 focus-
  interrupted preview is retained/inconclusive and excluded; only the four
  fresh final runs above are accepted. Exact symbols/build IDs and attempts
  are retained; v127 build ID `f4c8c681f953e4a3684d35ca0ea7e7967048d3f3`.

New private mode: `renderer=native-vulkan`, `mode=fixture-present`, with the
existing draw replay tag and matching fixture/companion. `fixture-replay` stays
headless. The preview enables SDL nonblocking Android pause before SDL init;
normal game defaults are unchanged. Results are finalized after Escape/teardown;
fresh tags are required. No experimental UI/automatic setting was added.

Final phone state: PID **6813**, normal DXVK/Turnip animated main menu. Hotel
world/weapon/survivor/HUD rendering, touch view/movement/fire and same-PID
Home/resume passed bounded smoke checks. Menu frames change across eight
seconds. Private renderer/capture/forced-system files and own CFG are absent;
launcher/LAN prefs, command-line and all-73-disabled add-on list match pre-test
bytes. Saved Skip Intro, GPL Auto and legacy async off are retained. See
`artifacts/native-present-2026-11-28/final-device-state.json`.

This is static fixture presentation on one Adreno 750, not native gameplay,
full stability, cross-device acceptance or an FPS/stall result. **Next: native
game-facing object/resource/state interfaces for real menu/media rendering.**
The native game provider remains unavailable; requesting native game mode still
routes to DXVK before publishing objects. Full actors/scenes, broader numeric/
capability validation and gameplay remain later gates. All 73 add-ons remain
disabled; LAN acceptance and experimental settings UI stay deferred.

## Latest runtime checkpoint — v123 native body fixture (2026-11-28)

The preceding runtime checkpoint was **v123 /
`0.123.0-native-body-fixture`** on `10CF9U16AP005KP`. Its installed hash matched
`artifacts/native-body-2026-11-28/Left4Dead2-v123-native-body-arm64.apk`:
`1c022e46d21d9a841f9da9ed922df02cd6c5ef46890385bfc332aae1ef9d55d1`.
The retained PGO manifest and `--native-vulkan-probe` remain enabled. Only
`libmain.so` differs among the ten packaged libraries versus v121; every ELF
retains >=16 KB LOAD alignment. SDL3, DXVK, DD-Turnip, AdrenoTools/proxy,
hooks, the v119 launcher and SDL Java pointer-input fixes are unchanged.

Read [NATIVE_BODY_FIXTURE.md](docs/NATIVE_BODY_FIXTURE.md) and
[the evidence/failed attempts](artifacts/native-body-2026-11-28/README.md).
**Both captured native body draws now pass**, extending the world checkpoint:

- Stock matches its saved DXVK body reference byte-exactly (129,959 RGB pixels,
  7,568 triangles). Turnip's maximum RGBA byte error is 1 (182 differing bytes,
  5,594 RGB pixels, 8,088 triangles). Both native coverage masks match their
  respective references; fresh-process repeats are byte-identical. Each run
  completes one native draw/fence/readback and destroys all 67 tracked handles,
  including 22 memory allocations. No DXVK render calls/native presents occur.
- The native subset now handles seven active body inputs, raw/converted
  weights, actual auxiliary streams, bool-bank padding, BC3 normal textures
  and XRGB alpha-one views. Stock's captured private normal/weight fixes are
  retained. All active inputs/resources in these pairs are bound; general
  missing-stream/NULL-resource support remains open and currently rejects.
- A host companion-pack repair detects dynamic float-bank indexing. vkd3d
  2.2's original body modules declare only 61 registers while `c60[a0]` reads
  the larger bone palette. The packer expands only the array declaration to
  the captured capacity (256 VS / 224 PS), preserving original constants and
  arithmetic, then validates/reflects the result for the full upload. Exactly
  the two body VS modules in the five-shader corpus require this repair.
- Body profile 2 (`reference-any-denorm-signed-zero`) explicitly disables
  vkd3d arithmetic refactoring, with ANY f32 denormals. The host adapter uses
  the public 2.2 flag overrides and advertises KHR float controls. Native code
  queries f32 SignedZeroInfNanPreserve support before device creation and
  requires Vulkan 1.2 core float controls or its KHR extension. Both phone
  drivers passed the core path. The older extension/unsupported-device paths
  and exceptional numeric inputs are not physically accepted. World profile
  1 remains unchanged; unknown profiles reject before Vulkan initialization.
- v123 world regressions use both legacy `opaque.*` and canonical `fixture.*`
  filenames and retain the exact v121 readback bytes (Turnip max 2 / stock 0).
  The max-error-2/coverage/completion/handle gate was not loosened. Earlier
  v122 uncorrected-bank failures and the Turnip portable-profile three-pixel
  mismatch are retained and excluded from acceptance.
- Host ASan/UBSan checks cover both actual body packets/streams/weights/bools
  and missing-input rejection. Tests on all five original shaders verify
  bank-repair bounds, unchanged arithmetic/constants, idempotence and Vulkan
  validation. The sanitized host adapter compiles all three body modules in
  the accepted profile; its pinned C library is uninstrumented. Paired shader
  interfaces/descriptors and final SPIR-V validation pass. No GPU layer ran.
- Exact v122/v123 symbols and source snapshots are retained. v123 build ID:
  `2662336f760a7df73914ef712419f0525dbff970`. Historical factory/M1 frame-loop
  sources are unchanged; their complete acceptance suites were not rerun.

Private fixture mode remains `renderer=native-vulkan`, `mode=fixture-replay`
plus the existing draw replay tag. Canonical input names are `fixture.l4draw`
and `fixture.l4vk`; old `opaque.*` is a fallback when canonical input is absent.
The packer records explicit compiler/numeric profile, repaired bounds, shader
hashes and ABI. These are developer companions, not an on-device compiler or
packaged shader catalogue. No experimental UI or automatic game setting was added.

Final phone state: PID **12853**, normal DXVK/Turnip animated main menu.
Bounded Hotel world/weapon/survivor/HUD rendering, touch view/movement/fire
(15 to 14 rounds), and same-PID Home/resume passed. Menu background changes
over an eight-second pair. Private renderer/capture/forced-driver overrides
and own CFG are absent. Launcher/LAN prefs, command-line and all-73-disabled
add-on list match pre-test bytes; saved Skip Intro is unchanged. GPL Auto and
legacy async off remain. Installed hash and cleanup checks are in
`artifacts/native-body-2026-11-28/final-device-state.json`.

This is isolated offscreen world/body rendering on one Adreno 750 with two
drivers, not native gameplay, complete actors/scenes, full stability or an FPS/
stall result. **Next: native presentation of the captured world/body output**
through SDL, with presentation/lifecycle hardening; then the game-facing
resource/state subset for menu/media. M1 formal present-completion hardening,
broader numeric/material/device coverage and full gameplay remain open. Normal
gameplay stays DXVK. All 73 add-ons remain disabled; LAN acceptance is deferred.

## Latest runtime checkpoint — v121 native world fixture (2026-11-28)

The preceding runtime checkpoint was **v121 /
`0.121.0-native-world-fixture`** on `10CF9U16AP005KP`. Its installed APK hash matched
`artifacts/native-draw-2026-11-28/Left4Dead2-v121-native-world-arm64.apk`:
`d1f8cfd1ad186fbfc97c4751846a5e791ad2a60f158c1bc41102083ca3c8054a`.
Both the retained PGO manifest (hash below) and `--native-vulkan-probe` remain
enabled. Only `libmain.so` differs among the ten packaged libraries versus
v119; every library retains >=16 KB ELF LOAD alignment. The v119 launcher,
controls/HUD/LAN, SDL Java fixes, SDL3, DXVK, DD-Turnip and hooks are preserved.

Read [NATIVE_WORLD_FIXTURE.md](docs/NATIVE_WORLD_FIXTURE.md) and
[the evidence/attempts](artifacts/native-draw-2026-11-28/README.md).
The first real **native Vulkan world draw** now passes the fixed GPU readback
gate on both available driver paths. Normal gameplay remains DXVK.

- A separately owned, WSI-free Vulkan device renders the captured opaque world
  packet before D3D9 factory/guest PE loading. Paired portable vkd3d 2.2 SPIR-V,
  explicit descriptors/constant packing, canonical vertex inputs, queried BC
  formats, sRGB, sampler/raster/depth/scissor and fence-completed readback are
  implemented. There are no DXVK render calls or native presents in this path.
- Stock readback matches its own DXVK reference byte-exactly (12,148 RGB
  pixels). Turnip differs by at most 2 levels over all RGBA bytes (983 different
  bytes, 43,452 RGB pixels). Both coverage masks match; both fresh-process
  repeats are byte-identical. Each run completes one 128-triangle indexed draw
  and releases all 53 tracked handles, including 16 memory allocations.
- The companion `L4VK0002` pack explicitly records reference anisotropy 4,
  matching the retained DXVK profile override missing from guest sampler
  states. Old packs reject. v120's first CPU-BC/no-override attempts failed
  the unchanged max-error-2 gate (20 Turnip / 26 stock); retained and excluded.
  Both accepted drivers use native BC1 sRGB. CPU fallback is host-tested,
  not separately exercised on the GPU.
- A wrong companion/packet pairing rejects before Vulkan device creation,
  with zero draws/handles and no DXVK substitution. Actual pack/vertex/constant/
  BC sanitizer checks and 1,000 repaired-CRC mutations pass, along with 48
  factory/parser/failure/concurrency cases, six native-mode routing cases and
  the unchanged M1 frame-order/fault regression harness. No GPU layer ran.
- Exact v121 native symbols/build ID and packaging hashes are preserved in
  the evidence directory; v120 symbols and failures are retained too.

Private startup mode is `renderer=native-vulkan`, `mode=fixture-replay` plus
the existing `draw-capture.conf` replay tag. It requires an exact `opaque.l4draw`
and `opaque.l4vk` in a fresh fixture directory. No experimental UI was added.
This is one offscreen world-material patch per driver on one Adreno 750, not
native gameplay, strict numeric acceptance, cross-device stability or an FPS
gain. **Next: native character-body replay**, including missing streams/NULL
resources and the stock private weight/normal variants. Native presentation
integration, game-facing COM/resources/state, menu/media/scenes and M1 formal
present-completion hardening remain open.

Final phone state: PID **14697**, normal DXVK/Turnip moving main menu. Hotel
survivor/weapon/world/HUD rendering, touch view/movement and same-PID Home/resume
passed bounded checks. The menu background changes across eight-second samples.
Private renderer/capture/forced-driver files and own temporary CFG are absent;
launcher/LAN prefs, command-line and all-73-disabled add-on list match pre-test
bytes. Skip Intro remains at its preceding saved value. GPL Auto / legacy
async off are retained. See `artifacts/native-draw-2026-11-28/final-device-state.json`.
No full campaign, LAN, movie-smoothness or performance acceptance is claimed.

ADB initially had no transport despite a USB-visible phone. A fresh separate
port-5038 server restored access; it still reported the native USB backend.
After testing, that temporary server and the stale original were stopped, and
the original SDK adb 37.0.1 was restarted on normal port 5037. The phone is
visible through ordinary `adb devices` again, with the same running game PID.

## Latest UI & Launcher checkpoint — v119 Material You Launcher (2026-11-28)

The launcher checkpoint was **v119 / `0.119.0-material-launcher`** on `10CF9U16AP005KP`,
built cleanly on top of the synced `v112`/`v118` native runtime with both PGO
(`artifacts/cpu-optimization-2026-11-26/training/manifest.json`) and `--native-vulkan-probe`.

- APK: `/home/xhyn/Left4Dead2-v119-launcher-arm64.apk` (120 MB)
- SHA-256: `0ac6108dd0bab43e7dd19342407d62f8aa50ad39a9bbee0ad52d4e3b0abaa9f1`
- Retained PGO manifest SHA-256:
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
- Launcher UI (`LauncherActivity`, Material 3 + Android 12+ `dynamicColor` Light/Dark):
  - **Home**: Hero Play card + start target selector, Game Files Location picker/auto-scan (`gamedir.txt`), Add-ons summary, Quick LAN Co-op (Join / Host LAN map picker; keeps in-game `LAN` button in `LanBrowser.kt`), and active runtime status chips.
  - **Add-ons**: Dedicated VPK manager (`AddonsScreen.kt` + `AddonManager.kt`) with search, Enabled/Disabled/Issues filters, per-mod toggles (`addonlist.txt`), VPK/ZIP import, Enable/Disable All, and orphan cleanup. In-game main-menu `MODS` button removed from `runtime/shims/touch.cpp` (only `BACK` and `LAN` remain).
  - **Controls**: Touch HUD toggle/sensitivity/opacity (`save/touch.cfg`), corner hint pill mode (`Auto` / `KBM` / `Pad` / `Off`), custom layout reset (`touch_layout.cfg`), Nintendo A/B X/Y swap (`L4D2_NINTENDO`), and auto-skip cutscenes (`L4D2_SKIP_CUTSCENES`).
  - **Settings**: Game folder (`gamedir.txt`), Turnip vs System Vulkan (`system_vulkan.txt`), resolution preset, gamma (`autoexec.cfg`), and safe launch flags (`-novid`, `cl_showfps`, `-console`, custom `cmdline.txt`). Experimental M1/M2 renderer settings remain omitted per `AGENTS.md`.
- Device checks on `10CF9U16AP005KP`: verified dynamic Material You Light/Dark rendering across all 4 tabs (0 enabled / 73 disabled add-ons), launched `L4D2Activity` into Source intro + main menu, and confirmed only `BACK` and `LAN` appear top-left (no `MODS` button).
- Compose Preview: `com.valvesoftware.l4d2.HomeScreenKt.HomeScreenPreview` rendered in Light & Dark via Android Compose Preview sidecar.

## M2B offline shader comparison — v119 unchanged (2026-11-28)

Read [SHADER_TRANSLATION.md](docs/SHADER_TRANSLATION.md),
[tool/build instructions](tools/shader_compare/README.md) and
[accepted evidence](artifacts/shader-translation-2026-11-28/README.md).
The provisional compiler for the first native fixture renderer is
**vkd3d-shader 2.2**. DXSO remains our reference; native game promotion still
requires GPU image correctness and capability/state/lifecycle gates.

- Four M2A fixtures supply five unique shaders, including SM2.0/2.1 world
  materials and both SM3 character vertex variants. DXSO and both explicit
  vkd3d profiles compile/validate all five: 15/15 Vulkan 1.1 SPIR-V outputs.
- All twelve fixture/profile scalar/vector interface and descriptor layout
  checks pass. vkd3d now uses its public consumer-signature varying map and
  explicit VS set 0 / PS set 1. Omitting the varying map rejects all eight
  vkd3d pairs. VS cache identity must include its consuming PS signature.
- Total generated modules: DXSO 146,788 bytes; portable vkd3d 95,924; strict
  vkd3d 96,184. Host API timing favours vkd3d in this small sample, with ABI
  setup separately recorded. This is not GPU code size or gameplay/FPS evidence.
- Portable f32 denormal ANY is explicit; strict output requires float-control
  support. One strict/no-extension negative case rejects as expected. Do not
  select policy from a GPU-model allowlist or silently relax numeric semantics.
- Actual DXSO sources/adapter pass ASan/UBSan with a generated host-only empty
  SHA1 update guard; the original shared support source is unchanged. The
  vkd3d adapter passes with its normal, uninstrumented C library. Controlled
  invalid-input/error paths pass. Earlier prototype host failures are retained
  and excluded from acceptance; none was an Android/game crash.

No Android/runtime source, APK, installed driver, launcher preference, add-on,
SDL Java file or experimental UI was changed in this checkpoint. The official
Wine 2.2 source and a small local Perl JSON host dependency are under reference/,
with archive hashes and build manifests in the evidence. No global package
installation or renderer dependency rebuild ran. Package identity and last
physical device cleanup remain the v119 records below.

The subsequent **M2C world replay is now recorded above**; body replay is next.
The exported integration inventory identifies constant-bank repacking, missing
streams/NULL resources, texture/sRGB/BC handling and required capability checks.
Implement actual owned resources/pipelines and compare pixels with DXVK before
expanding native scene/game coverage. The normal game renderer remains DXVK.

## M2A draw capture / independent DXVK replay — synced v119 (2026-11-28)

The new launcher/UI work above is retained. This checkout has no Git remote;
sync consisted of inspecting the shared source, verifying the v119 APK and its
installed SHA-256, and checking the new launcher/input/HUD integration. No
dependency rebuild, regeneration, downgrade or new runtime patch followed v119.
All ten packaged libraries retain at least 16 KB LOAD alignment. Only
`libmain.so` differs from v118; SDL3, DXVK and DD-Turnip are unchanged.

Read [DRAW_CAPTURE.md](docs/DRAW_CAPTURE.md) and
[the evidence](artifacts/draw-replay-2026-11-27/README.md). New code captures
bounded actual host draw inputs, compares live-resource reference rendering
with a fresh reconstruction, and can replay saved packets at startup before
loading any guest PE modules. Normal game rendering remains DXVK. This is the
input/reference part of M2, **not native Vulkan game rendering or an FPS gain**.

- Accepted Turnip fixtures were captured in v118; both replayed byte-exactly
  in fresh v118 and v119 processes. v119 Turnip preview: 27,035 presents.
- Stock fixtures were captured and independently replayed in v119; both
  attachments match exactly. Stock preview: 23,471 presents.
- Fixtures include SM2.0/2.1 world material shaders, SM3.0 textured Ellis/Coach
  body passes, constants, actual host declarations/buffers and sampled texture
  contents. Heads/accessories are separate draws; these are not whole actors
  or full frames. Stock conversion/private shader variants are preserved.
- All four final packets decode/re-encode byte-exactly on the host. Host
  ASan/UBSan codec/state-guard checks include 6000 repaired-CRC corruptions;
  actual query-wrapper concurrency checks pass ASan/UBSan and GCC TSan.
  Current v119 bridge/vertex regression checks also pass.
- Earlier rejected captures, a stock warmup timeout, small/prop fixtures and
  inconclusive console/camera commands are retained and excluded from final
  representative-fixture acceptance. The explicit equal-depth seed recipe
  is implemented but was not exercised by the accepted phone fixtures.
- Exact v118 and v119 native symbols are archived with matching packaged
  build IDs. v119 metadata is `artifacts/draw-replay-2026-11-27/sync-v119/symbols.json`.

The v119 launcher provides `L4D2_CMDLINE` from preferences/intent extras, taking
precedence over `cmdline.txt`. Use a complete `extra_cmdline` intent argument
for controlled map tests; preserve the launcher preferences. Experimental
renderer settings remain absent. All 73 add-ons stay disabled; LAN acceptance
remains deferred. See the evidence README/final-device-state record for cleanup
and the final normal-launch/resume check.

Final v119 phone check: Source intro and advancing L4D2 cutscene displayed,
animated menu frames changed, and Home/resume retained PID **22271** with a
working menu. `BACK`/`LAN` are present; the removed `MODS` overlay stays absent.
Private capture/renderer/stall overrides and forced-system marker are absent;
original pre-M2 command-line file restored; own temporary CFGs removed; all
73 add-ons still disabled. Launcher/LAN preference files match their pre-test
bytes. Skip Intro remains enabled in launcher preferences; only this current
launch used an explicit argument/boolean override to inspect the movies. The
next normal launch again follows the saved launcher preferences. DXVK/Turnip,
GPL Auto and legacy async off are retained. This is a bounded smoke, not movie
smoothness, campaign stability or gameplay performance acceptance.

The compiler comparison is now recorded in M2B above. Next implement the native
Vulkan buffer/texture/shader/pipeline subset needed for
these draws. Native M1 present-completion-fence hardening, full scene/media/HUD
coverage, cross-device validation and performance attribution remain open.

## Historical checkpoint — v112 renderer factory / native presentation probe (2026-11-27)

The M1 verification package was **v112 / `0.112.0-native-probe`**; current
source/package identity is recorded above.
Read [NATIVE_VULKAN_STATUS.md](docs/NATIVE_VULKAN_STATUS.md),
[the roadmap](docs/NATIVE_VULKAN_ROADMAP.md), and
[raw evidence](artifacts/native-vulkan-probe-2026-11-27/README.md).

- APK: `artifacts/native-vulkan-probe-2026-11-27/Left4Dead2-v112-native-probe-arm64.apk`.
- SHA-256: `6060d00a406186c65fb04987177509d0cebe1955ddb9ea0919825f2f63a7734b`;
  the installed APK hash matches.
- Retained PGO manifest SHA-256:
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
- Only `libmain.so` differs among the ten native libraries versus v106; all
  retain at least 16 KB ELF LOAD alignment. SDL3, DXVK and DD-Turnip were not
  rebuilt; the packaged proxy and local SDL Java pointer-input work are unchanged.

M1 now has an actual renderer boundary, DXVK adapter and independently owned
native Vulkan context/presentation/lifecycle probe. **DXVK is still the game
default. Native L4D2 rendering is not implemented.** Native game requests
explicitly route to DXVK before publishing guest objects. Probe failures do
not substitute DXVK frames, and no mid-game/resource-sharing fallback exists.
Renderer request/actual identity is separate from driver identity in logs/CSV.

The same v112 APK presented **6,341 stock / 6,338 Turnip frames**, survived
**ten background/foreground cycles per driver** in the same respective process,
and destroyed all **223 tracked native handles** on each clean Escape exit.
Colour corners, letterboxing, changing pattern and normalized touch were
checked using colour-managed screenshots. This is one Adreno 750 / 4 KB-page
phone, not cross-device or full-game stability. No GPU validation layer ran.
Core idle-based teardown still needs present-completion-fence hardening;
identity/compositor rotation is deliberate in this first probe.

The probe requires/query-checks Vulkan 1.1 and graphics/present capabilities.
A 1.0 prototype hit a loader null call while querying surface formats on
Turnip. v112 passed both driver tests after the version change. Earlier failed
collections/builds and the symbolized crash are retained and clearly excluded
from v112 acceptance in `build-attempts.json`.

Host checks: 44 actual factory/parser/adapter ASan/UBSan cases, the same 44
GCC TSan cases, six compiled-probe routing/failure cases, and actual native
frame-loop dispatch/order fault tests. Existing bridge/vertex regression
checks also pass. These do not establish GPU validation or whole-game gains.

Normal v112 DXVK movies, Hotel survivors/HUD, touch look/movement/fire, a
confirmed horde command with combat/damage/ragdolls, and same-PID resume
passed bounded smoke checks. The game returned to its moving main menu in
PID **27657**. An explicit D3D9 video-mode Reset was not separately forced.
No repeatable FPS gain or resolution of the existing stalls is claimed.

Final phone state and cleanup: all **73 add-ons disabled**; private test
overrides and forced-driver markers absent; original command-line file restored;
DXVK/Turnip, GPL configured Auto and legacy async off. The running process was
initially launched with an extra Hotel map command for this test; it is now at
the menu and the next launch uses the restored original file. Own temporary
combat/console CFGs are removed. The temporary log-tag setting was restored.
See `artifacts/native-vulkan-probe-2026-11-27/final-device-state.json`.

Rebuild the development package with both `--cpu-profile` and
`--native-vulkan-probe`. The generated `android/app/jni/native-renderer.cmake`
currently selects ON. Omitting the flag in the Python builder writes OFF;
direct Gradle reuses the last generated configuration. No experimental UI was
added. Do not run the renderer dependency builder casually: its SDL Java
overwrite issue remains as documented.

Baseline snapshots and v106/v107 symbols are in
`artifacts/renderer-factory-2026-11-27/`; exact v111 and v112 native symbols
are preserved compressed in `artifacts/native-vulkan-probe-2026-11-27/`.
The v112 symbols metadata records the uncompressed hash and ELF build ID.

**Next:** M2 bounded real L4D2 draw/resource capture and shader-translation
comparison, then opaque/skinned draw replay against DXVK. The game-facing
native D3D9 adapter, media/HUD/gameplay coverage, performance attribution and
promotion gates remain open. Keep the mods off; LAN acceptance and experimental
settings UI remain deferred. Earlier planning/audit checkpoints follow below.

## Native Vulkan reference follow-up completed — 2026-11-27

The owner requested further references including T6 Requiem. Read
[NATIVE_VULKAN_REFERENCES.md](docs/NATIVE_VULKAN_REFERENCES.md) and
[raw evidence/provenance](artifacts/native-vulkan-references-2026-11-27/README.md).

The official T6 Beta 2.4.1 APK matches its published SHA-256 and statically
contains a native Vulkan provider alongside DXVK, active-renderer reporting,
pipeline/cache counters and skipped-pipeline-draw diagnostic paths. Its release
repository is README-only; matching renderer source/default behavior/performance
were not established. The APK was not executed or installed.

Pinned BlackOpsARM, FNA3D, Khronos samples, VMA and an independent older T6 Mali
patch supplied 23 verified source snapshots. The native roadmap now includes an
asymmetric rotation probe and rebuild counters, FNA-style real-data replay, and
zero required draws skipped for pipeline compilation. Correctness and GPU/host
wait ownership remain explicit. Native implementation is still pending.

All 16 recorded v106 runtime/build/test inputs remain unchanged. No build,
external code execution, driver import or phone modification occurred. LAN and
experimental settings UI remain deferred; all 73 add-ons must remain disabled
for later measurements.

## Native Vulkan backend — Step 1 planning (2026-11-27)

The owner selected a second native Vulkan backend behind the existing D3D9
bridge and requested a roadmap before implementation. Read
[NATIVE_VULKAN_ROADMAP.md](docs/NATIVE_VULKAN_ROADMAP.md) before starting it.

Step 1 is scoped to the factory/selection boundary plus an actual in-app Vulkan
presentation/lifecycle probe. DXVK stays the normal game renderer until actual
shader/resource/gameplay milestones pass. Renderer selection is separate from
Turnip/system driver selection. No per-draw or mid-game renderer fallback is
planned, and no experimental settings UI is added. The plan defines later actual
L4D2 draw replay, menu/media, Hotel rendering, combat/coverage and promotion gates.

This turn changed planning/continuity documentation only. No native-backend code,
APK build/install, device change or new performance result exists yet. The source
and last live-verified package remain v106 as recorded below.

## Static PC-port audit completed — 2026-11-27

The owner requested inspection of three APKs in Downloads: Mafia II, BioShock
and Naruto Storm 4. The static APK/source review is complete. Read
[PC_PORT_AUDIT.md](docs/PC_PORT_AUDIT.md),
[audit-result.json](artifacts/pc-port-audit-2026-11-27/audit-result.json), and
[raw evidence](artifacts/pc-port-audit-2026-11-27/README.md).

- Highest-priority follow-up: per-frame hitch attribution, then correct/measured
  VPK I/O caching, read-ahead and async work. The current shared descriptor path
  only targets `.bsa`; ReadFileEx and MapViewOfFile still perform immediate I/O.
- Additional CPU candidates: bounded polymorphic call-site caches and more
  profiled native hot-function replacements with differential verification.
- Shader/state catalogue coverage is useful through the existing GPL/cache path;
  an additional renderer/driver or compiler-worker increase is not established
  as an improvement. Naruto's shipped Java settings explicitly disable FG.
- Actual BioShock APK headers contain 7,569 shaders and 3,052 pipeline recipes.
  Its public source is a separately pinned newer reference; the APK's declared
  `dec353db` revision did not resolve. Mafia exact APK/source correspondence
  and Naruto source were not established. See the report before inferring binary
  implementation or performance from a public branch.
- No external APK/code was executed, imported into the game, built, or installed;
  the phone was not modified. All 16 recorded v106 runtime/build/test inputs
  match the previous checkpoint. The current source/package baseline and the
  last live-verified device record remain v106 below. No new FPS gain is claimed.
  Keep all 73 add-ons disabled; LAN acceptance and experimental UI remain deferred.

## Current checkpoint — v106 vertex uploads / synchronization (2026-11-27)

Source and installed APK are now **v106 / `0.106.0-vertex-sync`**, built atop
v104 without changing the newer controls/HUD/LAN code, SDL3, DXVK, DD-Turnip,
GPL Auto, stock fallback, or the retained PGO profile. Only `libmain.so` differs
among the ten packaged native libraries; all retain at least 16 KB LOAD
alignment. The installed APK hash matches:

- APK: `artifacts/vertex-sync-2026-11-27/Left4Dead2-v106-vertex-sync-arm64.apk`
- SHA-256: `118ac778e1c66294fcd8e51644400f7a480aa1d145aef9e6f8ae882e389bd372`
- PGO manifest SHA-256 remains
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.

The owner selected performance list items **8–9**. This first pass retains:

- Per-buffer bounded dirty-write history and draw-range conversion, 64-vertex
  block caching, and companion-buffer allocation reuse/growth. READONLY,
  DISCARD, instancing, signed base indices, failed-lock retry, character weights,
  packed normals, and stream/shader restoration are covered by host checks.
- Buffer-lock shadow metadata retained until resource release; persistent movie
  pointers still flush after Unlock. No critical sections, dependency waits,
  GPU fences, or GPU buffer synchronization were removed.
- Focused, bounded stall diagnostics, **off by default**. Range caching and
  metadata reuse default **on**. `files/stall-test.conf` is startup-only developer
  configuration; no experimental settings UI was implemented.

Actual bridge/DrawState tests pass ASan/UBSan. Separate GCC TSan checks pass for
the bridge and trace recorder. The previous DrawState fails the new allocation
bound assertion. On-device isolated bridge cost fell from about 270 to 144 ns
per lock; the Turnip traced sample reused metadata across 621,600 locks without
new entries. These establish focused improvements, **not a game FPS gain**.

Stock-driver character samples were essentially tied (56.42 / 56.23 FPS) and
had zero steady converted uploads after initial caching. Turnip controls varied
91.99 to 72.55 FPS; optimized sample was 87.23 FPS. The sequential runs do not
establish a repeatable whole-game speedup or regression. A short combat check
still reached 107.68 ms. Recorded 34–36-second object waits were on other
threads; recorded render-thread object waits peaked around 0.62–1.10 ms.
Long loading/freezing diagnosis still needs finer frame, I/O, CPU and GPU
correlation; do not mark all stalls or full-game stability solved.

All checked map samples on `10CF9U16AP005KP` / Adreno 750 had no detected native
fatal/device-loss error or failed present. The phone has 4 KB pages. No other
GPU, full campaign, or LAN acceptance was performed. Four add-ons found enabled
on reconnection were disabled: **all 73 must remain disabled**.

Final phone state is verified at the normal Turnip main menu. The original
command line is restored; forced-system/vertex markers and private test overrides
are absent. Startup logs confirm trace=0, ranges=1, shadow_reuse=1 and GPL support
with Auto enabled. Valve decoded fully; L4D2 intro decoding was checked before
skip. Menu background playback and background/foreground resume passed smoke
checks with the same PID (26675). Movie cadence was not independently rebenchmarked.
All 73 add-ons remain disabled. See
[final-device-state.json](artifacts/vertex-sync-2026-11-27/final-device-state.json).

Read [implementation and controls](docs/VERTEX_SYNC.md),
[experiment results](artifacts/vertex-sync-2026-11-27/README.md),
[package verification](artifacts/vertex-sync-2026-11-27/package-verification.json),
and the per-mode evidence in that directory. `implementation.patch` records
this pass against its own snapshot; preserve the rest of the shared checkout.

## Historical shared-checkout sync — 2026-11-27

At that sync, the source and local APK were **v104 / 0.104.0-monochrome-hud**. The
artifact at `/home/xhyn/Left4Dead2-v104-hud-arm64.apk` matches the contributor's
recorded SHA-256 below, and its APK manifest confirms version 104. Nine of ten
native libraries, including SDL3, DXVK, Turnip, and the selected-loader proxy,
are byte-identical to v94; only `libmain.so` differs. All ten retain at least
16 KB ELF LOAD alignment. The source retains GPL Auto, legacy async off, and
the existing PGO configuration/profile manifest.

This sync inspected the newer HUD, VPK icons, weapon-wheel gestures, native
Orders/Q&A, relative pointer input, and v95/v96 LAN work already present in this
shared checkout. No Git remote/upstream is configured; no fetch, pull, push,
source reset, APK build, or installation was performed. ADB listed no device,
so the earlier contributor's v104 live checks were not rerun and current phone
installation/state was not reverified.

**Rebuild risk:** `tools/build_renderer.py` currently clears and copies upstream
SDL Java files, which would discard the newer local `SDLControllerManager.java`
and `SDLSurface.java` pointer-input fixes. Preserve/reapply those changes before
running it. Exact copies and a preservation diff are saved in
`artifacts/shared-sync-2026-11-27/`; automatic build integration remains pending.

See [sync verification](artifacts/shared-sync-2026-11-27/README.md) and
[machine-readable checkpoint](artifacts/shared-sync-2026-11-27/sync.json).

## Work state and standing decisions

- The owner resumed the isygold audit after the shared-checkout sync; the
  source review is now complete. See [ISYGOLD_AUDIT.md](docs/ISYGOLD_AUDIT.md).
  No candidate was imported or benchmarked on Android. Do not treat review
  recommendations as implemented features or automatic permission to enable
  experimental renderer paths.
- The Advanced / Experimental settings page is **recorded for later**, not
  implemented. Its checklist is in the Remaining acceptance work section of
  [STABILITY_STATUS.md](docs/STABILITY_STATUS.md).
- Keep all **73 add-ons disabled** for single-player / renderer benchmarks.
  LAN/co-op work from v75 is preserved in the working tree and is being
  resumed by the LAN/UX contributor as of the 2026-11-27 sync (preserving v94
  renderer/PGO/bridge/movie fixes). Prioritize performance, graphical
  correctness, and stability without regressing either track.
- Use **GPL**, with legacy draw-skipping async disabled. No Faux123 patches were
  adopted. Do not silently reactivate async or unproven tuning.
- Support all capable Adreno models, not an A750-only whitelist. Preserve stock
  Vulkan fallback. Physical evidence below is only from Adreno 750.
- This checkout has substantial tracked modifications and untracked sources,
  artifacts, and generated files. Preserve them. A clean Git status/diff alone
  would not describe all the work. Do not bulk stage, reset, clean, regenerate,
  or replace generated bridge/runtime files as routine setup.

## Earlier installed and live-verified packages

- **Previous L4D2-Native Monochrome Controls HUD build (Version 104, `0.104.0-monochrome-hud`):**
  - APK: `/home/xhyn/Left4Dead2-v104-hud-arm64.apk`, SHA-256
    `7c7581d85a72de3d25e436724899b235c77d297a280f10fa0235ea542b8573e9`.
  - Built atop `v103` (`0.103.0-radial-wheel`) + `v102` + `v101` + `v98` + `v97` + `v96` + `v94`
    Turnip/GPL-Auto/bridge/movie base with the same validated PGO profile
    (`artifacts/cpu-optimization-2026-11-26/training/manifest.json`).
  - Changes vs `v103`:
    - `runtime/shims/ctrl_icons.h`: Baked 18 RLE-compressed `96x96` monochrome white
      L4D2-themed action/utility icons into a `512x512` `A8R8G8B8` D3D9 atlas (`35,202` RLE
      bytes) compiled directly into `libl4d2.so` (`CTRL_ICON_FIRE` thin crosshair,
      `CTRL_ICON_SHOVE` 5-finger hand + waves, `CTRL_ICON_USE` L4D2 `icon_interact`
      grabbing hand + arrow, `CTRL_ICON_JUMP` matched to `crouch_survivor.vtf`,
      `CTRL_ICON_DUCK` from `crouch_survivor.vtf`, `CTRL_ICON_MIC` capsule, plus
      `RELOAD`, `SWAP`, `ZOOM`, `FLASH`, `CHAT`, `ORDERS`, `Q&A`, `SPRAY`, `SCORE`,
      `MENU`, `EDIT`, `HIDE`).
    - `runtime/shims/input.c`: Added `input_has_controller()` checking `g_pads[0]` /
      `g_raw_joys[0]` (`>= 4` buttons) or `g_joy_enabled_cached`.
    - `runtime/shims/touch.cpp`: Replaced rainbow circles and inside button text with
      dark smoked-glass discs (`g_tex`), crisp white outer rings (`g_ring_tex`), clean
      analog stick rings, monochrome icons (`ctrl_icons.h` + live VPK `hud_icons.h` on
      `THROW`/`MEDS`/`PILLS`/`WHEEL`), and hybrid upper-right corner keybind hint pills
      (`g_pill_tex`) that automatically switch between Controller (`RT/LT/B/X/Y/RS/A/LB/...`)
      and Keyboard/Mouse (`LMB/RMB/R/E/Q/MMB/SPC/CTRL/...`) hints.
  - Verified live on `10CF9U16AP005KP` (`1600x720`, Turnip, `0` present failures,
    `78.9 FPS` at spawn / `38.3–51.2 FPS` active scene): verified main menu smoked rings,
    all 18 monochrome action/utility icons, live VPK `THROW`/`MEDS`/`PILLS`/`WHEEL` icons,
    KBM corner hint pills (`LMB`, `RMB`, `R`, `E`, `Q`, `MMB`, `CTRL`, `SPC`, `1-5`,
    `F`, `3`, `4`, `5`, `Y`, `Z`, `X`, `C`, `T`, `TAB`, `ESC`), `EDIT` mode labels,
    weapon wheel overlay, and `ORDERS` radial + `CLOSE` button with zero HUD flicker.

- **Previous Radial Weapon Wheel Gesture build on `10CF9U16AP005KP` (Version 103, `0.103.0-radial-wheel`):**
  - APK: `/home/xhyn/Left4Dead2-v103-wheel-arm64.apk`, SHA-256
    `bcf80a36ce476601c1f03857fe705bf0b46aa15bf28899a3ab2adab2c6011581`.
  - Built atop `v102` (`0.102.0-radial-wheel`) + `v101` + `v98` + `v97` + `v96` + `v94`
    Turnip/GPL-Auto/bridge/movie base with the same validated PGO profile
    (`artifacts/cpu-optimization-2026-11-26/training/manifest.json`).
  - Changes vs `v102`:
    - `runtime/shims/touch.cpp`:
      - Added `hit_wheel_sector()` so weapon wheel selection works cleanly by polar
        angle sector (`0..4`, matching L4D2 radial dividers) instead of requiring
        tight icon-circle hits.
      - Hold-and-drag on `ACT_WHEEL` (`WHEEL`, `s_wheel_hold_mode`) now uses relative
        circular drag offsets (`mdx, mdy` around `s_wheel_hold_sx, s_wheel_hold_sy`
        with `0.032f` activation threshold and `0.025f` center cancel deadzone) so
        players can sweep in a small circle right on/around the weapon wheel button
        (matching `ORDERS` and `Q&A`) without dragging to screen center, while quick
        taps still toggle the centered wheel open and outer sector taps/drags select
        slots cleanly.
  - Verified live on `10CF9U16AP005KP` (`1600x720`, Turnip, `0` present failures):
    small circular drags around `WHEEL` at `(2232, 707)` highlighted `slot4` Medkit,
    `slot3` Molotov, and `slot5` Pain Pills in turn and switched to Pills on
    release; quick tap opened the wheel and an outer upper-right sector tap at
    `(1540, 460)` switched cleanly to Pistol (`slot2`).

- **Previous Radial Weapon Wheel build (Version 102, `0.102.0-radial-wheel`):**
  - APK: `/home/xhyn/Left4Dead2-v102-wheel-arm64.apk`, SHA-256
    `86b23c87b6e5839da15f63df96d0251291240d577606ca4167c8268ee9683f43` (`75 MiB`).
  - Built atop `v101` (`0.101.0-radial-fix`) + `v98` (`0.98.0-hud-icons`) + `v97`
    (`0.97.0-controls-wheel`) + `v96` (`0.96.0-lan-coop`) + `v94` Turnip/GPL-Auto/bridge/movie
    base with the same validated PGO profile
    (`artifacts/cpu-optimization-2026-11-26/training/manifest.json`).
  - Changes vs `v101`:
    - `runtime/shims/touch.cpp`:
      - Redesigned the adaptive Weapon & Backpack wheel (`s_wheel == WHEEL_WEAPONS`)
        to match L4D2's native in-game radial menu aesthetic: added a generated
        `256x256` soft radial fade spotlight texture with 5 subtle hairline spoke
        dividers (`make_radial_texture()` / `g_radial_tex`) centered at `(0.50f, 0.50f)`
        and a `64x64` soft hover/active glow texture (`make_glow_texture()` /
        `g_glow_tex`), released cleanly in `touch_reset()`.
      - Removed all wheel text labels (`1:PRI`..`5:MED`, item names, `EMPTY`,
        `CLOSE`) and colored slice discs, rendering pure VPK weapon/item silhouettes
        with dimmed greyed icons for empty slots, crisp white icons for held items,
        subtle white spotlight glow + scale boost for active/hovered items, and the
        active weapon icon centered.
  - Verified live on `10CF9U16AP005KP` (`c1m1_hotel`, `84.3–89.1 FPS`, `0` present failures):
    - Weapon wheel displays the soft radial fade circle, 5 thin spoke dividers,
      bright white held items (Crowbar `icon_crowbar` / Medkit `icon_first_aid_kit` /
      Pistol `icon_pistol`), dimmed empty silhouettes (Rifle/Throwable/Pills), zero
      text, and switching via the Medkit slice cleanly equips `slot4`.

- **Previous Native Orders/Q&A & Radial Mouse Fix build (Version 101, `0.101.0-radial-fix`):**
  - APK: `/home/xhyn/Left4Dead2-v101-radial-arm64.apk`, SHA-256
    `6468129013bb79af609c56ea03f4ca8b011a68b58029d47aaafae0f22c015b21` (`75 MiB`).
  - Built atop `v98` (`0.98.0-hud-icons`) + `v97` (`0.97.0-controls-wheel`) + `v96`
    (`0.96.0-lan-coop`) + `v94` Turnip/GPL-Auto/bridge/movie base with the same
    validated PGO profile
    (`artifacts/cpu-optimization-2026-11-26/training/manifest.json`).
  - Changes vs `v98`:
    - `runtime/shims/touch.cpp`:
      - Replaced the broken custom `CHAT` quick-chat vocalize wheel with native
        in-game **`ORDERS`** (`+mouse_menu Orders`) and **`Q&A`** (`+mouse_menu QA`)
        buttons (`ACT_RADIAL_ORDERS`, `ACT_RADIAL_QA`) while keeping **`CHAT`**
        (`ACT_CHAT_TEXT`) opening the Android text chat dialog directly.
      - Supports tap-to-open + button cycling (`ORDERS` cycles `Orders` → `Q&A` →
        closed; `Q&A` cycles `Q&A` → `Orders` → closed, clearing
        `client.dll` `0x34C97ACu` before switching), press-drag-release or slice
        taps with 2-frame delayed `-mouse_menu` commit (`schedule_native_radial_commit`),
        and silent **`CLOSE`** cancellation (`+mouse_menu __close; -mouse_menu`).
      - Prevented VGUI `cursor_vis` blinks when radial opens/updates from
        hiding in-game HUD buttons in `touch_render()` (`!native_radial_open() && s_radial_finger == -1`)
        or routing `FINGER_UP` to `touch menu:`, and cleared `s_radial_finger` in
        `cancel_ingame_touch()`.
    - `android/app/src/main/java/org/libsdl/app/SDLControllerManager.java` & `SDLSurface.java`:
      - Added `sendRelativeFromAbsolute()` for uncaptured pointer events (`!checkRelativeEvent`)
        while SDL relative mouse mode is enabled so both captured hardware mice
        (`RealMouse`, USB/BT mice) and uncaptured pointers/trackpads emit true
        relative `(dx, dy)` deltas without hitting screen edges or toggling pointer capture.
    - `runtime/platform_sdl.c` & `runtime/shims/user32.c`:
      - `user32_is_cursor_visible()` returns `0` whenever `user32_is_radial_menu_open()`
        is active so VGUI radial cursor blinks never flicker touch HUD buttons,
        never drop SDL pointer capture (`SDL relative mouse = 1` stays steady),
        and never reset cursor tracking.
      - Filtered OS key auto-repeat `SDL_EVENT_KEY_DOWN` events while in-game or
        in radial (`e.key.repeat`), and added hold-or-tap support for `z`/`x`:
        holding (`>= 220ms` or moving mouse) commits on key release, while quick
        taps (`< 220ms`, including same-frame `KEY_DOWN`+`KEY_UP`) latch the
        radial wheel open for mouse cycling across slices (Left-Click or `z`/`x`
        commits after moving; `z`/`x` cycles `Orders` ↔ `Q&A` ↔ closed; Right-Click
        or `ESC` cancels silently).
      - Clamped radial pointer motion cleanly to `g_screen_h * 28 / 100` around
        wheel center while suppressing camera look in `user32_mouse_look_delta()`.
  - Verified live on `10CF9U16AP005KP` (`c1m1_hotel`, `84.5–95.0 FPS`, `0` present failures):
    - `ORDERS` → `Q&A` → `CLOSE` cycles cleanly with zero HUD button flicker
      and zero `SDL relative mouse` capture drops.
    - Keyboard `z` quick-tap latches `Orders` open; mouse swipes sweep cleanly
      (`Let's Go` → `Be Careful`) without moving the camera; second `z` commits
      `"Nick: Let's be careful."`.
    - Keyboard `x` quick-tap opens `Q&A`, second `x` cycles to `Orders`, third
      `x` closes silently.

- **Previous Controls & VPK HUD Icons build (Version 98, `0.98.0-hud-icons`):**
  - APK: `/home/xhyn/Left4Dead2-v98-icons-arm64.apk`, SHA-256
    `8b2eda87d33d48628d07b78c954a448967c15c9c3665bbccb5c6e2f55b17bbe3` (`75 MiB`).
  - Built atop `v97` (`0.97.0-controls-wheel`) + `v96` (`0.96.0-lan-coop`) + `v94`
    Turnip/GPL-Auto/bridge/movie base with the same validated PGO profile
    (`artifacts/cpu-optimization-2026-11-26/training/manifest.json`, build logs in
    `artifacts/v98-icons-build/`).
  - Changes vs `v97`:
    - `runtime/shims/hud_icons.h` (new): single-pass runtime VPK scanner and DXT5 /
      8888 VTF decoder loading `materials/vgui/hud/icon_*.vtf` directly from the
      user's installed `update/pak01_dir.vpk`, `left4dead2_dlc*/pak01_dir.vpk`,
      `left4dead2/pak01_dir.vpk`, or loose mod files into a single `1024x1024`
      `D3DFMT_A8R8G8B8` D3D9 texture atlas (`43` weapon/melee/utility icons),
      cropping split `128x64` sheets and tightening alpha bounding boxes cleanly.
    - `runtime/shims/touch.cpp`:
      - Switched primary/utility weapon reading to `wpn_info + 0x06u` (`szClassName`)
        with `0x56u` (`szPrintName`) fallback so distinct guns (`weapon_rifle_ak47`,
        `weapon_smg_silenced`, etc.) map cleanly to individual silhouettes and labels.
      - Added `read_melee_subtype()` (`CTerrorMeleeWeapon::m_hMeleeWeaponInfo`
        `+0xCECu` via `g_MeleeWeaponInfoManager` RBTree `0x34CE15Cu` → `pMelee + 0xCA4u`)
        resolving exact melee weapons (`fireaxe` → `AXE`, `katana` → `KATNA`,
        `crowbar` → `CRWBR`, etc.) and dual-pistol detection (`m_isDualWielding`
        `+0xCECu` on `weapon_pistol` → `DUALS`).
      - Rendered VPK weapon/item silhouettes inside `THROW`, `MEDS`, `PILLS`,
        `WHEEL`, and all 5 Weapon & Backpack Wheel slices (dimmed placeholder icons
        when empty, bright lit icons when held).
  - Verified live on `10CF9U16AP005KP` (`PID 3864`, `c1m1_hotel`):
    - Initial spawn displayed real `icon_pistol.vtf` silhouette on `PISTL` + dimmed
      Molotov / First Aid Kit / Pain Pills silhouettes on `NO THW` / `NO MED` / `NO PIL`.
    - Live rooftop pickup of Crowbar + First Aid Kit updated `WHEEL` and `2:SEC` to
      `CRWBR` (`icon_crowbar.vtf`), lit `MEDS` and `4:BAG` bright green with
      `MEDKT` (`icon_first_aid_kit.vtf`), and kept empty wheel slices dimmed with
      fallback silhouettes.

- **Previous Controls & Adaptive Wheel build (Version 97, `0.97.0-controls-wheel`):**
  - APK: `/home/xhyn/Left4Dead2-v97-controls-arm64.apk`, SHA-256
    `08f219dd2900c1ac1dd727cc0410cc21595fc8c87fda65f626a25cf181ac2bdb` (`75 MiB`).
  - Built atop `v96` (`0.96.0-lan-coop`) + `v94` Turnip/GPL-Auto/bridge/movie base
    with the same validated PGO profile (`artifacts/cpu-optimization-2026-11-26/training/manifest.json`,
    build logs in `artifacts/v97-controls-build/`).
  - Changes vs `v96`:
    - `runtime/shims/touch.cpp`:
      - Expanded `k_buttons_default[]` from 12 to **18** customizable touch buttons:
        added `ZOOM` (`MOUSE3` / `+zoom`), `THROW` (`'3'`), `MIC` (`'C'` / `+voicerecord`),
        `SPRAY` (`'T'` / `impulse 201`), `WHEEL` (Weapon & Backpack Wheel), and `CHAT`
        (Quick Chat Wheel).
      - Added live guest inventory reader (`refresh_inventory()`) reading `client.dll`
        `s_pLocalPlayer[0]` (`0x3426BD8`), `g_pEntityList` (`0x33C50A8`),
        `CBaseCombatCharacter::m_hMyWeapons` (`+0xFA4`) / `m_hActiveWeapon` (`+0x1084`),
        `CBaseCombatWeapon::m_hWeaponFileInfo` (`+0x9DA`), and `FileWeaponInfo_t`
        dict (`0x33DFDE4` / `0x33DFDF2`, `iSlot` `+0x158`, `szClassName` `+0x56`)
        across the full guest heap + VA range (`0x00100000..0xE0000000`).
      - Adaptive HUD states: utility buttons (`THROW`/`MEDS`/`PILLS`) and Weapon
        Wheel center display the carried item's concise label (`PISTL`, `BASEMELEE`,
        etc.); empty slots render greyed out (`NO THW`, `NO MED`, `NO PIL` on HUD,
        `EMPTY` on wheel) and ignore accidental presses (`button_is_disabled()`).
      - Added 5-slice Weapon & Backpack Wheel (`1:PRI`, `2:SEC`, `3:THW`, `4:BAG`,
        `5:MED`) and 3-page 8-slice Quick Chat Wheel (`1/3 ORD`, `2/3 Q&A`, `3/3 ACT`
        including `vocalize`, `impulse 201`, `Vote Yes`/`No`, `SAY`/`TEAM`,
        `go_away_from_keyboard`), both supporting hold-drag-release and tap-to-toggle,
        plus backwards-compatible anti-overlap relocation in `load_layout()` when
        upgrading from older 12-button `save/touch_layout.cfg` files.
    - `runtime/shims/input.c` & `L4D2Activity.kt`: added `platform_open_chat_dialog(int team_only)`
      -> `showTextChatDialog(Boolean)` sending sanitized `say` / `say_team` commands
      via `injectConsoleCommand()` (`slot 107`).
    - `runtime/mobile.cfg`, `runtime/mobile_config.cpp`, `autoexec.cfg`: added KB/M
      binds for `t` (`impulse 201`), `c` (`+voicerecord`), `z`/`x` (`+mouse_menu`),
      `y`/`u` (`messagemode`/`messagemode2`), and `MOUSE3` (`+zoom`).
  - Verified live on `10CF9U16AP005KP` (`PID 30737`, `c1m1_hotel`):
    - Turnip `1600x720`, `86.3–96.1 FPS` (`p50 9.29–10.94 ms`, `0` present failures,
      `0` fatals/crashes), all 18 buttons visible with zero overlap over the existing
      12-button `touch_layout.cfg`.
    - Live inventory read (`lp=0x7b8e3ca0 ent=0x0343a560 dict=0x639b7c00 cnt=43`):
      spawned with `NO THW`/`NO MED`/`NO PIL` greyed out and `PISTL` active; picking
      up rooftop Fire Axe live updated `WHEEL` + `2:SEC` to `BASEMELEE`.
    - Quick Chat wheel cycled cleanly `1/3 ORD` -> `2/3 Q&A` -> `3/3 ACT`, dispatched
      `GO!` (`vocalize PlayerMoveOn`), and opened `All Chat` -> `SEND` (`XHYN_PH : test_chat`
      confirmed in HUD chat overlay & `console.log`).

- **Previous LAN Co-Op build (Version 96, `0.96.0-lan-coop`):**
  - APK: `/home/xhyn/Left4Dead2-v96-lan-arm64.apk`, SHA-256
    `6ccc9329753f878783d8f70b5486029159ea2467cc3f52017e5d30ef84eaabfc`.
  - Built atop the v94 Turnip/GPL-Auto/bridge/movie base with the same validated
    PGO profile (`artifacts/cpu-optimization-2026-11-26/training/manifest.json`,
    build logs in `artifacts/lan-v96-build/`), 16 KB aligned, signed, and CRC
    checked.
  - Changes vs v94 (`v95` + `v96`):
    - `runtime/shims/input.c`: switched `injectConsoleCommand()` from
      `VEngineClient013` slot `103` (`ExecuteClientCmd`) to slot `107`
      (`ClientCmd_Unrestricted` / top-of-frame `Cbuf_AddText`), fixing the
      mid-`Present()` active-map teardown crash (`0x3F2EFB32` / `0x02E74BB5`).
    - `runtime/net_trace.h`: gated `L4D2_NET_LOG` behind `g_log_level >= 2`
      so normal play emits zero per-packet `L4D2_NET` logcat spam.
    - `LanBrowser.kt`: unconditional `/24` unicast sweep after `150 ms`,
      `(This Device)` local server label, `disconnect` prefix before hosting or
      connecting (clears `"offline"` Single Player `IMatchSession`), persistent
      Direct IP (`SharedPreferences`), and `Host Map` campaign selector
      (`c1m1_hotel` through `c13m1_alpinecreek`).
  - Static recompilation & import audit (2026-11-27): all **25** modules
    (`23,275,947` `.text` bytes, `143,776` lifted functions) measure
    **99.54%** `.text` coverage with **0** unlisted data-section code
    relocations and **0** missing `ws2_32`/`wsock32`/`steam_api`/`wininet`/`iphlpapi`
    imports (`pe_audit.json`).
  - Verified live on `10CF9U16AP005KP` (`192.168.1.101`, `v95`/`v96`) ↔ PC L4D2
    (`192.168.1.104`, `STEAMRIP`):
    - **`M6.a` / `M6.c` (Phone Host ↔ PC Client, `v95`):** in-game `Host c1m1`
      reloaded cleanly (`PID 18204`), PC joined `192.168.1.101:27015`, spawned
      `active`, and delivered chat (`Console: v95_rehost_coop_ok`).
    - **`M6.b` (`LanBrowser.kt` `/24` sweep + `0x41` challenge-response, `v96`):**
      phone discovered `192.168.1.104:27015` (`PC LAN Host (/24 Sweep OK)`)
      cleanly in `ListView`.
    - **`M6.c` (Phone Client ↔ PC Host + Chapter Transition, `v96`):** phone
      joined PC `STEAMRIP` (`192.168.1.104:27015`) via `Direct IP`, spawned
      `active` alongside `STEAMRIP` in `c1m1_hotel`, transitioned live via
      `changelevel c1m2_streets` (`active`, `loss 0`), ran `15 s` co-op
      capture (`69.575–70.872 FPS`, `p99 16.025–19.420 ms`, `0` present
      failures, nonzero audio, `0` `L4D2_NET` logcat lines), and returned
      cleanly to the main menu on `Server shutting down.` (`PID 21740`).
    - **Remaining LAN work:** custom `.vpk` download streaming (`M6.d`),
      2–4 phone sustained co-op soak (`M6.e`), and `27016` Steam lobby beacon
      discovery between two Android devices.
- **Previous renderer/Turnip baseline (Version 94, `0.94.0-gpl-adreno`):**
  - APK: [Left4Dead2-v94-gpl-adreno-arm64.apk](artifacts/async-adreno-2026-11-27/Left4Dead2-v94-gpl-adreno-arm64.apk),
    SHA-256 `9fa60be0863594f77e2641149d74e164bf4b80b30cdd5b5b18cc95d070d54ce1`.
  - All 10 packaged shared libraries have at least 16 KB ELF LOAD alignment. Actual
    hardware had **4 KB pages**; this is not a physical 16 KB-device acceptance result.
  - Device at testing: vivo V2425A / Snapdragon 8 Gen 3 / Adreno 750 / Android 17,
    ADB serial `10CF9U16AP005KP`. Recheck connectivity before using it.
  - Package/activity: `com.valvesoftware.l4d2/.L4D2Activity`.
  - Game data: `/sdcard/Left4Dead2`. Normal command line restored:
    `-w 1600 -h 720 +con_enable 1 +sv_allow_lobby_connect_only 0 +sv_lan 1`.
  - Test overrides/temporary caches removed; all 73 add-ons remain disabled.
  - **Do not install v92**: that rejected diagnostic APK had a new startup
    declaration bug, fixed in v93/v94. v93 is diagnostic; v94/v95 carry the fix.

v94 renderer final state: [final-device-state.json](artifacts/async-adreno-2026-11-27/final-device-state.json).

## Renderer, loader, and retained changes

| Component | Pinned source |
| --- | --- |
| SDL3 | 3.4.20, `f00dc919ca35b9756316e86c4777392de442f9b2` |
| Native DXVK | GPLALL 2.6.9-1, `e9a8af02fa6412a4cd30d7abb7cc8c99c3c228b4` |
| DD-Turnip | 1.0.0, Mesa `edce88a39ed49284ad18b2745eb1b592fd5d0440` plus DD's pinned Android patches |
| AdrenoTools | `8fae8ce254dfc1344527e05301e43f37dea2df80` |

Turnip's source-built, 16 KB-aligned binary SHA-256 is
`f8944e289e6630ba3a1b7f82552b62ab7e949914530fde72ed67e3e3cbd232c1`.
No extra game-specific Mesa source patch was retained: profiled autotuning
showed no convincing gain. An unused local-patch builder extension was reverted.

- `runtime/turnip_env.c` probes the stock GPU, verifies the custom driver and
  native vertex formats, selects the isolated loader, and logs GPL capabilities.
  `system_vulkan.txt` in the game root forces stock Vulkan at startup.
- `android/app/jni/vulkan_proxy.c` supplies the same selected loader dispatch to
  SDL3 and DXVK. Keep loader selection consistent; the HAL alone lacks loader
  presentation support. SDL3 needs its Vulkan hint updated, not just C setenv.
- `runtime/renderer_profile.c` enables GPL **Auto on Turnip**, with fast-linking
  and independent-interpolation capability gating in DXVK. Stock profile keeps
  GPL off. Legacy async is explicitly off in both paths.
- Mesa disk shader cache is enabled before the first Turnip instance in a
  private **256 MiB** cache directory. Existing Vulkan pipeline and DXVK state
  caches remain enabled. Valid caches were promoted only on this phone; no
  GPU-specific cache binaries are bundled in the APK.
- All **13 DXVK patches** under `patches/dxvk-gplall/` replayed from the pinned
  commit and matched the active affected source files byte for byte.
- New patches 0009–0012 cover GPL prewarm lock contention, Android application
  identity (`L4D2-Android`, retaining DXVK engine identity), fast-link Auto
  gating, and an atomic compiler-worker flag. Patch 0013 records pre-existing
  Android vertex-buffer/null-resource, swapchain, and singleton fixes that had
  not been saved in the patch series; it did not introduce those behaviors.

See [GPL_ADRENO.md](docs/GPL_ADRENO.md),
[patch-replay.json](artifacts/async-adreno-2026-11-27/patch-replay.json), and
[source-final.tar.gz](artifacts/async-adreno-2026-11-27/source-final.tar.gz).

## Currently disabled/unselected experiments

- Android Performance Hints: supported on the tested phone, but default **off**;
  earlier controlled tests showed no useful sustained gain.
- Legacy async: **off** by explicit direction; use GPL.
- Profiled Turnip autotuning: not forced; existing DD tuning retained.
- Experimental low-latency pacer: not selected; max-frame-latency pacing retained.
- All-core and single-core overrides: absent; default fast-core policy retained.
- Shadow-sampler optimization: off for compatibility; game shadows still render.

The deferred UI should expose the discussed options/modes, current state,
purpose, restart requirements, capability/conflict checks, persistence, and
Restore tested defaults. Hints can apply live; renderer/driver/CPU-placement
choices should apply after restart. Do not interpret this backlog as an
instruction to implement it now.

## Verification and practical limits

- v94 Hotel rooftop views show Coach, Ellis, Rochelle, hands, SMG, and world
  shading without the earlier stretched-character shapes in those views.
- Same-process background/foreground passed. Short samples had no fatal,
  device-loss, or failed-present reports.
- Forced-stock startup/SDL presentation passed; this was not a new full stock
  gameplay run. Normal Valve/L4D2 intro playback and looping menu video passed.
- Actual GPL prewarm-method regression passed ASan/UBSan and GCC TSan; original
  method fails its render-lock assertion. Final startup sources passed strict
  NDK declaration/pointer syntax checks. Builds/signature/alignment were checked.
- Controlled 1600×720 rooftop samples stayed around **75–77 FPS**. There was no
  convincing average-FPS gain. GPL cold/warm cumulative pipeline call time was
  24.74 s / 1.15 s, with 596 / 15 calls over 16 ms. Worker times overlap; these
  are not frame-stall durations or startup seconds saved. World readiness was
  still about 106–109 s. Long loading and short gameplay stalls remain.
- Profiled autotuning measured 76.97 FPS versus 75.86 in the prior warm sample,
  with a 113.63 ms frame versus 22.93 ms. This did not justify keeping a driver
  patch; it does not prove the tuner caused that outlier.
- No cross-Adreno-generation or complete campaign stability claim is supported.

Evidence: [comparison.json](artifacts/async-adreno-2026-11-27/comparison.json),
[verification.json](artifacts/async-adreno-2026-11-27/verification.json), and
the experiment's `v94-*` captures. Preserve earlier CPU/bridge/cache work and
movie fixes described in [STABILITY_STATUS.md](docs/STABILITY_STATUS.md).

Earlier retained work includes PGO, lifted-XMM caching, COM/buffer bridge
improvements, persistent pipeline caches, and native FFmpeg Bink decoding. The
v89 movie fix publishes the selected decoded buffer index back into the guest
framebuffer registration; reverting it can restore the roughly half-rate visible
video bug despite a correct decode counter. Resume deadline rebasing also stays.

## Retained UI, Mod Manager, and LAN Co-Op work (v68–v75, active in tree)

Verified on disk after the 2026-11-27 merge/sync (`L4D2Activity.kt`,
`runtime/entry.c`, `runtime/platform_sdl.c`, `runtime/shims/kernel32.c`, and
`CMakeLists.txt` retain both tracks cleanly):

- **Native Mod Manager (`v74`):** `android/.../AddonManager.kt`, `L4D2Activity.kt`
  (`showAddonManager`, `REQUEST_CODE_IMPORT_VPK`), `runtime/shims/touch.cpp`
  (`MODS` top-left button), and `runtime/shims/input.c` (`injectConsoleCommand`,
  originally slot 103 in v74; current slot 107 after the v96 fix). Verified in v74 across 73 mods with
  UTF-8 / `GB18030` title fallback and `.vpk`/`.zip` SAF import. Keep note:
  `/sdcard/Left4Dead2/left4dead2/addonlist.txt` currently keeps mods disabled (`0`)
  for renderer testing — do not delete or overwrite the user's addon list/VPKs.
- **Font, HUD, Menu Ergonomics & Console/Log Cleanup (`v69`–`v74`):**
  - `runtime/font_gdi.c`: `OS/2` `usWinAscent`/`usWinDescent` metrics fix (`+100`
    HUD alignment), `Marlett` PUA (`0xF000+cp`), and `Arial Unicode MS` fallback.
  - `runtime/vertex_expand.h` / `d3d9_vertex.cpp`: `SHORT2`/`SHORT4`/`UDEC3`/`DEC3N`
    expansion (fallback path when hardware formats are absent).
  - `runtime/shims/touch.cpp` / `user32.c` / `platform_sdl.c`: single-tap menu
    hover/press dwell (`>= 3` frames / `>= 50 ms` before `LBUTTONDOWN`,
    `>= 2` frames / `>= 40 ms` before `LBUTTONUP`), isolated from `cancel_ingame_touch()`.
  - `gen/gameui_02.c` (260-byte `s_long_vpk_buf`), `gen/client_19.c`
    (`ChromeHTMLController` warning removed), `gen/engine_09.c` (stock
    `Unknown command` suppression), `runtime/shims/kernel32.c` (`DIRCACHE_SLOTS=64`,
    log dedup), and `autoexec.cfg` / `runtime/entry.c` cleanup.
- **LAN Co-Op Foundation (historical `v75`; v95/v96 verification supersedes it):**
  - `runtime/shims/ws2_32.c`: WinSock↔POSIX option mapping (keeps `SO_REUSEADDR`
    off on UDP), real Wi-Fi/Hotspot IPv4 selection (`net_get_local_ipv4()` via
    `getifaddrs()`), and dynamic `gethostname`/`gethostbyname`.
  - `runtime/shims/steam_api.c`: UDP port `27016` discovery beacons/queries,
    real LAN IP in `net_GetListenSocketInfo`, and lobby server metadata.
  - `android/.../LanBrowser.kt`, `L4D2Activity.kt` (`showLanServerBrowser`,
    `MulticastLock`, `nativeGetLanIp`, `injectConsoleCommand`), `touch.cpp`
    (`LAN` top-left button): `A2S_INFO` query (with `0x41` challenge) + `/24`
    unicast subnet sweep fallback, Direct IP connect, and `Host c1m1`.
  - **Historical verification status (`v75` vs `v94`):** Before adding the `/24` sweep to
    `LanBrowser.kt`, `v75` verified real Wi-Fi IP `192.168.1.101`, `0.0.0.0:27015`
    UDP bind, `Host c1m1` (`47.618–63.175 FPS`), and PC-to-phone unicast
    `A2S_INFO` `0x49` response (`90` bytes, `324.7 ms` `/24` sweep). **Unverified then:**
    the rebuilt `/24` sweep inside `LanBrowser.kt` itself, multi-device client
    join/direct-connect/custom-`.vpk` streaming/30-min soak (`M6.b–M6.e` in
    [LAN_TEST_PLAN.md](docs/LAN_TEST_PLAN.md)), and LAN regression testing on the
    newer `v94` GPL/Turnip/PGO build. None of the LAN source files are
    hash-locked by `android/app/jni/cpu-profile.cmake` (only 24 lifted `gen/*.c`
    units are), so LAN builds preserve the PGO profile.
    The later v95/v96 record above covers host/client, discovery, and chapter
    transition. Custom VPK streaming, sustained 2–4-device soak, and Android-to-
    Android lobby beacon discovery remain outstanding.
  - **Recorded for later:** Tailscale/ZeroTier virtual LAN presets, non-VAC
    (`-insecure`) community server browser, and optional Steam CM sync
    (achievements/stats, playtime/In-Game presence, Steam Cloud/profile) see
    [STABILITY_STATUS.md](docs/STABILITY_STATUS.md).
- **Mali-G57 compatibility blocker (unverified fix):** Earlier probe on `SM-A166P`
  (`Mali-G57 MC2 38.1.0`) failed `Direct3DCreate9` on `DXVK-GPLALL` due to
  missing hardware `dualSrcBlend`, `textureCompressionBC`, `VK_EXT_robustness2`
  (`nullDescriptor`/`robustBufferAccess2`), `shaderClipDistance`,
  `shaderCullDistance`, `fillModeNonSolid`, `multiDrawIndirect`, `multiViewport`.

Details for `v57`–`v75` remain recorded in [STABILITY_STATUS.md](docs/STABILITY_STATUS.md#progress-through-2026-11-25-v57v61).

## Build and device workflow

Use [docs/BUILD_GUIDE.md](docs/BUILD_GUIDE.md). Key details:

- Android NDK **27.2.12479018** (r27c), API 31, JDK 17 at
  `/home/xhyn/.local/share/jdk-17`, SDK `/home/xhyn/Android/Sdk`.
- Keep native jobs at 3–4 and check free disk space before large fetches/builds.
- Finish renderer/driver/media library staging **before** APK packaging.
- Preserve the v101+ local SDL Java relative-pointer fixes before rebuilding the
  renderer: its current upstream-Java copy step would overwrite them. The sync
  checkpoint above links exact copies and a diff; it is not auto-applied yet.
- `setup_gpu.py` stages the official **4 KB-aligned** driver; if rerun, rebuild
  Turnip with `build_turnip.py` before packaging. Do not accidentally replace
  the current 16 KB source-built driver with that upstream binary.
- The Turnip builder verifies pinned archive and patched-core fingerprints;
  do not bless arbitrary changes by rewriting the fingerprint.
- Preserve the existing PGO profile when building:

```bash
python3 tools/build_renderer.py --jobs 3 --log-dir artifacts/renderer-build
python3 tools/build_android.py \
  --cpu-profile artifacts/cpu-optimization-2026-11-26/training/manifest.json \
  --output artifacts/l4d2-new.apk --log-dir artifacts/new-apk-build
```

Only rebuild the driver/media when changing those components. Install with
`adb install --no-incremental -r <apk>` and verify success/package identity
before launching. Do not launch an old installed version after an install fails.

`tools/device_test.py` collects bounded snapshots; PID survival alone is not
gameplay acceptance. `tools/device_command.py --paced-keys` runs console CFGs;
the console must initially be closed. For arguments starting with `-`, use
`--command=-attack` style. Console-open waits can pause single-player gameplay;
do not claim weapon firing from queued commands alone. Distinguish real world
readiness from high-FPS loading screens (world audio/receiving-update evidence).

## Completed isygold source audit — 2026-11-27

The owner explicitly resumed the earlier paused audit. The review is complete
against the shared v104 source and pinned external revisions; no application
code was imported, rebuilt, installed, or benchmarked during this review.

Read [ISYGOLD_AUDIT.md](docs/ISYGOLD_AUDIT.md) for source links, branch differences,
ranked candidates, duplicate features, and verification limits. Machine-readable
results are in [audit-result.json](artifacts/isygold-audit-2026-11-27/audit-result.json).
The external source snapshots and ref checks remain under that experiment dir.

- Recommended order: opt-in stall/counter correlation, then controlled batching
  experiments against our existing flush tracker. Dynamic blend state is a
  separate capability-gated pipeline-variant experiment.
- VEGAS default and release branches differ: release-v2.4.1 has D3D9 upscale/FG
  hooks. Its extra load-signal feed is in D3D11, not D3D9. Do not copy its governor
  unchanged into our D3D9 path.
- The inspected embedded shader labelled FSR EASU is a cubic resampler; SPIR-V
  validation/disassembly and GLSL compilation passed, not device/quality tests.
  Its D3D9 framegen hook modifies the current image before the normal present
  rather than inserting an extra displayed frame, with additional fence waits.
- Bind skipping, four compiler workers, and persistent caches already exist in
  our retained renderer. No new import is needed for those features.
- panDXVK/Lloyd BC-to-ASTC encoding is a future Mali compatibility reference.
  The reviewed D3D9 trees lack the corresponding upload integration; do not
  enable conversion on native-BC Adreno or merely bypass missing-feature gates.
- PPSSPP provides a corrected EDS3 dynamic-blend reference. No L4D2 performance
  gain is established; broader PanVK G720 work is not a demonstrated G57 fix.

The review does not change GPL Auto, legacy async off, supported-Adreno/stock
fallback policy, or v104 controls/LAN source. Experimental settings UI remains
recorded for later. Further implementation needs a subsequent instruction.
