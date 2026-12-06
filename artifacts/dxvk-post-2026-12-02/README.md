# DXVK candidate inspection — December 2, 2026

The owner clarified **list only, then choose implementation**. All started,
untested runtime/post-proxy edits have been withdrawn. `restoration.json` checks
all 11 preserved source/config/SDL files against their pre-work fingerprints.
No build, APK installation, device operation or settings change ran. Native
Vulkan implementation stays on hold while the owner selects DXVK work.

`before/` preserves original files; `withdrawn/` and `*.started.diff` preserve
unfinished ideas only. They are not tested or approved patches and must not be
applied automatically. In particular, the unfinished acquisition wrappers were
not wired through both Vulkan entry-point lookup paths and were never compiled.

Candidates for selection:
1. Correct PanVK driver recognition using its named enum (identity correction;
   no established FPS benefit).
2. Direct presentation when post-processing is exactly neutral, avoiding private
   offscreen images and an extra fullscreen pass; preserve live effect toggles.
3. Create/cache only requested post-filter pipelines, rather than all four at
   every swapchain creation; preserve failure and live-mode-switch behavior.
4. Correct post-wrapper synchronization/error handling, including failed-submit
   fences, all present wait semaphores and safe swapchain-route transitions.
5. Validate effective DXVK options/capability gating and applied game CVars.
6. Measure/tune compiler worker counts, caches and frame pacing on repeatable
   cold/warm scenes, with all mods disabled and actual resolution/focus recorded.
7. Add per-frame DXVK/bridge hitch attribution before guessing at combat stalls.

Code inspection found the post wrapper currently creates four pipelines,
allocates offscreen resources even for neutral settings, truncates present waits
to eight, and ignores some wait/reset/recording errors. These are source findings,
not a proven cause of the supplied Mali log's stalls or buffer-queue warnings.
A missing/failed submit can leave a reset fence unsignaled; that path needs a
real regression test before changing behavior. Queue-family handling and driver
integration also require inspection; do not assume this scratch work covers them.

Primary API references consulted for synchronization/creation semantics:
- https://docs.vulkan.org/refpages/latest/refpages/source/vkQueuePresentKHR.html
- https://docs.vulkan.org/refpages/latest/refpages/source/vkCreateGraphicsPipelines.html

No device is visible in the ADB check from this inspection. No frame-time or
pixel acceptance result was collected.
