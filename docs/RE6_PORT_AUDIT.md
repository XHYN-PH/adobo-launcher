# RE6 Android source audit — December 2, 2026

**Useful reference, particularly for the native renderer's Mali texture path,
frame scheduling and cache I/O. Keep the existing D3D9-to-Vulkan direction.**
RE6's ARM64 loader and Maxwell shader compiler cannot replace L4D2's x86 runtime
or D3D9 SM3 compiler. The portable renderer techniques are the useful part.

Inspected public revision:
[`544b5744eddb69b77e1045d22c69593c4beae88f`](https://github.com/MithrandirTheBrave/re6-recomp/tree/544b5744eddb69b77e1045d22c69593c4beae88f),
matching the current main commit for **v0.1.15**, released December 2.
[Release](https://github.com/MithrandirTheBrave/re6-recomp/releases/tag/v0.1.15).
Twenty-eight selected files were retained with verified Git blob SHA-1 and
independent SHA-256 in [the evidence directory](../artifacts/re6-audit-2026-12-02/README.md).
This was source inspection only: no external build, APK execution/installation,
phone benchmark or renderer patch. v136 remains the last recorded device-tested
checkpoint; the installed phone state was not rechecked during this audit.

## What the performance comparison establishes

This port loads the **Switch ARM64 executable**, patches platform-specific
operations and supplies native Android system services. Graphics still pass
through **NVN → Vulkan**, with Maxwell shaders translated through Eden. L4D2's
PC x86 instructions still require our translation/runtime work. Avoiding that
CPU architecture mismatch is a substantial architectural advantage, although
this audit cannot quantify its share of the observed FPS difference.
[README](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/README.md),
[loader](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/loader/run.cpp),
[architecture](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/docs/architecture.md).

The README lists two maintainer-tested Snapdragon devices. Its Mali-G615 /
Dimensity8350 result is a **player report of 40–50 FPS at 720p**, not a controlled
cross-GPU benchmark. Resolution, low-end settings, shader-cache state and scene
matter. Many architecture/driver/fix documents explicitly describe inherited
**MH Rise** behavior. Those notes identify candidates; they do not prove that
every mechanism caused RE6's smoothness or that it will accelerate L4D2.
[Device report](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/README.md#devices).

## Findings worth carrying into L4D2

| Priority | Verified implementation | Application here |
| --- | --- | --- |
| 1 | Frame submission retains resources until completion; fence waits release the executor's main lock. Full clears can become the next pass's load operation, and rebinding unchanged targets keeps the pass open. | Build the live menu around multiple draws per frame and reusable command/descriptor/upload resources. Retain correct ownership while reducing the private fixture's synchronous boundaries. |
| 2 | Persistent translated-shader records, driver pipeline blobs and recent-use warmup records are separate caches. | Keep a native compiler/program cache alive across draws, then add versioned disk records and device-specific pipeline caching. Preserve required draws while compiling misses. |
| 3 | Unsupported BC formats use GPU decode for BC1–5, with CPU fallback. ASTC storage is a separate, optional path. | Extend native live DXT texture routing with queried format support and a tested fallback; evaluate GPU decode against the current CPU expansion on devices without BC. |
| 4 | Texture memory is suballocated from shared blocks rather than one Vulkan allocation per image. | Reuse bounded staging/texture memory and consider an established allocator as live texture counts grow, retaining our budget/OOM/fence rules. |
| 5 | Pipeline cache saves are coalesced, written from a worker in paced chunks, and atomically replaced. ASTC cache defaults to app-owned storage. | Measure cache-write overlap with hitches. Refine cache I/O only when evidence shows it competes with VPK reads. |
| 6 | Actual driver identity, queried formats and typed vertex fetch control compatibility. Unsupported depth formats can widen to supported float depth. | Add portable depth-format selection and vertex-input regression cases, including stock-driver behavior. Preserve existing weight/normal fixes. |

### 1. A useful model for the live frame path

`Executor::wait_submit_fence` keeps the slot stable using waiter bookkeeping,
then waits outside its main executor lock. Its tiler options defer eligible full
clears, avoid redundant target rebinding and choose attachment stores/render area
from actual pass use. Deferred clears flush before a conflicting consumer.
[Executor](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/executor.cpp#L1697),
[fence wait](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/executor.cpp#L3663).

Our general probe already has two frames in flight; persistent buffer versions
and upload slots also exist. The current COM replay adapter still retires each
Clear/draw synchronously, creates temporary Clear objects and drains WSI in
Present. These are recorded correctness boundaries, not an optimized live frame
scheduler. Evolve that adapter during live-menu integration; do not weaken its
synchronous callback contract while it still borrows mutable state. Defer
resource destruction by the completion of its last actual use. Restrict clear
folding to cases that preserve viewport/rectangle/depth/stencil semantics, and
never omit an attachment store when a later consumer needs its contents.
[Current frame-command scope](NATIVE_SWAPCHAIN.md),
[COM callbacks](../runtime/renderers/native_vulkan/device.h),
[current replay implementation](../runtime/renderers/native_vulkan/fixture.cpp).

### 2. Cache useful work, without making geometry disappear

Their SPIR-V records include translated resource metadata, bounded file sizes,
record checksums and translator identity. Driver blobs validate vendor/device /
pipelineCacheUUID; shader keys include translation options. This is a useful
layout for our future native disk cache.
[Translation cache](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/spirv_cache.cpp),
[driver cache](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/driver_pipeline_cache.cpp).

Our native ShaderCompiler already has a bounded CPU cache, but the replay
callback creates a temporary compiler; native fixture pipelines use a null
VkPipelineCache. Keep the compiler/programs alive at device/backend scope, use
full shader-pair/profile/ABI/compiler-version identities, and persist driver
objects only under the matching device/driver identity.
[Compiler](../runtime/renderers/native_vulkan/shader_compiler.h),
[draw callback](../runtime/renderers/native_vulkan/fixture.cpp:654).

There is a material trade-off in the reference: pending graphics translation
can skip the draw; pipeline creation also has skip paths. A crash-derived skip
list can leave affected objects out on later runs. Their bounded known-pipeline
work reduces some first-use blinking, but does not establish zero skipped draws.
Do **not** import this policy into our correctness path or equate it with GPL.
Preserve the standing zero-required-draws-skipped rule; prewarm in the background,
and compile/wait correctly when required work is not ready.
[Pending shader handling](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/program.cpp#L852),
[draw skip](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/executor.cpp#L8264),
[pipeline skip policy](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/pipeline_compiler.cpp#L26).

### 3. Mali: distinguish decode cost from resident texture cost

The compute decoder receives compressed BC blocks and produces GPU texels,
removing CPU expansion/upload of the expanded texels. This alone still stores
an uncompressed texture. Optional ASTC4x4 storage reduces that resident footprint
versus RGBA8, with different conversion/loading/quality trade-offs. The checked
`astc::wanted()` path requires the explicit `bc_astc` flag and supported formats;
it is **not proof ASTC is enabled by default in RE6**. Large-level conversion can
run on the GPU while a worker prepares cached encoded data.
[Compute decoder](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/shaders/bc_decode.comp),
[ASTC selection/cache](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/astc.cpp#L106),
[upload integration](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/executor.cpp#L4250).

Our captured draw path already queries BC support and CPU-decodes unsupported
DXT1–5 into BGRA8. The native live texture producer/uploader is still narrower
than complete game texture routing. Start with those actual L4D2 DXT resources,
including odd mip sizes, sRGB, alpha, dirty updates and persistent movie writes.
Test a forced no-BC path on Adreno before accepting real Mali output. Cached ASTC
is a later experiment: keep a reference decode, validate normal maps/cutouts,
and never transcode render targets or changing video textures indiscriminately.
[Existing fallback](../runtime/renderers/native_vulkan/fixture.cpp:311),
[live texture scope](NATIVE_TEXTURE_RESOURCES.md).

### 4. Allocation and I/O refinements

Their image allocator uses 64 MiB blocks with smaller fallback blocks and dedicated
allocations for larger resources. The source demonstrates the suballocation
pattern; its allocation retry sleeps and global allocator are not a drop-in
solution for our render thread. Preserve Vulkan memory requirements, completion
ownership, budgets and failure rollback. Evaluate VMA or a small bounded pool.
[Allocator](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/gpu_memory.cpp),
[our allocations](../runtime/renderers/native_vulkan/texture_upload.cpp).

The reference saver separates driver extraction time from storage time, delays
rewrites and paces large writes. This is a useful hitch-attribution experiment.
Our retained DXVK already has a worker saver, cooldown, unchanged-blob suppression
and atomic storage; adding a second cache system would duplicate it. Compare
its existing metrics with slow frames before changing save policy. The missing
native cache is a separate task. Future experimental toggles should use cached
values in hot paths; the reference moved repeated storage checks to a worker.
[Cache saver](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/driver_pipeline_cache.cpp#L23),
[existing DXVK saver](../reference/dxvk-gplall/src/dxvk/dxvk_pipeline_cache.cpp),
[cached switches](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/flags.h).
Experimental settings UI remains deferred.

### 5. Compatibility ideas that need API-specific tests

The reference distinguishes Qualcomm from Mesa with driverID and gates buggy
extended/dynamic vertex state. It also specializes integer vertex inputs, and
widens unsupported depth formats when a supported replacement exists.
[Driver gating](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/vk.cpp#L271),
[typed fetch](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/vertex_fetch.cpp),
[depth fallback](https://github.com/MithrandirTheBrave/re6-recomp/blob/544b5744eddb69b77e1045d22c69593c4beae88f/runtime/src/nnsdk/nvn/executor.cpp#L4277).

We already detect custom-driver IDs and preserve packed weight/normal fixes;
these are not newly missing features. Add a narrow driver/capability workaround
only for a reproduced failure. Preserve D3D9's scaled/normalized input semantics
rather than applying an NVN bitcast repair globally. Our native depth allocator
currently has a fixed D16/D24S8 mapping, so queried D32-based fallbacks deserve
coverage for other GPUs, including Xclipse. Subgroup/warp barriers and Maxwell
BRX repairs target Eden's translation; they are not general fixes for our
vkd3d SM3 output. Do not import them just because a device is Mali.
[Driver detection](../runtime/turnip_env.c:76),
[character preservation](../runtime/d3d9_vertex.cpp:194),
[depth mapping](../runtime/renderers/native_vulkan/render_targets.cpp:155).

## Suggested continuation

Resume the **live native menu** milestone. Keep compiler/program ownership,
capability selection and the eventual frame scheduler in that integration's
design. As real texture uploads join it, implement correct DXT/no-BC routing and
then measure GPU decode. Fold compatible passes/clears and reuse allocations once
multiple live draws share a frame. Evaluate disk-cache pacing from actual stall
traces. Keep DXVK as the normal fallback and the unchanged pixel thresholds;
complete Hotel and repeatable combat comparisons before claiming a speedup.
No new driver experiment, toggle UI or shader-skipping mode is enabled by this
audit. All 73 add-ons remain required off; LAN remains deferred.
