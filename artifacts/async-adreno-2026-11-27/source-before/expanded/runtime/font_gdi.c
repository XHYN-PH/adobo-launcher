/*
 * runtime/font_gdi.c - GDI Font Rasterizer for Source Engine VGUI
 * Powered by stb_truetype.
 */
#include "rt.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <math.h>
#include <dirent.h>
#include <unistd.h>

#define STB_TRUETYPE_IMPLEMENTATION
#include "stb_truetype.h"

typedef struct {
    char name[64];
    char family[64];
    unsigned char *data;
    size_t size;
    stbtt_fontinfo info;
    int valid;
} LoadedTTF;

#define MAX_LOADED_TTFS 128
static LoadedTTF g_ttfs[MAX_LOADED_TTFS];
static int g_num_ttfs = 0;

typedef struct {
    int in_use;
    LoadedTTF *ttf;
    float pixel_height;
    float scale;
    int tmHeight;
    int tmAscent;
    int tmDescent;
    int tmInternalLeading;
    int tmExternalLeading;
    int tmAveCharWidth;
    int tmMaxCharWidth;
    int weight;
    int italic;
    int underline;
} GDIFont;

#define MAX_FONTS 2048
static GDIFont g_fonts[MAX_FONTS];

typedef struct {
    uint32_t handle;
    uint32_t width;
    int32_t height;
    uint16_t bpp;
    uint32_t bits;
    uint32_t size;
    int in_use;
} DIBSection;

#define MAX_DIB_SECTIONS 1024
static DIBSection g_dib_sections[MAX_DIB_SECTIONS];
static uint32_t g_next_dib_handle = 0x20010u;

static DIBSection *find_dib_section(uint32_t handle) {
    if (!handle) return NULL;
    for (int i = 0; i < MAX_DIB_SECTIONS; i++) {
        if (g_dib_sections[i].in_use && g_dib_sections[i].handle == handle)
            return &g_dib_sections[i];
    }
    return NULL;
}

typedef struct {
    uint32_t hdc;
    uint32_t hfont;
    uint32_t hbitmap;
    int cur_pos_x;
    int cur_pos_y;
} DCFontBinding;

#define MAX_DCS 256
static DCFontBinding g_dcs[MAX_DCS];
static uint32_t g_last_selected_font = 0;

/* VGUI selects a font once in each private DC. Sharing one fake DC aliases
 * those selections and later rasterizes glyphs with the wrong font/size. */
static uint32_t create_dc(void) {
    for (int i = 0; i < MAX_DCS; i++) {
        if (!g_dcs[i].hdc) {
            memset(&g_dcs[i], 0, sizeof(g_dcs[i]));
            g_dcs[i].hdc = 0x30010000u + (uint32_t)i + 1;
            return g_dcs[i].hdc;
        }
    }
    return 0;
}

SHIM(CreateCompatibleDC) { RET(create_dc(), 1); }
SHIM(CreateDCA) { RET(create_dc(), 4); }
SHIM(DeleteDC) {
    for (int i = 0; i < MAX_DCS; i++) {
        if (g_dcs[i].hdc == ARG(0)) {
            memset(&g_dcs[i], 0, sizeof(g_dcs[i]));
            RET(1, 1);
        }
    }
    RET(0, 1);
}
SHIM(GetCurrentObject) {
    for (int i = 0; i < MAX_DCS; i++) {
        if (g_dcs[i].hdc == ARG(0)) {
            if (ARG(1) == 6) RET(g_dcs[i].hfont, 2);
            if (ARG(1) == 7) RET(g_dcs[i].hbitmap, 2);
        }
    }
    RET(0, 2);
}

static uint16_t read_be16(const unsigned char *p) {
    return ((uint16_t)p[0] << 8) | p[1];
}

static uint32_t read_be32(const unsigned char *p) {
    return ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) | ((uint32_t)p[2] << 8) | p[3];
}

static const unsigned char *find_sfnt_table(const unsigned char *data, size_t size, const char tag[4], uint32_t *out_len) {
    if (!data || size < 12) return NULL;
    uint16_t numTables = read_be16(data + 4);
    if (size < 12 + (size_t)numTables * 16) return NULL;
    for (uint16_t i = 0; i < numTables; i++) {
        const unsigned char *rec = data + 12 + i * 16;
        if (memcmp(rec, tag, 4) == 0) {
            uint32_t off = read_be32(rec + 8);
            uint32_t len = read_be32(rec + 12);
            if ((size_t)off + (size_t)len <= size) {
                if (out_len) *out_len = len;
                return data + off;
            }
        }
    }
    return NULL;
}

/* Windows GDI GetTextMetrics/CreateFont uses OS/2 usWinAscent/usWinDescent when present,
 * falling back to hhea when OS/2 is absent (e.g., stripped Xbox TTFs). */
static void get_win_font_vmetrics(const LoadedTTF *ttf, int *ascent, int *descent, int *lineGap) {
    stbtt_GetFontVMetrics(&ttf->info, ascent, descent, lineGap);
    uint32_t os2_len = 0;
    const unsigned char *os2 = find_sfnt_table(ttf->data, ttf->size, "OS/2", &os2_len);
    if (os2 && os2_len >= 78) {
        int win_asc = (int)read_be16(os2 + 74);
        int win_desc = (int)read_be16(os2 + 76);
        if (win_asc + win_desc > 0) {
            *ascent = win_asc;
            *descent = -win_desc;
        }
    }
}

static float win_scale_for_ttf(const LoadedTTF *ttf, float pixel_height) {
    int asc = 0, desc = 0, gap = 0;
    get_win_font_vmetrics(ttf, &asc, &desc, &gap);
    int span = asc - desc;
    return (span > 0) ? (pixel_height / (float)span) : stbtt_ScaleForPixelHeight(&ttf->info, pixel_height);
}

/* Parse TrueType 'name' table to extract font Family and Full Name */
static void get_ttf_names(const unsigned char *data, size_t size, char *family, size_t fam_sz, char *fullname, size_t full_sz) {
    uint32_t name_len = 0;
    const unsigned char *nd = find_sfnt_table(data, size, "name", &name_len);
    if (!nd || name_len < 6) return;
    uint16_t count = read_be16(nd + 2);
    uint16_t str_offset = read_be16(nd + 4);
    if (str_offset > name_len) return;
    const unsigned char *strings = nd + str_offset;

    for (uint16_t i = 0; i < count; i++) {
        if (6 + (uint32_t)(i + 1) * 12 > name_len) break;
        const unsigned char *nr = nd + 6 + i * 12;
        uint16_t plat = read_be16(nr + 0);
        uint16_t nameId = read_be16(nr + 6);
        uint16_t len = read_be16(nr + 8);
        uint16_t off = read_be16(nr + 10);

        if ((uint32_t)str_offset + off + len > name_len) continue;
        const unsigned char *s = strings + off;

        if (plat == 3 || plat == 0) { // Windows Unicode (UTF-16BE)
            char ascii[128] = {0};
            size_t slen = len / 2;
            if (slen > sizeof(ascii) - 1) slen = sizeof(ascii) - 1;
            for (size_t k = 0; k < slen; k++) {
                ascii[k] = (char)s[2 * k + 1];
            }
            if (nameId == 1 && family && !family[0]) {
                snprintf(family, fam_sz, "%s", ascii);
            } else if (nameId == 4 && fullname && !fullname[0]) {
                snprintf(fullname, full_sz, "%s", ascii);
            }
        } else if (plat == 1) { // Mac Roman (Latin1 / ASCII)
            char ascii[128] = {0};
            size_t slen = len;
            if (slen > sizeof(ascii) - 1) slen = sizeof(ascii) - 1;
            memcpy(ascii, s, slen);
            if (nameId == 1 && family && !family[0]) {
                snprintf(family, fam_sz, "%s", ascii);
            } else if (nameId == 4 && fullname && !fullname[0]) {
                snprintf(fullname, full_sz, "%s", ascii);
            }
        }
    }
}

static LoadedTTF *load_ttf_from_file(const char *path, const char *facename) {
    if (g_num_ttfs >= MAX_LOADED_TTFS) return NULL;
    FILE *f = fopen(path, "rb");
    if (!f) return NULL;

    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    fseek(f, 0, SEEK_SET);

    if (sz <= 0 || sz > 32 * 1024 * 1024) {
        fclose(f);
        return NULL;
    }

    unsigned char *buf = malloc((size_t)sz);
    if (!buf) {
        fclose(f);
        return NULL;
    }

    if (fread(buf, 1, (size_t)sz, f) != (size_t)sz) {
        free(buf);
        fclose(f);
        return NULL;
    }
    fclose(f);

    LoadedTTF *t = &g_ttfs[g_num_ttfs];
    memset(t, 0, sizeof(*t));
    int offset = stbtt_GetFontOffsetForIndex(buf, 0);
    if (offset < 0 || !stbtt_InitFont(&t->info, buf, offset)) {
        LOG("font_gdi: failed to parse TTF %s", path);
        free(buf);
        return NULL;
    }

    get_ttf_names(buf, (size_t)sz, t->family, sizeof(t->family), t->name, sizeof(t->name));
    if (!t->name[0]) snprintf(t->name, sizeof(t->name), "%s", facename ? facename : "Font");
    if (!t->family[0]) snprintf(t->family, sizeof(t->family), "%s", facename ? facename : "Font");

    t->data = buf;
    t->size = (size_t)sz;
    t->valid = 1;
    g_num_ttfs++;
    LOG("font_gdi: loaded TTF '%s' (family '%s') from %s (%ld bytes)", t->name, t->family, path, sz);
    return t;
}

void font_gdi_init(void) {
    static int initialized = 0;
    if (initialized) return;
    initialized = 1;

    char dir[1024];
    snprintf(dir, sizeof(dir), "%s/platform/vgui/fonts", g_game_dir);
    if (access(dir, F_OK) != 0) {
        snprintf(dir, sizeof(dir), "/sdcard/Left4Dead2/platform/vgui/fonts");
    }

    LOG("font_gdi: scanning fonts directory %s", dir);

    static const struct { const char *file; const char *alias; } kFontList[] = {
        {"trebuc.ttf", "Trebuchet MS"},
        {"arial.ttf", "Arial"},
        {"arialbd.ttf", "Arial Bold"},
        {"arialn.ttf", "Arial Narrow"},
        {"tahoma.ttf", "Tahoma"},
        {"verdana.ttf", "Verdana"},
        {"marlett.ttf", "Marlett"},
        {"lucon.ttf", "Lucida Console"},
        {"cour.ttf", "Courier New"},
        {"times.ttf", "Times New Roman"},
        {"xarialuni.ttf", "Arial Unicode MS"}
    };

    for (size_t i = 0; i < sizeof(kFontList) / sizeof(kFontList[0]); i++) {
        char fullpath[1024];
        snprintf(fullpath, sizeof(fullpath), "%s/%s", dir, kFontList[i].file);
        if (access(fullpath, R_OK) == 0) {
            load_ttf_from_file(fullpath, kFontList[i].alias);
        }
    }

    LOG("font_gdi: initialized with %d TTF fonts", g_num_ttfs);
}

static LoadedTTF *find_ttf(const char *name) {
    font_gdi_init();
    if (g_num_ttfs == 0) return NULL;

    /* If no name provided, return a readable font (Trebuchet MS / Tahoma / Arial) */
    if (!name || !name[0]) {
        for (int i = 0; i < g_num_ttfs; i++) {
            if (g_ttfs[i].valid && (strcasestr(g_ttfs[i].name, "Trebuchet") || strcasestr(g_ttfs[i].name, "Tahoma") || strcasestr(g_ttfs[i].name, "Arial")))
                return &g_ttfs[i];
        }
        return &g_ttfs[0];
    }

    /* 1. Exact match name or family */
    for (int i = 0; i < g_num_ttfs; i++) {
        if (!g_ttfs[i].valid) continue;
        if (g_ttfs[i].name[0] && strcasecmp(g_ttfs[i].name, name) == 0)
            return &g_ttfs[i];
        if (g_ttfs[i].family[0] && strcasecmp(g_ttfs[i].family, name) == 0)
            return &g_ttfs[i];
    }

    /* 2. Source Engine specific font aliases */
    if (strcasestr(name, "Stubble")) {
        for (int i = 0; i < g_num_ttfs; i++) {
            if (g_ttfs[i].valid && (strcasestr(g_ttfs[i].name, "Stubble") || strcasestr(g_ttfs[i].family, "Stubble")))
                return &g_ttfs[i];
        }
    }

    if (strcasestr(name, "Trade")) {
        if (strcasestr(name, "Bold")) {
            for (int i = 0; i < g_num_ttfs; i++) {
                if (g_ttfs[i].valid && strcasestr(g_ttfs[i].name, "Trade") && strcasestr(g_ttfs[i].name, "Bold"))
                    return &g_ttfs[i];
            }
        }
        for (int i = 0; i < g_num_ttfs; i++) {
            if (g_ttfs[i].valid && (strcasestr(g_ttfs[i].name, "Trade") || strcasestr(g_ttfs[i].family, "Trade")))
                return &g_ttfs[i];
        }
    }

    if (strcasestr(name, "Hud")) {
        /* HUD numbers and text prefer Stubble bold or Trade Gothic Bold */
        for (int i = 0; i < g_num_ttfs; i++) {
            if (g_ttfs[i].valid && (strcasestr(g_ttfs[i].name, "Stubble") || strcasestr(g_ttfs[i].family, "Stubble") ||
                                    strcasestr(g_ttfs[i].name, "Trade Gothic Bold")))
                return &g_ttfs[i];
        }
    }

    /* 3. Substring match (require length >= 4 to avoid spurious collisions) */
    size_t nlen = strlen(name);
    for (int i = 0; i < g_num_ttfs; i++) {
        if (!g_ttfs[i].valid) continue;
        if (nlen >= 4 && g_ttfs[i].name[0] && strcasestr(g_ttfs[i].name, name))
            return &g_ttfs[i];
        if (nlen >= 4 && g_ttfs[i].family[0] && strcasestr(g_ttfs[i].family, name))
            return &g_ttfs[i];
        if (strlen(g_ttfs[i].name) >= 4 && strcasestr(name, g_ttfs[i].name))
            return &g_ttfs[i];
        if (strlen(g_ttfs[i].family) >= 4 && strcasestr(name, g_ttfs[i].family))
            return &g_ttfs[i];
    }

    /* 4. Common fallbacks to standard readable text fonts */
    static const char *kFallbacks[] = {"Trebuchet", "Tahoma", "Arial", "Verdana"};
    for (size_t f = 0; f < sizeof(kFallbacks)/sizeof(kFallbacks[0]); f++) {
        for (int i = 0; i < g_num_ttfs; i++) {
            if (g_ttfs[i].valid && (strcasestr(g_ttfs[i].name, kFallbacks[f]) || strcasestr(g_ttfs[i].family, kFallbacks[f])))
                return &g_ttfs[i];
        }
    }

    return &g_ttfs[0]; /* Default fallback */
}

static GDIFont *get_font_by_handle(uint32_t hfont) {
    if ((hfont & 0xFF000000u) != 0x88000000u) return NULL;
    int slot = (int)(hfont & 0x00FFFFFFu) - 1;
    if (slot >= 0 && slot < MAX_FONTS && g_fonts[slot].in_use) {
        return &g_fonts[slot];
    }
    return NULL;
}

static LoadedTTF *find_unicode_fallback_ttf(void) {
    static LoadedTTF *cached = NULL;
    static int searched = 0;
    if (!searched) {
        searched = 1;
        for (int i = 0; i < g_num_ttfs; i++) {
            if (g_ttfs[i].valid &&
                (strcasestr(g_ttfs[i].name, "Arial Unicode") ||
                 strcasestr(g_ttfs[i].family, "Arial Unicode"))) {
                cached = &g_ttfs[i];
                break;
            }
        }
    }
    return cached;
}

/* Resolve character codepoint to TTF + scale + glyph index.
 * Handles MS Symbol PUA mapping (e.g. Marlett 'a' -> 0xF061) and Unicode fallback. */
static void resolve_glyph(GDIFont *f, int codepoint, LoadedTTF **out_ttf, float *out_scale, int *out_glyph) {
    LoadedTTF *ttf = f->ttf;
    float scale = f->scale;
    int glyph = stbtt_FindGlyphIndex(&ttf->info, codepoint);

    if (glyph == 0 && codepoint > 0 && codepoint < 0x100) {
        glyph = stbtt_FindGlyphIndex(&ttf->info, 0xF000 + codepoint);
    }

    if (glyph == 0 && codepoint > 0x7F) {
        LoadedTTF *fb = find_unicode_fallback_ttf();
        if (fb && fb != ttf) {
            int fbg = stbtt_FindGlyphIndex(&fb->info, codepoint);
            if (fbg != 0) {
                ttf = fb;
                scale = win_scale_for_ttf(fb, f->pixel_height);
                glyph = fbg;
            }
        }
    }

    *out_ttf = ttf;
    *out_scale = scale;
    *out_glyph = glyph;
}

static GDIFont *get_dc_font(uint32_t hdc) {
    if (hdc) {
        for (int i = 0; i < MAX_DCS; i++) {
            if (g_dcs[i].hdc == hdc && g_dcs[i].hfont) {
                GDIFont *f = get_font_by_handle(g_dcs[i].hfont);
                if (f) return f;
            }
        }
    }
    if (g_last_selected_font) {
        GDIFont *f = get_font_by_handle(g_last_selected_font);
        if (f) return f;
    }
    for (int i = 0; i < MAX_FONTS; i++) {
        if (g_fonts[i].in_use) return &g_fonts[i];
    }
    return NULL;
}

static uint32_t create_font_internal(const char *face, int height, int weight, int italic, int underline) {
    if (g_num_ttfs == 0) font_gdi_init();
    LoadedTTF *ttf = find_ttf(face);
    if (!ttf) {
        LOG("font_gdi: failed to find font '%s'", face ? face : "null");
        return 0;
    }

    int slot = -1;
    for (int i = 0; i < MAX_FONTS; i++) {
        if (!g_fonts[i].in_use) { slot = i; break; }
    }
    if (slot < 0) {
        LOG("font_gdi: out of font handles, reusing slot 0");
        slot = 0;
    }

    GDIFont *f = &g_fonts[slot];
    memset(f, 0, sizeof(*f));
    f->in_use = 1;
    f->ttf = ttf;
    f->weight = weight;
    f->italic = italic;
    f->underline = underline;

    float sz = (float)(height < 0 ? -height : height);
    if (sz <= 1.0f) sz = 16.0f;
    f->pixel_height = sz;

    int ascent, descent, lineGap;
    get_win_font_vmetrics(ttf, &ascent, &descent, &lineGap);
    int span = ascent - descent;
    f->scale = (span > 0) ? (sz / (float)span) : stbtt_ScaleForPixelHeight(&ttf->info, sz);
    f->tmAscent = (int)roundf(ascent * f->scale);
    f->tmDescent = (int)roundf(-descent * f->scale);
    if (f->tmDescent < 0) f->tmDescent = -f->tmDescent;
    f->tmHeight = f->tmAscent + f->tmDescent;
    if (f->tmHeight <= 0) f->tmHeight = (int)sz;
    f->tmInternalLeading = 0;
    f->tmExternalLeading = (int)roundf(lineGap * f->scale);

    int total_w = 0, count = 0, max_w = 0;
    for (int ch = 32; ch < 127; ch++) {
        LoadedTTF *gttf = NULL;
        float gscale = 0.0f;
        int glyph = 0, adv = 0, lsb = 0;
        resolve_glyph(f, ch, &gttf, &gscale, &glyph);
        stbtt_GetGlyphHMetrics(&gttf->info, glyph, &adv, &lsb);
        int cw = (int)roundf(adv * gscale);
        if (cw > max_w) max_w = cw;
        total_w += cw;
        count++;
    }
    f->tmAveCharWidth = count ? (total_w / count) : (int)(sz * 0.5f);
    f->tmMaxCharWidth = max_w ? max_w : (int)sz;

    uint32_t handle = 0x88000000u | (uint32_t)(slot + 1);
    g_last_selected_font = handle;
    LOG("font_gdi: CreateFont '%s' (matched '%s') raw_h=%d sz=%.1f (h=%d asc=%d desc=%d aveW=%d maxW=%d) -> 0x%08x",
        face ? face : "default", ttf->name, height, sz, f->tmHeight, f->tmAscent, f->tmDescent,
        f->tmAveCharWidth, f->tmMaxCharWidth, handle);
    return handle;
}

SHIM(CreateFontA) {
    int cHeight = (int)ARG(0);
    int cWeight = (int)ARG(4);
    int bItalic = (int)ARG(5);
    int bUnderline = (int)ARG(6);
    const char *face = GSTR(ARG(13));
    uint32_t h = create_font_internal(face, cHeight, cWeight, bItalic, bUnderline);
    RET(h ? h : 0x88000001u, 14);
}

SHIM(CreateFontIndirectA) {
    uint32_t lplf = ARG(0);
    if (!lplf) RET(0, 1);
    int lfHeight = (int)M32(lplf + 0);
    int lfWeight = (int)M32(lplf + 16);
    int lfItalic = (int)M8(lplf + 20);
    int lfUnderline = (int)M8(lplf + 21);
    const char *face = (const char *)GPTR(lplf + 28);
    uint32_t h = create_font_internal(face, lfHeight, lfWeight, lfItalic, lfUnderline);
    RET(h ? h : 0x88000001u, 1);
}

SHIM(CreateFontIndirectW) {
    uint32_t lplf = ARG(0);
    if (!lplf) RET(0, 1);
    int lfHeight = (int)M32(lplf + 0);
    int lfWeight = (int)M32(lplf + 16);
    int lfItalic = (int)M8(lplf + 20);
    int lfUnderline = (int)M8(lplf + 21);
    char face[64] = {0};
    uint32_t wface = lplf + 28;
    for (int i = 0; i < 31 && M16(wface + 2 * i); i++) {
        face[i] = (char)M16(wface + 2 * i);
    }
    uint32_t h = create_font_internal(face, lfHeight, lfWeight, lfItalic, lfUnderline);
    RET(h ? h : 0x88000001u, 1);
}

SHIM(AddFontMemResourceEx) {
    font_gdi_init();
    uint32_t pFileView = ARG(0);
    uint32_t cjSize = ARG(1);
    uint32_t pNumFonts = ARG(3);
    if (pFileView && cjSize > 0 && g_num_ttfs < MAX_LOADED_TTFS) {
        void *src = GPTR(pFileView);
        unsigned char *buf = malloc(cjSize);
        if (buf && src) {
            memcpy(buf, src, cjSize);
            LoadedTTF *t = &g_ttfs[g_num_ttfs];
            memset(t, 0, sizeof(*t));
            int offset = stbtt_GetFontOffsetForIndex(buf, 0);
            if (offset >= 0 && stbtt_InitFont(&t->info, buf, offset)) {
                get_ttf_names(buf, cjSize, t->family, sizeof(t->family), t->name, sizeof(t->name));
                if (!t->name[0]) snprintf(t->name, sizeof(t->name), "memfont_%d", g_num_ttfs);
                if (!t->family[0]) snprintf(t->family, sizeof(t->family), "memfont_%d", g_num_ttfs);
                t->data = buf;
                t->size = cjSize;
                t->valid = 1;
                g_num_ttfs++;
                LOG("font_gdi: AddFontMemResourceEx loaded '%s' (family '%s', %u bytes) -> handle 0x%08x",
                    t->name, t->family, cjSize, 0x89000000u | (uint32_t)g_num_ttfs);
                if (pNumFonts) M32(pNumFonts) = 1;
                RET(0x89000000u | (uint32_t)g_num_ttfs, 4);
            } else {
                free(buf);
            }
        }
    }
    if (pNumFonts) M32(pNumFonts) = 0;
    RET(0, 4);
}

SHIM(SelectObject) {
    uint32_t hdc = ARG(0);
    uint32_t h = ARG(1);
    if ((h & 0xFF000000u) == 0x88000000u) {
        g_last_selected_font = h;
        if (hdc) {
            int slot = -1;
            for (int i = 0; i < MAX_DCS; i++) {
                if (g_dcs[i].hdc == hdc) { slot = i; break; }
                if (slot < 0 && g_dcs[i].hdc == 0) slot = i;
            }
            if (slot >= 0) {
                uint32_t old = g_dcs[slot].hfont;
                g_dcs[slot].hdc = hdc;
                g_dcs[slot].hfont = h;
                RET(old ? old : h, 2);
            }
        }
        RET(h, 2);
    }
    if (find_dib_section(h)) {
        if (hdc) {
            int slot = -1;
            for (int i = 0; i < MAX_DCS; i++) {
                if (g_dcs[i].hdc == hdc) { slot = i; break; }
                if (slot < 0 && g_dcs[i].hdc == 0) slot = i;
            }
            if (slot >= 0) {
                uint32_t old = g_dcs[slot].hbitmap;
                g_dcs[slot].hdc = hdc;
                g_dcs[slot].hbitmap = h;
                RET(old ? old : h, 2);
            }
        }
        RET(h, 2);
    }
    RET(h, 2);
}

SHIM(DeleteObject) {
    uint32_t h = ARG(0);
    if ((h & 0xFF000000u) == 0x88000000u) {
        int slot = (int)(h & 0x00FFFFFFu) - 1;
        if (slot >= 0 && slot < MAX_FONTS) {
            g_fonts[slot].in_use = 0;
        }
    }
    DIBSection *dib = find_dib_section(h);
    if (dib) {
        if (dib->bits) gfree(dib->bits);
        memset(dib, 0, sizeof(*dib));
    }
    RET(1, 1);
}

SHIM(GetTextMetricsA) {
    uint32_t hdc = ARG(0);
    uint32_t lptm = ARG(1);
    GDIFont *f = get_dc_font(hdc);
    if (!f || !lptm) RET(0, 2);

    memset(GPTR(lptm), 0, 56);
    M32(lptm + 0) = (uint32_t)f->tmHeight;
    M32(lptm + 4) = (uint32_t)f->tmAscent;
    M32(lptm + 8) = (uint32_t)f->tmDescent;
    M32(lptm + 12) = (uint32_t)f->tmInternalLeading;
    M32(lptm + 16) = (uint32_t)f->tmExternalLeading;
    M32(lptm + 20) = (uint32_t)f->tmAveCharWidth;
    M32(lptm + 24) = (uint32_t)f->tmMaxCharWidth;
    M32(lptm + 28) = (uint32_t)f->weight;
    M32(lptm + 32) = 0; // overhang
    M32(lptm + 36) = 96; // aspect X
    M32(lptm + 40) = 96; // aspect Y
    M8(lptm + 44) = 32;  // first char
    M8(lptm + 45) = 255; // last char
    M8(lptm + 46) = '?';
    M8(lptm + 47) = ' ';
    M8(lptm + 48) = f->italic ? 1 : 0;
    M8(lptm + 49) = f->underline ? 1 : 0;
    M8(lptm + 50) = 0;
    M8(lptm + 51) = 0;
    M8(lptm + 52) = 0;

    RET(1, 2);
}

SHIM(GetTextMetricsW) {
    uint32_t hdc = ARG(0);
    uint32_t lptm = ARG(1);
    GDIFont *f = get_dc_font(hdc);
    if (!f || !lptm) RET(0, 2);

    memset(GPTR(lptm), 0, 60);
    M32(lptm + 0) = (uint32_t)f->tmHeight;
    M32(lptm + 4) = (uint32_t)f->tmAscent;
    M32(lptm + 8) = (uint32_t)f->tmDescent;
    M32(lptm + 12) = (uint32_t)f->tmInternalLeading;
    M32(lptm + 16) = (uint32_t)f->tmExternalLeading;
    M32(lptm + 20) = (uint32_t)f->tmAveCharWidth;
    M32(lptm + 24) = (uint32_t)f->tmMaxCharWidth;
    M32(lptm + 28) = (uint32_t)f->weight;
    M32(lptm + 32) = 0;
    M32(lptm + 36) = 96;
    M32(lptm + 40) = 96;
    M16(lptm + 44) = 32;
    M16(lptm + 46) = 255;
    M16(lptm + 48) = '?';
    M16(lptm + 50) = ' ';
    M8(lptm + 52) = f->italic ? 1 : 0;
    M8(lptm + 53) = f->underline ? 1 : 0;
    M8(lptm + 54) = 0;
    M8(lptm + 55) = 0;
    M8(lptm + 56) = 0;

    RET(1, 2);
}

static uint32_t get_char_abc_widths_impl(uint32_t hdc, uint32_t first, uint32_t last, uint32_t lpabc) {
    GDIFont *f = get_dc_font(hdc);
    if (!f || !lpabc || last < first) return 0;

    for (uint32_t c = first; c <= last; c++) {
        LoadedTTF *ttf = NULL;
        float scale = 0.0f;
        int glyph = 0;
        resolve_glyph(f, (int)c, &ttf, &scale, &glyph);

        int adv = 0, lsb = 0;
        stbtt_GetGlyphHMetrics(&ttf->info, glyph, &adv, &lsb);
        int x0 = 0, y0 = 0, x1 = 0, y1 = 0;
        stbtt_GetGlyphBitmapBoxSubpixel(&ttf->info, glyph, scale, scale, 0, 0, &x0, &y0, &x1, &y1);
        int iAdv = (int)roundf(adv * scale);
        int iA = x0;
        int iB = x1 - x0;
        if (iB < 0) iB = 0;
        int iC = iAdv - (iA + iB);

        uint32_t entry = lpabc + (c - first) * 12;
        M32(entry + 0) = (uint32_t)iA;
        M32(entry + 4) = (uint32_t)iB;
        M32(entry + 8) = (uint32_t)iC;
    }
    return 1;
}

SHIM(GetCharABCWidthsA) {
    RET(get_char_abc_widths_impl(ARG(0), ARG(1), ARG(2), ARG(3)), 4);
}

SHIM(GetCharABCWidthsW) {
    RET(get_char_abc_widths_impl(ARG(0), ARG(1), ARG(2), ARG(3)), 4);
}

static uint32_t get_glyph_outline_impl(uint32_t hdc, uint32_t uChar, uint32_t fuFormat,
                                       uint32_t lpgm, uint32_t cjBuffer, uint32_t pvBuffer,
                                       int is_wide) {
    GDIFont *f = get_dc_font(hdc);
    if (!f) return 0xFFFFFFFFu;

    LoadedTTF *ttf = f->ttf;
    float scale = f->scale;
    int glyph = 0;
    if (fuFormat & 0x0080 /* GGO_GLYPH_INDEX */) {
        glyph = (int)uChar;
    } else {
        int cp = is_wide ? (int)uChar : (int)(uint16_t)uChar;
        resolve_glyph(f, cp, &ttf, &scale, &glyph);
    }

    int adv = 0, lsb = 0;
    stbtt_GetGlyphHMetrics(&ttf->info, glyph, &adv, &lsb);

    int x0 = 0, y0 = 0, x1 = 0, y1 = 0;
    stbtt_GetGlyphBitmapBoxSubpixel(&ttf->info, glyph, scale, scale, 0, 0, &x0, &y0, &x1, &y1);
    int w = x1 - x0;
    int h = y1 - y0;
    if (w < 0) w = 0;
    if (h < 0) h = 0;
    int advance = (int)roundf(adv * scale);

    /* TrueType origin metrics: x0 is left side offset, -y0 is height above baseline */
    int glyph_y = -y0;
    int glyph_x = x0;

    if (lpgm) {
        M32(lpgm + 0) = (uint32_t)w;
        M32(lpgm + 4) = (uint32_t)h;
        M32(lpgm + 8) = (uint32_t)glyph_x;
        M32(lpgm + 12) = (uint32_t)glyph_y;
        M16(lpgm + 16) = (uint16_t)advance;
        M16(lpgm + 18) = 0;
    }

    uint32_t fmt = fuFormat & 0x0Fu;
    if (fmt == 0 /* GGO_METRICS */) {
        return 1;
    }

    if (fmt != 6 /* GGO_GRAY8_BITMAP */ && fmt != 1 /* GGO_BITMAP */) {
        return 0xFFFFFFFFu;
    }

    int stride = (fmt == 6) ? ((w + 3) & ~3) : (((w + 31) / 32) * 4);
    uint32_t needed = (uint32_t)(stride * h);
    if (cjBuffer == 0 || pvBuffer == 0) {
        return needed;
    }
    if (cjBuffer < needed) {
        return 0xFFFFFFFFu;
    }
    uint8_t *dst = (uint8_t *)GPTR(pvBuffer);
    memset(dst, 0, needed);
    if (w > 0 && h > 0) {
        unsigned char *tmp = malloc((size_t)(w * h));
        if (tmp) {
            stbtt_MakeGlyphBitmapSubpixel(&ttf->info, tmp, w, h, w, scale, scale, 0, 0, glyph);
            for (int y = 0; y < h; y++) {
                for (int x = 0; x < w; x++) {
                    uint8_t val = tmp[y * w + x];
                    if (fmt == 6) {
                        /* GGO_GRAY8_BITMAP values are 0..64 */
                        dst[y * stride + x] = (uint8_t)((val * 64 + 127) / 255);
                    } else if (val >= 128) {
                        dst[y * stride + (x / 8)] |= (uint8_t)(0x80 >> (x % 8));
                    }
                }
            }
            free(tmp);
        }
    }
    return needed;
}

SHIM(GetGlyphOutlineA) {
    RET(get_glyph_outline_impl(ARG(0), ARG(1), ARG(2), ARG(3), ARG(4), ARG(5), 0), 7);
}

SHIM(GetGlyphOutlineW) {
    RET(get_glyph_outline_impl(ARG(0), ARG(1), ARG(2), ARG(3), ARG(4), ARG(5), 1), 7);
}

SHIM(GetTextExtentPoint32A) {
    uint32_t hdc = ARG(0);
    uint32_t str_addr = ARG(1);
    int c_len = (int)ARG(2);
    uint32_t lpSize = ARG(3);
    const char *str = GSTR(str_addr);
    GDIFont *font = get_dc_font(hdc);
    int total_w = 0;
    int h = font ? font->tmHeight : 16;
    if (str && font) {
        for (int i = 0; i < c_len; i++) {
            LoadedTTF *ttf = NULL;
            float scale = 0.0f;
            int glyph = 0, adv = 0, lsb = 0;
            resolve_glyph(font, (unsigned char)str[i], &ttf, &scale, &glyph);
            stbtt_GetGlyphHMetrics(&ttf->info, glyph, &adv, &lsb);
            total_w += (int)roundf(adv * scale);
        }
    } else {
        total_w = c_len * 8;
    }
    if (lpSize) {
        M32(lpSize + 0) = (uint32_t)total_w;
        M32(lpSize + 4) = (uint32_t)h;
    }
    RET(1, 4);
}

SHIM(CreateDIBSection) {
    uint32_t pbmi = ARG(1);
    uint32_t ppvBits = ARG(3);
    uint32_t biWidth = pbmi ? M32(pbmi + 4) : 0;
    int32_t biHeight = pbmi ? (int32_t)M32(pbmi + 8) : 0;
    uint16_t biBitCount = pbmi ? M16(pbmi + 14) : 0;
    if (biBitCount == 0) biBitCount = 32;
    uint32_t abs_h = biHeight < 0 ? -biHeight : biHeight;
    if (abs_h == 0) abs_h = 1;
    if (biWidth == 0) biWidth = 1;
    uint32_t stride = ((biWidth * biBitCount + 31) / 32) * 4;
    uint32_t size = stride * abs_h;
    if (size == 0) size = 4096;
    uint32_t bits = gmalloc(size);
    memset(GPTR(bits), 0, size);
    if (ppvBits) M32(ppvBits) = bits;

    int slot = -1;
    for (int i = 0; i < MAX_DIB_SECTIONS; i++) {
        if (!g_dib_sections[i].in_use) { slot = i; break; }
    }
    if (slot < 0) slot = 0;
    DIBSection *d = &g_dib_sections[slot];
    d->handle = g_next_dib_handle++;
    d->width = biWidth;
    d->height = biHeight;
    d->bpp = biBitCount;
    d->bits = bits;
    d->size = size;
    d->in_use = 1;

    LOG("font_gdi: CreateDIBSection %ux%d bpp=%u sz=%u handle=0x%08x -> bits=0x%08x",
        biWidth, biHeight, biBitCount, size, d->handle, bits);
    RET(d->handle, 6);
}

SHIM(GetObjectA) {
    uint32_t h = ARG(0);
    int cbBuffer = (int)ARG(1);
    uint32_t lpvObject = ARG(2);

    DIBSection *dib = find_dib_section(h);
    if (dib) {
        if (!lpvObject || cbBuffer < 24) {
            RET(24, 3);
        }
        uint32_t abs_h = dib->height < 0 ? -dib->height : dib->height;
        uint32_t stride = ((dib->width * dib->bpp + 31) / 32) * 4;
        M32(lpvObject + 0) = 0;              // bmType
        M32(lpvObject + 4) = dib->width;     // bmWidth
        M32(lpvObject + 8) = abs_h;          // bmHeight
        M32(lpvObject + 12) = stride;        // bmWidthBytes
        M16(lpvObject + 16) = 1;             // bmPlanes
        M16(lpvObject + 18) = dib->bpp;      // bmBitsPixel
        M32(lpvObject + 20) = dib->bits;     // bmBits
        RET(24, 3);
    }

    GDIFont *f = get_font_by_handle(h);
    if (f) {
        if (!lpvObject || cbBuffer < 60) {
            RET(60, 3);
        }
        memset(GPTR(lpvObject), 0, 60);
        M32(lpvObject + 0) = (uint32_t)f->tmHeight;
        M32(lpvObject + 16) = (uint32_t)f->weight;
        M8(lpvObject + 20) = f->italic ? 1 : 0;
        M8(lpvObject + 21) = f->underline ? 1 : 0;
        if (f->ttf && f->ttf->name[0]) {
            strncpy((char *)GPTR(lpvObject + 28), f->ttf->name, 31);
        }
        RET(60, 3);
    }

    RET(0, 3);
}

SHIM(GetDIBits) {
    uint32_t hdc = ARG(0);
    uint32_t hbm = ARG(1);
    uint32_t uStartScan = ARG(2);
    uint32_t cScanLines = ARG(3);
    uint32_t lpvBits = ARG(4);
    uint32_t lpbi = ARG(5);
    uint32_t uUsage = ARG(6);

    if (cScanLines == 0) RET(0, 7);

    DIBSection *dib = find_dib_section(hbm);
    uint32_t w = dib ? dib->width : 16;
    uint32_t h = dib ? (dib->height < 0 ? -dib->height : dib->height) : cScanLines;
    uint16_t bpp = dib ? dib->bpp : 32;
    uint32_t stride = ((w * bpp + 31) / 32) * 4;

    if (!lpvBits && lpbi) {
        M32(lpbi + 0) = 40; // biSize
        M32(lpbi + 4) = w;  // biWidth
        M32(lpbi + 8) = h;  // biHeight
        M16(lpbi + 12) = 1; // biPlanes
        M16(lpbi + 14) = bpp; // biBitCount
        M32(lpbi + 16) = 0; // biCompression (BI_RGB)
        M32(lpbi + 20) = stride * h; // biSizeImage
        RET(cScanLines, 7);
    }

    if (lpvBits) {
        uint32_t bytes_to_copy = cScanLines * stride;
        if (dib && dib->bits) {
            uint32_t src_offset = uStartScan * stride;
            if (src_offset + bytes_to_copy <= dib->size) {
                memcpy(GPTR(lpvBits), GPTR(dib->bits + src_offset), bytes_to_copy);
            } else if (src_offset < dib->size) {
                uint32_t avail = dib->size - src_offset;
                memcpy(GPTR(lpvBits), GPTR(dib->bits + src_offset), avail);
                memset((uint8_t *)GPTR(lpvBits) + avail, 0, bytes_to_copy - avail);
            } else {
                memset(GPTR(lpvBits), 0, bytes_to_copy);
            }
        } else {
            memset(GPTR(lpvBits), 0, bytes_to_copy);
        }
        RET(cScanLines, 7);
    }

    RET(cScanLines, 7);
}

static void clear_dc_rect(uint32_t hdc, uint32_t lprc) {
    if (!lprc) return;
    uint32_t hbm = 0;
    for (int i = 0; i < MAX_DCS; i++) {
        if (g_dcs[i].hdc == hdc) { hbm = g_dcs[i].hbitmap; break; }
    }
    DIBSection *dib = find_dib_section(hbm);
    if (!dib || !dib->bits) return;

    int left = (int)M32(lprc + 0);
    int top = (int)M32(lprc + 4);
    int right = (int)M32(lprc + 8);
    int bottom = (int)M32(lprc + 12);
    if (left < 0) left = 0;
    if (top < 0) top = 0;
    if (right > (int)dib->width) right = (int)dib->width;
    uint32_t abs_h = (dib->height < 0) ? -dib->height : dib->height;
    if (bottom > (int)abs_h) bottom = (int)abs_h;

    uint32_t stride = ((dib->width * dib->bpp + 31) / 32) * 4;
    uint8_t *dst = (uint8_t *)GPTR(dib->bits);
    for (int y = top; y < bottom; y++) {
        if (dib->bpp == 32) {
            memset(dst + y * stride + left * 4, 0, (size_t)((right - left) * 4));
        } else if (dib->bpp == 8) {
            memset(dst + y * stride + left, 0, (size_t)(right - left));
        }
    }
}

SHIM(MoveToEx) {
    uint32_t hdc = ARG(0);
    int x = (int)ARG(1);
    int y = (int)ARG(2);
    uint32_t lppt = ARG(3);
    for (int i = 0; i < MAX_DCS; i++) {
        if (g_dcs[i].hdc == hdc) {
            if (lppt) {
                M32(lppt + 0) = (uint32_t)g_dcs[i].cur_pos_x;
                M32(lppt + 4) = (uint32_t)g_dcs[i].cur_pos_y;
            }
            g_dcs[i].cur_pos_x = x;
            g_dcs[i].cur_pos_y = y;
            break;
        }
    }
    RET(1, 4);
}

static void draw_text_to_dc(uint32_t hdc, int x, int y, const void *str, uint32_t count, int is_wide) {
    if (!str || count == 0) return;
    GDIFont *font = get_dc_font(hdc);
    if (!font || !font->ttf || !font->ttf->valid) return;

    int cur_pos_x = 0, cur_pos_y = 0;
    uint32_t hbm = 0;
    for (int i = 0; i < MAX_DCS; i++) {
        if (g_dcs[i].hdc == hdc) {
            hbm = g_dcs[i].hbitmap;
            cur_pos_x = g_dcs[i].cur_pos_x;
            cur_pos_y = g_dcs[i].cur_pos_y;
            break;
        }
    }
    DIBSection *dib = find_dib_section(hbm);
    if (!dib || !dib->bits) return;

    /* If ExtTextOut is called at (0, 0) and MoveToEx was previously called, apply the DC pen offset */
    if (x == 0 && cur_pos_x != 0) {
        x = cur_pos_x;
    }
    if (y == 0 && cur_pos_y != 0) {
        y = cur_pos_y;
    }

    int cur_x = x;
    int baseline = y + font->tmAscent;
    uint32_t abs_h = (dib->height < 0) ? -dib->height : dib->height;
    uint32_t stride = ((dib->width * dib->bpp + 31) / 32) * 4;
    uint8_t *dst_pixels = (uint8_t *)GPTR(dib->bits);

    for (uint32_t i = 0; i < count; i++) {
        int codepoint = is_wide ? (int)((const uint16_t *)str)[i] : (int)((const uint8_t *)str)[i];
        if (codepoint == 0) break;

        LoadedTTF *ttf = NULL;
        float scale = 0.0f;
        int glyph = 0;
        resolve_glyph(font, codepoint, &ttf, &scale, &glyph);

        int adv = 0, lsb = 0;
        stbtt_GetGlyphHMetrics(&ttf->info, glyph, &adv, &lsb);

        int x0 = 0, y0 = 0, x1 = 0, y1 = 0;
        stbtt_GetGlyphBitmapBoxSubpixel(&ttf->info, glyph, scale, scale, 0, 0, &x0, &y0, &x1, &y1);
        int gw = x1 - x0;
        int gh = y1 - y0;

        if (gw > 0 && gh > 0) {
            unsigned char *glyph_bmp = malloc((size_t)(gw * gh));
            if (glyph_bmp) {
                stbtt_MakeGlyphBitmapSubpixel(&ttf->info, glyph_bmp, gw, gh, gw, scale, scale, 0, 0, glyph);
                int gx = cur_x + x0;
                int gy = baseline + y0;

                for (int row = 0; row < gh; row++) {
                    int dy = gy + row;
                    if (dy < 0 || (uint32_t)dy >= abs_h) continue;
                    for (int col = 0; col < gw; col++) {
                        int dx = gx + col;
                        if (dx < 0 || (uint32_t)dx >= dib->width) continue;
                        uint8_t alpha = glyph_bmp[row * gw + col];
                        if (alpha == 0) continue;

                        if (dib->bpp == 32) {
                            uint32_t *px = (uint32_t *)(dst_pixels + dy * stride + dx * 4);
                            *px = ((uint32_t)alpha << 24) | ((uint32_t)alpha << 16) | ((uint32_t)alpha << 8) | (uint32_t)alpha;
                        } else if (dib->bpp == 8) {
                            dst_pixels[dy * stride + dx] = alpha;
                        }
                    }
                }
                free(glyph_bmp);
            }
        }
        cur_x += (int)roundf(adv * scale);
    }
}

SHIM(ExtTextOutA) {
    uint32_t hdc = ARG(0);
    int x = (int)ARG(1);
    int y = (int)ARG(2);
    uint32_t fuOptions = ARG(3);
    uint32_t lprc = ARG(4);
    uint32_t lpStr = ARG(5);
    uint32_t count = ARG(6);
    if ((fuOptions & 2 /* ETO_OPAQUE */) && lprc) {
        clear_dc_rect(hdc, lprc);
    }
    if (lpStr && count > 0) {
        draw_text_to_dc(hdc, x, y, (const void *)GPTR(lpStr), count, 0);
    }
    RET(1, 8);
}

SHIM(ExtTextOutW) {
    uint32_t hdc = ARG(0);
    int x = (int)ARG(1);
    int y = (int)ARG(2);
    uint32_t fuOptions = ARG(3);
    uint32_t lprc = ARG(4);
    uint32_t lpStr = ARG(5);
    uint32_t count = ARG(6);
    if ((fuOptions & 2 /* ETO_OPAQUE */) && lprc) {
        clear_dc_rect(hdc, lprc);
    }
    if (lpStr && count > 0) {
        draw_text_to_dc(hdc, x, y, (const void *)GPTR(lpStr), count, 1);
    }
    RET(1, 8);
}

static const ShimDef gdi_font_defs[] = {
    {"GDI32.dll", "CreateCompatibleDC", shim_CreateCompatibleDC},
    {"GDI32.dll", "CreateDCA", shim_CreateDCA},
    {"GDI32.dll", "DeleteDC", shim_DeleteDC},
    {"GDI32.dll", "GetCurrentObject", shim_GetCurrentObject},
    {"GDI32.dll", "CreateFontA", shim_CreateFontA},
    {"GDI32.dll", "CreateFontIndirectA", shim_CreateFontIndirectA},
    {"GDI32.dll", "CreateFontIndirectW", shim_CreateFontIndirectW},
    {"GDI32.dll", "AddFontMemResourceEx", shim_AddFontMemResourceEx},
    {"GDI32.dll", "SelectObject", shim_SelectObject},
    {"GDI32.dll", "DeleteObject", shim_DeleteObject},
    {"GDI32.dll", "GetTextMetricsA", shim_GetTextMetricsA},
    {"GDI32.dll", "GetTextMetricsW", shim_GetTextMetricsW},
    {"GDI32.dll", "GetCharABCWidthsA", shim_GetCharABCWidthsA},
    {"GDI32.dll", "GetCharABCWidthsW", shim_GetCharABCWidthsW},
    {"GDI32.dll", "GetGlyphOutlineA", shim_GetGlyphOutlineA},
    {"GDI32.dll", "GetGlyphOutlineW", shim_GetGlyphOutlineW},
    {"GDI32.dll", "GetTextExtentPoint32A", shim_GetTextExtentPoint32A},
    {"GDI32.dll", "CreateDIBSection", shim_CreateDIBSection},
    {"GDI32.dll", "GetObjectA", shim_GetObjectA},
    {"GDI32.dll", "GetDIBits", shim_GetDIBits},
    {"GDI32.dll", "ExtTextOutA", shim_ExtTextOutA},
    {"GDI32.dll", "ExtTextOutW", shim_ExtTextOutW},
    {"GDI32.dll", "MoveToEx", shim_MoveToEx},
    {NULL, NULL, NULL}
};

void font_gdi_register_shims(void) {
    font_gdi_init();
    rt_register_shims(gdi_font_defs);
}
