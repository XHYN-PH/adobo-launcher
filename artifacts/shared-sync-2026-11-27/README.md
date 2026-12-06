# Shared-checkout sync — 2026-11-27

The local project is at **v104 / 0.104.0-monochrome-hud**, preserving the v94
renderer/performance base and newer contributor work. This pass reconciled
source, package identity, and coordination documents. It did not rebuild,
install, launch, or test the game, and did not resume the paused isygold audit.

## Package checks performed

- APK: `/home/xhyn/Left4Dead2-v104-hud-arm64.apk`, 78,425,542 bytes.
- SHA-256: `7c7581d85a72de3d25e436724899b235c77d297a280f10fa0235ea542b8573e9`;
  matches the contributor's handoff record.
- Android manifest: `com.valvesoftware.l4d2`, versionCode `104`, versionName
  `0.104.0-monochrome-hud`.
- All ten packaged ARM64 shared libraries have at least 16 KB ELF LOAD alignment.
- Nine libraries match v94 byte for byte, including SDL3, DXVK D3D9, Turnip,
  AdrenoTools hooks, and the Vulkan proxy. `libmain.so` changed, as expected for
  the newer native controls/UX code. This comparison is not gameplay validation.
- Current renderer source retains GPL Auto, legacy async disabled, four compiler
  workers, and private Mesa shader caching. PGO configuration/profile references
  remain present. The later builds' PGO/gameplay claims are contributor records.

Full hashes, source fingerprints, Git state, and ADB output: [sync.json](sync.json).

## Newer work inspected

| Versions | Work present in source and recorded by the contributor |
| --- | --- |
| v95/v96 | Safe top-of-frame console command queue (slot 107), quieter networking logs, LAN browser sweep/direct IP/map host, recorded PC↔phone host/client and chapter-transition checks |
| v97/v98 | Expanded touch controls, live inventory and VPK weapon/item icon atlas, weapon wheel, text chat |
| v101 | Native Orders/Q&A wheels, stable touch HUD/pointer capture, keyboard radial behavior, relative pointer conversion in local SDL Java |
| v102/v103 | Monochrome/icon-based radial weapon wheel, angular sectors and relative circular drag selection |
| v104 | Monochrome controls icon atlas, smoked/ring HUD theme, keyboard/mouse or controller corner hints |

Prior source/test details remain in [PROJECT_HANDOFF.md](../../PROJECT_HANDOFF.md)
and [STABILITY_STATUS.md](../../docs/STABILITY_STATUS.md). This sync did not
repeat those gameplay or LAN tests. ADB listed no device, so current installed
phone state could not be checked. Keep add-ons disabled for renderer benchmarks;
custom VPK streaming, sustained multi-device LAN soak, and Android lobby-beacon
acceptance remain outstanding. Experimental settings UI is still deferred.

## Renderer rebuild preservation

The renderer builder currently clears app SDL Java files and recopies upstream
SDL3 sources. The app's two files below contain newer relative-pointer changes
and differ from the pinned upstream files:

- [SDLControllerManager.java snapshot](sdl-java-current/SDLControllerManager.java)
- [SDLSurface.java snapshot](sdl-java-current/SDLSurface.java)
- [Preservation diff](sdl-java-preservation.patch)

Preserve/reapply these edits before another renderer rebuild. The diff records
the current local Java changes against the pinned SDL3 upstream copies; it is
not wired into the builder automatically. No application/runtime code was
changed during this sync.

## Git and coordination

The checkout remains on `master`, commit `6bb6d82`, with substantial tracked and
untracked work. No remote/upstream is configured, so no fetch/pull/push occurred.
The newer work was already visible through the shared filesystem; no merge or
reset was required. Startup README/GEMINI/AGENTS links and the project handoff
were reconciled to the current source without discarding the earlier records.
