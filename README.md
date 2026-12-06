# Adobo launcher — preserved L4D2 Android project

This public repository preserves the existing Adobo Android launcher and L4D2
static-recompilation work. The separate source-built L4D2/SrcEng feasibility
track does not replace this checkpoint.

**Backup publication is in progress. Do not delete the local checkout yet.**

The browsable Git tree includes project source, generated code, vendored source,
patches, documentation, build/test scripts, reports and profiles where practical.
Large binaries, symbols, captures and build directories are being preserved in
a separate release archive. Only the latest retained APK is published, in
[release v159](https://github.com/XHYN-PH/adobo-launcher/releases/tag/v159).
Historical APKs and their idsig sidecars are excluded at the owner's request.
The original committed master history is saved as a Git bundle; Git object
caches and internal task snapshots are excluded. These archives are not part
of an ordinary `git clone`. Read [the backup guide](BACKUP/README.md).

The last retained APK is v159 /0.159.0-performance-batch6,
`com.xhyn.adobo.launcher`, SHA256
`6deb26f6785074f6897f9ae01d30c5f0dc8e401dbc9669c809e3a61facb7ef9e`.
Read [the shared handoff](PROJECT_HANDOFF.md) and [build guide](docs/BUILD_GUIDE.md)
for the verified state and limitations. Existing third-party notices remain
applicable; no blanket replacement license is introduced.

The 58 cleanup removals approved before publication are recorded in
[the cleanup report](artifacts/storage-cleanup-2026-12-06/README.md).

---

## Original project README

# L4D2 Android

Native ARM64 static-recompilation project using SDL3, native DXVK D3D9, and
Vulkan. DD-Turnip is selected on supported Adreno devices, with stock-driver
startup fallback.

**Start here: [Project handoff](PROJECT_HANDOFF.md).** This shared checkout
contains substantial local work. The handoff records what was built and tested,
what remains disabled, and what is paused or deferred.

- [Current stability and to-do list](docs/STABILITY_STATUS.md)
- [Build instructions](docs/BUILD_GUIDE.md)
- [GPL / Adreno changes and measurements](docs/GPL_ADRENO.md)
- [Completed isygold renderer/driver source audit](docs/ISYGOLD_AUDIT.md)
- [Static PC-port comparison and ranked refinements](docs/PC_PORT_AUDIT.md)
- [Native Vulkan implementation, configuration and limits](docs/NATIVE_VULKAN_STATUS.md)
- [Native Vulkan backend roadmap — M1 foundation implemented](docs/NATIVE_VULKAN_ROADMAP.md)
- [Real-draw capture and independent DXVK replay — M2A](docs/DRAW_CAPTURE.md)
- [Offline shader comparison and native compiler choice — M2B](docs/SHADER_TRANSLATION.md)
- [Further renderer references, including T6 Requiem](docs/NATIVE_VULKAN_REFERENCES.md)
- [Agent startup instructions](AGENTS.md)

Latest installed package: **v119 / 0.119.0-material-launcher**. It retains the
Material You launcher, renderer factory and separate native presentation probe.
Bounded real world/character-body fixtures now replay byte-exactly in fresh DXVK
devices on stock and Turnip; see [M2A evidence](artifacts/draw-replay-2026-11-27/README.md).
DXVK remains the game default; native game rendering is still pending. Historical
v112 stock/Turnip presentation probes passed ten resume cycles per driver.
The host-only M2B comparison validates the five captured shader inputs and
provisionally selects vkd3d 2.2 for the first native fixture renderer. No APK
or driver changed in that stage, and no gameplay FPS improvement is established.
See [the implementation report](docs/NATIVE_VULKAN_STATUS.md) and
[device/host evidence](artifacts/native-vulkan-probe-2026-11-27/README.md).
The v106 vertex/upload changes, newer controls/HUD/LAN work, SDL3 and retained
Turnip/GPL/PGO baseline are preserved.

Focused CPU/allocation checks improved; a reliable whole-game FPS gain is not
established. Short combat freezes and long loading stalls remain. All 73
add-ons stay disabled; broader campaign/device/LAN acceptance remains open.
The earlier [shared-checkout sync](artifacts/shared-sync-2026-11-27/README.md)
records the v104 baseline and the SDL Java preservation requirement.
