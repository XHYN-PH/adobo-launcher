# Graphics Pipeline: Direct3D 9 to Native Vulkan via DXVK

## 1. Overview & Rendering Architecture

Castle Crashers' PC rendering engine is built upon **Direct3D 9 (DirectX 9.0c)**. The engine renders:
* 2D vector/Flash SWF animation frames tessellated into textured dynamic vertex buffers.
* Multi-layered parallax backgrounds and foreground terrain geometry.
* Full-screen post-processing effects (color grading, magic glows, screen flashes).
* High-resolution UI and HUD elements.

On Android, Direct3D 9 does not exist. The port bridges the game's D3D9 calls directly into **Vulkan** using a native compilation of **DXVK (DXVK Native)**, targeting the Qualcomm Adreno 740 GPU.

```
+---------------------------------------------------------------+
|                      Lifted Game Logic                        |
|   (Calls IDirect3D9 / IDirect3DDevice9 via Win32 COM vtable)   |
+---------------------------------------------------------------+
                               |
                               v
               [ runtime/d3d9_bridge.cpp & gen ]
         (C++ COM Wrapper, Intercepts & State Tracking)
                               |
                               v
                     [ DXVK Native (ARM64) ]
   (Direct3D 9 -> Vulkan SPIR-V Shaders & RenderPass Translation)
                               |
                               v
                    [ Android Vulkan Loader ]
                               |
                               v
                [ Qualcomm Adreno 740 GPU Driver ]
```

---

## 2. Direct3D 9 COM Bridge Generation (`tools/gen_d3d9_bridge.py`)

Direct3D 9 is an object-oriented COM API where functions are called via interface vtables (e.g. `device->lpVtbl->DrawIndexedPrimitive(...)`).

To bind the lifted C game logic to DXVK Native:
1. `gen_d3d9_bridge.py` parses the official Microsoft Direct3D 9 header definitions.
2. It generates C++ proxy wrapper classes for all major D3D9 interfaces:
   * `IDirect3D9`
   * `IDirect3DDevice9`
   * `IDirect3DVertexBuffer9`
   * `IDirect3DIndexBuffer9`
   * `IDirect3DTexture9`
   * `IDirect3DSurface9`
   * `IDirect3DVertexShader9`
   * `IDirect3DPixelShader9`
3. Output: `runtime/d3d9_bridge_gen.cpp` (89 KB) containing over 180 exact vtable bridge stubs that pass arguments between the guest calling convention and the native DXVK COM implementation.

---

## 3. Block Compression (BC) Texture Emulation (`runtime/d3d9_bcemu.cpp`)

PC games rely heavily on Microsoft DirectDraw Surface (DDS) texture compression formats:
* **DXT1 / BC1:** 4-bit/pixel RGB compression with 1-bit alpha.
* **DXT3 / BC2:** Explicit 4-bit alpha + BC1 color.
* **DXT5 / BC3:** Interpolated 8-bit alpha + BC1 color.

### The Mobile GPU Challenge:
While desktop GPUs (NVIDIA, AMD, Intel) natively support BC1..BC5 texture formats, many mobile GPUs (including certain Mali and older Adreno drivers) only natively support ASTC and ETC2.

To guarantee universal compatibility across every Android device:
1. `d3d9_bcemu.cpp` probes Vulkan format support for `VK_FORMAT_BC1_RGBA_UNORM_BLOCK`, `VK_FORMAT_BC2_UNORM_BLOCK`, and `VK_FORMAT_BC3_UNORM_BLOCK`.
2. On devices with native BC support (like the Snapdragon 8 Gen 2 / Adreno 740 on the Odin 2 Portal), textures are passed directly to hardware with zero CPU conversion.
3. On devices lacking native BC support, `d3d9_bcemu.cpp` activates a real-time SIMD software decoder that decompresses BC textures into standard 32-bit `RGBA8888` at texture upload time (`LockRect` / `UnlockRect`).

---

## 4. Viewport Protection & Aspect Ratio Fixing

Castle Crashers renders at a strict 16:9 aspect ratio and letterboxes itself when running on non-16:9 displays.

### The Viewport Corruption Bug:
Early in development, touching the virtual on-screen controls permanently stretched the game vertically and warped menu buttons.
* **Root Cause:** When `touch.cpp` drew the virtual buttons, it invoked `d->SetViewport({0, 0, 1920, 1080})` to draw across the full screen, without restoring the game's viewport afterwards. Because Castle Crashers only calls `SetViewport` once during stage initialization, the entire game remained stretched for the rest of the play session.
* **Fix in `runtime/touch.cpp`:**
  ```cpp
  D3DVIEWPORT9 old_vp;
  d->GetViewport(&old_vp); // Save game viewport
  
  // Set fullscreen viewport for HUD/touch overlay
  D3DVIEWPORT9 touch_vp = { 0, 0, screen_w, screen_h, 0.0f, 1.0f };
  d->SetViewport(&touch_vp);
  
  // ... Draw touch controls ...
  
  d->SetViewport(&old_vp); // Restore game viewport
  ```

---

## 5. DXVK Latency & Performance Tuning

To deliver smooth 60fps/120fps combat with zero frame drops:
1. **`d3d9.maxFrameLatency = 1`:**
   * Eliminates GPU command queue buffering. Inputs registered on the touchscreen or gamepad display on the immediate next rendered frame, giving instant twitch response during weapon juggles and parries.
2. **`dxvk.enableAsync = True`:**
   * Direct3D 9 compiles shaders synchronously on the render thread, which creates jarring micro-stutters when new enemies appear or magic spells cast for the first time.
   * DXVK's async compiler moves Vulkan pipeline creation to worker threads, eliminating shader compilation stutter completely.
3. **`dxvk.numCompilerThreads = 4`:**
   * Utilizes 4 background CPU threads on the Snapdragon 8 Gen 2 to compile pipelines in parallel during loading screens.
