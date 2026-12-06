# M2C native world draw — November 28, 2026

Accepted package: **v121 / 0.121.0-native-world-fixture**.
APK: `Left4Dead2-v121-native-world-arm64.apk`.
SHA-256: `d1f8cfd1ad186fbfc97c4751846a5e791ad2a60f158c1bc41102083ca3c8054a`.
The build retains the existing CPU profile and native development flag; see
`build-v121/build.json`. Normal gameplay remains DXVK.

Read [the implementation report](../../docs/NATIVE_WORLD_FIXTURE.md).

## Accepted physical checks

Phone `10CF9U16AP005KP`, Vivo V2425A / Adreno 750, Android 17, 4 KB pages.
Same v121 package for both selected driver paths. There is no GPU validation
layer or cross-device acceptance in this record.

| Evidence directory | Driver | Maximum RGBA byte error | Different bytes | RGB coverage | Tracked live handles |
| --- | --- | ---: | ---: | ---: | ---: |
| `nativeworld-turnip-c` | DD-Turnip | 2 | 983 | 43,452 | 0 |
| `nativeworld-turnip-repeat` | DD-Turnip | 2 | 983 | 43,452 | 0 |
| `nativeworld-stock-c` | System | 0 | 0 | 12,148 | 0 |
| `nativeworld-stock-repeat` | System | 0 | 0 | 12,148 | 0 |

Each run makes one real native indexed draw of 128 triangles, waits for the GPU
submission fence, reads BGRA8 pixels, then releases all 53 tracked handles.
Sixteen explicit memory allocations are included in those handle counters.
There are no WSI/native presents and no D3D9/DXVK render calls. The Java-loaded
baseline DXVK DSO remains packaged; absence of that library is not our criterion.
The path runs before guest PE loading and before the standalone DXVK replay hook.

The gate was fixed before phone execution: max error <= 2 over every RGBA byte,
visible RGB coverage >= 4,096, one completed submission and zero live handles.
It was not changed after failed attempts. Native coverage masks exactly match
both references; repeat readbacks are byte-identical. `accepted-results.json`
contains host-recomputed coverage/error/hash checks. Stock is byte-exact; Turnip
has 983 nonidentical bytes out of 4,608,000, with a maximum error of 2.

The two source packets are different projections/draw inputs, compared with
their own driver-specific saved references, not against each other. They remain
unchanged under `../draw-replay-2026-11-27/{turnip,stock}-character-capture/opaque.l4draw`.
`turnip-v2` / `stock-v2` contain `L4VK0002` paired vkd3d portable SPIR-V/ABI packs
and their exact provenance. They explicitly encode the effective reference
anisotropy override of 4, which is not present in the guest sampler states.
Both phone drivers selected native BC1 sRGB; the CPU BC fallback has host
coverage but was not forced on the phone.

Accepted directories include original packet/companion, `replay.log`,
`native-result.json`, raw attachment and the installed package dump. The `-c`
directories also have native/reference PNGs and cropped comparisons: DXVK left,
native right. A crop is one world-material patch, not a full scene/frame.

`nativeworld-bad-pack` is a deliberate negative test: a stock companion paired
with the Turnip packet rejects with `shader pack fixture identity`, zero draws,
no native output image and zero handles, before Vulkan device creation. It does
not silently fall back to DXVK or enter guest execution.

## Earlier attempts, excluded from acceptance

- v120 SHA `1673d267e96cf7f97c49cabb264af9483f2ec5c2cac1568008cfcb2b06ddf8c3`
  built/installed successfully, but omitted the effective DXVK 4x anisotropy
  override and always decoded BC textures on CPU. `turnip-a` completed a draw
  with max error 20; `stock-b` completed one with max error 26. Both failed the
  unchanged gate despite matching coverage. v121 adds explicit reference-policy
  metadata, matching sampler LOD/anisotropy behavior and queried native BC.
  The two fixes were introduced together; this record does not isolate their
  individual contribution to the improvement.
- An intermediate `nativeworld-stock-a` launch accidentally put the stock-driver
  marker in private files. The actual driver stayed Turnip, so the packet's
  driver check rejected before rendering. That private marker was removed and
  stock testing used the actual external game-root marker. No stock GPU result
  is claimed from that attempt.
- Initial host CPU-test compilation omitted `-I gen` and failed to find
  `d3d9_ifaces.h`; adding the existing generated-header include fixed the command.
  Earlier syntax checking found a missing `perf.h` include for the driver-name
  declaration; fixed before the first APK build. Neither was a phone crash.

The first pack version and first package/symbols are preserved. No rejected run
was relabelled as accepted and no threshold was relaxed.

## Host/build evidence

- `cpu-test-v2.log`: ASan/UBSan execution of the actual portable pack decoder,
  captured vertex buffers, signed/normalized/half/colour conversion, constant
  layouts, clipped shared BC decoder and 1,000 repaired-CRC pack mutations.
- `factory-test/result.json`: all 48 actual factory/parser/failure/concurrency
  cases pass ASan/UBSan with the native module absent.
- `route-result.json` and `route-*.log`: six native-enabled game/probe/fixture
  success/failure routing cases pass ASan/UBSan; test implementations stub the
  actual native entry points and check the factory never publishes native test
  D3D9 objects. These are routing, not GPU checks.
- `presentation-regression/result.txt`: actual unchanged M1 draw method's
  dispatch/order/timeout/resize/fault tests pass with a mock Vulkan dispatch.
- `build-v121/`: successful Gradle build, APK sign/alignment verification and
  retained PGO hash. `v121-packaging.json`: only libmain differs versus v119;
  all ten packaged libraries have >= 16 KB ELF LOAD alignment. SDL3, DXVK,
  AdrenoTools/proxy, DD-Turnip and other hooks are unchanged.
- `v121-libmain.so.gz` / `v121-symbols.txt`: exact unstripped symbols/build ID;
  v120 counterparts are retained too. `before/` preserves changed source/doc
  inputs and pre-test device settings. Later `final-device-state.json` records
  installed hash, cleanup and byte-preservation checks.

The `.l4vk` companion is local test data, not a packaged shader catalogue or an
on-device compiler integration. It uses portable ANY-denormal SPIR-V explicitly;
strict-profile, numeric edge-case and general shader coverage remain pending.

## Normal DXVK check and cleanup

`normal-v121/` holds bounded current-package menu/Hotel/controls/resume evidence.
The first 15-second startup screenshot was still loading; process survival alone
was not counted as visible-menu acceptance. Later engine logs confirm the map
command, and `hotel-visible.png` shows Coach, weapon, world and HUD. Touch input
changes the view (`hotel-after-input.png`). Home/resume retained PID 14697. The
engine `disconnect` command was confirmed, returning to the menu for final
motion/cleanup checks. See `final-device-state.json` for the completed final state.

This is no sustained performance comparison, combat/stall fix, full campaign,
LAN acceptance or native gameplay result. Native body, menu/media/scene and
game-facing COM/resource/state interfaces remain open, as does M1 formal
present-completion hardening. All 73 add-ons remain disabled; experimental UI
is deferred. Renderer defaults remain DXVK/Turnip, GPL Auto, legacy async off.

## Reproduction

`run-native.py` records the exact private-config/launch/copy steps. It accepts
a driver and fresh tag, with optional `--port` and `--pack`. It deliberately
changes the private override/driver marker for that test; remove the two private
files and restore the preceding marker after use. It does not change launcher
preferences or command-line files. Never reuse a tag whose outputs exist.

ADB's pre-existing server stopped enumerating the USB-visible phone. A fresh
`/usr/bin/adb` server on port 5038 restored access without initially interrupting
the original server. `ADB_LIBUSB=1` was requested, but server-status still reported
NATIVE; no backend switch is established. Device evidence here was collected
through that connection; final host connection state is recorded separately below.

Final host connection: the temporary server is closed, and the original SDK
adb 37.0.1 runs on normal port 5037 again. Ordinary `adb devices` sees the phone;
the game retained PID 14697. `final-adb-server.txt` records the native backend
and SDK executable identity. `final-source-sha256.json` records the final changed
runtime/build/tool/test sources. No dependency rebuild, regeneration or Git
reset/cleanup ran. The tracked whitespace check passes excluding the existing
unrelated GEMINI.md CRLF diff; no global clean-checkout claim is made.
