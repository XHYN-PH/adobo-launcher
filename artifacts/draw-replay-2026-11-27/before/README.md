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
- [Further renderer references, including T6 Requiem](docs/NATIVE_VULKAN_REFERENCES.md)
- [Agent startup instructions](AGENTS.md)

Latest installed package: **v112 / 0.112.0-native-probe**. It adds a startup
renderer factory and a separate native Vulkan presentation/lifecycle probe,
while DXVK remains the game default. Both stock and Turnip probe paths passed
ten resume cycles on the available phone. Native game rendering is still pending.
See [the implementation report](docs/NATIVE_VULKAN_STATUS.md) and
[device/host evidence](artifacts/native-vulkan-probe-2026-11-27/README.md).
The v106 vertex/upload changes, newer controls/HUD/LAN work, SDL3 and retained
Turnip/GPL/PGO baseline are preserved.

Focused CPU/allocation checks improved; a reliable whole-game FPS gain is not
established. Short combat freezes and long loading stalls remain. All 73
add-ons stay disabled; broader campaign/device/LAN acceptance remains open.
The earlier [shared-checkout sync](artifacts/shared-sync-2026-11-27/README.md)
records the v104 baseline and the SDL Java preservation requirement.
