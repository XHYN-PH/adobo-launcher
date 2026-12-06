# M2B shader comparison — November 28, 2026

**Provisional choice: vkd3d-shader 2.2 for the first native Vulkan fixture
renderer.** DXSO remains our reference. Both translate all five unique actual
shader inputs successfully. The vkd3d result has a smaller generated module
footprint and a simpler capability/interface requirement for this corpus.
The choice is gated on rendered-image correctness before native game promotion.

The Android package remains **v119 / 0.119.0-material-launcher**. This work
adds host tools and evidence only. SDL3, DXVK, Turnip, PGO, launcher/input/HUD
and normal rendering are unchanged. No APK build/install or phone experiment
was performed in this step. Native L4D2 rendering is still pending.

Read [the tool/build instructions](../tools/shader_compare/README.md),
[raw results](../artifacts/shader-translation-2026-11-28/accepted/report.json),
[decision record](../artifacts/shader-translation-2026-11-28/decision.json), and
[ABI inventory](../artifacts/shader-translation-2026-11-28/integration-contracts.json).

## Inputs and sources

The four accepted [M2A fixtures](DRAW_CAPTURE.md) contain eight stage uses and
five unique bytecodes: VS2.0/PS2.1 world materials, a SM3 character pixel shader,
and separate Turnip/native-packed and stock/converted character vertex shaders.
The stock private normal variant is included. The fixture and exported shader
SHA-256s are checked before comparison; no generic replacement shaders are used.

DXSO is the actual existing GPLALL 2.6.9-1 source at
`e9a8af02fa6412a4cd30d7abb7cc8c99c3c228b4`, with this checkout's retained patches.
Its offline adapter uses explicit Adreno-style float emulation, invariant
position, hardware 256/224 float-register layouts and no robustness2 assumption.
It exports actual compiler metadata and generated SPIR-V without creating a GPU.

vkd3d is Wine's [official 2.2 release](https://list.winehq.org/hyperkitty/list/wine-announce@list.winehq.org/thread/QBVNHPS2PLCJXA67ESIEY3XZP7BV4KRA/),
using its public legacy-bytecode, scan, interface and varying-map APIs.
[Source/archive hashes and toolchain](../artifacts/shader-translation-2026-11-28/source.json)
pin the inputs. DXSO is zlib licensed; vkd3d is LGPL-2.1-or-later. Neither
translator integration changes the Android package in this checkpoint.

## Measured result

All **15 shader/profile outputs** pass `spirv-val --target-env vulkan1.1`.
Output bytes are deterministic within the repeated calls and across processes.
All **12 fixture/profile pairs** pass our limited scalar/vector interface and
descriptor payload/layout checks. These are static checks, not actual Vulkan
pipeline creation, shader numeric equivalence or pixel comparisons.

| Unique input | DXSO bytes | vkd3d portable bytes | DXSO API CPU median µs | vkd3d portable API CPU median µs |
| --- | ---: | ---: | ---: | ---: |
| World VS2.0 | 13,680 | 4,616 | 76.99 | 25.85 |
| World PS2.1 | 13,752 | 6,216 | 93.97 | 31.04 |
| Turnip character VS3.0 | 45,548 | 31,368 | 299.79 | 184.71 |
| Character PS3.0 | 27,604 | 21,548 | 172.80 | 89.83 |
| Stock compatibility VS3.0 | 46,204 | 32,176 | 288.20 | 178.11 |

The five-module total is **146,788 bytes DXSO / 95,924 portable vkd3d /
96,184 strict vkd3d**, about 35% less generated SPIR-V for vkd3d. This is not
GPU machine-code size, pipeline memory or a gameplay performance measurement.
DXSO also emits generic D3D9 state handling that the fixture-specific vkd3d
profile does not currently request; smaller output alone cannot prove better
rendering or throughput.

Host: Intel i7-1165G7, one fixed CPU, Clang `-O2`. Each shader/profile has three
fresh process rounds, each with one first-call sample and 20 subsequent calls.
The table uses those 60 subsequent CPU samples. DXSO timing includes analyze
and compile; vkd3d timing includes shader_compile. File I/O, validation and
reflection/signature/binding setup are excluded. vkd3d ABI setup is recorded
separately. These timings do not establish Android compilation cost, GPU
execution time, frame pacing, reduced combat stalls or an FPS gain.

## Integration findings retained in the adapters

**Inter-stage mapping:** individually valid vkd3d modules initially failed the
pair check. D3D9 register numbers are not a safe varying interface, particularly
for SM3. The adapter now uses `vkd3d_shader_build_varying_map()` with the actual
consuming pixel signature. The unpaired control rejects all eight vkd3d
fixture/profile pairs; the mapped versions pass. Vector shape matching is
checked without assuming maintenance4, following the
[Vulkan interface rules](https://docs.vulkan.org/spec/latest/chapters/interfaces.html#interfaces-iointerfaces-matching).
The future shader/pipeline identity must include the consuming PS signature.

**Descriptors/constants:** the adapter explicitly maps vertex resources to set
0 and pixel resources to set 1. It records source register/bank correspondence
and the generated block/array layout. This avoids default stage binding
collisions. Boolean constant banks need stride-aware repacking. Captured
unbound input streams and NULL sampled resources need defined native defaults
matching DXVK. Shared raw DXSO bindings require the usual backend remapping and
payload review; type compatibility alone does not prove shared values are valid.

**Capability profiles:** portable vkd3d explicitly selects f32 denormal ANY;
its five modules use only `Shader` capability. Strict output additionally
advertises flush-to-zero via float controls. One strict/no-extension control
is rejected with E2004 as expected. Device capability/property checks must
select a supported policy; portable numeric equivalence is not established.
No profile is enabled automatically. Raw DXSO vertex modules also declare clip
distance, and its fragment modules declare demote/derivative-control handling;
native device creation must account for every emitted capability.

## Verification and next gate

Actual DXSO/compiler/support/adapter sources pass ASan/UBSan on the corpus,
with an isolated generated-host SHA1 empty-update guard. The original helper
passes NULL/zero to memcpy when creating an empty shader key, which UBSan
reports. The guard affects only the host copy; original source and Android
DSOs are untouched. Empty/`abc` hash vectors pass and shader output bytes match
the earlier unguarded builds. A preliminary vkd3d adapter mishandled failed
output ownership; this was corrected and its controlled failure paths now pass
ASan/UBSan. The vkd3d C library itself was not sanitizer-instrumented.

The subsequent [M2C world fixture](NATIVE_WORLD_FIXTURE.md) now passes its native
GPU pixel gate on stock and Turnip in v121. Body replay is next. Continue owned
buffers/images/descriptors/pipelines, correct sRGB and
BC texture handling or fallback, sampler/depth/raster state, constant packing,
missing-resource policy and coordinate conventions. Query required features
on both selected drivers and compare pixels with the saved DXVK references.
Later promotion also requires numeric edge cases, broader material/media/HUD
coverage, lifecycle/device validation and measured device performance. Runtime
fallback remains the existing startup DXVK path; experimental UI is deferred.
