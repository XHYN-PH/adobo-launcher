# Native implicit swapchain and frame commands — November 30, 2026

v136 adds one private native COM implicit swapchain, a real backbuffer child,
GPU Clear and device Present routed to the existing Vulkan WSI backend. Normal
game launch remains DXVK. This joins another part of the live-device boundary;
it does not complete interactive native menus or native gameplay.

Package: **136 / 0.136.0-native-swapchain**,
SHA-256 `5c49bb8d144c75a611dcd3696a2f2d13169176e7ae2aabd83ca453819f0db2e2`,
main Build ID `cfe445e6c03b91a758246620034ffb741ba35764`.
[Exact evidence](../artifacts/native-swapchain-2026-11-30/README.md).

## Implemented behavior

- CreateDevice owns one windowed, single-sample, single-buffer DISCARD swapchain.
  GetSwapChain/GetNumberOfSwapChains/GetBackBuffer, swapchain QueryInterface /
  GetDevice/GetPresentParameters/GetBackBuffer and Present use real interfaces.
  Outputs are owned references; invalid indices/types reject and null outputs.
- Its backbuffer is also the initial RT0, with GetContainer returning the
  swapchain. Standalone render/depth targets still return their device. Public
  swapchain/surface references retain the device; internal ownership does not
  add a reference cycle. Either child can be the final owner of device/factory.
- Clear validates flags, pointer/count pairing, ordered rectangles, requested
  depth range/finite value, depth presence and stencil-compatible format before
  dispatch. Rectangle arrays clip to the viewport; render scissor state is
  ignored. These rules follow Microsoft's [Clear documentation](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9-clear).
  Backbuffer parent behavior follows [GetContainer](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3dsurface9-getcontainer).
- The synchronous fixture backend records actual vkCmdClearAttachments with
  preserved loads/stores, maintains retired image layouts, retains targets with
  the GPU fence and commits layouts only after retirement. It clears color /
  depth/stencil, reads full/partial color output and verifies untouched pixels,
  viewport clipping and scissor independence. Subsequent indexed rendering now
  LOADs those contents; it no longer discards them at render-pass start.
- Device/swapchain Present passes the implicit backbuffer to the backend even
  when another RT is bound. In native viewers, each frame calls Device9 Present,
  which blits that actual GPU backbuffer to Vulkan WSI and retires submission /
  presentation fences before returning. The event loop still handles surface
  recreation, Home/resume and viewer crop controls. It is not engine menu input.
- Clear/Present share draw's lost-device and callback-reentry gates. Callback
  failures propagate; DEVICELOST latches cooperative status, while a retryable
  presentation result does not. Missing backends fail explicitly.

## Verification

Host ASan/UBSan contracts and the actual ARM64 CPU suite pass 19 constructor
allocation rollbacks, real child-only lifetime transitions, rejected Clear /
Present calls, reentry and separate mocked Clear/Present loss paths. Ten thousand
allocation-free CPU/mock Clear/Present cycles pass alongside the previous
10,000 indexed dispatches and buffer/target suites. ARM64 has no sanitizers;
its Vulkan callbacks are mocked.

All 16 actual Intel native COM draws preserve v135 native image bytes exactly,
with real full/partial Clear readbacks, runtime shader identity, four retired
Clear/draw batches per case and zero tracked handles. Host pixel acceptance is
still **13/16**, process exit1 at bound2; the same three Intel card differences
remain failed. Default transient/offline logo and all 88 factory checks pass.

All 20 in-app stock/DD-Turnip runtime draws preserve v135 native bytes exactly,
with real Clear readbacks, zero offline packs/DXVK draws/unavailable methods and
balanced COM/GPU resources. Pixel acceptance remains **19/20**; Turnip card002
max3 remains failed at the unchanged bound2.

Stock text / Turnip logo viewers call actual Device9 Present on every frame,
retiring **683/683** WSI requests with matching COM counts, tap/crop and same-PID
Home/resume. Resumed screenshots were inspected. Normal DXVK ready-menu /
background and visibly foreground same-process resume pass separately in
PID15323, including SDL Home stop and `dxvk,dxvk,game` telemetry. The first
readiness attempt had suppressed log tags; the accepted retry temporarily
enabled two scoped tags and restored both to their original empty values.

Final preferences/cmdline/gamedir/private-file list and exact 73-disabled add-on
bytes match the starting snapshot. Test configs/marker are absent, v136 is
installed and stopped. The intermediate engine 72-disabled orphan rewrite and
initial failed checks remain saved. Tests cover the connected Vivo V2425A /
Adreno750; other Adreno generations and Mali have not been physically accepted.

## Limits and next work

This is a serialized private callback backend, not a published live guest
provider. The replay still draws one captured packet; texture/transform/clip /
reference metadata remains captured and shader compilation is per callback.
The clear verification uses menu/world/body captures at least 9x8 pixels.
Clear creates temporary command/render-pass/framebuffer resources, and Present
synchronously drains WSI. These are correctness paths, not a performance claim
or a finished pipelined frame scheduler.

Only DISCARD with null source/destination/dirty rectangles, no HWND override and
zero flags is supported. Unsupported Present flags return NOTAVAILABLE rather
than pretending to honor DONOTWAIT or gamma conversion. A bounded WSI retry
returns WASSTILLDRAWING even for flags0: this private behavior still needs the
full blocking D3D9 policy before live publication. See Microsoft's [Present
contract](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3dswapchain9-present).
Additional swapchains, fullscreen/MSAA, frontbuffer/display/raster status,
Reset, full caps/blocks, texture-backed targets and complete guest-object /
texture/state routing remain unavailable. Physical device-loss recovery,
validation-layer/TSan runs, full-game stability, FPS/stalls and other GPUs are
not established by these tests.

Next connect live menu resource/state/guest calls, fill the capabilities and
state-block/reset contracts that those calls require, and join menu/media/input
through the device. Keep native publication guarded until that path works;
then Hotel and repeatable performance comparisons follow. Keep all 73 add-ons
disabled; LAN and settings experiments remain deferred.
