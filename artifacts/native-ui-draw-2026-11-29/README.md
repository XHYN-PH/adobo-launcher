# Native UI draw evidence — 2026-11-29

Read [the implementation and exact limits](../../docs/NATIVE_UI_DRAW.md).
No APK was built/installed and libmain was not relinked. Normal gameplay remains
DXVK. This is a real offscreen Vulkan component, not a native menu/game provider.

The subsequent [final phone checkpoint](../native-ui-device-2026-11-29/README.md)
passes the exact final source on stock/DD-Turnip and verifies current device
state. Phone-deferral and unverified-state statements below describe this
earlier interrupted checkpoint; they are resolved in the new evidence.

## Final accepted host/build checks

- `host-verified/`: production renderer, Intel Iris Xe ID 6, host ASan/UBSan.
  Synthetic pixels max error 0; perspective triangle max 1; actual HUD circle,
  ring and font artwork max 1, all within the fixed bound of 2 channel levels.
  Main stress renderer: 130 draws, 124/124 submit/retire, two vertex allocations,
  21/21 created/destroyed explicit handles, 120 allocation-stable steady frames,
  13 initialization rollback controls. No GPU validation layer ran.
- `host-verified/ui.ppm`: synthetic native GPU image; `ui.ppm.hud.ppm`: real
  HUD artwork GPU image. `hud-native.png` is a lossless conversion;
  `hud-preview.png` is nearest-neighbour enlarged for inspection. The artwork
  generator and quad/setup source slices are retained alongside each executable.
- `android-final/`: exact current app-target Android compile command/log and
  source SHA for ui_renderer.cpp. No final-library link. `android-objects/`
  contains the earlier object/configure check and original library identity.
- `factory-final/`: 52 host ASan/UBSan factory/parser/failure/concurrency cases.
- `uploads-host-regression/`: unchanged production resource/upload/binding
  regression, including 13 formats, failure controls and 48 menu-frame sequences /
  144 plane uploads / 66,355,200 exact bytes with zero plane-sampling error.
- `shader-rebuild.log`, `ui-shaders-regenerated.h`: embedded shader generation
  and spirv-val checks; generated header matches the production header exactly.

## Phone evidence and excluded attempts

`stock-first/` passes the earlier core renderer on Adreno 750 system ID 8:
127 draws, 123/123 submissions retired, 20/20 tracked handles balanced and
120 steady frames. It predates the final artwork, perspective, extra failure
controls and API-version gate; it is not final-source device acceptance.

`stock-final/` compiled its standalone ARM64 binary, but the phone disconnected
before ADB push. No final raster test ran. The sequential DD-Turnip command
never started. He answered **Finish host work for now**; final stock/Turnip
checks and final device-state inspection remain pending. No further ADB commands
were issued after His reply; phone work was deferred for this turn.

`host-first/` failed to compile because renaming the reused test main removed
main's implicit return. The shared harness now returns zero explicitly.
`host-artwork/` rendered its pixels within one level, then failed a premature
cleanup assertion: its upload slots had not yet been retired. The final test
drains uploads before checking resource destruction. That standalone SIGABRT
was not a game crash. Earlier `host-second/`, `host-third/`, `host-final/` and
`host-accepted/` are passing superseded iterations; use `host-verified/`.

## Preserved state

`before/` contains sources/docs/launcher/SDL files and hashes before changes.
`device-before.json` found 47 enabled / 26 disabled add-ons. The exact original
`addonlist-before.txt` is retained. `addonlist-disabled.txt` changes only VPK
enable values; `addon-baseline-correction.json` and `device-test-baseline.json`
verify all 73 disabled before tests. No launcher/LAN preference, command line,
driver marker or app lifecycle was changed. Final device state is unverified
after disconnect; no current installed-APK byte identity or game continuity
claim is made. The local latest launcher APK matches the handoff's SHA
`395b3f496ed2098aadab425c8d04df1928979a9b34900678254d90aba77a6af0`.

`final/sha256.json` and `final-verification.json` record current source/test/doc
snapshots, exact final accepted-source matching, preservation and no relink.
All remote standalone files use unique names removed by the runner when the
phone remains connected. The failed final push created no remote test binary.

Next: final phone checks when phone work resumes, full native device/state-block /
reset/guest-wrapper ownership, then actual native menu/HUD/media integration.
No performance, Mali/other-Adreno or complete game stability result is implied.
