/*
 * runtime/shims/hud_icons.h - Runtime L4D2 HUD weapon/item VTF icon atlas loader.
 * Reads materials/vgui/hud/icon_*.vtf directly from the installed game VPKs
 * (or loose override files) into a single D3DFMT_A8R8G8B8 D3D9 atlas texture.
 */
#pragma once

#include "d3d9_bridge.h"
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <unistd.h>
#include <pthread.h>
#include <vector>
#include <string>
#include <algorithm>

enum HudIconId {
    ICON_NONE = -1,
    ICON_PISTOL = 0,
    ICON_DUAL_PISTOLS,
    ICON_MAGNUM,
    ICON_CHAINSAW,
    ICON_FIREAXE,
    ICON_KATANA,
    ICON_MACHETE,
    ICON_BASEBALL_BAT,
    ICON_CRICKET_BAT,
    ICON_CROWBAR,
    ICON_GUITAR,
    ICON_FRYING_PAN,
    ICON_GOLFCLUB,
    ICON_KNIFE,
    ICON_TONFA,
    ICON_PITCHFORK,
    ICON_SHOVEL,
    ICON_SMG,
    ICON_SMG_SILENCED,
    ICON_SMG_MP5,
    ICON_PUMPSHOTGUN,
    ICON_SHOTGUN_CHROME,
    ICON_AUTOSHOTGUN,
    ICON_SHOTGUN_SPAS,
    ICON_RIFLE,
    ICON_RIFLE_AK47,
    ICON_RIFLE_DESERT,
    ICON_RIFLE_SG552,
    ICON_RIFLE_M60,
    ICON_HUNTING_RIFLE,
    ICON_SNIPER_MILITARY,
    ICON_SNIPER_SCOUT,
    ICON_SNIPER_AWP,
    ICON_GRENADE_LAUNCHER,
    ICON_MOLOTOV,
    ICON_PIPEBOMB,
    ICON_VOMITJAR,
    ICON_FIRST_AID_KIT,
    ICON_DEFIBRILLATOR,
    ICON_UPGRADE_INCENDIARY,
    ICON_UPGRADE_EXPLOSIVE,
    ICON_PAINPILLS,
    ICON_ADRENALINE,
    HUD_ICON_COUNT
};

struct HudIconUV {
    bool loaded;
    float u0, v0, u1, v1;
    float aspect;
};

namespace hud_icons_detail {

enum CropMode { CROP_FULL = 0, CROP_LEFT64 = 1, CROP_RIGHT64 = 2 };

struct IconSpec {
    const char *vtf_name; /* filename without .vtf inside materials/vgui/hud/ */
    uint8_t crop;
};

static const IconSpec k_specs[HUD_ICON_COUNT] = {
    {"icon_pistol",                  CROP_RIGHT64}, /* ICON_PISTOL */
    {"icon_pistol",                  CROP_LEFT64},  /* ICON_DUAL_PISTOLS */
    {"icon_pistol_magnum",           CROP_FULL},    /* ICON_MAGNUM */
    {"icon_chainsaw",                CROP_FULL},    /* ICON_CHAINSAW */
    {"icon_fireaxe",                 CROP_FULL},    /* ICON_FIREAXE */
    {"icon_katana",                  CROP_FULL},    /* ICON_KATANA */
    {"icon_machete",                 CROP_FULL},    /* ICON_MACHETE */
    {"icon_baseball_bat",            CROP_FULL},    /* ICON_BASEBALL_BAT */
    {"icon_cricket_bat",             CROP_FULL},    /* ICON_CRICKET_BAT */
    {"icon_crowbar",                 CROP_FULL},    /* ICON_CROWBAR */
    {"icon_electric_guitar",         CROP_FULL},    /* ICON_GUITAR */
    {"icon_frying_pan",              CROP_FULL},    /* ICON_FRYING_PAN */
    {"icon_golfclub",                CROP_FULL},    /* ICON_GOLFCLUB */
    {"icon_knife",                   CROP_FULL},    /* ICON_KNIFE */
    {"icon_tonfa",                   CROP_FULL},    /* ICON_TONFA */
    {"icon_pitchfork",               CROP_FULL},    /* ICON_PITCHFORK */
    {"icon_shovel",                  CROP_FULL},    /* ICON_SHOVEL */
    {"icon_smg",                     CROP_FULL},    /* ICON_SMG */
    {"icon_smg_silenced",            CROP_FULL},    /* ICON_SMG_SILENCED */
    {"icon_smg_mp5",                 CROP_FULL},    /* ICON_SMG_MP5 */
    {"icon_pumpshotgun",             CROP_FULL},    /* ICON_PUMPSHOTGUN */
    {"icon_shotgun_chrome",          CROP_FULL},    /* ICON_SHOTGUN_CHROME */
    {"icon_autoshotgun",             CROP_FULL},    /* ICON_AUTOSHOTGUN */
    {"icon_shotgun_spas",            CROP_FULL},    /* ICON_SHOTGUN_SPAS */
    {"icon_rifle",                   CROP_FULL},    /* ICON_RIFLE */
    {"icon_rifle_ak47",              CROP_FULL},    /* ICON_RIFLE_AK47 */
    {"icon_rifle_desert",            CROP_FULL},    /* ICON_RIFLE_DESERT */
    {"icon_rifle_sg552",             CROP_FULL},    /* ICON_RIFLE_SG552 */
    {"icon_rifle_m60",               CROP_FULL},    /* ICON_RIFLE_M60 */
    {"icon_hunting_rifle",           CROP_FULL},    /* ICON_HUNTING_RIFLE */
    {"icon_sniper_military",         CROP_FULL},    /* ICON_SNIPER_MILITARY */
    {"icon_sniper_scout",            CROP_FULL},    /* ICON_SNIPER_SCOUT */
    {"icon_sniper_awp",              CROP_FULL},    /* ICON_SNIPER_AWP */
    {"icon_grenade_launcher",        CROP_FULL},    /* ICON_GRENADE_LAUNCHER */
    {"icon_molotov",                 CROP_LEFT64},  /* ICON_MOLOTOV */
    {"icon_pipebomb",                CROP_LEFT64},  /* ICON_PIPEBOMB */
    {"icon_vomitjar",                CROP_FULL},    /* ICON_VOMITJAR */
    {"icon_first_aid_kit",           CROP_LEFT64},  /* ICON_FIRST_AID_KIT */
    {"icon_defibrillator",           CROP_LEFT64},  /* ICON_DEFIBRILLATOR */
    {"icon_upgradepack_incendiary",  CROP_LEFT64},  /* ICON_UPGRADE_INCENDIARY */
    {"icon_upgradepack_explosive",   CROP_LEFT64},  /* ICON_UPGRADE_EXPLOSIVE */
    {"icon_painpills",               CROP_LEFT64},  /* ICON_PAINPILLS */
    {"icon_adrenaline",              CROP_LEFT64},  /* ICON_ADRENALINE */
};

static IDirect3DTexture9 *g_icon_tex = nullptr;
static HudIconUV g_icon_uv[HUD_ICON_COUNT];
static HudIconUV g_cpu_icon_uv[HUD_ICON_COUNT];
static std::vector<uint32_t> g_cpu_atlas;
static int g_cpu_atlas_ready = 0;
static bool g_icon_init_tried = false;

static bool read_cstr(FILE *f, char *buf, size_t max_len) {
    size_t n = 0;
    int ch;
    while ((ch = fgetc(f)) != EOF && ch != 0) {
        if (n + 1 < max_len) buf[n++] = (char)ch;
    }
    buf[n] = '\0';
    return ch != EOF;
}

static bool decode_vtf_argb(const uint8_t *raw, size_t len, int *out_w, int *out_h, std::vector<uint32_t> *out_px) {
    if (!raw || len < 64) return false;
    if (memcmp(raw, "VTF\0", 4) != 0) return false;
    uint16_t w = 0, h = 0;
    int32_t fmt = -1;
    memcpy(&w, raw + 16, 2);
    memcpy(&h, raw + 18, 2);
    memcpy(&fmt, raw + 52, 4);
    if (w == 0 || h == 0 || w > 512 || h > 512) return false;

    out_px->assign((size_t)w * (size_t)h, 0);
    if (fmt == 15) { /* DXT5 */
        uint32_t bw = (w + 3u) / 4u, bh = (h + 3u) / 4u;
        size_t need = (size_t)bw * (size_t)bh * 16u;
        if (len < need + 64u) return false;
        const uint8_t *src = raw + (len - need);
        for (uint32_t by = 0; by < bh; by++) {
            for (uint32_t bx = 0; bx < bw; bx++) {
                const uint8_t *blk = src;
                src += 16;
                uint8_t a0 = blk[0], a1 = blk[1];
                uint64_t abits = 0;
                memcpy(&abits, blk + 2, 6);
                uint8_t al[8];
                al[0] = a0; al[1] = a1;
                if (a0 > a1) {
                    for (int i = 1; i < 7; i++) al[i + 1] = (uint8_t)(((7 - i) * a0 + i * a1) / 7);
                } else {
                    for (int i = 1; i < 5; i++) al[i + 1] = (uint8_t)(((5 - i) * a0 + i * a1) / 5);
                    al[6] = 0; al[7] = 255;
                }
                uint16_t c0 = 0, c1 = 0;
                uint32_t cbits = 0;
                memcpy(&c0, blk + 8, 2);
                memcpy(&c1, blk + 10, 2);
                memcpy(&cbits, blk + 12, 4);
                uint8_t r[4], g[4], b[4];
                r[0] = (uint8_t)(((c0 >> 11) & 31) * 255 / 31);
                g[0] = (uint8_t)(((c0 >> 5) & 63) * 255 / 63);
                b[0] = (uint8_t)((c0 & 31) * 255 / 31);
                r[1] = (uint8_t)(((c1 >> 11) & 31) * 255 / 31);
                g[1] = (uint8_t)(((c1 >> 5) & 63) * 255 / 63);
                b[1] = (uint8_t)((c1 & 31) * 255 / 31);
                r[2] = (uint8_t)((2 * r[0] + r[1]) / 3);
                g[2] = (uint8_t)((2 * g[0] + g[1]) / 3);
                b[2] = (uint8_t)((2 * b[0] + b[1]) / 3);
                r[3] = (uint8_t)((r[0] + 2 * r[1]) / 3);
                g[3] = (uint8_t)((g[0] + 2 * g[1]) / 3);
                b[3] = (uint8_t)((b[0] + 2 * b[1]) / 3);

                for (uint32_t py = 0; py < 4; py++) {
                    for (uint32_t px = 0; px < 4; px++) {
                        uint32_t x = bx * 4u + px, y = by * 4u + py;
                        if (x >= w || y >= h) continue;
                        uint32_t idx = py * 4u + px;
                        uint8_t a = al[(abits >> (idx * 3u)) & 7u];
                        uint32_t ci = (cbits >> (idx * 2u)) & 3u;
                        (*out_px)[(size_t)y * w + x] =
                            ((uint32_t)a << 24) | ((uint32_t)r[ci] << 16) | ((uint32_t)g[ci] << 8) | b[ci];
                    }
                }
            }
        }
        *out_w = w; *out_h = h;
        return true;
    }
    if (fmt == 0 || fmt == 1 || fmt == 12) { /* RGBA8888, ABGR8888, BGRA8888 */
        size_t need = (size_t)w * (size_t)h * 4u;
        if (len < need + 64u) return false;
        const uint8_t *src = raw + (len - need);
        for (size_t i = 0; i < (size_t)w * (size_t)h; i++, src += 4) {
            uint8_t rr = 0, gg = 0, bb = 0, aa = 255;
            if (fmt == 0) { rr = src[0]; gg = src[1]; bb = src[2]; aa = src[3]; }
            else if (fmt == 1) { aa = src[0]; bb = src[1]; gg = src[2]; rr = src[3]; }
            else { bb = src[0]; gg = src[1]; rr = src[2]; aa = src[3]; }
            (*out_px)[i] = ((uint32_t)aa << 24) | ((uint32_t)rr << 16) | ((uint32_t)gg << 8) | bb;
        }
        *out_w = w; *out_h = h;
        return true;
    }
    return false;
}

static bool load_vpk_hud_vtfs(const char *vpk_dir,
                              std::vector<std::string> &names,
                              std::vector<std::vector<uint8_t>> &out_blobs,
                              std::vector<bool> &found_flag) {
    FILE *f = fopen(vpk_dir, "rb");
    if (!f) return false;
    uint32_t sig = 0, ver = 0, tree_sz = 0;
    if (fread(&sig, 4, 1, f) != 1 || fread(&ver, 4, 1, f) != 1 || fread(&tree_sz, 4, 1, f) != 1 ||
        sig != 0x55aa1234u || (ver != 1 && ver != 2)) {
        fclose(f);
        return false;
    }
    if (ver == 2) fseek(f, 16, SEEK_CUR);

    struct PendingRead { size_t idx; uint16_t arch; uint32_t off, len; std::vector<uint8_t> pre; };
    std::vector<PendingRead> pending;
    char ext[64], path[256], name[128];
    while (read_cstr(f, ext, sizeof(ext)) && ext[0]) {
        bool want_ext = !strcasecmp(ext, "vtf");
        while (read_cstr(f, path, sizeof(path)) && path[0]) {
            bool want_path = want_ext && !strcasecmp(path, "materials/vgui/hud");
            while (read_cstr(f, name, sizeof(name)) && name[0]) {
                uint32_t crc = 0, off = 0, ln = 0;
                uint16_t pb = 0, ai = 0, term = 0;
                if (fread(&crc, 4, 1, f) != 1 || fread(&pb, 2, 1, f) != 1 ||
                    fread(&ai, 2, 1, f) != 1 || fread(&off, 4, 1, f) != 1 ||
                    fread(&ln, 4, 1, f) != 1 || fread(&term, 2, 1, f) != 1) {
                    fclose(f);
                    return !pending.empty();
                }
                int match_idx = -1;
                if (want_path) {
                    for (size_t i = 0; i < names.size(); i++) {
                        if (!found_flag[i] && !strcasecmp(name, names[i].c_str())) {
                            match_idx = (int)i;
                            break;
                        }
                    }
                }
                if (match_idx >= 0) {
                    PendingRead pr;
                    pr.idx = (size_t)match_idx;
                    pr.arch = ai; pr.off = off; pr.len = ln;
                    if (pb > 0) {
                        pr.pre.resize(pb);
                        if (fread(pr.pre.data(), 1, pb, f) != pb) pr.pre.clear();
                    }
                    found_flag[match_idx] = true;
                    pending.push_back(std::move(pr));
                } else if (pb > 0) {
                    fseek(f, pb, SEEK_CUR);
                }
            }
        }
    }
    fclose(f);

    if (pending.empty()) return false;
    std::sort(pending.begin(), pending.end(), [](const PendingRead &a, const PendingRead &b) {
        return a.arch < b.arch || (a.arch == b.arch && a.off < b.off);
    });

    int cur_arch = -1;
    FILE *af = nullptr;
    std::string dir_s(vpk_dir);
    size_t pos = dir_s.rfind("_dir.vpk");
    for (auto &pr : pending) {
        std::vector<uint8_t> &dst = out_blobs[pr.idx];
        dst = pr.pre;
        if (pr.len > 0 && pr.len < (2u << 20) && pos != std::string::npos) {
            if ((int)pr.arch != cur_arch) {
                if (af) fclose(af);
                char suff[16];
                snprintf(suff, sizeof(suff), "_%03u.vpk", (unsigned)pr.arch);
                std::string ap = dir_s.substr(0, pos) + suff;
                af = fopen(ap.c_str(), "rb");
                cur_arch = (int)pr.arch;
            }
            if (af && fseek(af, (long)pr.off, SEEK_SET) == 0) {
                size_t old_sz = dst.size();
                dst.resize(old_sz + pr.len);
                if (fread(dst.data() + old_sz, 1, pr.len, af) != pr.len) dst.clear();
            }
        }
    }
    if (af) fclose(af);
    return true;
}

} // namespace hud_icons_detail

static inline void hud_icons_release(void) {
    using namespace hud_icons_detail;
    if (g_icon_tex) { g_icon_tex->Release(); g_icon_tex = nullptr; }
    memset(g_icon_uv, 0, sizeof(g_icon_uv));
    g_icon_init_tried = false;
}

static inline pthread_mutex_t &hud_icons_cpu_mutex(void) {
    static pthread_mutex_t mu = PTHREAD_MUTEX_INITIALIZER;
    return mu;
}

static inline int hud_icons_init_cpu(const char *game_dir) {
    using namespace hud_icons_detail;
    pthread_mutex_lock(&hud_icons_cpu_mutex());
    if (g_cpu_atlas_ready && g_cpu_atlas.size() == (size_t)1024 * 1024) {
        pthread_mutex_unlock(&hud_icons_cpu_mutex());
        return 1;
    }
    if (!game_dir || !game_dir[0]) {
        pthread_mutex_unlock(&hud_icons_cpu_mutex());
        return 0;
    }

    memset(g_cpu_icon_uv, 0, sizeof(g_cpu_icon_uv));

    std::vector<std::string> unique_vtfs;
    int spec_to_blob[HUD_ICON_COUNT];
    for (int i = 0; i < HUD_ICON_COUNT; i++) {
        int found = -1;
        for (size_t j = 0; j < unique_vtfs.size(); j++) {
            if (unique_vtfs[j] == k_specs[i].vtf_name) { found = (int)j; break; }
        }
        if (found < 0) {
            found = (int)unique_vtfs.size();
            unique_vtfs.push_back(k_specs[i].vtf_name);
        }
        spec_to_blob[i] = found;
    }

    std::vector<std::vector<uint8_t>> blobs(unique_vtfs.size());
    std::vector<bool> loaded(unique_vtfs.size(), false);

    /* 1. Loose override files first */
    for (size_t i = 0; i < unique_vtfs.size(); i++) {
        char p[1024];
        snprintf(p, sizeof(p), "%s/left4dead2/materials/vgui/hud/%s.vtf", game_dir, unique_vtfs[i].c_str());
        FILE *lf = fopen(p, "rb");
        if (lf) {
            fseek(lf, 0, SEEK_END);
            long sz = ftell(lf);
            fseek(lf, 0, SEEK_SET);
            if (sz > 64 && sz < (2 << 20)) {
                blobs[i].resize((size_t)sz);
                if (fread(blobs[i].data(), 1, (size_t)sz, lf) == (size_t)sz) loaded[i] = true;
                else blobs[i].clear();
            }
            fclose(lf);
        }
    }

    /* 2. Scan VPK directories in override priority order */
    static const char *kVpkSubs[] = {
        "update/pak01_dir.vpk",
        "left4dead2_dlc3/pak01_dir.vpk",
        "left4dead2_dlc2/pak01_dir.vpk",
        "left4dead2_dlc1/pak01_dir.vpk",
        "left4dead2/pak01_dir.vpk",
    };
    for (const char *sub : kVpkSubs) {
        bool all_done = true;
        for (bool ok : loaded) if (!ok) { all_done = false; break; }
        if (all_done) break;
        char vp[1024];
        snprintf(vp, sizeof(vp), "%s/%s", game_dir, sub);
        load_vpk_hud_vtfs(vp, unique_vtfs, blobs, loaded);
    }

    /* Decode unique blobs once */
    struct Decoded { int w = 0, h = 0; std::vector<uint32_t> px; bool ok = false; };
    std::vector<Decoded> decoded(unique_vtfs.size());
    for (size_t i = 0; i < unique_vtfs.size(); i++) {
        if (loaded[i] && !blobs[i].empty()) {
            decoded[i].ok = decode_vtf_argb(blobs[i].data(), blobs[i].size(),
                                            &decoded[i].w, &decoded[i].h, &decoded[i].px);
        }
    }

    /* Pack into 1024x1024 CPU atlas (4 cols x 16 rows of 256x64 tiles) */
    const int AW = 1024, AH = 1024;
    g_cpu_atlas.assign((size_t)AW * (size_t)AH, 0u);
    int ok_count = 0;
    for (int i = 0; i < HUD_ICON_COUNT && i < 64; i++) {
        const Decoded &src = decoded[spec_to_blob[i]];
        if (!src.ok || src.w <= 0 || src.h <= 0) continue;

        int rx0 = 0, rx1 = src.w;
        if (k_specs[i].crop == CROP_LEFT64 && src.w >= 128) { rx0 = 0; rx1 = 64; }
        else if (k_specs[i].crop == CROP_RIGHT64 && src.w >= 128) { rx0 = 64; rx1 = 128; }

        int minx = rx1, miny = src.h, maxx = -1, maxy = -1;
        for (int y = 0; y < src.h; y++) {
            for (int x = rx0; x < rx1; x++) {
                uint8_t a = (uint8_t)(src.px[(size_t)y * src.w + x] >> 24);
                if (a > 24) {
                    if (x < minx) minx = x;
                    if (x > maxx) maxx = x;
                    if (y < miny) miny = y;
                    if (y > maxy) maxy = y;
                }
            }
        }
        if (maxx < minx || maxy < miny) continue;
        int cw = maxx - minx + 1;
        int ch = maxy - miny + 1;
        int tile_x = (i % 4) * 256 + 2;
        int tile_y = (i / 4) * 64 + 2;
        int copy_w = std::min(cw, 252);
        int copy_h = std::min(ch, 60);

        for (int y = 0; y < copy_h; y++) {
            uint32_t *cpudst = g_cpu_atlas.data() + (size_t)(tile_y + y) * (size_t)AW;
            for (int x = 0; x < copy_w; x++) {
                cpudst[tile_x + x] = src.px[(size_t)(miny + y) * src.w + (minx + x)];
            }
        }
        g_cpu_icon_uv[i].loaded = true;
        g_cpu_icon_uv[i].u0 = (float)tile_x / (float)AW;
        g_cpu_icon_uv[i].v0 = (float)tile_y / (float)AH;
        g_cpu_icon_uv[i].u1 = (float)(tile_x + copy_w) / (float)AW;
        g_cpu_icon_uv[i].v1 = (float)(tile_y + copy_h) / (float)AH;
        g_cpu_icon_uv[i].aspect = (float)copy_w / (float)std::max(copy_h, 1);
        ok_count++;
    }
    g_cpu_atlas_ready = (ok_count > 0) ? 1 : 0;
    LOG("hud_icons: packed %d/%d VTF weapon icons into CPU %dx%d atlas (dir=%s)",
        ok_count, (int)HUD_ICON_COUNT, AW, AH, game_dir);
    int ready = g_cpu_atlas_ready;
    pthread_mutex_unlock(&hud_icons_cpu_mutex());
    return ready;
}

static inline void hud_icons_init(IDirect3DDevice9 *d, const char *game_dir) {
    using namespace hud_icons_detail;
    if (g_icon_init_tried || !d) return;
    if (!hud_icons_init_cpu(game_dir)) return;
    g_icon_init_tried = true;
    pthread_mutex_lock(&hud_icons_cpu_mutex());
    memcpy(g_icon_uv, g_cpu_icon_uv, sizeof(g_icon_uv));

    const int AW = 1024, AH = 1024;
    if (FAILED(d->CreateTexture(AW, AH, 1, 0, D3DFMT_A8R8G8B8, D3DPOOL_MANAGED, &g_icon_tex, nullptr))) {
        g_icon_tex = nullptr;
        pthread_mutex_unlock(&hud_icons_cpu_mutex());
        return;
    }
    D3DLOCKED_RECT lr;
    if (FAILED(g_icon_tex->LockRect(0, &lr, nullptr, 0))) {
        g_icon_tex->Release();
        g_icon_tex = nullptr;
        pthread_mutex_unlock(&hud_icons_cpu_mutex());
        return;
    }
    for (int y = 0; y < AH; y++) {
        memcpy((uint8_t *)lr.pBits + y * lr.Pitch, g_cpu_atlas.data() + (size_t)y * (size_t)AW, AW * 4);
    }
    pthread_mutex_unlock(&hud_icons_cpu_mutex());
    g_icon_tex->UnlockRect(0);
}

static inline int hud_icons_copy_rgba(uint32_t *dst_1024x1024, float *dst_uv5, int max_icons) {
    using namespace hud_icons_detail;
    pthread_mutex_lock(&hud_icons_cpu_mutex());
    if (!g_cpu_atlas_ready || g_cpu_atlas.size() != (size_t)1024 * 1024) {
        pthread_mutex_unlock(&hud_icons_cpu_mutex());
        return 0;
    }
    if (dst_1024x1024) memcpy(dst_1024x1024, g_cpu_atlas.data(), (size_t)1024 * 1024 * 4u);
    if (dst_uv5) {
        int lim = std::min(max_icons, (int)HUD_ICON_COUNT);
        for (int i = 0; i < lim; i++) {
            dst_uv5[i * 5 + 0] = g_cpu_icon_uv[i].u0;
            dst_uv5[i * 5 + 1] = g_cpu_icon_uv[i].v0;
            dst_uv5[i * 5 + 2] = g_cpu_icon_uv[i].u1;
            dst_uv5[i * 5 + 3] = g_cpu_icon_uv[i].v1;
            dst_uv5[i * 5 + 4] = g_cpu_icon_uv[i].loaded ? g_cpu_icon_uv[i].aspect : 0.0f;
        }
    }
    pthread_mutex_unlock(&hud_icons_cpu_mutex());
    return 1;
}

static inline IDirect3DTexture9 *hud_icons_texture(void) {
    return hud_icons_detail::g_icon_tex;
}

static inline const HudIconUV *hud_icons_get(int id) {
    if (id < 0 || id >= HUD_ICON_COUNT) return nullptr;
    if (!hud_icons_detail::g_icon_uv[id].loaded) return nullptr;
    return &hud_icons_detail::g_icon_uv[id];
}
