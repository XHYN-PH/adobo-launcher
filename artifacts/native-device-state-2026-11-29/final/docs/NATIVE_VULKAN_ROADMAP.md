# L4D2 native Vulkan backend — roadmap, November 29, 2026

Status: **M1 presentation, M2A input/reference harness, M2B compiler comparison, M2C world/body replay and M2D native fixture presentation implemented.**
See [the implementation and acceptance limits](NATIVE_VULKAN_STATUS.md).
Further reference checking is recorded in
[NATIVE_VULKAN_REFERENCES.md](NATIVE_VULKAN_REFERENCES.md). The owner selected
building a second backend and requested this roadmap before implementation.
The current source and installed development APK are v127 / `0.127.0-native-fixture-present`.
Actual world and character-body fixtures independently replay byte-exactly through
DXVK on stock and Turnip. See [the harness](DRAW_CAPTURE.md) and
[evidence](../artifacts/draw-replay-2026-11-27/README.md).
The [M2B comparison](SHADER_TRANSLATION.md) provisionally selects vkd3d-shader
2.2 for native fixture work. [M2C world replay](NATIVE_WORLD_FIXTURE.md) now passes
its predeclared pixel gate on both available drivers: stock exact, Turnip maximum
2 channel levels. [Body replay](NATIVE_BODY_FIXTURE.md) now also passes: stock
exact, Turnip maximum 1, using a repaired relative constant-bank bound and an
explicit refactoring-disabled profile with queried float-control support.
Broader numeric/material coverage remains open.
The subsequent [native presentation checkpoint](NATIVE_FIXTURE_PRESENTATION.md)
displays these real attachments on both drivers, with forty combined same-process
Home/resume cycles and present-resource fence retirement before cleanup. This
is a static fixture viewer, not native game/menu rendering. Native game-facing
object/resource/state interfaces and menu/media are next. The first
[texture/surface resource component](NATIVE_TEXTURE_RESOURCES.md) now passes host
sanitizers, Android object compilation and standalone ARM64 CPU checks, including
48 decoded menu frames. That initial CPU-only checkpoint had no GPU integration;
the subsequent upload component is recorded next. No newer APK was installed
and the full M3 milestone remains open.
Its subsequent [native GPU uploader](NATIVE_TEXTURE_UPLOADS.md) now passes
offscreen image/view, fenced-upload, exact readback and plane-sampling checks on
stock/Turnip and the host Intel GPU. The subsequent
[texture/sampler bindings and internal UI-state subset](NATIVE_TEXTURE_BINDINGS.md)
now pass component checks, including the synced touch setup's 10,000
allocation-free restore cycles. The subsequent [offscreen UI rasterizer](NATIVE_UI_DRAW.md)
now passes final host and exact-source stock/DD-Turnip pixels, actual HUD artwork,
perspective and frame/failure checks; the Android object compiles. Complete native device /
state-block/reset support and visible menu/media remain the next gates. The
newer animated landscape v127 launcher is retained; UI draw work installed no APK.
Native game rendering remains M2 onward; DXVK is still the game default.

The subsequent [device-state component](NATIVE_DEVICE_STATE.md) adds private
programmable binding ownership, 16 streams/constants, allocation-free internal
snapshots, custom COM blocks and conservative reset/epoch gates. Its recorded
UI block feeds actual GPU HUD draws and restores original state on host and both
phone drivers. Predefined ALL/PIXEL/VERTEX blocks, actual native resource
producers and complete device/reset/target/guest-shadow integration remain open.

The first deliverable is a renderer boundary plus a working native Vulkan
presentation probe. Native L4D2 gameplay follows in later milestones. A clear
screen or triangle alone will not be reported as a working game renderer or a
performance improvement.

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
pass CPU and joined GPU checks. Complete predefined device/state-block/reset /
target/guest-shadow integration and actual menu/media acceptance remain open.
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
SDL3 and movie/character fixes. This plan does not change an installed package
or device configuration.
