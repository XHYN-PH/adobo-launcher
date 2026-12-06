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
- [Agent startup instructions](AGENTS.md)

Latest verified package at the 2026-11-27 handoff: **v94 / 0.94.0-gpl-adreno**.
Short device checks passed; long loading/gameplay stalls and broader campaign
and device acceptance remain unfinished.
