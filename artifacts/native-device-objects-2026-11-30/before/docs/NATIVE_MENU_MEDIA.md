# Native Vulkan menu background and intro — 2026-11-29

This report preserves the v128 media checkpoint. The newer v131 package and
actual menu-material coverage are recorded in [NATIVE_MENU_DRAWS.md](NATIVE_MENU_DRAWS.md).
The continuous playback implementation described here is unchanged.

**v128 now plays real game Bink files through native Vulkan and SDL on the
phone.** This is a private, bounded media mode that runs before guest modules
load. Interactive game-menu controls and native gameplay are still pending.
Normal launch remains DXVK. The DXVK library is still packaged/loaded; this
media path creates no D3D9 objects or DXVK rendering calls.

Installed package: `128 / 0.128.0-native-menu-media`.
APK SHA-256: `6ae55ce0620c6ba8f3342a3c6b001f353b6bf62b6db6a18862ca84683a28742d`.
Exact APK, before/final state, symbols, recordings, test commands/results and
source snapshots are in [the evidence directory](../artifacts/native-menu-media-2026-11-29/README.md).

## Visible phone result

Physical device: Vivo V2425A, Android 17, Adreno 750, serial `10CF9U16AP005KP`.
Both the system Vulkan driver and installed DD-Turnip play actual 1280x720 game
files, decoded natively with the existing pinned FFmpeg libraries. The background
is 24 FPS; `l4d2_intro.bik` reports `1199/50` (23.98 FPS). Display presents can
repeat a source frame; their count is not the movie FPS.

| Run | Active duration | Decoded / GPU uploads | Catch-up skips | Presents retired | Home/resume |
| --- | --- | --- | --- | --- | --- |
| Stock background | 12 s | 288 / 288 | 0 | 752/752 | No |
| DD-Turnip background, clean | 12 s | 288 / 288 | 0 | 756/756 | No |
| DD-Turnip background + recording | 15 s | 360 / 356 | 4 | 1047/1047 | One cycle |
| Stock intro + recording | 12 s | 288 / 288 | 0 | 754/754 | No |
| DD-Turnip intro + recording | 15 s | 360 / 359 | 1 | 1059/1059 | One cycle |

All five runs pass with six explicit compositor memory allocations, matching
GPU submission/retirement counts, zero tracked compositor/WSI handles after
teardown, and no unsafe-retirement flag. Resume runs recreate presentation
resources and return to visible video. The skipped source frames in those runs
remain a pacing issue to investigate; these checks do not establish zero stalls.
The durations above exclude the paused interval and are rounded.

The stock background's six-second screen recording independently matches 144
successive source frames, with 143 changes in 5.95 seconds: **24.03 visible
updates/s**, minimum correlation 0.99818 and median 0.99895. No matched source
index jumps exceed one. This measures recorded pixels, not panel scanout, game
FPS, input latency or a gain over DXVK. Centered 1920x1080 picture pixels were
cropped from the 2400x1080 recording before using the existing matcher.

Intro audio is decoded/resampled and queued to SDL: stock queues 610,560 sample
frames with 1,193,897 nonzero channel samples; the DD-Turnip resume run queues
756,480 / 1,485,514 respectively. Queued samples include buffered audio. There
was no microphone/loopback capture, listening test, lip-sync measurement or
complete-intro/playlist acceptance.

## Implementation and ownership

- `media_playback.cpp` reads one configured game file with native Bink decode.
  A source-rate clock selects frames, pauses audio/video for Android background
  and surface gaps, and bounds catch-up to eight frames per iteration. It takes
  the first audio stream, supports mono/stereo and resamples to 48 kHz float PCM.
- `media_renderer.h/.cpp` uploads three YUV420P planes into R8 sampled images;
  a compute shader converts them directly into an RGBA8 UNORM image. Linear
  chroma sampling supports explicit full/limited range and BT.601/BT.709. There
  is no CPU RGBA-frame conversion or CPU reference image uploaded for display.
  The pinned Bink decoder supplies full/limited range from the file version;
  an unspecified matrix is treated as BT.601.
- Three plane images, one output and two mapped staging slots use six fixed
  Vulkan memory allocations. Slots reset only after upload fences retire.
  The output is `TRANSFER_SRC_OPTIMAL`; consumers must use the same serialized
  graphics/compute queue and drain all later consumers before closing it.
- The existing, unchanged `FixturePresent` presents that GPU image through SDL,
  preserving aspect ratio with letterboxing. It retires present resources before
  the compositor, then the session destroys the borrowed Vulkan device/instance.
  An unknown submission/permanent retirement failure retains unsafe resources
  rather than freeing objects that could remain in flight.
- Renderer selection recognizes private `mode=media-present`; a selected native
  media failure exits that mode without substituting a DXVK frame. A build that
  lacks the native-development flag reports `media-unavailable` and keeps DXVK.
  The guest D3D9 factory refuses objects while a native test mode is selected.

The compositor checks Vulkan 1.1, image/format limits and a unified usable
graphics/compute/present queue. Presentation additionally requires the queried
surface/swapchain maintenance features used by `FixturePresent`. There is no
Adreno-model whitelist. Actual device evidence covers only Adreno 750 stock
and DD-Turnip; Mali and other Adrenos remain untested. The standalone compositor
also passes on the host Intel GPU, without an SDL surface.

## Private development use

Build with the retained sampled PGO manifest and `--native-vulkan-probe`; see
[the build guide](BUILD_GUIDE.md). No SDL/DXVK/driver rebuild is needed.
In the application's private `files` directory, use:

```ini
# renderer-test.conf
renderer=native-vulkan
mode=media-present
```

```ini
# native-media.conf
file=l4d2_background02.bik
seconds=12
audio=1
```

The file must be a `.bik` basename under the existing game's
`left4dead2/media`; no game movie is bundled in the APK. Duration is 5–180 active
seconds. `audio` accepts 0/1. Unknown keys/unsupported formats fail explicitly.
Use a fresh game process after changing selection. Results go to
`left4dead2/save/native_media.json` under the game directory.

After testing, remove both private configuration files and restore the driver
marker to its prior state. The current phone has both configurations removed,
the system-driver marker absent, and the exact original 73-disabled addon list
restored after the normal menu smoke. No experiment is enabled by default.

## Verification and remaining work

The production compositor passes host ASan/UBSan plus physical stock/DD-Turnip
GPU readback suites: 12 dimension/range/matrix cases, odd/padded/negative pitches,
submit-OOM retry, timeout recovery and ten initialization rollback seams. The
fixed error bound is two channel levels; synthetic max is 1 host / 2 phone.
Forty-eight real background frames have max sampled error 1, 47 changing outputs,
six stable allocations, 48/48 retired uploads and zero tracked live handles.
Stock/Turnip RGBA-sequence hashes match. This is a CPU-oracle comparison, not
complete DXVK movie-colour parity or Vulkan CTS acceptance.

All 56 factory cases and ten native routing/failure cases pass under host
ASan/UBSan. Exact Android objects, strict playback compilation, embedded shader
regeneration/spirv-val, PGO APK build/signature/ZIP alignment and installation
pass. The normal DXVK menu and its moving background remain visible before and
after same-process Home/resume; telemetry identifies `dxvk,dxvk,game` on Turnip.
Only `libmain.so` changes among the ten packaged native libraries. Launcher,
SDL Java, existing Bink path, controls/HUD/LAN, PGO and driver sources are retained.
No GPU validation layer, physical device-loss test or full-game stability run
was performed. The normal-menu smoke is not a performance benchmark.

**Next visible goal: an interactive native menu.** Join the already-tested UI
rasterizer and media presentation with real engine menu textures/draws and input,
completing the device/resource/state/guest-wrapper methods those draws actually
need. Automatic Valve-to-intro sequencing, looping backgrounds, EOF/audio tails,
fullscreen transitions and complete A/V timing remain integration work. Then
move to a playable Hotel scene and measured combat performance. Full M3 is open;
LAN acceptance and experimental settings UI remain deferred.
