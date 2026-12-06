# Adobo v159 — Final release

**Development has stopped.** v159 is the final published build of this Adobo
Launcher version. The source and development records remain available for
reference and preservation; no further updates are planned for this version.

[Download the APK](https://github.com/XHYN-PH/adobo-launcher/releases/tag/v159)
· [Project README](README.md)

## Changes in v159

- Separated renderer configuration and cache ownership so different backend
  versions and diagnostic runs do not share incompatible data.
- Preserved existing GPLALL state and pipeline caches, allowing previously
  prepared data to remain usable without clearing the cache.
- Made renderer configuration writes atomic to avoid using partially written
  settings after an interrupted write.
- Added clearer handling for unavailable cache locations. Optional caches can
  be disabled, while failed required configuration setup stops startup instead
  of silently using stale settings.
- Kept app-owned cache paths from being redirected by custom driver environment
  overrides.

This build retains the earlier launcher, touch/HUD controls, SDL3 integration,
intro/menu video playback, graphics filters and performance refinements. The
gameplay renderer remains **DXVK GPLALL 2.6.9-1** with the retained project patches;
DD-Turnip remains available on compatible Adreno devices.

## Carried forward from earlier builds

- Reduced unnecessary launcher, hidden-overlay and statistics polling work.
- Batched debug logging and kept expensive diagnostics optional.
- Retained vertex/upload refinements and avoided redundant constant updates.
- Improved cached native-function lookup and reclaimed optional cache memory
  when Android reports memory pressure.
- Preserved the PGO build, graphics-filter controls, touch/HUD work and media
  playback improvements.

These are retained changes from earlier internal builds, rather than features
newly introduced by v159.

## Verification

The original build passed its targeted host and ARM64 checks, plus menu video,
graphics-filter switching, Home/resume and a campaign-map/character check using
DD-Turnip on one Adreno 750 at 1600 × 720 internal resolution. APK signature,
package identity and SHA256 were checked again before publication, and a
download from GitHub matched the retained APK.

These checks do not establish full-campaign or cross-device stability, and no
whole-game FPS improvement is claimed for this release. The detailed developer
record is in [Performance batch 6](docs/PERFORMANCE_BATCH6.md).

## Known issues

- Short combat freezes and longer resource/loading stalls remain.
- Startup loading artwork can appear zoomed or cropped.
- Mali compatibility, including missing-BC texture support, remains incomplete.
- Older Adreno, low-memory devices, long sessions, LAN and mod combinations
  still need broader validation.
- Experimental direct Vulkan work remains unfinished; it is not the gameplay
  backend used by this APK.

## Package details

| Item | Value |
| --- | --- |
| Release | v159 |
| Version name | `0.159.0-performance-batch6` |
| Application ID | `com.xhyn.adobo.launcher` |
| Architecture | `arm64-v8a` |
| Minimum Android | Android 12 / API 31 |
| Built | December 5, 2026 |
| Published | December 6, 2026 |
| APK | `Adobo-v159-performance-batch6-arm64.apk` |

**SHA256**

```text
6deb26f6785074f6897f9ae01d30c5f0dc8e401dbc9669c809e3a61facb7ef9e
```

Only the latest retained APK is published. The separate project-preservation
release contains developer archives and restoration information; it is not
another app update. Publication and documentation changes do not alter v159's
APK bytes.
