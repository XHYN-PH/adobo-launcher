# Project continuity — read before working

Read [PROJECT_HANDOFF.md](PROJECT_HANDOFF.md) before changing code, rebuilding,
installing an APK, or resuming experiments in this checkout. It records the
latest verified package, retained patches, decisions, unfinished work, and exact
evidence paths. [GEMINI.md](GEMINI.md) contains the bench's collaboration style.

Also consult [stability status](docs/STABILITY_STATUS.md), the
[build guide](docs/BUILD_GUIDE.md), and the
[GPL/Adreno report](docs/GPL_ADRENO.md), and
[vertex/synchronization report](docs/VERTEX_SYNC.md), and
[PC-port audit](docs/PC_PORT_AUDIT.md) for work in those areas.

- This is a shared, heavily modified checkout. Preserve existing tracked and
  untracked files; do not reset, clean, regenerate, or overwrite another
  contributor's work without first inspecting it.
- The owner resumed the isygold source audit; results are in
  `docs/ISYGOLD_AUDIT.md`. No candidate has been imported or device-benchmarked.
  Experimental settings UI remains deferred; do not implement it or enable
  proposed renderer experiments automatically on startup.
- Keep all 73 add-ons disabled. LAN acceptance remains deferred. Target all
  supported Adreno devices by capabilities, with stock-driver fallback.
- Preserve the newer LAN/controls/HUD work recorded in the handoff. Before
  rerunning `tools/build_renderer.py`, preserve the local SDL Java pointer-input
  changes: the current builder replaces those files with upstream copies.
- Verify current source/device state before treating a historical snapshot as
  current. Do not claim full-game or cross-device stability from smoke tests.
- After further authorized work, update the handoff with the actual changes,
  tests, limitations, package identity, and remaining work so the next
  contributor inherits the same context.
