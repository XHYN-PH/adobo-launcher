# Crysis 2 M Edition APK audit — December 2, 2026

The supplied APK is a useful reference for **hitch diagnostics, converted texture
caching, GPU allocation reuse and driver readback probes**. Its architecture also
illustrates a custom Vulkan renderer operating alongside recompiled PC game
code. This inspection establishes implementation paths in a binary, not its
performance, complete rendering correctness or cross-device stability.

No APK was installed or executed, no bundled library/game code was imported,
and no L4D2 runtime, driver, settings or build input was changed. Add-on safeguards
were recorded separately in the [deferred list](STABILITY_STATUS.md#deferred-add-on-safeguards--recorded-december-2).

## Exact artifact and architecture

| Item | Observed evidence |
| --- | --- |
| App | `com.crysis2.medition`, **1.0.18**, versionCode **20**; label `Crysis 2 M Edition` |
| APK | **101,903,646 bytes**; SHA256 `742f634b43c7d27aeff8dc7adbbf19ce8502298ce1ed3fe549cfd54003584dd3` |
| Main runtime | ARM64 `libcrysis2.so`, **184,430,872 bytes**; Build ID `dd345dddc6680e8f5b22f53b410f692f2f3dc4d4` |
| Runtime SHA256 | `1c8061a342940939e09dbf553d57c84583ae6700dece7abe47053df94a5ab6da` |
| PC inputs | 22 bundled PE DLLs, all machine **0x8664 / x86-64**, including CryEngine modules and `cryrenderd3d11.dll` |
| CPU evidence | **117,370** exported `f_<address>(Cpu*)` function symbols, plus `Dispatch`, `HostDispatch`, `LookupGuestFunction`; runtime text explicitly describes a recompiled x86-64 guest |
| Renderer | **766** defined `ngfx` member-function symbols, D3D11 device/context/swapchain methods and Vulkan entry-point storage; **1,646** defined function symbols containing `dxbc_spv` |
| Android surface | `android.app.NativeActivity` launches `libcrysis2`; small DEX contains DriverPicker and Restarter activities |
| Other native DSOs | Bundled `libvulkan_freedreno.so`, `libhardware.so`, `libcutils.so`; every examined DSO has 16 KiB ELF LOAD alignment |

No separate DXVK library, `dxvk` member-function symbols or SDL exports were
found in the examined libraries/symbol inventory. Together with the custom
`ngfx` D3D11/Vulkan implementations, this supports a custom translation backend;
it is not evidence that the original engine's graphics API calls disappeared.
L4D2 has different x86-32 and D3D9/SM3 inputs. This APK's D3D11/DXBC compiler and
CryEngine-specific code are not interchangeable with our current shader/guest ABI.

The supplied package did not include corresponding source or a verified source
revision. Findings below distinguish observed function bodies/call paths from
proposals for L4D2. Addresses are ELF virtual addresses in this exact runtime.

## Findings worth adapting

### 1. Correlate slow frames with CPU work and GPU batches

The runtime exports `ngfx::ReportSlowBatch` (**0xab3ccd0**),
`NContext::BatchTsBegin`, `BatchTsDraw`, `BatchTsEnd` and batch/shader tracking.
Diagnostic strings describe per-frame draw preparation, descriptors, pipeline
work, Map/Update, GPU waits, barriers, clear/load operations and extra submissions.
Separate reports identify submit causes: query polling, staging readback, Flush
and explicit draw splitting. Disassembly of ReportSlowBatch confirms an actual
diagnostic body, not just an unused setting label. Default diagnostic enablement
and timing accuracy were not tested.

**L4D2 application:** extend the existing stall recorder with a common frame ID
and CPU/GPU batch IDs. Attach slow-frame records to file/decompression time,
shader/pipeline creation, converted/uploaded bytes, waits and submission causes.
Keep recording bounded, buffer events and write outside the render thread.
This is the most useful near-term candidate for the reported short freezes.
It measures causes; it does not itself increase FPS.

### 2. Cache expensive texture conversions on GPUs without native BC

`ngfx::BcInit` (**0xab2827c**) performs format/cache initialization, filesystem
and free-space queries and starts a worker. `BcConvert` (**0xab28bd0**) contains
cache-file reads, conversion/thread work and a queued string/byte-vector path
with condition-variable notification. Symbols include `tcx::astc_from_bc1`,
ASTC encode/decode and BC decoders. Runtime text distinguishes cached textures
from newly converted blocks and reports direct-to-ASTC counts.

`PrecacheTick` (**0xac80488**) connects level state with conversion-cache control.
The interface text offers per-level progress, cancellation, resumption, storage
checks and runtime caching. These paths exist; successful full-game pre-caching
and pixel equivalence were not established by static inspection.

**L4D2 application:** measure our actual fallback conversion time in
`runtime/d3d9_bcemu.cpp`. That path currently decodes compressed lock data into
BGRA when the device rejects DXT. Investigate a bounded persistent conversion
cache and/or GPU decoding where native BC is unavailable. This is particularly
relevant to the stock-driver/Mali path; native-BC devices should retain their
direct path.

Key entries by content, mip/subresource, dimensions, original format/color space
and converter version; invalidate changed mod/game assets. Use explicit storage
budgets and on-demand eviction. Do not pre-cache the whole game by default,
especially with the owner's recent storage pressure. ASTC re-encoding needs
separate visual/error acceptance; do not silently relax existing pixel gates.

### 3. Reuse GPU memory, upload slices and descriptor sets

The binary contains a `SlicePool` with Get/Release/Collect, an Allocator, buffer
renaming, sequence-based retirement and a descriptor SetCache. The inspected
`SlicePool::Get` (**0xab61a88**) routes through pooled size/big-allocation helpers
and reclamation. `Collect` (**0xab63280**) releases allocations after retirement;
`SetCache::Find` (**0xab3f6d8**) compares cached key data. Per-frame diagnostic text
counts newly written, reused and patched descriptor sets.

**L4D2 application:** preserve our existing dirty ranges, buffer versions and
leases, then add suballocation/reuse while integrating the live native renderer.
Our current native buffer uploader allocates and maps separate VkDeviceMemory
objects per version. Larger bounded pools could reduce allocation churn, with
explicit alignment, non-coherent flush ranges, generation keys and GPU completion
ownership. Descriptor reuse must also respect changed resources and lifetimes.
Our UI renderer already reuses per-frame command/descriptor pools; extend that
work rather than replacing it. DXVK already manages its own allocations/command
processing, so this is primarily a native-backend reference.

### 4. Use small pixel-readback probes to choose driver workarounds

`ngfx::DriverProbe` (**0xab8ebdc**) has actual readback/allocation and queue-access
calls. Related symbols and messages cover depth sampling, input formats,
pipeline variants, dynamic-state replay and render-pass behavior. One binary
message names an Arm dynamic-state erratum; that text does not prove the
workaround applies to a particular L4D2 device.

**L4D2 application:** extend our existing explicit validation fixtures into small,
repeatable driver tests before introducing a device-specific workaround. Choose
behavior from queried capabilities and verified pixels; retain stock-driver
fallback. Cache any accepted result against actual device/driver identity.
Do not enable startup experiments or add the deferred experiment settings UI as
part of this audit. Physical Mali validation is still needed.

### 5. Keep native fast paths behind explicit state synchronization

Alongside D3D11 compatibility entry points, `ngfx::nat` exposes SetGraphics,
Draw, Dispatch, UpdateConstants, SyncNow and BeforeForeignCall. The inspected
BeforeForeignCall body (**0xab884a0**) contains locking, open/dirty-state checks
and a callback before clearing the open state. This is evidence of a deliberate
boundary between native work and other graphics calls, not proof that every
mixed-state case works.

**L4D2 application:** continue our existing native D3D9 backend and DXVK fallback
plan. If later profiles justify engine-specific native batches, define resource,
command, lifetime and state synchronization boundaries first. The backend does
not become complete by redirecting a few calls. Preserve the correctness work
already achieved and finish live menu/game integration before claiming gains.

## Useful secondary references and things already present

- **Background pipeline-cache saving:** Core::SavePipelineCache
  (**0xab658a0**) has an explicit asynchronous branch that starts a worker and a
  synchronous branch. Pipeline-cache load/save text and `pipelines.bin` are
  present. Our normal DXVK already has the persistent cache/background saver
  in patch 0006; native disk caching remains a later integration candidate.
  No new DXVK cache implementation is needed merely because this APK has one.
- **Compact dispatch lookup:** LookupGuestFunction (**0xab24ab8**) uses a
  17-bit hash slot holding a packed address/index, falling back to a flat sorted
  function-table search. Our dispatcher already has a 16-bit atomic cache and
  per-call-site caches. Benchmark a change only if fresh profiles show lookup
  misses matter; preserve thread safety and module/target validation.
- **Native CPU replacements:** CryInflateFastNative (**0xac5cc5c**) calls a
  native InflateFast helper, and CryBucketSizeNative is a separate entry point.
  These are selective replacement examples, not equivalent L4D2 hooks.
  Profile our own workload and differential-test exact guest semantics/ABI
  before replacing a hot routine. No speedup or equivalence was measured here.
- **VPK descriptor sharing already exists in current source:**
  `ro_archive_ext` in kernel32.c now covers `.bsa`, `.vpk` and `.bsp`.
  The older PC-port report's `.bsa`-only observation is historical. ReadFileEx
  still transfers immediately before queuing completion; descriptor sharing
  does not make those reads asynchronous.

## Exclusions and next decision

The APK explicitly includes a diagnostic/reporting path for **draws skipped
while pipelines compile**, plus other unsupported-shader/draw skip paths.
Do not import those as L4D2 correctness/performance fixes. Retain the decision
against legacy draw-skipping async. Frame-generation entry points and auto-disable
text also exist, but no live enablement, visual quality, latency
or performance result was established. They do not establish a cure for base
frame-time stalls.

Recommended order remains: **per-frame hitch attribution**, then changes matched
to the measured bottleneck. Converted texture caching deserves a targeted Mali /
non-BC experiment; pooled upload/descriptor allocation belongs with live native
integration. No renderer replacement, driver import, frame-generation change or
new experiment was enabled here.

The evidence and reproducible selected-function disassembly are retained in
[the audit checkpoint](../artifacts/crysis2-audit-2026-12-02/README.md).
