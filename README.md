<p align="center">
  <img src="android/app/src/main/res/drawable/logo_l4d2_icon.png" width="144" alt="Left 4 Dead 2 icon">
</p>

<h1 align="center">Adobo Launcher</h1>

<p align="center"><strong>Left 4 Dead 2 on Android — final static-recompilation build.</strong></p>

<p align="center">
  <img src="https://img.shields.io/badge/development-stopped-8B1E2D?style=flat-square" alt="Development stopped">
  <a href="https://github.com/XHYN-PH/adobo-launcher/releases/tag/v159"><img src="https://img.shields.io/badge/final_build-v159-166534?style=flat-square" alt="Final build v159"></a>
  <img src="https://img.shields.io/badge/Android-12%2B-166534?style=flat-square&amp;logo=android&amp;logoColor=white" alt="Android 12 or newer">
  <img src="https://img.shields.io/badge/architecture-ARM64-1D4ED8?style=flat-square" alt="ARM64">
  <img src="https://img.shields.io/badge/graphics-DXVK%20%2F%20Vulkan-4338CA?style=flat-square" alt="DXVK and Vulkan">
</p>

<p align="center">
  <a href="https://github.com/XHYN-PH/adobo-launcher/releases/tag/v159"><strong>Download v159</strong></a>
  · <a href="CHANGELOG_v159.md"><strong>Changelog</strong></a>
  · <a href="docs/BUILD_GUIDE.md"><strong>Build guide</strong></a>
  · <a href="https://t.me/xhynports"><strong>Telegram</strong></a>
  · <a href="https://youtube.com/@xhyn_ph"><strong>YouTube</strong></a>
</p>

> [!IMPORTANT]
> **Development of this Adobo version has stopped.** v159 is the final published
> build. This repository preserves the source, release and development records;
> no further updates are planned for this version.

## About

Adobo Launcher brings the existing Left 4 Dead 2 static-recompilation project
together with an Android launcher, touch controls, graphics settings, driver
management and diagnostics. The runtime executes compiled ARM64 code, uses
**SDL3** for Android integration and renders through **DXVK / Vulkan**.

The final build retains **DXVK GPLALL 2.6.9-1** with the project's patches and
**DD-Turnip** support on compatible Adreno devices. Experimental direct Vulkan
work remains unfinished; v159 uses DXVK for gameplay.

## Features

| Area | Included in the final build |
| --- | --- |
| Launcher | Android interface for game setup, graphics, controls, add-ons and diagnostics |
| Display | Resolution and frame-rate controls, with SGSR, FSR, CAS and unfiltered presentation options |
| Controls | Touch layout editor, mobile HUD, gyro options and in-game settings |
| Drivers | Bundled DD-Turnip on supported Adreno hardware, driver management and the existing system-driver fallback |
| Media | Intro playback and animated menu backgrounds |
| Add-ons | VPK management, import and enable/disable controls |
| Diagnostics | Optional performance overlay, logs and frame-time diagnostics |

Performance and compatibility depend on the device, driver, settings and scene.
Short freezes and longer loading/resource stalls remain in this final build.

## Requirements

- **Android 12 or newer** on a **64-bit ARM device** (`arm64-v8a`).
- A Vulkan driver supporting the features required by the bundled DXVK backend.
- Compatible **Left 4 Dead 2 PC game files**, with enough free storage for the
  game and its caches. The game data is not included in the APK.

The final validation used **DD-Turnip on an Adreno 750**. That does not establish
support for every Adreno device. **Mali compatibility is incomplete**, including
devices whose drivers lack the required BC texture support.

## Install

1. Open the [v159 release](https://github.com/XHYN-PH/adobo-launcher/releases/tag/v159)
   and download **Adobo-v159-performance-batch6-arm64.apk**.
2. Install the APK and open **Adobo Launcher**.
3. Complete the game-data setup using your compatible Left 4 Dead 2 files.
4. Choose your display, control and driver settings, then start the game.

For a clean baseline, keep add-ons disabled and change one setting at a time.
The [release changelog](CHANGELOG_v159.md) contains the package identity and
checksum.

## Known limitations

- Combat and resource preparation can still produce noticeable freezes or stalls.
- Startup loading artwork can appear zoomed or cropped; its fix was not included.
- Mali, older Adreno, low-memory devices and full-campaign stability remain
  incompletely validated.
- LAN and mod combinations have not received complete acceptance testing.
  Character-animation issues have been reported with conflicting mods.
- Experimental renderer work and historical roadmap entries do not mean those
  features are complete in the final APK.

These issues remain documented for reference. Development has stopped, so this
release does not promise fixes or further compatibility updates.

## Source and development records

- [Build instructions](docs/BUILD_GUIDE.md)
- [Final build changes](CHANGELOG_v159.md)
- [Technical stability status](docs/STABILITY_STATUS.md)
- [Shared development handoff](PROJECT_HANDOFF.md)
- [Project preservation and restoration guide](BACKUP/README.md)

The Git tree contains the browsable source snapshot. Large symbols, captures,
profiles and build outputs are in the separate preservation release; a normal
Git clone does not download those archives. Only v159 is retained as a published
APK. Historical APKs are excluded.

## Credits

- **XHYN-PH and contributors** — Adobo Launcher and project integration.
- **Valve** — Left 4 Dead 2 and the original Source engine/game.
- **SDL**, **DXVK / GPLALL**, **Mesa / DD-Turnip**, **AdrenoTools** and **FFmpeg** —
  runtime, rendering, driver and media components.

Upstream authorship and component license notices are preserved with the source
and bundled license files.
