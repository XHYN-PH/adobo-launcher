# Static PC-port comparison — November 27, 2026

December 2 follow-up: [Crysis 2 M Edition APK audit](CRYSIS2_PORT_AUDIT.md)
records a custom D3D11/Vulkan backend, converted-texture caching, pooled GPU
resources and driver readback probes. The runtime/file-layer observations below
are dated: current `ro_archive_ext` already includes `.vpk` and `.bsp` alongside
`.bsa`. ReadFileEx still performs the transfer immediately. No old recommendation
should be reimplemented without checking the current owning source.

The strongest immediate work for L4D2 is **per-frame hitch attribution, followed
by VPK/file-I/O fixes**. The best additional CPU experiment is a small
polymorphic indirect-call cache. Shader-catalog warmup and more native hot-function
replacements are useful follow-ups. This review does not establish a performance
advantage from replacing our renderer or driver.

This was a static inspection of the three APKs in `/home/xhyn/Downloads`, plus
selected public source files. No APK was executed or installed, and no application
code or bundled driver was imported. L4D2 remains v106 with the existing PGO,
SDL3, GPL Auto, legacy async off, and capability-based Turnip/system selection.
Experimental settings UI and LAN acceptance remain deferred.

## What the APKs contain

| APK | Manifest identity | Confirmed rendering evidence | Useful reference |
| --- | --- | --- | --- |
| `Mafia-II-v0.1.1-APKVISION.apk` | `com.mafia2re.game`, version **0.1**, code 1 | ARM64 runtime depends on SDL2 and `libdxvk_d3d9.so` | Per-frame hitch counters, shader catalogue, native culling replacements with differential tests |
| `BioShock-v0.2-dev-full-apkvision.apk` | `org.bioshock.port`, **0.2-dev**, code 3 | Native library depends on EGL/GLES; APK notices, config and binary strings identify its custom Vulkan/GLES D3D10 renderer; no DXVK runtime DSO | Offline shader library, recorded pipeline recipes, bounded read-ahead and archive mapping cache |
| `Naruto-Storm-4-PC-nativo-v2.1.1-full-apkvision.apk` | `com.naruto.storm4nativo`, **2.1.1**, code 258 | D3D11/DXGI runtime; bundled DXVK has `v1.9.2` identifier; SDL3 is documented in its notices and present in the native runtime | Capability/driver variants and presentation controls; frame generation is explicitly disabled in the shipped Java settings |

Filename labels are not substituted for manifest versions. All inspected native
DSOs are AArch64 and have at least 16 KB ELF LOAD alignment. Our v106 already
meets that alignment requirement. This is not a live 16 KB-device test.

BioShock's actual APK contains an uncompressed **54,147,008-byte** shader-library
asset. Its header describes **7,569 shaders**, 20,471 materials and 840 request
entries. Its separate warmup asset has **1,249 shader pairs and 3,052 pipeline
recipes**, each 1,088 bytes; the header counts exactly match the file length.
These are format/header checks, not validation of every shader or GPU pipeline.

Naruto includes FidelityFX optical-flow/interpolation symbols, but both
`LauncherActivity.FRAMEGEN_AVAILABLE` and `Settings.FRAMEGEN_AVAILABLE` are
**false** in DEX. Its settings text says the feature is disabled in this version.
Bundled code and license text therefore do not establish enabled, working frame
generation or an FPS benefit.

## Source provenance and limits

The public BioShock source was inspected at
[`cab6eebd98e552e97759ea4078b5fa9f35e3536d`](https://github.com/phys-winner/pc_decomp_bs1/tree/cab6eebd98e552e97759ea4078b5fa9f35e3536d).
Its public README describes 0.3-dev, while the supplied APK identifies build
`dec353db`, 0.2-dev, built November 25. That APK revision did not resolve in the
public repository. Features such as shader assets, warmup and bulk read-ahead
also have corresponding APK evidence, but the public tree is **not established
as the exact source of this binary**.

The public Mafia II source was inspected at
[`66ccb361720ab5703df33ea5f05c6d7f9a28fdb9`](https://github.com/VinTeRuS/mafia2-re/tree/66ccb361720ab5703df33ea5f05c6d7f9a28fdb9).
Its relationship to the APK is supported by package/runtime identity, but an
exact APK-to-source build revision was not established. The source findings
below refer to that pinned public tree. Naruto findings are from its APK;
no matching main-runtime source tree was established in this review.

Retained source files were checked against their Git blob SHA-1, with independent
local SHA-256 recorded. Raw APK hashes, ZIP inventory, manifests, DEX disassembly,
ELF metadata, symbols and selected strings are retained under
[`artifacts/pc-port-audit-2026-11-27`](../artifacts/pc-port-audit-2026-11-27/).
Reading compiler banners does not establish application-level PGO or BOLT.
Public BioShock/Mafia build recipes use `-O2`; our retained `-O3` and sampled PGO
are already real build inputs, so an optimization-level change is not a finding.

## Recommended work, in order

### 1. Attribute individual hitches before tuning more settings

Mafia's present path records per-frame shader/texture creations, copied bytes,
file-read bytes and draw counts when a frame exceeds 50 ms. This is a useful
model for the missing link between our v106 event trace and slow frames.
[Source: hitch counters and present reporting](https://github.com/VinTeRuS/mafia2-re/blob/66ccb361720ab5703df33ea5f05c6d7f9a28fdb9/src/native/d3d9.cpp#L1352).

Extend our existing recorder to correlate each slow frame with read path/offset/
size/time, shader and resource creation, uploads, synchronization and Present.
Record CPU frequencies, scheduling delay and thermal state alongside repeatable
combat captures. Keep event buffering bounded and disk I/O off the render
thread. Counts identify correlations; timing and a system trace are still needed
to establish what blocked the frame.

This matters because v106's short Turnip controls ranged from 72.55 to 91.99 FPS,
and combat still reached 107.68 ms. Five-second aggregates cannot identify an
individual freeze. This is the highest-confidence next refinement, not an FPS
optimization by itself.

### 2. Correct and optimize the VPK/file-I/O path

There is a concrete local gap: [CreateFileA](../runtime/shims/kernel32.c) selects
shared archive descriptors only for **`.bsa`**, a retained Skyrim path. `.vpk`
files do not use it. Directory-name caching already exists, so that feature
should be refined rather than reimplemented.

[ReadFileEx](../runtime/shims/kernel32.c) still performs `pread`/`pwrite` immediately,
then queues the completion callback. `MapViewOfFile` allocates guest memory and
reads into it immediately. These are synchronous I/O paths despite their guest
API names. The mapping currently borrows the original file descriptor; mapping
lifetime and read-error/partial-read handling also deserve correctness tests.

BioShock's public file layer offers two useful patterns:

- A bounded 16-request queue advising at most 2 MiB per bulk range from a worker.
- A 64 KiB read-ahead cache for small immutable archive mappings, plus owned
  mapping descriptors and handle lifetime checks.

[Source: bulk prefetch and mapping cache](https://github.com/phys-winner/pc_decomp_bs1/blob/cab6eebd98e552e97759ea4078b5fa9f35e3536d/android/host/files.c).

For L4D2, first measure repeated VPK opens, small mapped reads and blocking reads.
Then test a bounded, read-only VPK descriptor/block cache and request-driven
prefetch. Use positional reads so independent guest handles retain independent
positions. Exclude saves/configs and handle archive replacement or invalidation.
Fix short reads, EINTR, errors and mapping ownership before adding concurrency.

A real async job must retain its descriptor and destination lifetime, publish
completion safely, and deliver APC callbacks on the appropriate alertable guest
thread. `posix_fadvise` alone does not implement ReadFileEx semantics. BioShock
also releases a serialized guest-machine lock during waits; our guest threads
use a different model, so its blocking wrappers are not a direct transplant.

### 3. Test a small polymorphic indirect-call cache

Our generated call sites retain one immutable `(address, function)` entry through
an atomic pointer. A call site alternating between multiple targets can miss on
every call, even when each target is common. The older combat profile sampled
`lookup_entry` at 2.18% self CPU, `rt_call` at 0.88%, and `rt_call_ic` at 0.66%.
These samples justify measuring misses; they do not predict a large FPS gain.
[Local implementation](../runtime/dispatch.c), [generator](../tools/lift.py).

BioShock extends polymorphic sites to four targets and promotes a small number
of heavily missed sites to 256-entry tables, with bounded pools and resolver
fallback. [Source: call-site cache](https://github.com/phys-winner/pc_decomp_bs1/blob/cab6eebd98e552e97759ea4078b5fa9f35e3536d/android/host/callsite_cache.inc).

Start with counters and a two/four-entry experiment at hot sites. Preserve our
atomic immutable-entry publication, longjmp behavior, thunk resolution, and
multi-thread correctness. BioShock's plain cache fields rely on its serialized
guest-machine design. Copying those fields unchanged into our concurrent guest
runtime would be inappropriate. Avoid allocating a large table at every site.

### 4. Replace additional proven CPU hot routines

Mafia II uses native C replacements for its own box/frustum culling and octree
work. Its differential fixture compares the original x86 culling instructions
with the replacement using randomized inputs, including NaNs, infinities,
denormals and boundary cases.
[Replacement](https://github.com/VinTeRuS/mafia2-re/blob/66ccb361720ab5703df33ea5f05c6d7f9a28fdb9/src/native/m2_cull.h),
[differential fixture](https://github.com/VinTeRuS/mafia2-re/blob/66ccb361720ab5703df33ea5f05c6d7f9a28fdb9/tools/difftest/cull_test.c).

We already retain two audited model-rendering SIMD-local optimizations. Expand
that approach only after repeatable combat profiles identify expensive culling,
animation, particles or AI math. Use L4D2's original routines as the oracle;
Mafia's function addresses and object layouts do not transfer. Broader x87-local
caching, as in BioShock's build tooling, is another candidate requiring stack,
flags, callback and exceptional-value validation.

### 5. Improve shader coverage through the existing GPL/cache path

The new idea is **portable shader/recipe coverage across maps**, not merely
adding shader workers. We already have persistent Vulkan/Mesa caches, state-cache
prewarm deduplication, GPL and background optimization.

Mafia catalogues D3D9 shader bytecode and recreates shaders ahead of demand.
BioShock goes further: its build tool translates shaders offline, and the custom
renderer consumes the resulting shader library and recorded pipeline recipes.
[Shader catalogue](https://github.com/VinTeRuS/mafia2-re/blob/66ccb361720ab5703df33ea5f05c6d7f9a28fdb9/src/native/d3d9.cpp#L1796),
[BioShock library](https://github.com/phys-winner/pc_decomp_bs1/blob/cab6eebd98e552e97759ea4078b5fa9f35e3536d/android/render10/r10_shaderlib.c),
[background recipe warmup](https://github.com/phys-winner/pc_decomp_bs1/blob/cab6eebd98e552e97759ea4078b5fa9f35e3536d/android/render10/r10_vulkan.c#L3313).

For us, collect shader/state coverage from multiple campaigns and warm likely
upcoming states during loading or quiet menu time. Include shader variants used
by the packed-normal compatibility path in cache identity. Validate game/build/
shader identity and keep opaque Vulkan caches scoped to the actual driver.

Avoid copying Mafia's main-thread prewarm budget or synchronous catalogue
`fflush` unchanged: the budget is checked between compilations, so one compile
can exceed it, and first-use file writes can themselves stall. BioShock's D3D10
DXBC compiler and renderer are not drop-in D3D9 components. A complete native
D3D9 renderer would be a substantial separate project; the catalogue/warmup idea
can be explored while retaining DXVK.

### Later: memory, scaling and Mali compatibility

BioShock's Vulkan source uses fence-owned upload rings, adaptive ring sizing,
deferred destruction and release of empty allocator blocks. Our DXVK already
has staging/resource reuse; inspect its actual high-water memory and allocation
stalls before adding a second allocator or upload ring around it.

Its offline ASTC/ETC2 texture cache is a useful future Mali reference. Native-BC
Adreno should keep native BC textures. Vulkan feature checks and complete D3D9
upload/copy/mipmap handling remain necessary; bundling PanVK does not establish
cross-Mali compatibility.

Its scene-before-HUD upscaling is a possible GPU-bound refinement. It does not
reduce CPU simulation/dispatch work. It should follow CPU/GPU measurements,
rather than be treated as a fix for blocking I/O or CPU stalls.

## Choices to retain

Keep the current SDL3/GPL/driver baseline while testing the focused candidates.
These packages do not establish that an older DXVK, an additional driver,
more compiler threads, frame generation, or draw skipping would improve L4D2.
Mafia's default ARMv8.2+RCpc compilation policy also must not become a blanket
requirement for our broader device target; CPU features need their own gating.

The review is complete. No code-level speedup, gameplay stability result, or
cross-device result is claimed from inspecting these packages. The next concrete
implementation should be **hitch attribution plus measured VPK I/O work**;
polymorphic dispatch caching is the next small CPU experiment.
