# Paused at owner request — December 4, 2026

No more builds, experiments or profiling are authorized until resumed. Temporary
phone settings are restored with restore_device.py; see device-final/restoration.json
and pause-restoration.log for actual completion. The game is stopped.

## Current package and source

Installed v154 / 0.154.0-client-stall-scopes, com.xhyn.adobo.launcher.
Signed APK: Adobo-v154-client-stall-arm64.apk
SHA256: 732cc4554809d5935ef2ca647d424fe0029df45f2a15341b0041d4a8f346435a

Build, signing, ZIP CRC/alignment and unchanged 24-unit PGO validation pass.
Final package-wide DSO comparison and final v154 stock/DD acceptance were NOT
completed. Native Vulkan probe retained; SDL, drivers and DXVK were not rebuilt.
Matching compressed symbols-v154/libmain.so retained; v153 source/APK/symbols
also retained. paused-source.json owns the seven changed/new code/test fingerprints.
Other shared source was preserved against before.json (108 baseline files).

## Measurement correction — resolution must be gated first

The owner correctly pointed out the resolution was 320x240. The fresh saved
launcher preferences use custom_res_width=320/custom_res_height=240 and the
saved video.txt agrees. v153-light/light-repeat/frames-only and the interrupted
v154-light ran at that resolution. Their settled-map FPS/frame times are NOT
normal-resolution gameplay acceptance or a performance improvement.

Even the v153 essential menu launch specifying -w1280 -h720 produced a
CreateDevice320x240 in native-debug.log. Requested command-line dimensions are
not sufficient proof. Reconcile launcher/environment/video overrides, select an
explicit representative resolution, and verify actual D3D9 CreateDevice/Reset and
perf_report width/height before accepting any resumed performance capture. Check
internal rendering and display/output dimensions separately. Keep mods disabled,
scene/settings/driver/refresh consistent, and record temperature plus limitations.
Do not repeat long captures before this gate succeeds.

## Scope changes and tests

Two private scopes were added in untrained client16/client22 around f_3072450
(client_setup) and f_31EB320 (client_fields). Both remain off during normal play
and frame-only diagnostics. Final v154 uses per-thread recursion depth for BOTH,
counting outer calls once, covering all returns. Removing scope statements makes
both complete shards byte-identical to v152 (scope-proof.json). No game algorithm
or performance patch has been retained.

v153 had recursive setup totals; 2734ms/2550ms accumulated setup in 2851ms/2731ms
frames overlapped themselves and MUST NOT be interpreted as fractions of the
whole pause. v153 traces contain nested setup events; field scopes already excluded
field recursion. The v154 setup correction built and passed host ASan/UBSan and
physical ARM64:195 full CPU/memory cases, field depths0..31, actual setup callback
reentry, normal/light/frame-only controls. Actual trace writer40k-event regression
also passed. Final v154 profiling was interrupted at owner correction/request.

v153 stock/DD direct-demo/map/menu/live-filters/Home-resume/settings checks did
pass at actual320x240, NOT accepted representative resolution. v154 final driver
smokes remain incomplete. No physical Mali/16KiB-page/combat/full-game acceptance.
No FPS/whole-pause improvement is established. Symbols and actual phone libc
SHA match (libc-verification.json). Do not compare these sessions causally with
historical profiles: workload, temperature and resolution vary.

## Experimental artifact only

symbol-tree-candidate.c was compiled for ARM64 in isolation. It is NOT in game
source, has no semantic/performance acceptance, and must not be imported based
on code size. No tree-cache or mutable entity-cache optimization was installed.

## Agreed workflow and next step after resume

Current focus is a bounded CPU-stall checkpoint, then return to numbered11–15.
Keep all original11–26 items on the roadmap. After each five:essential tests,
record findings/refinements, pause for continuation. Fix reproducible crashes,
broken gameplay/graphics or invalid measurements immediately; collect smaller
issues for a consolidated final fix/refinement and regression pass. No repeated
open-ended audit loop.

The combined cache-allocation/rewind fault remains DEFERRED, unchanged in
kernel32.c (earlier v152-followup-audit evidence). CPU client field/symbol setup
remains a candidate based on source/samples, not a completed optimization. First
resumed action is resolution verification, NOT another long benchmark or build.
Native Vulkan, experimental UI and LAN acceptance remain deferred. Keep the
actual72 add-ons off; changes must support all supported ARM64 devices, including
Mali/system Vulkan with capability-gated Adreno paths.
