# Native Vulkan reference follow-up — November 27, 2026

The follow-up supports our planned **shared bridge + startup-selected renderer**
structure. T6 Requiem's current APK includes a native Vulkan provider alongside
DXVK. For implementation source, BlackOpsARM, FNA3D and Khronos' mobile-oriented
samples provide more directly inspectable material.

This pass inspected public source and the official T6 APK statically. No external
native code was executed, no APK was installed, and no L4D2 runtime/driver code
changed during this audit. At audit completion, implementation was pending
and v106 was the baseline. The subsequent v112 M1 work is recorded separately
in [NATIVE_VULKAN_STATUS.md](NATIVE_VULKAN_STATUS.md).

## December 2 addendum — RE6 / inherited MH Rise renderer

[The RE6 source audit](RE6_PORT_AUDIT.md) checks v0.1.15 at
`544b5744eddb69b77e1045d22c69593c4beae88f`. Relevant references include native
frame/pass batching, persistent caches and paced cache saves, no-BC GPU texture
decode, suballocation and depth-format fallbacks. RE6 executes existing Switch
ARM64 code; its Mali FPS claim is player-reported and much driver evidence is
from MH Rise. Its skipped-draw async policy is excluded from our correctness
path. Driver-ID detection/dirty uploads/DXVK cache saving already exist here.
No code, APK, device settings or renderer defaults changed during this audit.

## Reference map

| Reference | Evidence inspected | Useful work for L4D2 | Milestone |
| --- | --- | --- | --- |
| RE6 / MH Rise-derived NVN renderer | Pinned v0.1.15 source, selected implementation sections and release metadata | Live-frame resource/pass reuse, Mali texture fallback, native caches and measured cache I/O | Live menu onward; see December 2 audit |
| T6 Requiem / Black Ops II | Official Beta 2.4.1 APK, manifest, DEX, ELF symbols/strings and selected disassembly | Common bridge with renderer provider installation, requested/active identity, native pipeline/frame counters | M1 architecture and later telemetry |
| BlackOpsARM / Black Ops I | Pinned SM3 translator, frame recorder, resource/upload ownership and program-cache source | Shader translation/reflection, resource snapshots, draw-state reuse and eventual parallel recording | M2–M5 |
| FNA3D | Pinned tracing/replay, pipeline-state packing and SDL_GPU driver source | Backend-independent captures containing actual texture/buffer data; deterministic replay comparisons | M2 |
| Khronos Vulkan-Samples | Pinned rotation, fences, descriptors, command buffers and render-pass guidance | Correct mobile presentation and synchronization; lower descriptor and bandwidth overhead | M1 onward |
| Vulkan Memory Allocator | Pinned upstream description/features | Bounded suballocation, allocation statistics and optional budget reporting; evaluate against our needs | M2 resource layer |
| Independent T6 Mali DXVK patch | Pinned patch and author's diagnostic report for an older T6 version | Specific missing-feature/BC fallback and shader-driver workaround examples; avoid swapchain recreation loops | Later compatibility and diagnostic cases |

## 1. T6 Requiem: the APK supplies evidence beyond its README

Official [release v2.4.1-beta](https://github.com/SoldadoGhost/T6Requiem-APK/releases/tag/v2.4.1-beta)
was published November 23. The downloaded `T6Requiem.apk` exactly matches its
GitHub asset digest:

`f701a7520d07c423bb045984adbab204f220572171661a47091a322f7dc1a84e`

The manifest identifies `com.t6requiem.bo2arm`, version **Beta 2.4.1**, code **29**.
Its host DSOs and the two guest ELF assets are AArch64. It bundles SDL3,
D3D11/DXGI DXVK libraries, and additional legacy/upstream DXVK selections.

More significantly, `libt6host.so` contains:

- `t6android::vknative_install(DxvkApi&, ..., SDL_Window*)`, a defined 916-byte function.
- Native Vulkan function-table entries including graphics-pipeline creation,
  swapchain creation, memory allocation and queue submission.
- `renderer_set_native_vulkan`, `renderer_native_vulkan`, `T6_RENDERER`, and the
  `T6Native.nativeActiveRenderer` JNI method.
- Separate requested/active-renderer and first-native-present diagnostic strings.
- Native pipeline-library/cache, draw-preparation, pass/bind/barrier and upload-ring
  diagnostics.

Together with the DEX renderer choices, these establish an implemented native
Vulkan selection path in this binary. They do **not** establish correct output,
performance, default settings or device compatibility: the APK was not run.

The inspected public release-repository revision
`f1776e3b9ea91b827fa8427618d2b3c72a1af06a` contains only `README.md`. No matching
main renderer source was located in this check. Its README describes DXVK, so
that description alone misses the additional path visible in the current APK.
T6 is a useful architecture/behavior reference; BlackOpsARM is the stronger
available implementation reference. T6's D3D11 bridge/compiler also is not a
D3D9 SM3 drop-in.

### Relevant boundary for our design

A provider can install a different renderer behind a common guest-facing bridge.
For L4D2, preserve our current D3D9 factory/object ABI initially and make requested
renderer, actual renderer, driver and successful native presents distinct fields.
A window or fallback DXVK frame must not count as a native-renderer success.
There is no reason to make per-draw resource sharing part of Step 1.

### Pipeline behavior we must distinguish

The T6 host includes an async-pipeline control function and diagnostic strings
counting draws skipped while a pipeline is built. Static inspection does not
show whether that is enabled by default or how often it occurs in gameplay.

Our correctness path must keep **zero required draws skipped for compilation**.
Background prewarming remains useful; an unavailable required pipeline needs
correct compilation/waiting rather than a missing draw or unrelated shader.
Record pending compilations, required draws skipped, required unsupported calls
and completed presents so FPS comparisons cannot hide incomplete frames.
This preserves the existing decision against legacy draw-skipping async.

Raw evidence: [T6 static findings](../artifacts/native-vulkan-references-2026-11-27/t6-static-findings.json),
[release identity](../artifacts/native-vulkan-references-2026-11-27/t6-release.json),
and the `t6-apk/`, DEX, inventory and disassembly files in that directory.

## 2. BlackOpsARM: the most relevant public renderer implementation

Inspected revision: `2c1edb8720464113eb76d4d0914a6bf959e7136e`.

Its [SM3 translator](https://github.com/ReeceKetley/BlackOpsARM/blob/2c1edb8720464113eb76d4d0914a6bf959e7136e/src/gfx_vulkan/shader_translate.cpp)
uses `vkd3d-shader`, descriptor/signature reflection, and a Vulkan 1.1 SPIR-V target.
It provides a concrete comparator for our existing DXVK DXSO compiler in M2.
Compare actual L4D2 shaders before choosing either integration: sampler/depth
handling, vertex input formats, alpha testing, constants and packed-normal
variants must retain their semantics.

A useful detail is its conservative constant-range scan. It reduces float
constant upload ranges only when indexing can be proven constant; relative or
unknown access keeps the full range. This is relevant to bone matrices and
animation: reducing an unproven range can break characters. First obtain correct
full-range behavior, then measure this refinement.

The [frame recorder](https://github.com/ReeceKetley/BlackOpsARM/blob/2c1edb8720464113eb76d4d0914a6bf959e7136e/src/gfx_vulkan/engine_frames.cpp)
keeps frame/worker storage associated with submission fences and reports
begin/upload/slot-wait/record/pipeline-create time. The geometry code retains
resource snapshots used by recorded commands. These are better implementation
references than keeping only raw guest pointers that can change after a draw.

For eventual parallel recording, copy the ownership rules: independent command
pools/storage per worker, immutable draw inputs and original execution order.
L4D2 must first expose complete captured draw state. Adding worker threads around
mutable D3D9 state would not provide that.

The buffer/image ownership and upload files are retained for inspection. Preserve
DISCARD/NOOVERWRITE/ordinary-lock contracts and in-flight resource lifetimes.
Neither a full-buffer copy on every small patch nor unconditional NOOVERWRITE is
a sound default. Our v106 converted companion buffers still require correct
synchronization when already referenced by GPU work.

## 3. FNA3D: use its capture/replay model for M2

Inspected revision: `94225507a660a20bd62357b694b0292b68770ab7`.

[FNA3D tracing](https://github.com/FNA-XNA/FNA3D/blob/94225507a660a20bd62357b694b0292b68770ab7/src/FNA3D_Tracing.c)
and its [replay tool](https://github.com/FNA-XNA/FNA3D/blob/94225507a660a20bd62357b694b0292b68770ab7/replay/README)
record the API stream including buffer/texture contents, independently of a
particular renderer. This directly addresses the gap in our current pointer-based
text D3D trace.

Our M2 capture should use stable resource IDs plus ordered creation/update/draw/
release events, actual shaders and data, complete relevant state, and explicit
frame boundaries. Begin with a bounded real L4D2 draw or frame fixture. Compare
DXVK and native output from those same inputs rather than relying on two live
sessions with different timing or actor state. Preserve persistent movie-texture
updates and record data at the point relevant to the draw.

Adopt the design, not the entire XNA frontend. The inspected FNA3D uses an
SDL_GPU driver and MojoShader integration; it is not a full D3D9 COM adapter.
Its trace files can grow rapidly and its implementation is not a ready-made
bounded render-thread logger for us. Keep capture memory/disk work bounded and
outside ordinary production frame work. State-packing/cache code is also a
useful list of fields to include, not proof that its keys cover Source's state.

## 4. Khronos: presentation and resource ownership from the beginning

Inspected Vulkan-Samples revision:
`979aefaa5f2f4bd30efe035ca5a39444cc24ab9f`.

### Rotation and swapchain behavior — M1

The [surface-rotation sample](https://github.com/KhronosGroup/Vulkan-Samples/blob/979aefaa5f2f4bd30efe035ca5a39444cc24ab9f/samples/performance/surface_rotation/README.adoc)
explains pre-rotation and its relationship to Android composition. Query surface
transforms and account for them consistently in projection, extent and input
coordinates. A forced-landscape window does not by itself establish correct
handling of a physically portrait display.

Make the native probe asymmetric, with distinct corner markers, so rotation and
letterboxing errors are visible. A uniform clear cannot establish orientation.
Count swapchain rebuilds and their reasons. Persistent `VK_SUBOPTIMAL_KHR` must
not trigger an endless rebuild loop; real extent/transform changes still need
proper recreation. Our DXVK patch 0013 already preserves suboptimal-present
handling, so this is a native-backend requirement rather than a new DXVK patch.

### Fences and descriptors — M1/M2

The [wait-idle sample](https://github.com/KhronosGroup/Vulkan-Samples/blob/979aefaa5f2f4bd30efe035ca5a39444cc24ab9f/samples/performance/wait_idle/README.adoc)
shows why per-frame device/queue idle is too coarse. Frame resources may be
recycled after their associated GPU completion, not merely after CPU recording
or presentation enqueue. Recreation/teardown can require broader waits; ordinary
frame work should use the appropriate fences and dependencies.

The [descriptor sample](https://github.com/KhronosGroup/Vulkan-Samples/blob/979aefaa5f2f4bd30efe035ca5a39444cc24ab9f/samples/performance/descriptor_management/README.adoc)
provides a concrete model for descriptor-content reuse and dynamic constant
buffer offsets. Cache entries must include complete binding identity and remain
valid for resource lifetime/layout changes. Do not immediately allocate/update
one fresh descriptor set for every draw and assume that is cheap on mobile.

The command-buffer sample supports per-thread pools and pool reset/reuse. The
render-pass sample supports correct load/store choices: preserve attachment
contents when needed, clear at pass start when appropriate, and avoid unnecessary
external-memory traffic. Parallel recording and pass optimization belong after
correct captured draws, not in the first clear/present probe.

## 5. VMA: a candidate resource-layer dependency, not a renderer

Inspected revision: `0f1a757da579831283413295cc7f3b47eb521c77`.

[Vulkan Memory Allocator](https://github.com/GPUOpen-LibrariesAndSDKs/VulkanMemoryAllocator/tree/0f1a757da579831283413295cc7f3b47eb521c77)
provides suballocation, custom/linear pools, allocation statistics and optional
memory-budget support. It is a candidate for M2 so every small vertex/index
buffer does not require its own device-memory allocation. Query actual device
limits rather than assuming a fixed Adreno allocation limit.

It does not replace our resource ownership, GPU-completion tracking, image
layouts, synchronization or upload policy. Select its features from measured
needs; introducing defragmentation or a second redundant allocator is not part
of Step 1. Record allocation counts and high-water memory from the first resource
fixtures.

## 6. Independent T6 Mali work: narrow, version-specific lessons

Inspected revision of `brayan6264/dxvk-mali-android`:
`3526bef8b646aa0e9381691d85bd29ebc8577a42`.

The [patch](https://github.com/brayan6264/dxvk-mali-android/blob/3526bef8b646aa0e9381691d85bd29ebc8577a42/patches/dxvk-native-1.9.2b-mali-android.patch)
is for DXVK-native 1.9.2b and was tested by its author on one Mali-G77 device
with an older T6 version. It is not the current official T6 source.

It includes missing-feature selection, BC1–BC5 CPU decoding/upload integration,
suboptimal swapchain handling and a function-scope composite construction
workaround for a specific shader/driver issue. These are useful compatibility
fixtures, not justification to bypass feature checks globally or downgrade our
renderer. D3D11/DXBC changes do not automatically apply to our D3D9/DXSO path.
A BC fallback also needs its actual copies, updates, pitches, mips and quality
validated; selecting an uncompressed format alone is insufficient.

Its [42 FPS diagnostic report](https://github.com/brayan6264/dxvk-mali-android/blob/3526bef8b646aa0e9381691d85bd29ebc8577a42/docs/42-fps.md)
reported a persistent frame ceiling despite low presentation cost. Its proposed
host-wait explanation remained a hypothesis, and the temporary instrumentation
was not published. The transferable lesson is to keep engine-thread scheduling/
wait telemetry alongside renderer timing. Do not assume that changing the
renderer removes an engine/host pacing bottleneck.

## Changes to our roadmap

1. M1: asymmetric orientation probe; explicit requested/actual renderer and first
   native-present identity; swapchain rebuild reasons/counts; fence-owned frame
   resources.
2. M2: backend-independent real-data capture/replay; compare existing DXSO and
   BlackOpsARM's vkd3d-shader approach; explicit GPU lifetime and lock-mode tests;
   evaluate suballocation and descriptor reuse.
3. M5: record pending pipelines, skipped required draws, required unsupported
   operations, resource high-water marks and CPU/worker waits. Correctness requires
   zero required draws omitted for compilation.

These refine the planned stages without starting implementation or changing the
normal package. No external FPS results are claimed for L4D2. Source snapshots
and the official APK remain audit inputs, not application dependencies.

[Evidence and provenance](../artifacts/native-vulkan-references-2026-11-27/README.md).
