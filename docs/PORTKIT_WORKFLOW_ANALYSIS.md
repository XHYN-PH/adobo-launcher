# PortKit workflow analysis — December 4, 2026

Follow-up: the authenticated Discord tab became accessible. The broader
[live port-development review](ELITE_PORT_DEVELOPMENT_REVIEW.md) records the
completed 362-page text pass and its dynamic-index/media coverage limits.
Access limitations below describe the initial pass, not the current browser.

The useful approach in the supplied messages is **a reusable porting foundation,
followed by deliberate reconstruction of expensive game routines and controlled
renderer tuning**. This is compatible with our existing project. It does not
establish a faster replacement kit that we can import today.

This is analysis only. Implementation, APK builds and phone experiments remain
paused. The original numbered performance list and five-item checkpoints remain
intact. No renderer, driver, game code or third-party binary was imported.

## Evidence and access limits

All ten supplied screenshots were read. Numbered copies, hashes and technical
summaries are in [the evidence record](../artifacts/portkit-analysis-2026-12-04/evidence.json).
The enabled desktop tool exposed no Equibop/Discord window or authenticated
Discord tab. The supplied tunnel was inaccessible through the web tool and
returned `net::ERR_BLOCKED_BY_CLIENT` in the browser. No access bypass, account
inspection, extra live-chat retrieval or outgoing message was performed.

The analysis also reads current project source and the retained December 2
Crysis 2 APK disassembly. The original APK remains available and its SHA256 was
rechecked: `742f634b43c7d27aeff8dc7adbbf19ce8502298ce1ed3fe549cfd54003584dd3`.
Its relationship to this exact PortKit/version has not been established. No
fresh Ghidra session or decompilation was run in this analysis.

## What his messages actually describe

1. **Automate preparation.** Screenshot 1 shows scan, analyze, lift, stubs,
   build-check and handoff stages, cached work, filtering and job controls.
   It is an idle UI; it does not demonstrate translation completeness or FPS.
2. **Reuse the host and API backends.** Screenshots 2 and 5 describe an existing
   Android host and a renderer for each DirectX version. Per-game work connects
   the recovered game to those components and supplies additional adaptations.
3. **Recover game code.** Screenshots 3 and 4 describe analyzing EXE/DLL inputs
   with Ghidra, then producing code compiled for ARM64.
4. **Optimize after the game works.** Screenshot 4 explicitly describes poor
   initial performance, identifying costly functions and rewriting them, then
   repeating tests in demanding areas. Its 5–10 and 75 FPS figures are his
   reported results, without matched resolution/quality/scene evidence here.
5. **Adapt graphics and assets.** He describes changing shaders and converting
   unsupported compressed textures, retaining converted results on disk.
6. **Use AI for targeted analysis.** The messages describe AI assisting crash
   diagnosis and bug hunting after the pipeline becomes reusable.

The partial search results in screenshots 7, 8 and 10 do not establish exact
compiler internals, original-source provenance, absence of a guest machine model,
or that every game function was rewritten by hand. Those require surrounding
messages and source or binary evidence. We should not build an architecture
decision around those fragments.

## How this compares with our current project

| Area | Current evidence | Useful change to our method |
| --- | --- | --- |
| Translation | `tools/lift.py` uses Capstone and emits `void f_A(CPU *c)` with guest registers, flags, stack and spill/reload call boundaries. Clang builds ARM64 code. | Recover interfaces and data flow for selected hot regions, then reduce guest-state bookkeeping inside the region. ARM64 output alone does not remove that bookkeeping. |
| Pipeline | `tools/pipeline.py` runs instruction/memory verification and optional PE/VPK audits. It does not currently invoke discovery, lifting, stub generation, build and handoff as a complete sequence. | Define explicit, reproducible stages using existing tools, validated inputs and incremental outputs. Preserve patches and shared work. |
| Game configuration | The lifter retains historical other-game defaults and override maps; the selected map defaults to Castle. Existing L4D2 output has manual retained changes. | Put L4D2 binary identities, module bases, overrides and generation rules in an explicit game configuration before any future regeneration. |
| Android host | SDL3, lifecycle, input, controls, audio/media and driver selection already exist. | Reuse the working host and focus changes on measured costs. |
| Graphics | DXVK-GPLALL 2.6.9-1 is the game backend; an incomplete native D3D9/Vulkan backend exists separately and is paused. | CPU reconstruction can proceed while retaining DXVK. Completing the native renderer is a separate milestone. |
| Native replacements | Native quantization, symbol comparison, shader-pool lookup and guarded normal work already exist. | Move from isolated leaves toward suitable hot function groups, with one explicit guest/native boundary and verified behavior. |
| Texture fallback | `runtime/d3d9_bcemu.cpp` handles DXT fallback through decoded host textures. | Evaluate persistent converted-texture caching on actual unsupported-BC workloads, particularly Mali; preserve native BC where supported. |
| Measurements | The paused captures actually used 320×240; v153 setup totals included recursive overlap. | Verify actual dimensions and scope accounting before spending time on captures or claiming results. |

The tool names and residual defaults are facts about the current source. They
are not a claim that a particular past build used the wrong game override.
Nothing was regenerated to investigate this.

## What the earlier Crysis binary supports

The [pinned Crysis audit](CRYSIS2_PORT_AUDIT.md) found a custom D3D11/Vulkan
backend, BC conversion/cache paths, pooled GPU slices, descriptor reuse and
driver readback probes. Retained disassembly shows `CryInflateFastNative(Cpu*)`
calling a native inflate helper. These are concrete examples of selective native
replacement and reusable graphics infrastructure.

The same runtime also exposes many `f_<address>(Cpu*)` functions and guest
dispatch machinery. This supports an architecture combining recompiled game
code with native host components and selected fast paths. It does not establish
that all guest-state overhead disappeared. The APK uses x86-64/D3D11 game inputs;
our x86-32/D3D9 ABI and shader inputs differ.

A custom D3D-to-Vulkan renderer still implements the original graphics API's
resource, shader, state and synchronization semantics. Native ARM64 CPU code
and the choice of graphics backend are separate parts of the architecture.
We can adopt useful CPU reconstruction methods while keeping DXVK in service.

Static inspection establishes implementation paths. It does not establish that
this APK is faster at equal quality, stable on every Mali device, or the exact
implementation shown in the PortKit screenshots.

## A practical Ghidra and native-rewrite process for this project

Ghidra provides decompiled C, recovered prototypes and a high-level function
representation. Its raw p-code also models processor state. Exporting decompiler
output is therefore an analysis step; a useful native implementation still needs
correct interfaces, data layouts and behavior. See the official
[decompiler results API](https://ghidra.re/ghidra_docs/api/ghidra/app/decompiler/DecompileResults.html)
and [p-code reference](https://ghidra.re/ghidra_docs/languages/html/pcoderef.html).

For each candidate work unit:

1. Pin the original module hash, image base, original function addresses and
   current generated implementation. Use the exact accepted game revision.
2. Analyze callers/callees, string/data references and object accesses. Recover
   argument types, ownership, structure offsets, return conventions and any
   exception/callback behavior. Assign semantic names only when justified.
3. Define the boundary contract: guest inputs/outputs, memory writes, floating
   point behavior, synchronization and lifetime. Keep 32-bit guest pointers
   distinct from 64-bit host pointers.
4. Reconstruct a coherent hot region in maintainable native C/C++. Native calls
   within that region should use ordinary parameters where verified; retain
   adapters at calls back to unreplaced guest code.
5. Compare against the original behavior with a focused oracle fixture. Then
   measure the compiled ARM64 routine and its whole-scene effect separately.
   Preserve a checked fallback for cases outside the proven contract.
6. Register the replacement in a reproducible override/patch manifest. A future
   lift must preserve it or fail visibly, rather than silently replacing it.

Changing table representation is appropriate only after establishing ownership
and mutation rules. Read-only lookup tables are different from runtime-registered
callbacks, object vtables, entity state and module-dependent addresses. A broad
"move DLL tables native" rewrite without those contracts could break gameplay.

### First candidate work unit, after valid profiling resumes

The current source contains a connected client setup/field/symbol family:

`f_3072450 → f_30703F0 → f_31EB320 → f_31EB9D0 → f_30DAAA0 → f_30D9F90 → f_30D9A90`.

This is a simplified path, not an exhaustive call graph. The labels are
provisional source interpretations. [Exact source references and direct calls](../artifacts/portkit-analysis-2026-12-04/candidate-callgraph.json)
are retained. `f_30D9A90` already has a native implementation; surrounding work
still includes lifted setup, allocations, comparisons and synchronization.

The low-resolution loading samples make this a useful investigation seed.
They do **not** establish its priority in normal-resolution combat or justify
caching mutable entities or dropping locks. Reconfirm the workload before
choosing the replacement. A wrapper-only cleanup or smaller object file is not
evidence of faster gameplay.

## Texture conversion: useful, with specific limits

The persistent conversion-cache idea in screenshot 9 is relevant to Mali.
Implementation must query actual format support and usage features, retain
color space, alpha, signedness and mip semantics, and key bounded cached output
by content and converter settings/version. Vulkan documents format capabilities
and their per-format queries in its [format specification](https://docs.vulkan.org/spec/latest/chapters/formats.html).

The proposed format list needs validation, not blind adoption. BC1/BC7 to ASTC
is another lossy encoding. BC6H includes signed and unsigned variants; an
unsigned RGB11F destination cannot preserve negative signed-HDR values.
Native-BC devices should retain native BC. RGBA fallback increases texture
storage/bandwidth: BC1 uses 4 bits per texel, ASTC4×4 uses 8, and RGBA8 uses 32.
The [compressed-format definitions](https://docs.vulkan.org/spec/latest/appendices/compressedtex.html)
describe the relevant source formats.

Start with formats and conversions actually observed in this D3D9 game. Use
on-demand conversion and a disk budget; do not precache the entire game by
default. Measure first-run conversion cost, repeat-run stalls, memory and image
quality. The earlier supplied Mali log alone did not establish BC conversion as
its bottleneck; see [the existing backend plan](DXVK_BACKEND_PLAN.md).

Shader clip-distance emulation is a compatibility technique to evaluate when
the game's shader usage and device capabilities require it, not a generic FPS
switch. Shader removal or reduced quality must be recorded separately from
equal-quality performance improvements.

## The operating discipline worth adopting

Use a short hypothesis-driven cycle:

**Validate the scene → identify the dominant cost → reconstruct its contract →
replace one work unit → verify correctness → measure the result → keep or reject.**

Before a performance capture, record and verify build identity, actual internal
render/backbuffer and output dimensions, upscaler, driver, graphics settings,
mod state, scene, frame cap and diagnostic mode. Requested launch flags are not
proof of actual resolution. Reject a mismatched run immediately. Distinguish
loading, stationary play and demanding gameplay.

Use enough timing to answer the current hypothesis; avoid fine per-vertex
instrumentation when outer timing is sufficient. Account for recursive scopes
and dropped records. Validate a candidate with a host/ARM64 fixture before
building/installing an APK when possible. Repeat broad tests only when changes
or unresolved concerns justify them.

The thermal advice in the messages needs qualification: CPU and GPU workloads
can both cause heating and throttling. Sustained conditions matter, not just a
short FPS reading. Android's own [optimization guidance](https://developer.android.com/games/optimize)
and [Thermal API](https://developer.android.com/games/optimize/adpf/thermal)
cover that distinction.

After each agreed five-item batch, publish its tested outcome and findings.
Fix blocking regressions and invalid measurement immediately; retain the other
findings for the consolidated final pass. Preserve the original list instead
of creating a second competing roadmap.

## Decision

Adopt the reusable foundation and targeted native reconstruction method. First
resolve the measurement protocol when work resumes. Improve existing orchestration
and override preservation as needed; avoid starting a new universal porting kit
or renderer migration merely to resemble a screenshot. Further claims about his
specific lifter or performance require accessible messages, code, or matched
measurements. The project and phone remain paused.
