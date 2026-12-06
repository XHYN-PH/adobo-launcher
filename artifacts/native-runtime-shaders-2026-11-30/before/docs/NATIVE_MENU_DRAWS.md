# Native Vulkan menu draw coverage — v131

**Real game menu artwork, text and movie-material draws now execute directly
through Vulkan in the private fixture path.** Stock Adreno 750 matches all eight
captured menu draws byte-for-byte. DD-Turnip passes seven; one card remains
outside the fixed two-level channel-error gate. This is isolated draw replay and
presentation, **not an interactive native game menu**. Normal gameplay remains
DXVK; the native game-facing provider is still unavailable.

Installed package: **131 / `0.131.0-native-menu-draws`**.
APK SHA-256: `b109aebcc6bfe9b62057d05fd06527e8deb8baa9be11bdabe80dd6cccf7caf59`.
Unstripped Build ID: `9247dabfa9a7fc8e029740392b02aaf52e812795`.
Read [the exact evidence and failure history](../artifacts/native-menu-draws-2026-11-29/README.md).
Earlier continuous native movie playback remains documented in
[NATIVE_MENU_MEDIA.md](NATIVE_MENU_MEDIA.md).

## Actual menu inputs and phone results

The v129 capture build saved eight real programmable draws on each available
driver, before changing native rendering. Each original-state draw versus
independently rebuilt DXVK draw matched exactly. The corpus contains a Bink
three-plane material, logo, menu cards and a 721-pixel text draw. Four unique
shaders form two pairs: VS2.0/PS2.1 and VS3.0/PS3.0. These samples are not an
inventory of every menu screen or shader variant.

v131 runs the captured geometry, shaders, constants, textures and state through
its own Vulkan objects, before guest modules load. It neither creates a DXVK
device nor uploads a CPU reference image for presentation. The reference is
used for readback comparison only; DXVK remains packaged/loaded in the APK.

| Menu sample | Stock max channel error | DD-Turnip max | Gate |
| --- | ---: | ---: | --- |
| 000 — movie material | 0 | 1 | Pass both |
| 001 — logo | 0 | 1 | Pass both |
| 002 — card | 0 | **3** | **DD-Turnip incomplete** |
| 003 — artwork | 0 | 1 | Pass both |
| 004 — artwork | 0 | 2 | Pass both |
| 005 — text | 0 | 0 | Pass both |
| 006 — artwork | 0 | 2 | Pass both |
| 007 — artwork | 0 | 2 | Pass both |

Every run completes its GPU draw and finishes with zero tracked owned handles.
The DD-Turnip card has only four channel values above two across the 1600x720
RGBA comparison, but still fails. Its root cause is unconfirmed. The numerical
gate remains two; no missing draw or failed comparison is reported as success.

Two actual GPU attachments were also presented through SDL: stock text and
DD-Turnip logo. Each passes tap-to-crop and one same-process Home/resume cycle.
Together they retire all **1,394/1,394** requested presentation-resource fences,
with zero tracked handles after teardown. These inputs control the fixture
viewer, not engine-menu navigation. Screenshots preserve original and enlarged
views; the logo's captured fade colour is retained.

All four retained world/body regressions also pass. Their complete readbacks
are byte-identical to their earlier v127 native outputs on the corresponding
driver. Stock matches its DXVK references exactly; DD-Turnip world/body remain
within maximum errors two/one. This does not establish a complete scene.

## Implementation

- `draw_capture.cpp` adds explicit private `scope=menu`. It requires the engine
  to be outside gameplay, at least five seconds since configuration and the
  requested present warmup. A locked, bounded identity set deduplicates up to
  the configured 1–64 attempts; at most eight accepted packets are published.
  Captures are spaced by 500 ms, reject active queries and low-signal draws,
  and use the existing state-restoration guard and exact DXVK reconstruction.
- Category 2 extends the existing bounded `L4DRAW02` schema without changing
  scene packet bytes. Older readers reject the unfamiliar category. Scene
  selection remains unchanged. Journals/packets use exclusive creation; no
  original game asset or add-on is modified by capture.
- The native fixture renderer adds L8 sampled views with luminance replication,
  aligned staging offsets, explicit alpha/separate-alpha blend state, blend
  constants and front/back stencil state. Unsupported blend factors, alpha
  testing/fog/clip-plane modes and other existing subset limits still reject.
  Clear stencil is the explicit isolated recipe; prior scene stencil history
  is not reconstructed.
- Converted vertex values retain the declaration's component width: float2 UVs
  and float3 positions use corresponding Vulkan input formats with queried
  vertex-buffer support. Implicit components remain implicit. Signed/normalised
  conversion and the existing character repairs are preserved. This width
  change did not resolve the DD-Turnip card difference and is not a performance
  claim.
- Menu replay now uses its pre-existing 64-pixel capture minimum, so the exact
  721-pixel text is accepted. The previous scene-only 4096-pixel replay gate
  incorrectly rejected that text even with zero pixel error. Scene minimum
  4096 and maximum channel error two are unchanged.
- The existing presenter, renderer factory/bridge, normal Bink path, SDL Java,
  controls/HUD/LAN, driver libraries and sampled PGO are retained. No dependency
  builder or settings experiment is run/enabled.

## Host checks and remaining numerical issue

The exact production fixture renderer runs through host SDL/Vulkan with
ASan/UBSan. All sixteen cases complete without sanitizer/resource diagnostics;
**13/16** meet the pixel gate against the phone references. Intel differs by up
to four levels on three card comparisons. The harness returns failure after
reporting every case; it does not stop before cleanup or relax the bound.
The host driver is uninstrumented and no GPU validation layer was used.

The codec/state-guard suite passes round trips, signed ranges, BC/cube/volume
layouts and 6,000 repaired-CRC corruptions. The query-wrapper suite passes
10,000 concurrent begin/end pairs, failed Issue, reset/release and bounded
tracking. Native world-input/constant/BC checks and 1,000 shader-pack mutations
pass; five retained shaders also pass relative-bank repair/idempotence and
Vulkan validation. The four menu shaders validate for DXSO and vkd3d portable,
strict and explicit reference profiles, including all 64 paired ABI checks.
Compiler timings from this short run are not performance measurements.

Diagnostic reference arithmetic, non-fused multiply-add, scalarised dot products
and invariant position all leave the DD-Turnip card output unchanged. Forcing
CPU BC decode worsens some host differences (maximum thirteen); mutable sRGB
storage also does not improve the host result. These variants remain isolated
test inputs/source copies and are not retained in the app. The explicit
`--reference-profile` compiler-runner option is retained for reproducible
diagnostics, without selecting it automatically in the renderer.

Multiply-add precision can legally differ between implementations; these
experiments therefore test a reference profile, not a universal arithmetic
requirement. See [Microsoft's MAD documentation](https://learn.microsoft.com/en-us/windows/win32/direct3dhlsl/mad)
and [Khronos GLSL extended instructions](https://registry.khronos.org/SPIR-V/specs/1.0/GLSL.std.450.html).
Neither source establishes the cause of the observed card difference.

## Reproduction and continuation

Use the retained PGO manifest and `--native-vulkan-probe` when building; see
[BUILD_GUIDE.md](BUILD_GUIDE.md). No new movie, fixture or shader pack is bundled.
For menu capture, add `scope=menu` to the existing private capture configuration;
see [DRAW_CAPTURE.md](DRAW_CAPTURE.md). Replay uses the existing `fixture-replay`
or `fixture-present` modes with an exact packet/CRC-bound shader pack.

Normal DXVK startup/resume and final phone restoration are recorded in the
evidence. Both test configs are removed, the original absent system-driver marker
is restored, preferences/cmdline match the initial baseline, and the exact 73
disabled addon-list bytes are restored after the engine's known orphan-entry
rewrite. The app is stopped after testing.

**Next:** resolve the remaining numerical case and connect live engine-owned
menu resources, draws and input to a real native device/factory. Complete the
actual resource/state/reset/guest-wrapper methods those draws require. These
isolated draws do not complete M3, menu navigation, media sequencing or Hotel.
There is no gameplay FPS gain/full stability result. Evidence covers one
Adreno 750 with two drivers plus host Intel diagnostics; other Adrenos/Mali,
physical device loss and broader material/lifecycle coverage remain open. LAN
acceptance and experimental settings UI remain deferred.
