# 🚀 VEGAS DXVK / VEGAS DXVK-Sarek — Per-Game Configuration Profiles

A single drop-in `dxvk.conf` with engine-specific, per-game sections tuned for the **VEGAS / DXVK-Sarek** fork. Built to eliminate frame-pacing stutters, reduce CPU translation overhead, and prevent out-of-memory crashes on mobile/ARM emulation environments (Winlator, Star Emulator, Box64).

---

## 💎 Key Features & Architecture

* **Per-Engine Draw-Call Tuning (`dxvk.vegas.threshold`):** Flush/batch thresholds tuned per engine — auto (0) for Source and most Unity titles, 100 for 2D/low-poly (Celeste), 150 for Creation Engine terrain, 200 for racing and heavier Unity titles.
* **Smart VRAM Clamping (`dxvk.vegas.vramSwap`):** Restricts reported VRAM to roughly 40% of system RAM, preventing memory-hungry engines (CryEngine, RAGE/GTA V) from over-allocating textures and triggering OOM crashes on shared-memory mobile SoCs.
* **GPU Persona Spoofing (`dxvk.vegas.gpuMask`):** Masks the GPU as a mid-range NVIDIA card so NVAPI-conditional engines (Unity, CryEngine) initialize their higher-quality shader paths instead of falling back or crashing. Disabled per-game where the real GPU renders better (e.g. Subnautica's terrain).
* **TBDR-Aware Optimizations (`dxvk.vegas.tbdr`):** Auto by default; can be forced on/off for tile-based deferred rendering GPUs.
* **Thermal & Input Latency Discipline:** 60 FPS cap and max frame latency of 1–2 across profiles to curb SoC thermal throttling while keeping input responsive.

---

## 🕹️ Included Profiles

| Engine | Games | Tuning Notes |
|---|---|---|
| **Unity** | Hollow Knight, Subnautica, Celeste | `threshold` 0–200 depending on scene complexity; `gpuMask` off for Subnautica (real GPU renders terrain better) |
| **Source** | Left 4 Dead 2, HL2, Portal 2, CS:S | `threshold` 0 (auto); small draw batches don't benefit from high flush thresholds |
| **CryEngine** | Crysis, Crysis Warhead | `vramSwap` on + `gpuMask` auto to avoid massive texture-pool OOM crashes |
| **RAGE** | GTA V | `vramSwap` on, tuned to report 2–3 GB VRAM for safe high-quality textures |
| **Creation Engine** | Skyrim, Oblivion, Fallout 3, Fallout NV | `threshold` 150 to batch draw-heavy outdoor/terrain chunks |
| **Racing** | NFS Most Wanted, NFS Carbon | `threshold` 200 to smooth high-frequency trackside geometry bursts |

A commented-out fallback section is included to disable VEGAS per-game (`dxvk.vegas.enable = False`) if a title has rendering issues, along with the full standard DXVK option reference (DXGI, D3D8/9/11) for manual tuning.

---

## 🛠️ Installation & Setup

### Method 1: Per-Game Directory (Recommended)
1. Copy `dxvk.conf`.
2. Paste it directly into the **same folder** as your game's main executable (`.exe`).

### Method 2: Global Environment Variable
1. Place `dxvk.conf` anywhere on your device storage (the `Download` folder is recommended).
2. Open your Emulator/Container settings → **Environment Variables**.
3. Add:
   * **Name:** `DXVK_CONFIG_FILE`
   * **Value:** the direct virtual path (e.g., `D:/Download/dxvk.conf`).

### 🔍 Verification
Check your container log output. A successful load will print:
```text
Found config file: /path/to/dxvk.conf
Effective configuration:
...
```

---

## ⚠️ Important Notes & Fallbacks

> [!WARNING]
> **COMPATIBILITY NOTICE:** These are aggressive tuning values. Not all games will work with them out of the box.

* **Keep Backups:** Always back up your previous working `dxvk.conf` before adjusting thresholds or masks.
* **Per-Game Fallback:** Add a `[GameName.exe]` section with `dxvk.vegas.enable = False` to fall back to vanilla Sarek/base DXVK behavior for a problem title.
* **Visual Trade-offs:** Aggressive threshold or mask values can occasionally break rendering — missing UI, invisible text, or muddy textures.
* **Troubleshooting:** Black screens, jitters, missing text/menus, or freezes → reset the offending game's threshold to `0` (auto) or disable VEGAS for that title.

---

## 📜 License & Credits

Companion profiles for [Vegas-Private](https://github.com/isygold/vegas-private) and [vegas-releases](https://github.com/isygold/vegas-releases) (zlib/libpng). These configs are provided under MIT.

* **Base Upstream Developer:** @doitsujin
* **Additional Optimization Tuning:** isygold
* **Special Thanks:** Star Emulator Community, jacojay.
