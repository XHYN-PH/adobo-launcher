# isygold source audit — 2026-11-27

Completed against the shared v104 source and the pinned external revisions
below, after the owner resumed the audit. This is a source review and candidate
ranking. No external code was imported into the application, no renderer was
rebuilt, and no Android performance gain was measured during this audit.

## Recommendation

Retain the current native DXVK-GPLALL/DD-Turnip base. The most useful next work
is opt-in stall diagnostics using counters already available in our DXVK,
followed by bounded submission-batching experiments. Extended dynamic blend
state is a separate pipeline-variant experiment. BC→ASTC conversion belongs to
future Mali compatibility work rather than the current native-BC Adreno path.

| Priority | Candidate | Practical value and required work |
| --- | --- | --- |
| 1 | Per-frame draw/submission/compiler/wait correlation | Record counters around unusually slow frames to distinguish compilation, command-stream waits, queue starvation, and work outside presentation. Extend our existing reports rather than importing a new governor. Diagnostics do not improve FPS by themselves. |
| 2 | Bounded D3D9 command batching | Test a small range of policies against our existing flush tracker, after identifying the relevant stalls. Measure p95/p99/max intervals, submissions, render passes, and sustained temperature; retain only repeatable gains with correct visuals. |
| 3 | Extended dynamic blend enable/equation/write mask | PPSSPP provides an implementation reference. These specific dynamic blend commands were not found in our current command-emission path; our GPL path already handles several other dynamic states. Investigate whether remaining fragment-output variants are costly enough to justify the change. |
| Later / Mali | BC→ASTC conversion and parallel encoding | Could address missing BC texture support, but needs actual D3D9 format/upload/copy integration and image-quality validation. Other missing Mali features remain blockers. Native-BC Adreno should keep native BC textures. |

These are experiments or design references, not ready-made performance patches.
Preserve all supported-Adreno capability checks, stock-driver fallback, strict
character rendering, the v104 controls/LAN work, and legacy async disabled.
The experimental settings UI remains deferred.

## Revisions and scope

The repository inventory was obtained from the GitHub API because the rendered
profile page was stale. Nineteen public repositories were screened by purpose;
the relevant renderer, driver, release/configuration and diagnostics projects
received closer review. This is not a line-by-line review of all nineteen.

| Source | Reviewed revision |
| --- | --- |
| VEGAS default `vegas` branch | `6b58f7117edc15ed72b4951646318585988911a7` |
| VEGAS `release-v2.4.1` head | `6c57922f850b7fa5b312d0bcbd93031caa39ecb5` |
| VEGAS published `v2.4.1-3137660` tag | `12c82e49be987959b99cfcae5fff682c3b79fd49` |
| panDXVK `main` | `a70b8fbc6024c4b33ab4dc2f0b6bd8a16bf877c0` |
| panDXVK-lloyd262 `main` | `dd31b1165e037f366f543e494c6148ad8dbff386` |
| ppsspp-adreno-opt `main` | `03218b8cf1f7e355e4138e4d19aef860675c7c57` |
| panvk-g720-kbase-csf `main` | `4082e6abb551b5cc81751c7d7fa2510d76b13fe0` |

The five main renderer refs were rechecked when resuming; they still matched
the saved pins. Full VEGAS release `src/` (607 files) and panDXVK D3D9 trees
(82 and 93 files) were downloaded. Selected PPSSPP Vulkan files and correction
commits were inspected. Evidence is under `artifacts/isygold-audit-2026-11-27/`.

## VEGAS: branch-specific findings

`Vegas-Private` is publicly readable despite its name. The default branch's
upscaling/framegen hooks are in DXGI. The release branch contains **D3D9** hooks
as well; the earlier default-branch observation must not be generalized to the
release. See the pinned
[D3D9 presentation source](https://github.com/isygold/Vegas-Private/blob/6c57922f850b7fa5b312d0bcbd93031caa39ecb5/src/d3d9/d3d9_swapchain.cpp).

The shared draw path adds threshold-triggered render-pass spilling/submissions.
It is a batching reference, not proof that those thresholds fit L4D2. Our fork
already has `GpuFlushTracker` (`src/util/util_flush.*`) and D3D9 flush hints;
adding another policy could also increase submission/pass overhead. Source:
[VEGAS context](https://github.com/isygold/Vegas-Private/blob/6c57922f850b7fa5b312d0bcbd93031caa39ecb5/src/dxvk/dxvk_context.cpp).

The release's extra load input is fed through `updateRealGpuLoad` in D3D11;
the complete release tree has no D3D9 call to that function. D3D9 still supplies
an overall-frame-time ratio. A governor depending on the additional signal
therefore cannot be copied unchanged into our D3D9 path. The underlying idle
counter is a submission/completion-queue timing estimate, not a hardware shader
occupancy or temperature sensor. Sources:
[D3D11 hook](https://github.com/isygold/Vegas-Private/blob/6c57922f850b7fa5b312d0bcbd93031caa39ecb5/src/d3d11/d3d11_swapchain.cpp),
[governor](https://github.com/isygold/Vegas-Private/blob/6c57922f850b7fa5b312d0bcbd93031caa39ecb5/src/dxvk/dxvk_vegas.cpp).

The opt-in draw/session-recording pattern is useful for investigating stalls.
Our own `DxvkStatCounter` already exposes draws, passes, barriers, submissions,
compiler tasks, GPU synchronization, and command-stream synchronization/idle
time. Correlating those with frame intervals is a smaller integration than
replacing the renderer. CPU/IO stalls outside these counters will still need
native profiling; no single counter establishes a stall's cause.

## Upscaling and frame generation: do not import unchanged

The source and embedded SPIR-V labelled FSR EASU contain a separable 4×4 cubic
resampler. The embedded module passed `spirv-val`, was disassembled, and the
GLSL compiled with `glslangValidator`. Both contain the cubic function and
nested sampling loops. Those checks establish shader structure/validity, not
AMD FSR equivalence, image quality, or device speed. Sources:
[GLSL](https://github.com/isygold/Vegas-Private/blob/6c57922f850b7fa5b312d0bcbd93031caa39ecb5/src/dxvk/shaders/star_fsr_easu.comp),
[embedded shader](https://github.com/isygold/Vegas-Private/blob/6c57922f850b7fa5b312d0bcbd93031caa39ecb5/src/dxvk/star_fsr_spv.h).

In the inspected D3D9 hook, the synchronous upscaler submits compute work and
waits for a fence; an asynchronous helper elsewhere is not the function called
there. The framegen hook also writes into the current WSI image before the
normal present, and can wait up to 50 ms. That D3D9 path does not insert an
additional displayed frame, so it is not evidence of doubled displayed FPS.
See the [presentation hook](https://github.com/isygold/Vegas-Private/blob/6c57922f850b7fa5b312d0bcbd93031caa39ecb5/src/d3d9/d3d9_swapchain.cpp)
and [compute submission/waits](https://github.com/isygold/Vegas-Private/blob/6c57922f850b7fa5b312d0bcbd93031caa39ecb5/src/dxvk/dxvk_vegas.cpp).

The release captures DXVK function tables, fixing the default branch's direct
loader lookup. Any port must still integrate with our selected-loader dispatch,
DXVK queue locking, resource lifetime, layouts, WSI semaphores, and reset/resume
behavior. Source review alone is not synchronization validation. A future
proper spatial-upscaler experiment should first establish a GPU-bound scene;
upscaling at the same internal render resolution is not itself less game work.

## Useful PPSSPP reference, with adaptation required

The fork emits dynamic blend enable, blend equation, and color-write-mask state
when all corresponding EDS3 features are available. Its later corrections fix
issues including dynamic-state array sizing and unsupported state declarations.
Use the corrected source as a design reference, not the original patch alone:
[PipelineManagerVulkan.cpp](https://github.com/isygold/ppsspp-adreno-opt/blob/03218b8cf1f7e355e4138e4d19aef860675c7c57/GPU/Vulkan/PipelineManagerVulkan.cpp),
[corrective commit](https://github.com/isygold/ppsspp-adreno-opt/commit/c641707cdc76).

Our GPL implementation already makes depth/stencil/rasterizer and some
multisample state dynamic. The novel question is whether dynamic blend state
would materially reduce our output-library/pipeline variants without losing
driver optimization or breaking shadows/transparency. That requires source
adaptation and cold/warm device measurements. Do not copy GPU-generation
performance classes or remove driver workarounds solely by model number.

## Mali texture compatibility

panDXVK provides software BC decode and ASTC encode; the Lloyd fork parallelizes
large conversions by independent block-row ranges with a serial option. Its
reported game measurements belong to that project, not this L4D2 port. Source:
[parallel converter](https://github.com/isygold/panDXVK-lloyd262/blob/dd31b1165e037f366f543e494c6148ad8dbff386/src/util/util_bc_to_astc.h).

The reviewed D3D9 trees have no corresponding ASTC/transcode upload integration;
the documented/transferred texture paths are D3D11. A future D3D9 port must
handle format queries, backing-image layout, lock/update/copy paths, mips,
compressed edges, sRGB, and conversion caching. Merely bypassing DXVK's BC
feature gate would not implement those operations. CPU conversion can itself
introduce stalls and quality changes. Keep native BC on supported Adreno.

The [PanVK G720 project](https://github.com/isygold/panvk-g720-kbase-csf/blob/4082e6abb551b5cc81751c7d7fa2510d76b13fe0/docs/COMPATIBILITY.md)
targets G720/Kbase-CSF and documents incomplete compatibility. It is not a
demonstrated fix for our Mali-G57 case, which has several blockers beyond BC.

## Duplicates and low-priority repositories

- Pipeline bind skipping already exists in our pinned GPLALL base and active
  source, including invalidation around new command lists and pass/submission
  boundaries. It is not a new import opportunity.
- Four compiler workers and persistent private caches are already retained.
- The configuration repository contains VEGAS/Sarek-specific options. Our
  `DxvkOptions` does not implement those keys. Also, our native Android host is
  `app_process64`: per-executable `left4dead2.exe` sections do not match merely
  because Vulkan's application name is `L4D2-Android`. The host writes its own
  selected `dxvk.conf`; copying an emulator preset is not a renderer upgrade.
- Star-Engine/VEGAS release packages are emulator distribution references, not
  replacements for our Android native ARM64 ELF `libdxvk_d3d9.so`.
- File managers/Termux/Wine container projects and process-monitor UI may offer
  tooling/UI references; no direct L4D2 D3D9 speed improvement was established.
- No basis was found to import GPU spoofing, model-tier quality presets,
  legacy draw-skipping async, or an entire new driver/DXVK fork by default.

## Follow-through, if implementation is requested

1. Add opt-in, low-overhead stall/counter correlation with no per-draw log spam.
2. Use the resulting evidence to test bounded submission batching against the
   current flush tracker. Compare the same scene and warm/cold cache states.
3. Separately prototype capability-gated dynamic blend state only if variant
   creation is a measured bottleneck. Keep a clean fallback.
4. Treat D3D9 BC→ASTC as a dedicated Mali compatibility project. Keep upscaling
   and framegen outside the default stability profile.

No application/performance experiment was run in this review. v104 remains the
shared package baseline recorded by the prior sync; phone installation state
was not reverified. Build/driver/media staging must preserve the newer local
SDL Java pointer fixes documented in the project handoff.
