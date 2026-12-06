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
- [Native Vulkan backend roadmap — Step 1 planned](docs/NATIVE_VULKAN_ROADMAP.md)
- [Further renderer references, including T6 Requiem](docs/NATIVE_VULKAN_REFERENCES.md)
- [Agent startup instructions](AGENTS.md)

Latest installed package: **v106 / 0.106.0-vertex-sync**, preserving the v104
controls/HUD/LAN work and v94 Turnip/GPL/PGO base. It adds bounded vertex-range
conversion, reusable upload buffers and lock metadata, and opt-in stall traces.
See [the implementation report](docs/VERTEX_SYNC.md) and
[device/host evidence](artifacts/vertex-sync-2026-11-27/README.md).

Focused CPU/allocation checks improved; a reliable whole-game FPS gain is not
established. Short combat freezes and long loading stalls remain. All 73
add-ons stay disabled; broader campaign/device/LAN acceptance remains open.
The earlier [shared-checkout sync](artifacts/shared-sync-2026-11-27/README.md)
records the v104 baseline and the SDL Java preservation requirement.
