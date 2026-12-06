# Native UI final device acceptance — 2026-11-29

He resumed the deferred phone checks. The exact production/test/shader source
from the accepted host suite now passes on both available Adreno 750 drivers.
Runtime, test and build sources are unchanged. No APK was installed and libmain
was not relinked.
Normal gameplay remains DXVK. Read [the implementation and limits](../../docs/NATIVE_UI_DRAW.md).

## Accepted physical runs

| Run | Actual driver | Synthetic RGBA max error | Varying-RHW max error | Actual HUD RGBA max error | Main batches retired |
| --- | --- | ---: | ---: | ---: | --- |
| `stock/` | System Adreno 750, ID 8 | 0 | 0 | 1 | 124/124 |
| `turnip/` | Installed DD-Turnip Adreno 750, ID 18 | 0 | 0 | 1 | 124/124 |

Each run records 130 successful draws in the main stress renderer, uses two
vertex memory allocations, balances 21/21 explicit handles and keeps explicit
allocation/pipeline/handle creation counts constant across 120 steady frames.
Thirteen initialization rollbacks, partial-pipeline / descriptor / recording /
flush / fence / submission retries, bounded inputs, dirty-batch rejection and
draw-packet retention after cache/public-reference release pass too. Controls
inject errors before dispatch, except the explicitly created partial pipeline;
these are not physical device failures. No GPU validation layer or ARM64
sanitizer ran; final host ASan/UBSan evidence remains in the preceding checkpoint.

`result.txt`, `result.json`, build commands/logs and source hashes are retained
per run. The runners compile the production CPU resources/uploader/bindings /
UI state/rasterizer and only a test device adapter. They load the selected real
Vulkan driver directly, without guest game or DXVK rendering calls.

All 1,120 synthetic pixels and 10,240 actual HUD artwork pixels are checked;
the fixed acceptance bound remains 2 channel levels against independent CPU
oracles. Stock/Turnip RGB PPM readbacks are byte-identical for both images;
`image-comparison.json` records those RGB-only comparisons separately from
the full RGBA test oracles. This is not CTS or full DXVK UI parity.

Each driver's `ui.ppm` and `ui.ppm.hud.ppm` are native GPU readbacks, not uploaded
reference images. `.png` files are lossless conversions; Turnip's
`hud-preview.png` is nearest-neighbour enlarged. Actual touch.cpp setup,
quad and circle/ring/font generator slices are saved alongside the executable.

## Preserved device and source

`device-before.json` / `device-after.json` match exactly: launcher/LAN
preferences, game directory, command line, private files, system-driver marker,
package version and all **73 disabled / 0 enabled add-ons**. The prior turn's
add-on correction is preserved; no settings or add-on values were changed here.
`processes-before.txt` / `processes-after.txt` are both empty. No app input,
launch/force-stop/lifecycle commands ran; no normal-game continuity is claimed.

Before/after installed APK SHA-256 matches the latest launcher artifact:
`395b3f496ed2098aadab425c8d04df1928979a9b34900678254d90aba77a6af0`.
Installed native library hashes are in `installed-libraries-sha256.json`.
PGO manifest remains
`a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
The newer M3E launcher, controls/HUD/LAN, local SDL Java pointer fixes,
fixture/presenter, driver components and native routing/bridge are preserved.

`before/` captures source/config/docs before this acceptance update. The final
source snapshots and `final-verification.json` establish source identity with
the accepted host run, existing app-target Android object and both physical
runs, preservation, no relink, complete local documentation links and clean
scoped whitespace checks. The standalone runner uses unique /data/local/tmp
files and removes each binary/input/output after execution. Earlier interrupted
phone and host harness failures remain in
[the original evidence](../native-ui-draw-2026-11-29/README.md).

Next: full native device/state-block/reset and guest-wrapper ownership, then
actual menu/HUD/media plus presentation and visible-frame comparisons. No
integrated native menu/gameplay, WSI/lifecycle, FPS/stall, Mali/other-Adreno,
permanent device-loss or complete game-stability acceptance is implied.
