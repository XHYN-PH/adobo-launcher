# Native Vulkan world fixture — November 28, 2026

**M2C world replay passes on the available stock and DD-Turnip drivers.**
v121 / `0.121.0-native-world-fixture` renders one captured L4D2 world draw
directly through Vulkan, reads its attachment back after a submission fence,
and compares it with the original DXVK image. Normal gameplay still uses DXVK.
At that checkpoint, body replay, whole scenes and native game-facing objects
remained open.

Subsequent checkpoint: [v123 body replay](NATIVE_BODY_FIXTURE.md) now passes
on both driver paths. The world readbacks below remain byte-identical on v123.
The v121 package/counts in this report are its original acceptance record.

| Driver on Adreno 750 | Maximum byte error, RGBA | Different bytes | Visible RGB pixels | Repeat |
| --- | ---: | ---: | ---: | --- |
| Stock Vulkan | 0 | 0 | 12,148 | Identical readback |
| DD-Turnip 1.0.0 | 2 | 983 | 43,452 | Identical readback |

These are different captured draws, each compared with its own driver/reference.
The gate was fixed before device testing: maximum channel error at most 2,
at least 4,096 nonblack RGB pixels, one completed draw and zero tracked live
handles. Both native coverage masks equal their respective references. Each
of the four accepted fresh processes submitted one 128-triangle indexed draw,
completed its fence and destroyed all 53 tracked handles (16 memory allocations).
There are no native presents in this offscreen path and no DXVK render calls.

Read [the evidence and attempts](../artifacts/native-draw-2026-11-28/README.md).
The accepted Turnip crop below places DXVK on the left and native Vulkan on the
right. This is one isolated world-material patch, not a complete frame.

![DXVK reference left, native Vulkan right](../artifacts/native-draw-2026-11-28/nativeworld-turnip-c/reference-left-native-right.png)

## Implementation

`runtime/renderers/native_vulkan/fixture.cpp` owns a WSI-free Vulkan 1.1
instance, graphics device/queue, images, buffers, descriptors, shaders, pipeline,
render pass, command pool and fence. It uses SDL3's already selected loader,
with the existing system/custom-driver policy. It runs before any guest PE
modules or D3D9 factory objects are created. The M1 presentation probe is unchanged.

The first subset is an opaque indexed triangle list with ordinary streams,
BGRA8 colour and D24S8 depth, 2D textures, sRGB and the captured raster/depth/
scissor state. Blending, alpha test, fog, stencil, clip planes and depth bias
reject explicitly. Active vertex inputs are expanded into float4 arrays for
this diagnostic; this is not an optimized gameplay upload path. Reflected
constant banks are repacked with their actual array strides. Paired portable
vkd3d-shader 2.2 SPIR-V uses VS descriptor set 0 and PS set 1.

BC1/2/3 are uploaded compressed when the feature and sampled/filter/transfer
format capabilities support them. The existing bridge's CPU BC decoder is
exposed through a bounded helper for the fallback. Both tested phone drivers
selected native BC1 sRGB; GPU execution of the CPU fallback is unverified.
Required formats and anisotropy limits are checked by capability, without
an Adreno-model allowlist. Unsupported requirements reject this fixture.

The reference renderer's effective sampler override matters: our retained
DXVK configuration forces `d3d9.samplerAnisotropy = 4`. Guest sampler states
alone omit it. The companion pack now requires an explicit reference anisotropy
argument, records it in its CRC-protected metadata, and reproduces the override
only for the applicable multimip filtered samplers. Single-mip LOD range and
the D3D9 half-pixel/negative-height viewport follow the reference conventions.
The first v120 attempt omitted this effective policy and always decoded BC on
the CPU; it failed the pixel gate and is excluded from acceptance. The gate
was not loosened.

## Private development use

Build with the retained PGO manifest and `--native-vulkan-probe` as documented
in [the build guide](BUILD_GUIDE.md). This flag includes both native test paths;
it does not select them for normal startup. No experimental settings UI exists.

Generate a companion pack for an exact accepted packet:

```bash
python3 tools/shader_compare/pack_native_fixture.py \
  --fixture artifacts/draw-replay-2026-11-27/turnip-character-capture/opaque.l4draw \
  --reference-anisotropy 4 --output /tmp/opaque.l4vk
```

The packer verifies source packet/compiler-output hashes against the M2B
accepted report. `L4VK0002` contains the original packet CRC, explicit numeric
profile and reference filtering policy, paired SPIR-V, input semantics and
descriptor/constant-bank layouts. Old `L4VK0001` packs are deliberately rejected.

Place `opaque.l4draw` and `opaque.l4vk` in a fresh
`/sdcard/Left4Dead2/save/draw-fixtures/<tag>/` directory. In app-private files:

```ini
# files/renderer-test.conf
renderer=native-vulkan
mode=fixture-replay
```

```ini
# files/draw-capture.conf
mode=replay
tag=<tag>
```

Force-stop and launch `L4D2Activity`. A fresh tag is mandatory because output
files refuse overwrite. Read `replay.log`, `native-result.json` and BGRA8
`native.raw` in that directory. The renderer has no preview/presentation loop;
the activity may remain on its prior surface after the test returns. A mismatch
reports failure and never substitutes a DXVK draw. Remove both private files
after the experiment and restore the preceding driver marker/state.

## Verification and limits

ASan/UBSan checks cover the actual pack decoder, captured world vertex streams,
signed/normalized/half/colour decoding, constant-bank layout, clipped BC decode
and 1,000 repaired-CRC pack mutations. All 48 factory/parser/failure/concurrency
cases, six compiled native-mode routing cases and the existing actual M1 frame
ordering/fault checks pass. An actual phone run pairing the wrong companion
pack rejects before creating a Vulkan device, with zero draws and handles.

This is one Adreno 750 with two drivers, not cross-device or whole-game
acceptance. No GPU validation layer ran. Portable ANY-denormal policy is
explicit and is not a numeric edge-case or strict-profile acceptance result.
No FPS/stall benefit is claimed. Resources are created once per isolated run;
per-frame reuse/caching and WSI integration are later work. The existing M1
present-completion hardening requirement remains open.

The captured character body/private normal and weight variants now pass in
[the subsequent body checkpoint](NATIVE_BODY_FIXTURE.md). Next are native
presentation of these draws and the game-facing resource/state subset needed
for menu/media. General missing-stream/NULL-resource support remains open;
missing active resources currently reject.
