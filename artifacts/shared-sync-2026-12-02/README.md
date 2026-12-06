# Shared-source sync — December 2, 2026

Local catch-up and continuity sync. Root Git is `master` at
`6bb6d82d87fcb96f7187834e9fe146a7c183a337`, with no remote. No network fetch,
pull/merge, branch reset, clean, regeneration, build or installation ran.
The latest changes already exist in this shared working directory.

## Current integration

- ApplicationId/namespace: `com.xhyn.adobo.launcher`, Adobo Launcher; 29 Kotlin
  sources moved from the former package, plus manifest/input/probe/preview JNI
  owners matching the new namespace. Manifest activity classes resolve in source.
- New source includes imported-driver management/probing, touch/HUD editing,
  in-game menu, setup/LAN/logging, and Vulkan post-processing/display controls.
  CMake adds `l4d2_vkcheck` and `l4d2_touchpreview` and links the Vulkan proxy.
- The D3D9 bridge now communicates source size/viewport to the post proxy, honors
  forced resolution/aspect, uses pixel window size and extends Reset recovery.
  The bridge diff is retained; no claim it has passed this sync's device tests.
- Two fingerprinted files changed since the RE6 audit: SDLActivity routes
  messageboxes/library errors through M3EDialogHelper and drops idle accelerometer
  start; SDLSurface drops pause/resume accelerometer toggles. Current relative
  mouse/captured-pointer paths remain in source, and gyro uses its own listener.
- Preserve the three files under `preserved-sdl/` before rebuilding SDL Java.
  They include local pointer/dialog/sensor changes that upstream copies erase.
- Forty-four fingerprinted native renderer files are unchanged. DXVK is the
  selectable game renderer; native Vulkan is still unselectable/development-only.
  The native live menu/resource/state/guest boundary remains unfinished.
- Debug logging is off by default and the activity exports L4D2_LOG_LEVEL=0.
  Future log-readiness tests should use temporary `extra_debug_logs=true` and
  current package names. Capture fresh prefs/addon bytes, not old-package state.
- Sustained/ADPF hints and other new launcher controls are existing source work.
  This sync neither enables them nor establishes performance/cross-GPU results.

## Package distinction

`package-state.json` and `local-apk-manifest.txt` inspect the existing output APK:

- `android/app/build/outputs/apk/release/app-release.apk`
- package `com.xhyn.adobo.launcher`, 136 / `0.136.0-native-swapchain`
- SHA256 `191e7444b0a823d65d3167b51303e585826afbf88a60528802fef5a2dc3d29e2`
- 13 ARM64 libraries, including the new Vulkan probe and touch preview.

It is not the last device-tested `com.valvesoftware.l4d2` v136 artifact (SHA256
`5c49bb8d144c75a611dcd3696a2f2d13169176e7ae2aabd83ca453819f0db2e2`).
Matching version labels do not identify matching binaries. The current local
APK was not rebuilt, source-matched, installed or device-tested by this sync.
ADB lists no device; no settings, shared game files or addon list were touched.
All 73 add-ons must remain disabled for the next test; LAN acceptance is deferred.

## Evidence

- `before.json`, `after.json`, `verification.json`: source/config fingerprints
  and preservation; only handoff/build/status docs are intentionally updated.
- `git-status.txt`, `tracked.diff`: full initial dirty/untracked status and
  tracked patch, including pre-existing CRLF GEMINI changes.
- `diffs/`: selected pre-existing build/bridge/test differences against v136.
- `source-checks.json`: 29 source packages, manifest activity resolution, static
  dialog-call/JNI owner consistency, retained pointer path, sensor-call removal
  and native game guard. These are source checks, not compilation or runtime tests.
- `preserved-sdl/`, `docs-before/`, `final-docs/`: exact current SDL copies and
  documentation before/after this sync.

The RE6 audit had already captured 20 pre-existing changes/missing old paths
relative to v136. Those remain preserved. No other party's code was reverted.
Continue from the current package/display/SDL baseline when live native-menu
work resumes, retaining PGO, the native build flag, shader/compiler/driver
policies and unchanged pixel thresholds.
