# Native Vulkan character-body fixture — November 28, 2026

**The captured character-body draws now pass on stock and DD-Turnip in v123.**
The native path owns its Vulkan resources and renders without D3D9/DXVK calls.
This extends [the world fixture](NATIVE_WORLD_FIXTURE.md); normal gameplay
continues through DXVK. These are isolated body passes in captured poses,
not whole characters, animation sequences or full game frames.

Subsequent checkpoint: [v127 native presentation](NATIVE_FIXTURE_PRESENTATION.md)
now displays these attachments through SDL on stock and Turnip. The v123
readbacks below remain unchanged, including in v127's headless mode.

| Driver on the available Adreno 750 | Triangles | Visible RGB pixels | Maximum RGBA byte error | Different bytes |
| --- | ---: | ---: | ---: | ---: |
| DD-Turnip | 8,088 | 5,594 | 1 | 182 |
| Stock Vulkan | 7,568 | 129,959 | 0 | 0 |

Each driver uses its own captured inputs and DXVK reference. Both native
coverage masks match their references, fresh-process repeats are identical,
and all 67 tracked handles (including 22 memory allocations) are released per
run. The unchanged gate is max channel error <=2, coverage >=4,096 pixels,
one completed draw and zero tracked handles. No native presents occur yet.
The existing world draws also retain their v121 readback bytes on v123.

Read [the evidence, package identity and failed attempts](../artifacts/native-body-2026-11-28/README.md).
The stock crop below places DXVK on the left and native Vulkan on the right.
Heads and accessories belong to other draws and are absent from both images.

![Stock DXVK body left, native body right](../artifacts/native-body-2026-11-28/body-stock-c/reference-left-native-right.png)

## What changed

The fixture renderer accepts both captured world and body classes. It supports
the body's seven active inputs, actual auxiliary streams, raw SHORT2 weights
on Turnip, already-converted weights and private normal shader on stock,
padded boolean constants, native BC3 normal textures and XRGB texture views
whose alpha is one. The world path and shared character-compatibility code
retain their prior behavior.

All active inputs/resources in these two vkd3d shader pairs are bound. Missing
active semantics/streams and NULL textures still reject explicitly; no general
dummy-resource policy was added or validated. Unused declaration elements do
not require native input bindings. The test does not establish complete actor,
general D3D9 state or arbitrary shader support.

### Relative bone-palette bounds

The original vkd3d 2.2 output declares a float4 uniform array of 61 elements,
based on the highest literal constant operand. The actual body VS uses
relative accesses such as `c60[a0]` into the captured 256-register VS bank.
Uploading only the reflected 61 elements loses bone-palette data. Initial
v122 draws were consequently incorrect on both drivers.

`pack_native_fixture.py` now detects dynamic float-bank access and expands
only that UBO array declaration to the captured VS/PS bank capacity (256/224).
It adds a separate array-length constant, preserving original constant values,
all arithmetic and other instructions. It then validates and reflects the
modified SPIR-V so the descriptor upload uses the full bank. Both body VS
variants require this repair; the other three shaders in the original corpus
remain byte-identical. Repair is idempotent. Provenance records original and
packed hashes plus each changed bound. No shared vkd3d library/source patch,
DXVK rebuild or game resource substitution is involved.

### Explicit arithmetic profile and capability gate

With the corrected bounds, stock matched exactly. Turnip still differed at
three pixels by more than the gate (one reached 56). The accepted body profile
uses vkd3d 2.2's public global-flag override to disable arithmetic refactoring,
retaining explicit f32 ANY-denormal policy. This reduces Turnip's maximum
error to 1 while stock remains exact. The gate was not loosened.

This is a distinct companion-pack numeric profile (2), named
`reference-any-denorm-signed-zero`. Compiler option `portable-reference`
advertises KHR float controls and emits SignedZeroInfNanPreserve for f32 plus
NoContraction decorations. It is not the old strict/flush-to-zero profile.
It is also not acceptance of general NaN/Inf, exceptional-input or denormal
equivalence to D3D9.

Before device creation, native code requires core Vulkan 1.2 float controls
or the advertised `VK_KHR_shader_float_controls` extension, then checks
`shaderSignedZeroInfNanPreserveFloat32`. Missing support rejects this profile.
The core path passed on both tested drivers. The Vulkan 1.1 extension path
and unsupported-capability devices have not been physically tested. Profile
1's existing portable world path remains supported; no GPU-model allowlist
or automatic normal-game experiment was introduced.

## Development use

Use the retained PGO manifest and `--native-vulkan-probe` build flag.
The existing private `renderer=native-vulkan`, `mode=fixture-replay` and
`draw-capture.conf` replay tag select this test before guest PE loading.

A fresh fixture directory takes canonical `fixture.l4draw` and `fixture.l4vk`.
The packet category identifies world/body; shader/packet CRC identity must
match. Legacy `opaque.l4draw` / `opaque.l4vk` remains accepted when the canonical
packet is absent. Read the usual `native.raw`, `native-result.json` and journal;
remove both private overrides and restore the preceding driver marker after use.

Accepted body companions were generated with:

```bash
python3 tools/shader_compare/pack_native_fixture.py \
  --fixture artifacts/draw-replay-2026-11-27/turnip-character-capture/skinned.l4draw \
  --report artifacts/native-body-2026-11-28/reference-math-float-controls/report.json \
  --compiler-profile portable-reference --reference-anisotropy 4 \
  --output /tmp/fixture.l4vk
```

The explicit compiler-profile identity, required numeric policy, original shader
hashes, modified bounds and final SPIR-V hashes are recorded by the packer.
The companion remains local test data, not an APK shader catalogue or on-device
compiler. No experimental settings UI was added.

## Verification and remaining work

Host ASan/UBSan checks exercise both actual body packets, raw/converted weights,
auxiliary streams, bool-bank padding and missing-input rejection. The compiler
adapter passes ASan/UBSan on the three reference-profile body shaders; its pinned
C library remains uninstrumented. All resulting modules validate for Vulkan 1.1,
and both VS/PS interface/descriptor checks pass. Tests on the five actual
original shaders verify repair bounds, unchanged arithmetic/constants, idempotence
and SPIR-V validation. An unknown profile rejects on the phone before Vulkan
initialization, with no draw or DXVK substitute.

This is one phone with two drivers. No GPU validation layer ran, and no FPS,
stall reduction, sustained play or cross-device stability is established.
Native world/body output is now presented through SDL in
[the subsequent v127 checkpoint](NATIVE_FIXTURE_PRESENTATION.md), with a
maintenance-fence lifecycle path. Next is the game-facing resource/state subset
for menu and media. Full characters, scene effects and gameplay remain later
gates. DXVK stays the normal renderer throughout this prototype phase.
