# Bounded L4D2 draw fixtures

## Implementation and checks

- [Capture and live-state snapshot](../runtime/draw_capture.cpp),
  [startup/bridge interface](../runtime/draw_capture.h).
- [Independent DXVK reconstruction and preview](../runtime/draw_replay.cpp).
- [Bounded packet codec](../runtime/draw_fixture.h) and
  [state restoration guard](../runtime/draw_capture_guard.h).
- [Independent inspector/exporter](../tools/inspect_draw_fixture.py).
- [Codec/state-guard checks](../tools/tests/draw_fixture_test.cpp),
  [sanitizer runner](../tools/tests/draw_fixture_test.py), and
  [actual query-wrapper concurrency checks](../tools/tests/draw_query_test.py).

This is the M2 input/correctness harness. The game still renders with
DXVK-GPLALL 2.6.9-1. It does not implement the native Vulkan game adapter or
claim a performance gain. Capture is deliberately intrusive and must not be
used for FPS comparisons. The M1 native presentation probe remains separate.

## Enable a development capture

Normal startup has no `files/draw-capture.conf` and leaves this path disabled.
For a development run, write this private app file using `adb shell run-as
com.valvesoftware.l4d2`:

```ini
mode=capture
tag=unique_capture_name
warmup_frames=120
max_attempts=64
```

Tags contain 1–32 letters, digits, underscores or hyphens. Use a new tag for
every run: existing journals, fixtures and result files are never replaced.
Leave the 73 add-ons disabled. Launch Hotel through the existing command-line
file or console. Capture waits at least 60 seconds after configuration and the
requested number of in-game presents. In-game state alone can become true
during loading. Attempts are spaced by at least 500 ms per class and vary the
selected eligible draw. Capture disables itself at completion or after 180 s.

Results are under `/sdcard/Left4Dead2/save/draw-fixtures/<tag>/`:

- `capture.log`: candidates, rejection reasons, coverage and byte differences.
- `opaque.l4draw`, `skinned.l4draw`: accepted inputs only. Classification uses
  vertex semantics; a skinned mesh is not necessarily a complete survivor.

Scene capture accepts only non-blended, depth-tested programmable draws with RGBA writes.
Opaque selection also requires multiple texture coordinates. Offscreen/black
draws, unsupported inputs and failed pixel comparisons do not publish fixtures.
The skinned candidate filter requires at least 1000 primitives and two sampled
textures to avoid small props using the same generic declaration semantics.
New captures require at least 4096 positive RGB pixels and avoid the viewmodel's
shortened depth range. Standalone replay also rejects files below 64 pixels.
This gate does
not establish correct whole-scene lighting, occlusion, material classification
or full actor coverage; inspect the exported reference images.

## Private menu-material capture

Add `scope=menu` to the private capture configuration to collect actual menu
materials while the engine is outside gameplay. Missing `scope` or `scope=scene`
preserves the existing scene filter. Menu capture waits at least five seconds
and the requested number of presents, deduplicates shader/declaration/texture
identities only inside the live process, spaces attempts by 500 ms and publishes
at most eight accepted `menu-000.l4draw` etc. packets. The configured 1–64 attempt
bound and existing 180-second lifetime remain in effect. Active queries and
draws below 64 positive RGB pixels reject; exact DXVK reconstruction and state
restoration remain required. Capture is intrusive and not a performance test.

Menu packets use category 2 in the same bounded `L4DRAW02` byte schema. Old
readers reject that category; old scene packets keep their layout and meaning.
Actual captures, native blend/stencil/L8 replay, pixel gates and limits are in
[NATIVE_MENU_DRAWS.md](NATIVE_MENU_DRAWS.md). A replay packet is not a full frame
or interactive native menu. Remove the private configuration after collection
and restore the original driver marker/addon-list state.

## What is captured and checked

`L4DRAW02` is a versioned little-endian packet with length and CRC32. It contains
draw parameters, actual host vertex declaration and shaders, all programmable
constants, render/sampler/stream/instancing state, transforms and clip planes,
stable packet-local resource IDs, buffer contents, declared-sampler texture
mips/faces/slices, and a raw reference colour attachment. Native pointers and
COM handles never enter the file. Actual host inputs preserve stock-driver
vertex conversion and private packed-normal shader variants. Unbound streams
for unused declaration entries remain NULL; zero strides are retained.

Targets are non-MSAA, at most 2048×2048. There is one colour target plus depth;
MRT, depth/autogen sampled textures and unreadable/unknown layouts are rejected.
Supported shader headers are SM2.0/2.1 and SM3.0. Files are bounded to 64 MiB,
individual buffers to 16 MiB, with at most 17 buffers, 20 sampled textures and
78 subresources per texture. Validation bounds referenced vertex/index ranges,
counts, dimensions, layouts and shader-token extents. It is not a complete
shader ISA validator or an unrestricted session-capture format. Temporary
encode/decode/rebuild copies make peak process memory larger than file size.

The producer saves D3DSBT_ALL, targets, depth surface and stream frequencies.
It skips capture inside active game occlusion queries. A recursive lock orders
query Issue and capture on the same device. Every exit restores original game
state; restoration failure terminates the experiment. The original game draw
still executes normally afterward. No production pipeline draw is skipped.

Reference rendering uses the original live shader/resources and state block
on new attachments. A separate renderer then creates shaders, declarations,
buffers and textures from only an encoded/decoded packet. It requires exact
raw-byte equality before publishing. Resource pool/usage flags are recorded;
the diagnostic reconstruction uses managed upload resources with normalized
creation usage. These are not a model of the original resource lifetime.

Attachments are cleared rather than copied from the complete scene. The
explicit `seed_depth` recipe for equal-depth passes first draws the same
geometry with colour writes disabled, depth ALWAYS/write enabled and stencil
disabled, then restores those states for the captured colour draw. This proves
isolated input reconstruction, not original scene depth/stencil history or
inter-draw dependencies. Other stencil/occlusion-dependent candidates may fail.

Readback follows the [D3D9 GetRenderTargetData requirements](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9-getrendertargetdata).
Explicit attachment restoration supplements [D3D9 state blocks](https://learn.microsoft.com/en-us/windows/win32/direct3d9/state-blocks-save-and-restore-state).

## Independent startup replay

Copy both accepted packet files into a new tag directory and set the private
configuration to:

```ini
mode=replay
tag=unique_replay_name
```

Restart the app. Replay creates a fresh DXVK device before any guest PE modules
or game scene load. The initial gate requires the same driver identity and
vertex-format capability as capture. Capture stock and Turnip separately;
stock-converted data is not silently mixed with Turnip-native fetch formats.
Both packet attachments must match the saved reference exactly. The harness
then alternates previews for up to 20 seconds and writes `replay.log` and
`replay-result.json`. All comparison bytes are raw, before preview conversion.

After pulling an accepted packet, export a manifest, shader bytecode, constants,
raw reference and PNG:

```bash
python3 tools/inspect_draw_fixture.py /absolute/path/opaque.l4draw \
  --output /absolute/path/new-inspection-directory
```

The Python reader independently verifies the container and reports SHA-256s.
PNG previews clamp linear half floats and are not the game's final HDR image.
The host codec test executable also accepts a packet path and checks that
decode/re-encode is byte-exact across ARM64 capture and the host.

Remove private `files/draw-capture.conf` after testing; restore the original
command line and driver marker state. Do not re-enable the add-ons. Replay and
capture timings do not establish faster gameplay, cross-device correctness,
native shader translation, full-frame replay, or full-game stability.

## v119 launcher integration

The Material You launcher and `L4D2Activity` now supply `L4D2_CMDLINE` from
preferences or the `extra_cmdline` intent extra. That environment value takes
precedence over the external command-line file. For reproducible Hotel tests,
pass the complete intended argument string in the intent extra and record it;
changing only `cmdline.txt` no longer guarantees the effective launch arguments.
Keep launcher preferences intact. New launcher driver controls still use the
existing `system_vulkan.txt` marker; restore its pre-test state after collection.
