# Native UI rasterization — November 29, 2026

`ui_renderer.h/.cpp` now draws the touch HUD's pretransformed vertices through
native Vulkan. The final host suite renders the actual circle, ring and font
generators, with their real `quad_uv` and setup bodies extracted from touch.cpp.
It also checks blending, colour/alpha stage selection, viewport/scissor, colour
masks, independent texture descriptors, perspective interpolation and frame
retirement. The exact same final source now passes on phone stock Vulkan and
DD-Turnip too. **This is an offscreen component, not an integrated native menu or
game-facing D3D9 device.** Normal gameplay remains DXVK; full M3 stays open.

Read [the evidence and excluded attempts](../artifacts/native-ui-draw-2026-11-29/README.md),
[texture bindings](NATIVE_TEXTURE_BINDINGS.md) and [the roadmap](NATIVE_VULKAN_ROADMAP.md).

The subsequent [device-state component](NATIVE_DEVICE_STATE.md) now provides
private programmable ownership/custom COM blocks. Updated host/stock/DD-Turnip
checks feed the actual HUD through a recorded block/export and restore original
state afterward. Full predefined blocks and native device integration remain open.

## Draw and ownership contract

The serialized owner supplies a Vulkan 1.1+ device/graphics queue, effective API
version, CPU texture store and texture bindings. Device/format/vertex-input limits
are queried. The target is currently a borrowed compatible framebuffer with one
single-sample RGBA8 UNORM attachment, initialized contents and
COLOR_ATTACHMENT_OPTIMAL layout before and after the pass. The owner keeps that
framebuffer/image and all borrowed dependencies alive through draw completion.
No WSI, acquisition, presentation, queue-family transfer or game factory is added.

Two frame slots each own a mapped vertex buffer/memory allocation, command pool,
submission fence and descriptor pool. `begin(slot)` first retires prior work and
then resets that slot's pools. A timeout preserves its storage and packet refs.
Each textured draw allocates a distinct descriptor set; later draws cannot
overwrite earlier bindings. Packets retain their images/samplers through the
draw fence, independently of upload fences or cache clearing. The
[descriptor-pool reset contract](https://docs.vulkan.org/refpages/latest/refpages/source/vkResetDescriptorPool.html)
requires descriptor use to have finished before resetting its pool.

DrawPrimitiveUP-style input has an explicit byte count and stride. Bounds,
finite values, supported state and capacity are checked before commands are
recorded. Vertices are copied immediately, so caller storage can be reused before
submission. Default limits are 65,536 vertices and 256 draws per slot; capacities
are configurable within explicit bounds. The fixed pipeline cache holds at most
64 variants. Counts are explicit owned Vulkan handles/allocations, not driver
internals or every descriptor/command-buffer object allocated from a pool.

Mapped non-coherent memory is flushed before submission. Queued work owns the
slot until its fence retires. A known pre-dispatch OOM submit can be retried
without rerecording; command-ending failure cancels the unsubmitted batch.
Partial graphics-pipeline handles are destroyed even when pipeline creation
returns an error. These paths follow the
[queue-submit](https://docs.vulkan.org/refpages/latest/refpages/source/vkQueueSubmit.html)
and [graphics-pipeline creation](https://docs.vulkan.org/refpages/latest/refpages/source/vkCreateGraphicsPipelines.html)
contracts. Controls inject errors before dispatch, except the explicitly created
partial-pipeline result; they are not real driver/device faults.

Unknown submit results/device loss poison ownership. `close()` returns false
for unsafe or unretired work, requiring the owner to retain dependencies/device.
If destruction cannot close safely, the whole internal state is deliberately
retained, including packet refs, rather than freeing potentially live GPU work.
Permanent device-loss/timeout retention was not physically induced.

Textures must not change within a recording batch. Generation/dirty checks
reject changed or reuploaded images before submission with VK_NOT_READY. Cancel
and rebuild that batch, or flush it before editing textures. This prevents two
recorded draws from accidentally sampling only the final texture contents.
The owner must serialize texture mutation/uploads and UI queue use; no other
queue may alter layouts or bypass this contract. General D3D9 mid-batch texture
mutation semantics remain a future device-integration responsibility.

## Current raster subset

- Triangle lists with the exact 28-byte `XYZRHW | DIFFUSE | TEX1` vertex ABI;
  bounded finite positions/UVs, positive finite RHW and normalized depth.
- Explicit pixel-centre conversion, screen-space viewport mapping and perspective
  correction. The D3D9 centre/corner distinction is documented in
  [Microsoft's texel-to-pixel explanation](https://learn.microsoft.com/en-us/windows/win32/direct3d9/directly-mapping-texels-to-pixels).
- Stage-zero MODULATE or SELECTARG1/2 with TEXTURE/DIFFUSE/CURRENT and separate
  alpha selection. Stage one must disable the subsequent cascade. Null textures
  or disabled stage zero use a separate diffuse-colour fragment shader with no
  statically required image descriptor.
- Point/linear sampling and linear/sRGB view selection through the existing
  texture-binding component. Blending maps the stored supported D3D9 factors /
  operations, applying the same factors to colour and alpha. Viewport/scissor
  intersection and RGBA write masks are applied per draw.

The current UI path requires culling, depth/write, stencil, lighting, fog,
alpha-test and sRGB target writes disabled. Arbitrary FVF/shaders, multi-stage
texturing, indexed/line/point draws, MSAA, depth targets, transformed texture
coordinates and complete game state blocks/reset are outside this component.
Unsupported requests reject; no successful fake game device is published.

The GLSL sources live under `runtime/renderers/native_vulkan/shaders/ui*`.
`tools/build_native_ui_shaders.py` compiles/validates only these shaders and
reproduces the checked-in embedded `ui_shaders.h` byte-for-byte. It touches no
SDL Java, generated guest bridge or dependency library. CMake includes the
renderer only under the existing native-development flag.

## Verification

Final phone checks are recorded in
[the device evidence](../artifacts/native-ui-device-2026-11-29/README.md).
Actual driver IDs are verified by the standalone loader. Both phone runs use
the exact production source accepted by the host suite below.

| Final offscreen run | Synthetic RGBA max error | Varying-RHW max error | Actual HUD artwork max error | Main batches retired | Steady frames |
| --- | ---: | ---: | ---: | --- | ---: |
| Adreno 750 stock, ID 8 | 0 | 0 | 1 | 124/124 | 120 |
| Adreno 750 DD-Turnip, ID 18 | 0 | 0 | 1 | 124/124 | 120 |
| Intel Iris Xe host, ID 6 | 0 | 1 | 1 | 124/124 | 120 |

Stock/Turnip synthetic and actual HUD RGB PPM readbacks are byte-identical.
The separate test oracles check all RGBA channels, with the original bound of
2 channel levels unchanged. These are component/CPU-oracle checks, not a
complete DXVK UI comparison or CTS result. Both final phone runs also pass
all failure/bounds/ownership controls and balance 21/21 explicit owned handles
in the main stress renderer, with two stable vertex allocations.

Final **host Intel Iris Xe** checks use ASan/UBSan with the active ICD isolated
and implicit layers disabled only for the test child. The complete run checks:

- All 1,120 synthetic pixels after multiple textures, blend/alpha operations,
  masks, viewport/scissor and stage selection: maximum error 0 channel levels.
- A triangle with varying reciprocal W and vertex colours against an independent
  barycentric/perspective oracle: maximum error 1.
- All 10,240 pixels of actual generated HUD circle/ring/font artwork, bilinear
  filtering and font-atlas UVs against an independent CPU sampler: max error 1.
  The predeclared bound for these checks is 2 channel levels, not a CTS or
  complete DXVK UI parity gate.
- 120 steady frames with constant explicit vertex-allocation, pipeline and
  handle-creation counts. The main stress renderer submits/retires 124 batches,
  records 130 successful draws, uses two vertex allocations and balances 21
  created/destroyed explicit handles, including a partial-pipeline rollback.
- Thirteen initialization rollback cases, including failure at the second
  descriptor pool with a poisoned output; unsupported version/format rejection;
  recording/descriptor/flush/fence/submit retries, bounded UP spans/draw capacity,
  dirty-batch rejection and retaining textures after public refs/cache release.

The initial phone run disconnected before the final binary was pushed, and
phone work was deferred at His request. That deferral is now resolved by the
accepted final stock/DD-Turnip runs above. Earlier attempts remain in the
original evidence. No GPU validation layer, WSI, actual touch input, native
menu/media, gameplay, FPS/stall, Mali or other-Adreno result is claimed.

The exact final Android app-target object compiles without relinking libmain.
The existing host upload/binding/movie suite and all 52 factory cases pass.
Fixture/presenter, routing, bridge, launcher and SDL Java sources are preserved.
No APK was built or installed by this work. Final before/after installed APK
SHA matches the local latest launcher:
`395b3f496ed2098aadab425c8d04df1928979a9b34900678254d90aba77a6af0`.
The retained PGO manifest is unchanged; no libmain relink occurred.

The initial phone inspection found 47 enabled add-ons despite the previous
handoff. The exact list was saved and all 73 were disabled under the standing
instruction before testing. A post-correction device snapshot verifies that
baseline. The resumed final phone checks confirm all 73 remain disabled and
package/preferences/command line/private files/driver marker match the new
before-test baseline exactly. No app process was running before or after;
the standalone tests never launched or controlled the launcher/game. No
normal-game continuity or lifecycle result is claimed.

Next: implement complete native device/state-block/reset and guest-wrapper
lifetimes. Connect real menu /
HUD/media draws and presentation only after those contracts work, and compare
actual moving pixels/frame cadence against DXVK. LAN acceptance and experimental
renderer settings UI remain deferred. Future APK builds must retain the PGO
manifest plus `--native-vulkan-probe` and the newer launcher/SDL pointer fixes.
