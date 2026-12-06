# L4D2 native Vulkan backend — roadmap, November 30, 2026

Status: **M1 and the M2 world/body replay/presentation foundations are implemented;
M3 now includes native background/intro playback and actual menu-draw replay.** Installed development
APK: **v136 / `0.136.0-native-swapchain`**, with bounded stock/DD-Turnip
COM device/upload/target/draw/lifecycle checks complete. DXVK remains the normal game renderer;
the native game-facing provider is incomplete. Full M3 is still open.

The private offscreen factory/device and native COM indexed GPU draw callback
pass host and phone image/lifetime checks. One implicit swapchain/backbuffer and synchronous native Clear/Present now pass
host/phone checks. Full caps/state/texture/guest/reset and complete presentation
policy still block live native game publication.

The next work is organized around three visible outcomes:

1. **Interactive native menu.** Real background/intro playback now works through
   direct Vulkan in a private startup mode. Captured menu materials now render
   natively: stock 8/8 exact, DD-Turnip 7/8 within the unchanged two-level gate;
   one card remains open. Runtime shader compilation and CPU resource producers
   now work on Android. Persistent geometry uploads/fenced indexed draws now
   pass host and bounded phone checks. Owned color/depth surfaces and target
   bindings now feed those draws. A private native COM device now receives the
   indexed draws on host and phone; live device integration comes next.
   Join live engine menu textures/draws and input with
   the native backend, implementing the resource/device /
   state/guest-wrapper methods those draws require. Finish playlist/looping/EOF
   and audio timing, then compare moving output with DXVK.
2. **Playable Hotel.** Expand correct depth/material/shader/target support until
   survivors, weapons, lighting, transparency and scene effects work together.
3. **Measured performance and stability.** Compare repeatable combat frame times,
   stalls and resource/lifecycle behavior; expand to other supported GPUs before
   choosing a new default.

The [media report](NATIVE_MENU_MEDIA.md) records real stock/DD-Turnip phone
playback, source-frame cadence, Home/resume and remaining skips. It does not
establish interactive menu UI, native gameplay or an FPS gain. The owner asked
to avoid excessive component-only checkpoints; judge progress by these visible
outcomes rather than helper counts or an invented completion percentage.
The [menu draw report](NATIVE_MENU_DRAWS.md) records actual shader/resource /
presentation coverage and the unresolved numerical case. These isolated samples
do not complete the live native menu or native game-facing factory.

The [native swapchain checkpoint](NATIVE_SWAPCHAIN.md) is installed as v136.
The real backbuffer now has its swapchain container; native Clear preserves
contents into the indexed draw, and viewer frames call actual Device9 Present
through Vulkan WSI. Prior native image bytes and known pixel failures remain;
683/683 phone presentation requests retire through tap/Home-resume. Live engine
menu resource/state/guest routing remains next. Temporary Clear allocations and
synchronous Present are correctness paths, not the final performance scheduler.

The [private native COM checkpoint](NATIVE_COM_DEVICE.md) is installed as v135.
Actual factory/device resource/state/scene calls now drive native indexed GPU
draws from real COM shaders/buffers/targets, with prior host and all 20 phone
image bytes retained. Pixel results stay 13/16 host and 19/20 phone; native viewer
and normal DXVK Home/resume pass. Original settings/73-off bytes are restored.
Texture/reference metadata is still captured; full implicit swapchain/backbuffer,
Clear/Present/caps/blocks/reset/live guest publication are unavailable. Next
join those contracts and live texture /
state routing to the menu/media/input path. No gameplay gain is established.

The [owned-target checkpoint](NATIVE_RENDER_TARGETS.md) is installed as v134.
GPU attachments, linear/sRGB views, standalone surface ownership, viewport /
depth-pair validation and fenced retention now feed actual indexed rendering.
All prior host/phone native images are preserved, with existing pixel failures.
Native viewers and normal DXVK pass Home/resume; original settings/73-off bytes
are restored. Next wire the actual native device/factory/guest boundary and
required state/texture methods to live engine menu calls. No gameplay gain is known.

The earlier [buffer upload checkpoint](NATIVE_BUFFER_UPLOADS.md) was installed as v133.
Three mapped versions and dirty-range copies feed actual indexed fixture draws;
all 16 host native images are preserved, with the existing 13/16 pixel result.
Readback/ownership/retirement and factory checks pass. After reconnection, both
phone drivers pass standalone uploads and all 20 in-app readbacks retain v132
bytes (19/20 pixels, known Turnip card002 failure unchanged). Native previews
retire 753/753 presentation requests; normal DXVK visible menu/background/resume
also passes. Settings and exact 73-off addon bytes are restored. Next connect
native device/targets/state/guest wrappers to the live menu. No gameplay gain is known.

The earlier [runtime shader checkpoint](NATIVE_RUNTIME_SHADERS.md) was installed as v132.
Twenty phone cases compile real bytecode without offline packs and reproduce
v131 native output; the same Turnip pixel failure remains. Runtime programs now
provide paired shader/ABI maps used by the new host-tested upload/draw path. This
does not yet route the live engine menu through a native Device9.

November 30's [native object source work](NATIVE_DEVICE_OBJECTS.md) supplies the
actual CPU shader/declaration/vertex/index producers and private state ownership.
All 16 real menu packets roundtrip exactly; their host Vulkan outputs retain
the prior native bytes, with the same three host numeric failures. No new APK
was installed at that preceding checkpoint. Runtime compilation is now implemented
above; next implementation is GPU resource
uploads/draws/targets and the device/guest boundary, before an interactive menu
claim. This CPU checkpoint does not complete those tasks or establish speedup.

Foundation evidence remains in [status](NATIVE_VULKAN_STATUS.md),
[capture/replay](DRAW_CAPTURE.md), [compiler comparison](SHADER_TRANSLATION.md),
[world](NATIVE_WORLD_FIXTURE.md), [body](NATIVE_BODY_FIXTURE.md) and
[presentation](NATIVE_FIXTURE_PRESENTATION.md). vkd3d-shader 2.2 remains the
provisional native fixture compiler. World/body checks cover bounded real draws,
not complete scenes. [Texture resources](NATIVE_TEXTURE_RESOURCES.md),
[uploads](NATIVE_TEXTURE_UPLOADS.md), [bindings](NATIVE_TEXTURE_BINDINGS.md),
[UI rasterization](NATIVE_UI_DRAW.md) and [state ownership](NATIVE_DEVICE_STATE.md)
provide tested building blocks. Predefined state blocks, GPU resource integration
and complete device/reset/target/guest-shadow integration remain open.
Further source references are in [the audit](NATIVE_VULKAN_REFERENCES.md).

## Architecture

```mermaid
flowchart TD
    A["L4D2 ARM64 game code"] --> B["Existing guest D3D9 bridge"]
    B --> C{"Renderer selected once at startup"}
    C --> D["DXVK adapter — current default"]
    C --> E["L4D2 native Vulkan adapter — new"]
    D --> F["Existing Vulkan driver selection"]
    E --> F
    F --> G["DD-Turnip when supported"]
    F --> H["System Vulkan"]
    I["SDL3 window, input, audio and lifecycle"] --> D
    I --> E
```

Renderer selection and GPU-driver selection are separate decisions. A native
Vulkan renderer can use either the supported custom driver or the system driver.
SDL3 continues to own the Android window, events and lifecycle.

The insertion point is `shim_Direct3DCreate9` in
[the bridge](../runtime/d3d9_bridge.cpp). It now calls the renderer factory,
whose default adapter invokes DXVK's `Direct3DCreate9`. Generated methods marshal guest data and call standard
D3D9 interfaces; [touch rendering](../runtime/shims/touch.cpp) also uses those
interfaces directly. This makes a shared D3D9 object/factory boundary the smallest
initial change. Higher-level Source draw-list hooks can follow after the backend
works and measurements justify bypassing more of that boundary.

The intended native adapter will implement the D3D9 interfaces/features L4D2
actually uses. It must report capabilities and unsupported operations honestly.
QueryInterface, object ownership, getters, state blocks, resource locks and device
reset behavior are part of correctness; they cannot be replaced by successful
no-ops.

## Step 1 — concrete scope

### 1A. Establish the renderer boundary with DXVK still executing the game

1. Preserve the exact v106 APK, profile manifest, affected source and native
   symbols before a new build. This shared checkout has untracked source; a clean
   Git worktree alone would not reproduce it.
2. Move the existing DXVK factory/initialization path behind a small renderer
   factory. Keep guest COM wrappers, generated marshalling, draw arguments,
   object slots, packed-character fixes and default behavior intact.
3. Add a startup-only renderer request. Reuse the existing private
   `files/renderer-test.conf`; the planned keys are:

   ```ini
   renderer=dxvk
   mode=game
   ```

   Implemented development values are `renderer=native-vulkan` and
   `mode=renderer-probe`. Missing or invalid renderer
   values retain DXVK and produce a clear diagnostic. No settings UI is added.
4. Separate renderer identity from driver identity in logs and telemetry. Current
   `rt_vulkan_backend()` and the historical CSV `backend` field describe the
   **driver** (`turnip`/`system`). Add renderer identity without silently changing
   that field's meaning or breaking existing collection scripts.
5. Verify the refactor through the DXVK path before adding rendering behavior:
   normal movies/menu, Hotel characters, controls/HUD, reset/resume, and short
   combat sampling using the retained PGO profile.

Pass condition: the game still runs through DXVK by default, routing/errors are
observable, and the bridge refactor has no identified functional regression.
No performance benefit is claimed for this extraction.

### 1B. Build the native Vulkan foundation and prove it in an in-app probe

Use a separately organized native renderer module, explicitly included by CMake
for development builds. Proposed paths are listed below. Keep its device,
resource and command ownership independent of DXVK.

The native foundation must:

- Use the SDL3-selected Vulkan loader/proxy so instance, surface and device come
  from the same system/custom driver. Do not mix handles from different loaders
  or load the Mesa HAL as a Vulkan loader.
- Query capabilities and select usable graphics/present queues, surface format,
  extent and swapchain image count. Start with a conservative core Vulkan path;
  optional GPL, advanced descriptor features and parallel recording come later.
  The final shader feature floor is determined by actual L4D2 shader coverage.
- Acquire images, record real clear commands, submit with correct synchronization
  and present. Preallocate bounded frame resources. Avoid GPU-idle waits or
  allocation churn in the ordinary frame loop.
- Handle out-of-date/suboptimal surfaces, Android background/foreground and
  teardown without reusing resources still in flight.
- Log actual renderer, driver, capabilities, allocation counts, present results
  and failure reasons.

The probe runs inside the existing Android/SDL Activity, after platform/window
initialization and before loading the guest game. A shell executable alone would
not exercise the actual Android Activity/window integration. It displays an
asymmetric changing colour pattern with distinct corner markers, records surface
transform/extent and swapchain rebuild reasons/counts, and pumps normal lifecycle
and input events. This establishes presentation and lifecycle only.

The game-facing native provider remains marked incomplete until the relevant
D3D9 adapter/resource/shader subset passes later gates. An early request for
native **game** mode must be reported as unavailable and routed to DXVK before
publishing any guest renderer objects. The log must show that DXVK actually ran.
The native probe must report its own failure rather than displaying a DXVK frame
labelled native.

Pass condition: the native probe visibly presents on both the available stock
and Turnip paths, survives repeated background/foreground and surface recreation,
releases its resources, and preserves a normal DXVK launch afterward. An initial
bounded check can use 300 presented frames and ten background/foreground cycles;
these are smoke checks, not full stability acceptance.

### Startup failure and fallback rules

Renderer choice is fixed before guest renderer objects are created. A failed
native startup can release its partial state and select DXVK at that boundary.
There is **no per-draw or mid-game renderer fallback**: DXVK and the new backend
own different textures, buffers, synchronization and pipelines. A later native
failure requires a clean restart; it cannot silently continue the same frame in
DXVK. The existing driver fallback policy is a separate mechanism.

## M1 file ownership and later work

The M1 factory, DXVK adapter, context, presentation and probe files now exist.
The game-facing native D3D9 adapter remains later work. See the implementation
report for exact configuration, checks and package identity.

| Area | Planned responsibility |
| --- | --- |
| `runtime/renderer_backend.h/.cpp` | Startup selection, requested/actual identity, provider result and factory boundary |
| `runtime/renderers/dxvk/adapter.cpp` | Existing DXVK factory behavior behind the boundary |
| `runtime/renderers/native_vulkan/context.h/.cpp` | Vulkan dispatch, instance/device/queues and capability reporting |
| `runtime/renderers/native_vulkan/presentation.cpp` | Surface, swapchain, frame synchronization and recreation |
| `runtime/renderers/native_vulkan/probe.cpp` | In-app clear/present/lifecycle probe |
| `runtime/renderers/native_vulkan/d3d9_adapter.*` | Later game-facing D3D9 objects and state/resource adaptation |
| `runtime/renderer_profile.c`, `runtime/entry.c` | Startup configuration and probe entry after SDL/window initialization |
| `runtime/d3d9_bridge.cpp` | Route factory creation; retain guest ABI and existing marshalling |
| `runtime/perf.c`, collection tools | Distinguish renderer and driver; preserve existing report compatibility |
| `android/app/jni/CMakeLists.txt` | Explicit native-renderer development target and dependencies |
| `tools/tests/` | Factory/lifetime checks, probe collection and later captured-draw replay |

Use one explicit CMake development option for the native module, default off
until its gameplay gates pass. Files under the nested renderer directories need
explicit source lists: the current root runtime GLOB does not recurse. No broad
bridge regeneration, renderer dependency rebuild, generated game-code rewrite,
or PGO retraining is required merely to introduce the factory.

The current renderer builder overwrites local SDL Java pointer-input fixes.
Preserve that work and avoid running it as routine preparation for this step.

## What follows Step 1

| Milestone | Implementation goal | What will be visible / evidence needed |
| --- | --- | --- |
| **M1: foundation** | Factory boundary plus native presentation probe | DXVK gameplay still works; a separately identified native colour-pattern probe presents and resumes |
| **M2: actual L4D2 draw replay** | Shader translator choice, D3D9 adapter subset, buffers/textures/constants and captured draw data | Actual L4D2 opaque and skinned-model draws render through native Vulkan and can be compared with DXVK |
| **M3: menu and media** | UI/fixed-function subset, state restoration, Bink texture updates and native presentation | Real menu, touch HUD, Valve/L4D2 intro and moving menu background with verified visible frames |
| **M4: Hotel rendering** | Depth/blend/stencil, materials, lighting, shadows, transparency and post-processing | Walk around Hotel with correct survivors, weapons, particles and scene effects |
| **M5: performance and hardening** | Measured upload/descriptor/state reuse, caching and optional parallel recording | Repeatable combat comparisons, sustained resource/lifecycle tests and broader GPU coverage |
| **M6: promotion decision** | Complete acceptance evidence and fallback packaging | Choose the normal backend from measured performance and correctness; retain a working recovery path |

### M2 capture and shader work

M2A is implemented: bounded, pointer-free real draw packets, original-resource
reference versus rebuilt-resource comparison, and independent startup DXVK replay.
Accepted phone inputs include VS2.0/PS2.1 world and VS/PS3.0 character body passes;
do not assume a SM3-only corpus. Stock vertex conversion and private normal shader
variants are captured after the existing compatibility preparation. This is
isolated draw input reconstruction, not full-scene depth/stencil or complete actors.
M2B now validates both translators on all five unique bytecodes and checks
actual paired interfaces/binding layouts. vkd3d 2.2 is the provisional candidate,
with explicit varying/descriptor mappings and separately gated denormal profiles.
M2C now renders the world packets directly through Vulkan and passes the DXVK
pixel gate on both available driver paths, including fresh-process repeats and
tracked resource teardown. The companion shader pack records the reference's
effective anisotropy override as well as paired shader/resource ABI.
[Body replay](NATIVE_BODY_FIXTURE.md) now passes too, with full relative
bone-bank upload and a separately gated arithmetic profile. Whole scenes,
game-facing interfaces are still pending. M2D now presents these draws through
SDL with a separately owned maintenance-fence presenter; the earlier M1 probe
remains unchanged. Its historical teardown limitation is not marked resolved.
Read [the world fixture report](NATIVE_WORLD_FIXTURE.md) and body follow-up.

Use the FNA3D backend-independent trace/replay model as a reference, with our
own bounded real-data fixtures and complete relevant state. See the
[reference follow-up](NATIVE_VULKAN_REFERENCES.md).

The current text D3D trace logs pointers and selected arguments. It is **not a
complete replay capture**. A meaningful replay needs stable resource IDs and the
relevant contents: shader bytecode, declarations, vertex/index buffers, texture
mips, constants, draw parameters, render targets and relevant render state.
Start with small actual-draw fixtures rather than an unrestricted full-session
capture. Disk writes and capture memory must be bounded.

Evaluate the existing DXVK D3D9/DXSO translator and the SM3 translation approach
used by BlackOpsARM against our captured shader corpus before choosing the
native compiler integration. Preserve signed/scaled vertex formats, our
packed-normal shader variants, shader constants, sampler/depth behavior and
exceptional inputs. A generic triangle cannot establish those properties.

The shader catalogue can supply source D3D9 shaders to either backend. Each
backend owns its translated metadata, pipeline recipes and driver-specific
binary caches. Game build, shader/compiler version, compatibility variants and
relevant device options belong in identity checks. Unknown shaders need a
correct compilation path, not skipped draws or an unrelated placeholder.

### M3/M4 behavior that must be counted in scope

M3's texture-resource foundation now exists under the native development module:
COM ownership, CPU backing, lock/copy semantics, upload generations and a
preallocated-staging copy interface. GPU ownership/uploads now have separate
[offscreen acceptance](NATIVE_TEXTURE_UPLOADS.md). Internal
[texture/sampler bindings and UI-subset snapshots](NATIVE_TEXTURE_BINDINGS.md)
also pass component checks. The subsequent [UI draw component](NATIVE_UI_DRAW.md)
passes final host and exact-source stock/DD-Turnip raster/artwork/frame checks.
Internal [programmable ownership/custom blocks](NATIVE_DEVICE_STATE.md) now also
pass CPU and joined GPU checks. The [native media path](NATIVE_MENU_MEDIA.md)
now plays real background/intro files before guest modules, with visible-frame
and teardown evidence. Complete predefined device/state-block/reset /
target/guest-shadow integration, interactive menu controls and complete media
sequencing/A/V acceptance remain open.
See [NATIVE_TEXTURE_RESOURCES.md](NATIVE_TEXTURE_RESOURCES.md) for exact tests and
the next integration gates. This checkpoint does not promote a native game provider.

The current touch overlay uses D3D9 getters/state restoration, textures and
`DrawPrimitiveUP`. Retaining the guest bridge does not automatically make that
work on a new backend. The native adapter must support its actual state subset
and restore the game's state correctly. Keep the controls' behavior and artwork.

Bink's persistent guest texture pointers and alternating frame selection must
retain the v89/v106 fixes. Preserve resource identity, texture copy semantics,
query results, device reset, viewport/scissor and colour-space handling across
menu, video and gameplay. These are acceptance cases, not optional polish.

## References and their boundaries

- [BlackOpsARM native Vulkan renderer](https://github.com/ReeceKetley/BlackOpsARM/tree/main/src/gfx_vulkan): relevant D3D9 SM3 translation, reflected bindings, program/descriptor caches, uploads and render-pass organization. Its integration has decompiled engine structures; those structures and render lists are not Source's.
- [BlackOpsARM native module/harness](https://github.com/ReeceKetley/BlackOpsARM/blob/main/android/cmake/native-vulkan/CMakeLists.txt): useful model for testing actual SM3 draws and resources independently of complete gameplay.
- [BioShock renderer reference](https://github.com/phys-winner/pc_decomp_bs1/tree/cab6eebd98e552e97759ea4078b5fa9f35e3536d/android/render10): useful shader-catalogue, warmup, upload lifetime and cache patterns; its D3D10 engine/shader interfaces do not directly implement D3D9.
- Our existing DXVK/GPL source, driver proxy, movie/vertex fixtures and v106 captures: current behavior/reference and reusable infrastructure.

Inspect and pin the exact source files/dependencies before reusing implementation.
No reference port's reported FPS is evidence of L4D2 performance on this phone.

## Performance acceptance

Instrument CPU work, GPU pass time, pipeline creation, file I/O, resource uploads
and presentation separately. Record actual renderer and driver, cold/warm cache
state, resolution, cap, route/camera and thermal/frequency data. Compare ordered
repeats such as A/B/B/A with consistent settings and multiple combat samples.

Judge pooled frame-time distributions, counts above 50/100/250 ms, worst frames,
CPU/GPU work and memory high-water marks. Exclude initialization/loading from
steady gameplay comparisons while reporting their durations separately. Do not
use averages of five-second percentiles as a pooled percentile.

Record pending compilations and required draws skipped for compilation; the
correctness path requires zero such skipped draws and no missing required
operations hidden behind successful no-ops.

A new default requires correct images and lifecycle plus repeatable useful gains
without material tail-latency or memory regression. If a sample is inconclusive,
retain the evidence and keep the established default. Native Vulkan does not
by itself remove guest AI/animation work or blocking asset I/O.

Support is capability-based. Test stock and supported Turnip on the available
Adreno 750, then expand to other Adreno generations and appropriate system-driver
GPUs. The two drivers on one phone are not cross-device acceptance. Optional
features must have a baseline path; do not add an A750 whitelist.

All 73 add-ons remain disabled for comparisons. LAN acceptance and the Advanced /
Experimental settings UI remain deferred. Preserve current PGO, controls/HUD,
SDL3 and movie/character fixes. Keep private experiments disabled after testing;
the current restored phone state is recorded in the handoff.
