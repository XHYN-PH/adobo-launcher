# Native movie decoder

The Bink compatibility layer uses the unmodified FFmpeg 7.1.1 Bink demuxer,
Bink video/audio decoders, and audio resampler. No Valve movies are bundled.

- Source: https://ffmpeg.org/releases/ffmpeg-7.1.1.tar.xz
- SHA-256: `733984395e0dbbe5c046abda2dc49a5544e7e0e1e2366bba849222ae9e3a03b1`
- License: LGPL 2.1 or later; GPL and nonfree components are disabled.
- API reference: https://ffmpeg.org/doxygen/7.1/decode_video_8c-example.html
- Rebuild: `python3 tools/build_media.py` (NDK r27, Android 31, ARM64).

Source, licenses, build logs, static archives, and installed headers are retained
under `reference/ffmpeg/`. The build script downloads and verifies the source
archive when it is missing. The selected source's `COPYING.LGPLv2.1` and
`LICENSE.md` describe its license terms. APK builds hide the decoder's archive
symbols so ARM64 assembly references remain local within `libmain.so`.

The 32-bit movie and framebuffer layout is derived from the supplied game's
`valve_avi.dll` calls, with native pointers kept outside guest memory. The
engine still owns its Y/Cr/Cb textures, dimensions, materials, looping, and skip
handling. Native audio decodes the selected Bink tracks, applies the engine's
speaker gains, and mixes the surround tracks into stereo for SDL playback.
