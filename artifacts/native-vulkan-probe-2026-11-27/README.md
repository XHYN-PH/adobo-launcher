# Native Vulkan M1 evidence — November 27, 2026

Current source and installed development APK: **v112 / 0.112.0-native-probe**. DXVK is
the normal game renderer. The second backend currently implements presentation/lifecycle
probing, not L4D2 game rendering.

- APK: `Left4Dead2-v112-native-probe-arm64.apk`.
- APK SHA-256: `6060d00a406186c65fb04987177509d0cebe1955ddb9ea0919825f2f63a7734b`.
- Retained PGO manifest SHA-256:
  `a0496c26334549397ca3fbb8e058d92d698d87a5e7c5159ee94c842bd74a64e6`.
- `build-v112/`: successful build, profile validation, signing, ZIP alignment and CRC
  checks.
- `installed-package.json`: installed APK hash matches the artifact and package version
  is 112.
- `package-verification.json`: only libmain.so changed from v106 among ten native
  libraries; every library retains at least 16 KB ELF LOAD alignment.

Read [implementation/configuration and limits](../../docs/NATIVE_VULKAN_STATUS.md),
[roadmap](../../docs/NATIVE_VULKAN_ROADMAP.md), and the earlier [factory-only
checkpoint](../renderer-factory-2026-11-27/README.md).

## Same-build native presentation/lifecycle checks

Physical device: `10CF9U16AP005KP`, Vivo V2425A, Adreno 750, Android 17, 4 KB memory
pages. This is not evidence for other GPUs or 16 KB-page devices.

| Driver | Presented frames | Same-process Home/resume cycles | Tracked handles created/destroyed | Final live handles |
| --- | ---: | ---: | ---: | ---: |
| Stock Vulkan | 6,341 | 10 | 223 / 223 | 0 |
| DD-Turnip | 6,338 | 10 | 223 / 223 | 0 |

Evidence: `native-acceptance.json`, `v112-stock-probe/`, `v112-turnip-probe-approved/`.
Each collector verified version 112 before starting. The owner approved retrying the
installation after Android initially rejected its USB-install prompt.

Both paths displayed the asymmetric changing pattern, accepted a centre tap at content
coordinates 0.500/0.500, recreated surfaces on resume, stayed in the same process, and
exited through Escape with clean tracked-handle teardown. Captures verify all four
corner colours and 16:9 black side bars. The collector converts embedded Display-P3 ICC
data to sRGB before comparing colours.

Both queried a 2400x1080 swapchain with five images and a 1920x1080 content rectangle at
x=240. Current surface transform was ROTATE_90; the probe deliberately selected
supported IDENTITY/compositor rotation. SUBOPTIMAL presents were counted and retained
without a rebuild loop. There were 12 rebuilds per run: startup/initial resize and ten
resumes. This is not an optimized pre-rotation or game-performance result.

Between rebuilds, the tracked handle count remained 26; background release reduced it to
eight. Native code performs no explicit vkAllocateMemory calls in this shaderless probe.
These counts do not measure driver-internal memory, all SDL/loader objects, or
full-process leaks.

## Host checks

- `host-factory-final/`: 44 ASan/UBSan cases for the actual parser/factory/DXVK adapter,
  including null/throw/retry, immutable selection and concurrent creation.
- `host-factory-tsan-final/`: the same 44 cases under GCC ThreadSanitizer.
- `host-native-route/`: six compiled-probe routing/failure cases. A probe cannot publish
  guest D3D9 objects or substitute DXVK after its own failure.
- `host-native-frame-final/`: actual Context::draw dispatch/order under ASan/UBSan; 120
  submissions plus acquire/fence timeouts, bounds, SUBOPTIMAL, surface loss,
  OUT_OF_DATE, recording/submit/present failures and clear-rectangle limits. This
  substitutes Vulkan dispatch and does not establish GPU execution correctness.
- Existing actual bridge-mirror and vertex DrawState ASan/UBSan regression checks passed
  during Step 1A; see the factory checkpoint.

No GPU validation layer was run. Core-Vulkan teardown uses the conventional idle
boundary; present-completion maintenance fences remain a hardening task. Native shader
translation, D3D9 resources/state, real draw replay, HUD/media/gameplay coverage and
performance acceptance remain later gates.

## Development attempts retained

`build-attempts.json` records the earlier attempts and what each does or does not
establish. Intermediate APKs are not the final package.

- The first optional-build flag selected a new AGP cache; that build was cancelled. The
  final builder uses a generated CMake include and reuses unchanged game objects.
- v108 visibly presented on stock Vulkan, but app logcat output was absent. v109 added
  bounded probe-file diagnostics; the temporary log-tag experiment was restored to its
  original empty value.
- An initial colour assertion ignored the screenshot's Display-P3 profile. The collector
  now compares in sRGB.
- v109 exposed watcher-only SDL3 lifecycle events. v110 exposed Android removing its
  native window before pause delivery. v111 introduced deferred restoration and passed
  stock lifecycle checks.
- v111 Turnip crashed at the Android loader's surface-format query with a Vulkan 1.0
  instance. `v111-turnip-probe/crash-buffer.txt`, `symbolized.txt` and
  `v111-libmain.so.gz` retain the matching evidence. v112 requires/query-checks Vulkan
  1.1; both driver paths then passed the same tests.
- `v112-turnip-probe/` is explicitly excluded: Android rejected the initial v112
  install, so that collection ran still-installed v111. Only
  `v112-turnip-probe-approved/` establishes the v112 Turnip result.

The exact loader-internal null callback was not established. `aosp-swapchain.cpp` and
`aosp-source.json` are an additional current AOSP reference, not verified matching Vivo
loader source. No external renderer/driver source was imported.

## Final game state

- `v112-dxvk-movies/`: default DXVK/Turnip movie startup and intro progression; the
  L4D2 sample held approximately its original 24 FPS. This is not interpolation
  or a fresh full-movie cadence/audio acceptance test.
- `v112-dxvk-combat/`: a confirmed `M1_RENDERER_COMBAT_START` CFG marker, horde
  command, active damage/bot protection/ragdolls, touch look/movement/fire and
  a 30-second same-PID collection without detected fatal/device-loss errors.
  `combat-window-summary.json` retains the last six complete reports; their
  observed maxima reached 37.679 ms. They are not an A/B performance comparison.
- `dxvk-resume.json`, `v112-dxvk-resumed/`: Hotel background/foreground retained
  PID 27657 and continued rendering. An explicit D3D9 video-mode Reset was not
  separately forced.
- `v112-final-menu/`, `final-menu-motion-a.png`, `final-menu-motion-b.png`: the
  game returned to the menu. The one-second background-image comparison changed
  341,881 pixels in the selected background region; this establishes movement,
  not a new visible-frame cadence benchmark.
- `final-device-state.json`: normal DXVK/Turnip, GPL configured Auto, legacy
  async off, original command-line file restored, all 73 add-ons disabled,
  private overrides/forced markers/own temporary CFGs removed. The process was
  originally launched with a Hotel map argument; it is now at the menu.

One console injection lost its leading `e` and reported `Unknown command: xec`.
A focused field, leading whitespace and an explicit typing delay confirmed the
actual CFG marker. Earlier unconfirmed commands are not counted as game tests.

`verification-summary.json` records the checks and limits. The global
`git diff --check` still flags the pre-existing CRLF diff in untouched GEMINI.md;
the added implementation lines have no trailing-whitespace errors.

The normal DXVK regression collections and `final-device-state.json` record the
post-probe game checks and cleanup. Keep all 73 add-ons disabled. No LAN acceptance or
experimental settings UI was added, and no game FPS gain or full-game/cross-device
stability is claimed.
