# Native Vulkan foundation — November 30, 2026

Shared-source update December 2: active app sources now use
**`com.xhyn.adobo.launcher`** (Adobo Launcher), with newer SDL dialog/sensor and
common display/post-proxy changes. The 44 checked native core files are unchanged.
[Sync evidence](../artifacts/shared-sync-2026-12-02/README.md) separates the current
local new-package APK from the last verified old-package APK below. No new
build/install or device acceptance ran during that sync; native game publication
remains guarded. Future tests need fresh new-package settings/addon baselines.

Last verified installed package: **v136 / 0.136.0-native-swapchain**, SHA-256
`5c49bb8d144c75a611dcd3696a2f2d13169176e7ae2aabd83ca453819f0db2e2`.
The animated landscape launcher, controls, SDL Java fixes and PGO remain intact.
Native L4D2 gameplay is not implemented yet; DXVK remains the normal game
renderer. Earlier no-APK/component records below are historical checkpoints.

**v136 adds a real implicit COM swapchain, backbuffer, Clear and Present.**
[Frame command report](NATIVE_SWAPCHAIN.md): host/ARM64 ownership/failure suites
pass; all 16 host and 20 stock/DD-Turnip phone native images retain v135 bytes,
including actual full/partial Clear readbacks and preserved-load indexed draws.
Pixel acceptance remains 13/16 host and 19/20 phone, with known failures retained.
Both phone native viewers call Device9 Present, retire 683/683 WSI requests and
pass same-process Home/resume. Normal DXVK visible menu/background/resume also
passes; original settings/73-off bytes and temporary log tags are restored, with
v136 installed and stopped. Complete live guest/menu/state/texture/caps/reset
and a pipelined frame scheduler remain open; no gameplay FPS gain is claimed.
Historical unavailable swapchain/Clear/Present statements below describe v135
and earlier, not this bounded private implementation.

**v135 adds a private real COM factory/device draw path and is installed.**
Resident fixtures now call CreateDevice, native resource/state /
scene APIs and DrawIndexedPrimitive, compile from native shader interfaces, and
reach the actual Vulkan renderer. All sixteen host images preserve v134 bytes;
13/16 pixel acceptance remains unchanged. Sanitized ownership/range/reentry /
OOM contracts, 10,000 allocation-free CPU dispatches, transient/offline rendering
and all 88 factory cases pass. After reconnection, ARM64 CPU contracts execute
successfully; all 20 stock/DD-Turnip native COM draw images preserve v134 bytes
with zero unavailable/leaked resources, retaining the known 19/20 pixel result.
Native viewers retire 696/696 presentation requests through tap/Home-resume;
normal DXVK visible menu/background and same-process resume pass separately.
Settings and exact 73-off bytes are restored; v135 is stopped.
Textures/reference metadata remain captured; complete swapchain/Clear/Present /
caps/blocks/reset/live guest/menu remain open. The live factory stays DXVK.
Read [the COM device report](NATIVE_COM_DEVICE.md) for evidence and next contracts.

**Owned native render targets now feed the resident indexed draws.** Real GPU
color/depth ownership, linear/sRGB views, standalone surface interfaces and
binding validation join the existing draw fence. Host sanitizer/ownership/OOM /
10,000 allocation-free binding checks pass; host/stock/DD-Turnip clear/readbacks
retire 121 frames per color branch with two fixed target allocations. All 16
host and 20 phone native images retain v133 bytes; pixel acceptance remains
13/16 host and 19/20 phone, with existing failures unchanged. Native previews
retire 698/698 presentation requests through tap/Home-resume; normal DXVK visible
menu/background/resume passes separately. v134 is installed/stopped, settings
and exact 73-off bytes restored. Read [the target report](NATIVE_RENDER_TARGETS.md).
GPU-only fixture ownership does not publish a device or engine-menu UI. Next is
the native device/factory/guest boundary and live resources/state/menu integration.

**Persistent native geometry uploads and fenced indexed draws now pass host and
bounded stock/DD-Turnip phone checks; v133 is installed.** Three mapped versions preserve data held
by pending draws, use tracked dirty ranges and retire through reusable fences.
Actual Intel readbacks pass three old/new versions plus 120 steady updates per
branch with three fixed allocations. All 16 resident menu draws preserve prior
native bytes with balanced resources and clean sanitizers; the same three Intel
pixel failures remain (13/16). Mock ownership/OOM/timeout suites and all 88 factory
checks pass. Eleven APK libraries pass 16 KiB alignment; only libmain changes.
The owner resumed phone work: both drivers pass standalone uploads, all 20
in-app images preserve v132 bytes, and all draw buffers retire. Pixel acceptance
remains 19/20, with Turnip card002 still failed. Native previews retire 753/753
presentation requests through tap/Home/resume. Normal DXVK visible menu/background
and same-process resume pass separately; an initial Home-only screenshot is
retained as insufficient evidence, with the final focus-checked run accepted.
Original settings and exact 73-off addon bytes are restored; v133 is stopped.
Default game rendering stays DXVK, and resident
uploads require explicit private fixture opt-in. Read
[the upload report](NATIVE_BUFFER_UPLOADS.md). Next is live native
device/target/state/guest and menu integration. No new FPS or
cross-device acceptance is established.

**Runtime native shader compilation now runs inside the Android app.** Pinned
vkd3d-shader 2.2 generates SPIR-V and native ABI maps from the real D3D9 bytecode,
with paired-stage caching and the existing constant-bank repair. Host/full-C
sanitizers and physical ARM64 CPU checks pass 21 cases and validate 42 modules.
Twenty stock/DD-Turnip phone draws compile without offline packs and reproduce
all previous native readbacks; 19 pass pixels, with Turnip card002 still max3.
Host pixel acceptance remains 13/16. Runtime text/logo previews pass input and
same-process Home/resume, retiring 635/635 presentation requests. Normal DXVK
ready-menu Home/resume also passes. v132 is stopped with original settings and
all 73 add-ons off. Read [the runtime shader report](NATIVE_RUNTIME_SHADERS.md).
That installed checkpoint precedes the host-verified uploads above. Live native
device/menu integration, full gameplay and FPS/stability acceptance remain open.

**November 30 source work adds real native shader/declaration/VB/IB objects.**
Host sanitizers and phone ARM64 CPU checks reconstruct all 16 actual menu packets
byte-for-byte through these COM objects and programmable state. The host Vulkan
renderer's recovered-resource output matches every saved native image exactly;
pixel acceptance remains 13/16 against phone references with the existing bound
and failures. Changed-range CPU upload preparation and private lifetime/reset /
allocation rollback pass. Two Android app-target objects compile; no APK build,
install or libmain relink ran. Shader compilation, GPU buffer upload/renaming and
live device/draw/target/guest integration remain open. Read
[the object report](NATIVE_DEVICE_OBJECTS.md) and its retained desktop diagnostic
failure; final SDL-offscreen checks keep sanitizers enabled and pass.

**Real programmable menu draws now execute in the native fixture path.** Eight
captured stock-driver draws match DXVK byte-for-byte, including movie planes,
logo, cards and text. DD-Turnip passes seven; card 002 remains outside the fixed
two-level error gate (max 3). Native text/logo presentation passes tap and one
same-process Home/resume on each available driver, retiring 1394/1394 present
resources. All four world/body outputs remain byte-identical to earlier accepted
native outputs. Host sanitizer/resource checks complete, but three Intel pixel
comparisons still exceed the gate. Full native-menu acceptance is incomplete.
Read [the menu draw report](NATIVE_MENU_DRAWS.md). Live native-device/factory and
engine input integration are still needed for an interactive native menu.

Private configs are removed, original preferences/cmdline/driver marker and
all 73 disabled addon-list bytes are restored. Normal DXVK startup and fully
loaded menu Home/resume pass on v131; the app is stopped afterward. No gameplay
FPS, Hotel, broader GPU or full-stability acceptance is established.

**Real native background/intro playback now works in a private startup mode.**
Actual game Bink files decode through native FFmpeg, convert from YUV on Vulkan
and present through SDL without D3D9 objects or DXVK rendering calls. Stock and
DD-Turnip pass visible playback and resource retirement on Adreno 750. Clean
12-second background runs upload all 288 frames without skips. Recorded stock
pixels match successive source frames at 24.03 visible updates/s. Turnip
Home/resume + recording passes with four background / one intro catch-up skips;
intro PCM is nonzero but listening/lip-sync were not measured. This is not yet
interactive native menu UI, automatic intro sequencing or a gameplay/FPS result.
Read [the media report](NATIVE_MENU_MEDIA.md).

That earlier continuous-media acceptance was collected on v128; its code remains
unchanged in v131. The latest menu-draw and restoration evidence is recorded
above. Next: interactive native menu, then Hotel and measured performance /
stability; full M3 remains open.

**M3 programmable state ownership and custom COM blocks pass component checks.**
Private shader/declaration/index/16-stream references and constant banks survive
allocation-free internal snapshots. Custom blocks record selected changes while
live state stays unchanged; COM ownership, recapture/apply masks and conservative
reset/epoch gates pass host and ARM64 CPU checks. Actual HUD drawing now uses
the recorded block/export and restores original state on host/stock/DD-Turnip.
Four Android objects and resource/factory regressions pass. Predefined ALL /
PIXEL / VERTEX blocks remain unavailable; GPU resource integration, full device /
reset / targets / guest shadows and menu/gameplay remain open. Read
[the state ownership report](NATIVE_DEVICE_STATE.md).

**M3 native UI rasterization now passes host and final stock/DD-Turnip checks.** Actual
touch circle/ring/font generators and quad/setup bodies render through Vulkan.
Synthetic pixels are exact; artwork and perspective interpolation differ by at
most one channel level within the fixed bound of two. The main stress run
retires all 124 batches with two vertex allocations and balanced owned handles;
120 steady frames create no new explicit allocations/pipelines/handles. Android
object compilation and shader regeneration/validation pass. The phone runs use
that exact source, and their synthetic/HUD RGB readbacks are byte-identical.
Synthetic and varying-RHW RGBA max errors are 0 on both; artwork max is 1.
No full native device/state block/reset,
actual menu/gameplay, WSI or FPS improvement is established. Read
[the rasterization report](NATIVE_UI_DRAW.md).

**M3 texture/sampler bindings and internal UI state now pass component checks.**
Bounded caches, private resource ownership, paired linear/sRGB views and explicit
sampler behavior pass stock/DD-Turnip and host Intel tests. The synced touch HUD
setup passes 10,000 allocation-free subset capture/restore cycles on host/ARM64.
All 52 factory cases and four exact app-target object compilations pass. The
subsequent offscreen UI draw component is recorded above; full device/state-block /
reset behavior and moving menu/media acceptance remain open. No FPS gain or
broader-device acceptance is established.
Read [the binding/state report](NATIVE_TEXTURE_BINDINGS.md).

**M3 native GPU uploads now pass offscreen component checks.** CPU texture
resources feed owned Vulkan images/views through fenced reusable staging slots.
Stock/DD-Turnip on the phone and Intel on the host pass exact raw format/mip /
dirty/recreation readbacks and 48 real menu-frame plane sequences. Each sequence
retires 144 uploads with five stable uploader allocations and zero tracked handles
after cleanup. Numeric profile/compatibility limits are explicit; this is not
DXVK material parity or visible native video. No new APK was built/installed.
The subsequent binding/state foundation is recorded above; device integration
and real menu/media remain pending. Read
[the upload report and failed-attempt history](NATIVE_TEXTURE_UPLOADS.md).

**M3 texture-resource foundation is implemented, not connected to the game.**
Real texture/surface COM interfaces, CPU backing, lock/copy semantics and bounded
independent upload histories pass host ASan/UBSan and standalone ARM64 CPU checks.
The 48-frame real menu-plane copy corpus matches on host and phone. A caller-owned
staging-copy interface allocates no heap memory. The Android app-target object
compiles. That earlier CPU-only checkpoint built no Vulkan path; subsequent
GPU-upload checks are recorded above. Native device/state/bindings and real
menu/media acceptance remain open. No new APK was built or installed.
Read [the implementation and limits](NATIVE_TEXTURE_RESOURCES.md).

**M2D native fixture presentation now passes** on stock and DD-Turnip. Actual
world/body attachments are retained on the native GPU device and displayed
through SDL, with full/cropped views and tap input. Four fresh runs each pass
ten same-process Home/resume cycles and clean teardown. All 12,161 queued
present-resource fences retire; tracked handles finish at zero. Original
world/body readbacks and all four headless regressions retain their preceding
bytes. Read [the presentation report](NATIVE_FIXTURE_PRESENTATION.md).

This is static fixture presentation, not native gameplay or an FPS result.
The new presenter requires queried maintenance features; the older M1 pattern
probe is unchanged. Its independent teardown hardening is still open. Next
are native game-facing resource/state/object interfaces and menu/media coverage.

**M2C body replay now passes** on the available stock and Turnip paths. Stock
matches its saved body reference exactly; Turnip's maximum channel error is 1.
Coverage masks match, repeats are identical, and all 67 tracked handles are
released per run. The stock private weight/normal variant is retained. Read
[the body fixture report](NATIVE_BODY_FIXTURE.md) for the relative bone-bank
repair, explicit arithmetic/float-control profile and acceptance limits.
World readbacks remain byte-identical to their v121 results on both drivers.
These v123 checks were offscreen draws. Presentation is now recorded above;
game-facing resources/state, menu/media and scene coverage remain open.

**M2C world replay now passes**: the actual captured world draw renders through
owned native Vulkan resources, with fence-completed readback. Stock matches
its DXVK reference byte-exactly; Turnip differs by at most 2 channel levels.
Both coverage masks match, fresh-process repeats are identical, and all 53
tracked handles are released per run. See [the implementation and limits](NATIVE_WORLD_FIXTURE.md).
This is offscreen rendering of one material patch; native scene/
game-facing interfaces and presentation integration remain open. No FPS gain
or cross-device stability is established.

M2A now captures real bounded world/character-body draw inputs and independently
replays them through DXVK before any guest game modules load. Both stock and
Turnip fixtures match their references byte-exactly on v119. This supplies the
shader/resource corpus for native translation; it is not a native game renderer
or a performance result. Read [DRAW_CAPTURE.md](DRAW_CAPTURE.md) and
[the evidence](../artifacts/draw-replay-2026-11-27/README.md).

M2B's [offline compiler comparison](SHADER_TRANSLATION.md) passes all five
actual shaders for DXSO and vkd3d, including paired signature/binding checks.
vkd3d 2.2 is provisionally selected for native fixture work. M2B itself was
host-only and changed no Android package or driver; its world-shader execution
is now checked in M2C above. Full-character and numeric edge-case coverage remains open.

The M1 presentation/lifecycle counts below remain historical v112 checks; they
were not rerun as a full M1 acceptance suite on v119.

## What exists

The bridge now calls a renderer factory. Its DXVK adapter preserves the original
Direct3DCreate9 behavior, including the bounded exception retry and affinity scope.
Guest object wrapping, generated D3D9 marshalling, character fixes, upload caching,
movies and controls retain their existing implementations.

The second module is an actual in-app Vulkan presentation probe. It runs after SDL
window creation and before loading the guest game. It creates its own Vulkan
instance/device/queues/surface/swapchain through the SDL-selected system or AdrenoTools
proxy loader, and presents a moving asymmetric colour pattern with distinct corner
markers. It never publishes a fake game-facing native D3D9 object.

Renderer request and actual renderer are separate from driver identity. A native
**game** request explicitly falls back to DXVK before publishing objects. A native
**probe** failure reports failure and exits its path; a DXVK frame is never substituted
and labelled native. No per-draw or mid-game fallback is implemented.

The existing CSV `backend` column still means driver. Appended fields are `renderer`,
`requested_renderer`, and `requested_mode`; existing field order is preserved. The v107
intermediate used `renderer_mode` for the last field, corrected to `requested_mode` in
the probe builds.

## Ownership and lifecycle

- Two preallocated frame slots own command pools/buffers, acquire semaphores and
  submission fences. Command pools reset only after their frame fence signals; failed
  acquisition/recording does not reset a fence prematurely.
- Present wait semaphores belong to acquired swapchain images, rather than frame
  indices. The swapchain is bounded to 16 images; GPU and surface format/queue
  enumerations are bounded too. See [Khronos semaphore reuse
  guidance](https://docs.vulkan.org/guide/latest/swapchain_semaphore_reuse.html).
- Native code makes no vkAllocateMemory calls for this shaderless attachment-clear
  probe. Its counters track explicit owned handles, not driver allocations, total GPU
  memory or all loader/SDL objects. Swapchain images and command buffers have
  parent-owned lifetimes.
- No GPU-idle wait occurs in the ordinary draw loop. Rebuild/background/teardown use an
  idle boundary. **Limit:** core Vulkan's idle functions do not formally prove
  presentation completion during teardown; the [maintenance-extension
  discussion](https://docs.vulkan.org/guide/latest/swapchain_semaphore_reuse.html#_vk_ext_swapchain_maintenance1_extension)
  explains this. Present-completion fences remain a hardening task before promotion.
- SDL3 application lifecycle events are watcher-only. The watcher publishes atomic
  flags; Vulkan destruction/recreation stays on the probe loop. Nonblocking Android
  pause is enabled before SDL initialization only for the selected probe. Normal DXVK
  retains its original pause behavior.
- Android may remove its native window before the pause notification. Surface loss
  releases owned state and defers recreation to the loop after pumping SDL events. A
  focused foreground restore has a five-second timeout; background waiting does not
  busy-spin or count as successful presentation.
- The initial probe deliberately uses supported identity/compositor rotation, with 16:9
  letterboxing. It reports current/selected transforms and extent. Unsupported identity
  surfaces fail explicitly. Application pre-rotation and its projection/input transforms
  remain future work; this probe is not an optimized game presentation path.
- SUBOPTIMAL results retain valid presentation and are counted; they do not cause a
  rebuild loop. Rebuilds follow SDL resize/resume, OUT_OF_DATE or surface loss.

Probe diagnostics also write `save/native_probe.log`, bounded to approximately 128 KiB
with a reserved failure/teardown record. Normal gameplay does not open this file. This
avoids relying on app logcat messages, which were absent in some phone sessions.

## Development configuration

The ordinary game does not create a test configuration. For a deliberate probe
experiment, the app-private `files/renderer-test.conf` contains:

```ini
renderer=native-vulkan
mode=renderer-probe
```

Default/missing values select `renderer=dxvk` and `mode=game`. Invalid requests select
safe defaults with a diagnostic. Requests freeze at process startup; force-stop/restart
for a new experiment. There is no experimental settings UI.

Build the development module explicitly, retaining the PGO profile:

```bash
python3 tools/build_android.py \
  --cpu-profile artifacts/cpu-optimization-2026-11-26/training/manifest.json \
  --native-vulkan-probe \
  --output artifacts/native-vulkan-probe-2026-11-27/Left4Dead2-v112-native-probe-arm64.apk \
  --log-dir artifacts/native-vulkan-probe-2026-11-27/build-v112
```

Omit `--native-vulkan-probe` for an ordinary build without the module. The CMake option
defaults OFF; the builder writes a recognized generated `native-renderer.cmake` include
containing ON/OFF. This avoids an AGP argument change that would unnecessarily create a
separate game-shard build cache. The current development APK includes the module; its
default game path is still DXVK.

The probe requires a capability-checked Vulkan 1.1 loader and physical device,
graphics/present queues, a colour-attachment surface and a supported identity transform.
No Adreno-model allowlist was added. This changes the development probe's floor, not the
existing game/driver selection policy.

A 1.0-instance prototype crashed in the phone's custom Android loader surface-format
query. Symbolization and the preserved v111 symbols are in the evidence directory. v112
requests 1.1 and checks support first. The exact internal null callback was not
established; the checked AOSP main-branch source is additional reference, not a matching
Vivo binary source.

With a configured probe and the expected APK already installed:

```bash
python3 tools/tests/native_probe_device_test.py \
  --serial 10CF9U16AP005KP --driver turnip --version-code 112 --cycles 10 \
  --output artifacts/native-vulkan-probe-2026-11-27/v112-turnip-probe-approved
```

The collector checks the moving pattern, normalized touch, ten same-process Home/resume
cycles, and clean Escape teardown. It saves the previous probe log before resetting it.
Screenshot colour checks use the embedded ICC profile: this phone encodes Display-P3
values that differ from sRGB bytes.

## Verification and remaining work

The same v112 APK completed 6,341 stock-driver and 6,338 Turnip presents, ten
same-process background/foreground cycles per driver, and clean tracked-handle
teardown (223 created / 223 destroyed each). Normal DXVK movies, Hotel models,
HUD/touch, a short horde smoke and resume were also checked. The phone is back
at the moving menu with all 73 add-ons disabled and private overrides removed.
An explicit D3D9 video-mode Reset was not separately forced.

See [raw evidence and package
identity](../artifacts/native-vulkan-probe-2026-11-27/README.md) and [factory-only
checkpoint](../artifacts/renderer-factory-2026-11-27/README.md). This foundation does
not establish a game FPS gain, full-game stability, GPU validation-layer acceptance, 16
KB-page-device execution, or support on other physical GPUs.

Next is M2 in [the roadmap](NATIVE_VULKAN_ROADMAP.md): bounded actual L4D2 draw/resource
captures, shader-translation comparison, and an opaque/skinned draw replay checked
against DXVK. The game-facing D3D9 resource/state/shader adapter, media/HUD coverage and
gameplay milestones are still pending. Keep all 73 add-ons disabled; LAN acceptance and
experimental settings UI remain deferred.
