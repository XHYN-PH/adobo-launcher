/*
 * runtime/shims/touch.cpp - Twin-stick FPS On-Screen Touch Controls for L4D2 Android.
 * Features:
 *  - Left analog stick: movement (forward/back/strafe).
 *  - Right touch pad: raw mouse look with smooth acceleration curve.
 *  - Full FPS action buttons: Fire, Melee/Shove, Reload, Use, Jump, Crouch, Flashlight, Meds.
 *  - Interactive drag-and-drop Edit Mode persisted to save/touch_layout.cfg.
 *  - Viewport preservation: saves and restores D3D9 viewport on every frame.
 */

#include "d3d9_bridge.h"
#include "hud_icons.h"
#include "ctrl_icons.h"
#include <SDL3/SDL.h>
#include <sys/stat.h>
#include <unistd.h>
#include <dirent.h>
#include <errno.h>
#include <strings.h>
#include <cmath>
#include <algorithm>
#include <string>

extern "C" void input_set_virtual(uint16_t buttons, int16_t lx, int16_t ly, int16_t rx, int16_t ry,
                                  uint8_t lt, uint8_t rt);
extern "C" int input_joystick_enabled(void);
extern "C" int input_has_controller(void);
extern "C" int input_is_nintendo(void);
extern "C" void input_note_kbmouse_activity(void);
extern "C" void platform_open_mods_manager(void);
extern "C" void platform_open_lan_browser(void);
extern "C" void platform_open_chat_dialog(int team_only);
extern "C" void rt_queue_console_cmd(const char *cmd);
extern "C" void user32_mouse_motion(int x, int y, int xrel, int yrel);
extern "C" void user32_mouse_look_delta(int dx, int dy);
extern "C" void user32_mouse_button(int button, int down, int x, int y);
extern "C" void user32_key_event(uint32_t vk, uint32_t sc, int down);
extern "C" int user32_is_cursor_visible(void);
extern "C" int user32_is_radial_menu_open(void);
extern "C" void user32_set_radial_cursor(int x, int y);
extern "C" int engine_is_in_game(void);
extern "C" int bink_fullscreen_active(void);
extern "C" void user32_get_screen(int *w, int *h);
extern "C" void bridge_view_rect(float *x0, float *y0, float *x1, float *y1);
extern "C" char g_game_dir[1024];
extern "C" char g_save_dir[1024];
extern "C" uint8_t *MEM;

namespace {
static std::string cfg_path() { return std::string(g_save_dir) + "/touch.cfg"; }
static std::string layout_cfg_path() { return std::string(g_save_dir) + "/touch_layout.cfg"; }

enum ButtonSpecial {
    ACT_NORMAL = 0,
    ACT_WHEEL = 1,
    ACT_CHAT_TEXT = 2,
    ACT_RADIAL_ORDERS = 3,
    ACT_RADIAL_QA = 4,
};

struct Button {
    const char *name;
    uint16_t vk;
    uint16_t sc;
    uint8_t mouse_btn;
    int8_t inv_slot; /* 0..4 adaptive slot check, or -1 if always enabled */
    uint8_t special;
    float ax, ay, dx, dy, r;
    uint32_t color;
};

/* L4D2 FPS Button Layout (normalized to screen height).
 * Buttons dispatch standard Source mouse/keyboard inputs so they work
 * reliably on all devices alongside controllers, mice, and keyboards. */
const Button k_buttons_default[] = {
    // Right side: Combat cluster
    {"FIRE",   0x00, 0x00, SDL_BUTTON_LEFT,   -1, ACT_NORMAL, 1,    1, -0.16f, -0.27f, 0.082f, 0xFFE03030},
    {"SHOVE",  0x00, 0x00, SDL_BUTTON_RIGHT,  -1, ACT_NORMAL, 1,    1, -0.34f, -0.31f, 0.068f, 0xFF4080F0},
    {"RELOAD", 'R',  0x13, 0,                 -1, ACT_NORMAL, 1,    1, -0.15f, -0.50f, 0.058f, 0xFF40C040},
    {"USE",    'E',  0x12, 0,                 -1, ACT_NORMAL, 1,    1, -0.29f, -0.51f, 0.062f, 0xFFF0C020},
    {"SWAP",   'Q',  0x10, 0,                 -1, ACT_NORMAL, 1,    1, -0.43f, -0.48f, 0.052f, 0xFF80A0FF},
    {"ZOOM",   0x00, 0x00, SDL_BUTTON_MIDDLE, -1, ACT_NORMAL, 1,    1, -0.42f, -0.65f, 0.046f, 0xFFB080FF},
    {"JUMP",   0x20, 0x39, 0,                 -1, ACT_NORMAL, 1,    1, -0.09f, -0.12f, 0.062f, 0xFF20D0A0},
    {"DUCK",   0x11, 0x1D, 0,                 -1, ACT_NORMAL, 1,    1, -0.31f, -0.12f, 0.058f, 0xFF909090},

    // Left adaptive inventory & utility cluster
    {"FLASH",  'F',  0x21, 0,                 -1, ACT_NORMAL, 0,    1,  0.07f, -0.49f, 0.048f, 0xFFF0E040},
    {"THROW",  '3',  0x04, 0,                  2, ACT_NORMAL, 0,    1,  0.19f, -0.55f, 0.050f, 0xFFFF7030},
    {"MEDS",   '4',  0x05, 0,                  3, ACT_NORMAL, 0,    1,  0.31f, -0.56f, 0.050f, 0xFF40E040},
    {"PILLS",  '5',  0x06, 0,                  4, ACT_NORMAL, 0,    1,  0.43f, -0.53f, 0.048f, 0xFF30D0D0},

    // Bottom-center text chat, weapon wheel, and native Orders / Q&A wheels
    {"CHAT",   0x00, 0x00, 0,                 -1, ACT_CHAT_TEXT,     0.5f, 1, -0.09f, -0.11f, 0.046f, 0xFF60A5FA},
    {"WHEEL",  0x00, 0x00, 0,                 -1, ACT_WHEEL,         0.5f, 1,  0.07f, -0.11f, 0.054f, 0xFFF59E0B},
    {"ORDERS", 0x00, 0x00, 0,                 -1, ACT_RADIAL_ORDERS, 0.5f, 1,  0.20f, -0.11f, 0.046f, 0xFF34D399},
    {"Q&A",    0x00, 0x00, 0,                 -1, ACT_RADIAL_QA,     0.5f, 1,  0.32f, -0.11f, 0.046f, 0xFF38BDF8},

    // Top bar utilities
    {"MIC",    'C',  0x2E, 0,                 -1, ACT_NORMAL, 0,    0,  0.13f,  0.07f, 0.038f, 0xFF38BDF8},
    {"SPRAY",  'T',  0x14, 0,                 -1, ACT_NORMAL, 0,    0,  0.25f,  0.07f, 0.038f, 0xFFA78BFA},
    {"SCORE",  0x09, 0x0F, 0,                 -1, ACT_NORMAL, 0,    0,  0.38f,  0.07f, 0.042f, 0xFFC0C0C0},
    {"MENU",   0x1B, 0x01, 0,                 -1, ACT_NORMAL, 1,    0, -0.38f,  0.07f, 0.042f, 0xFFFFFFFF},
};
const int NB = sizeof k_buttons_default / sizeof k_buttons_default[0];
Button g_buttons[NB];
bool g_btn_pressed[NB];
bool g_btn_sent[NB];

/* Movement Analog Stick (Left) */
const float DEFAULT_STICK_X = 0.22f, DEFAULT_STICK_Y = -0.25f, DEFAULT_STICK_R = 0.165f;
float g_stick_cx = DEFAULT_STICK_X, g_stick_cy = DEFAULT_STICK_Y, g_stick_r = DEFAULT_STICK_R;

/* Right Touchpad Look Sensitivity & Sub-Pixel Accumulators */
float g_look_sensitivity = 2.2f;
float g_btn_opacity = 1.0f;
int g_hint_mode = 0; /* 0=auto hybrid, 1=KBM, 2=controller, 3=off */
static float s_look_acc_x = 0.0f, s_look_acc_y = 0.0f;

/* Toggle & Edit Controls */
const Button k_toggle = {"HIDE",  0, 0, 0, -1, ACT_NORMAL, 1,    0, -0.06f, 0.07f, 0.042f, 0xFFFFFFFF};
const int TOGGLE_BTN = 200;

const Button k_edit   = {"EDIT",  0, 0, 0, -1, ACT_NORMAL, 1,    0, -0.16f, 0.07f, 0.042f, 0xFFFFCC00};
const int EDIT_BTN = 201;

const Button k_done   = {"DONE",  0, 0, 0, -1, ACT_NORMAL, 0.5f, 0,  0.10f, 0.08f, 0.048f, 0xFF40C040};
const Button k_reset  = {"RESET", 0, 0, 0, -1, ACT_NORMAL, 0.5f, 0, -0.10f, 0.08f, 0.048f, 0xFFE04040};
const int STICK_EDIT_BTN = 204;

bool g_edit_mode = false;
int g_dragged_item = -1;
float g_drag_offset_x = 0, g_drag_offset_y = 0;
bool g_touch_on = true;
float g_aspect = 16.f / 9.f;

static bool s_menu_touching = false;
static float s_menu_touch_x = 0, s_menu_touch_y = 0;
static float s_menu_start_x = 0, s_menu_start_y = 0;
static uint64_t s_menu_start_time = 0;
static bool s_menu_pending_down = false;
static bool s_menu_pending_up = false;
static bool s_menu_btn_down = false;
static int s_menu_hover_frames = 0;
static int s_menu_press_frames = 0;
static uint64_t s_menu_hover_ms = 0;
static uint64_t s_menu_press_ms = 0;
static int s_menu_down_px = 0, s_menu_down_py = 0;
static int s_menu_up_px = 0, s_menu_up_py = 0;

struct Finger {
    SDL_FingerID id;
    int button;
    bool stick;
    bool look;
    float x, y;
    float last_x, last_y;
    bool used;
};
Finger g_fingers[10];

float g_stick_x = 0, g_stick_y = 0;
uint16_t g_buttons_state = 0;
uint8_t g_lt = 0, g_rt = 0;

static void save_layout() {
    if (FILE *f = fopen(layout_cfg_path().c_str(), "w")) {
        for (int i = 0; i < NB; i++) {
            fprintf(f, "%s %f %f %f\n", g_buttons[i].name, g_buttons[i].dx, g_buttons[i].dy, g_buttons[i].r);
        }
        fprintf(f, "Stick %f %f %f\n", g_stick_cx, g_stick_cy, g_stick_r);
        fclose(f);
        LOG("touch: saved custom button layout to %s", layout_cfg_path().c_str());
    }
}

static void reset_layout() {
    for (int i = 0; i < NB; i++) g_buttons[i] = k_buttons_default[i];
    g_stick_cx = DEFAULT_STICK_X;
    g_stick_cy = DEFAULT_STICK_Y;
    g_stick_r = DEFAULT_STICK_R;
    unlink(layout_cfg_path().c_str());
    LOG("touch: reset layout to defaults");
}

static void load_layout() {
    for (int i = 0; i < NB; i++) g_buttons[i] = k_buttons_default[i];
    g_stick_cx = DEFAULT_STICK_X;
    g_stick_cy = DEFAULT_STICK_Y;
    g_stick_r = DEFAULT_STICK_R;

    FILE *f = fopen(layout_cfg_path().c_str(), "r");
    if (!f) return;
    bool seen[NB] = {};
    int seen_count = 0;
    char name[32];
    float dx, dy, r;
    while (fscanf(f, "%31s %f %f %f", name, &dx, &dy, &r) == 4) {
        if (!strcmp(name, "Stick")) {
            g_stick_cx = dx; g_stick_cy = dy; g_stick_r = r;
            continue;
        }
        for (int i = 0; i < NB; i++) {
            if (!strcasecmp(name, g_buttons[i].name)) {
                g_buttons[i].dx = dx;
                g_buttons[i].dy = dy;
                g_buttons[i].r = r;
                seen[i] = true;
                seen_count++;
                break;
            }
        }
    }
    fclose(f);
    if (seen_count > 0 && seen_count < NB) {
        const float aspect = 16.0f / 9.0f;
        auto overlaps_placed = [&](int idx, float cx, float cy) {
            if (cx < 0.05f || cx > 0.95f || cy < 0.11f || cy > 0.94f) return true;
            for (int k = 0; k < NB; k++) {
                if (k == idx || (!seen[k] && k > idx)) continue;
                float kx = g_buttons[k].ax + g_buttons[k].dx / aspect;
                float ky = g_buttons[k].ay + g_buttons[k].dy;
                float ddx = (cx - kx) * aspect, ddy = cy - ky;
                float md = (g_buttons[idx].r + g_buttons[k].r) * 1.12f;
                if (ddx * ddx + ddy * ddy < md * md) return true;
            }
            return false;
        };
        for (int i = 0; i < NB; i++) {
            if (seen[i]) continue;
            float ox = g_buttons[i].ax + g_buttons[i].dx / aspect;
            float oy = g_buttons[i].ay + g_buttons[i].dy;
            if (!overlaps_placed(i, ox, oy)) continue;
            static const float kOff[8][2] = {
                {-0.16f,  0.00f}, { 0.00f, -0.15f}, { 0.00f,  0.15f}, { 0.16f,  0.00f},
                {-0.14f, -0.13f}, {-0.14f,  0.13f}, { 0.14f, -0.13f}, {-0.26f,  0.00f},
            };
            for (auto &d : kOff) {
                float tx = ox + d[0] / aspect, ty = oy + d[1];
                if (!overlaps_placed(i, tx, ty)) {
                    g_buttons[i].dx = (tx - g_buttons[i].ax) * aspect;
                    g_buttons[i].dy = ty - g_buttons[i].ay;
                    break;
                }
            }
        }
    }
    LOG("touch: loaded custom button layout (%d/%d buttons)", seen_count, NB);
}

static void save_cfg() {
    if (FILE *f = fopen(cfg_path().c_str(), "w")) {
        fprintf(f, "%d %.3f %.3f %d\n", g_touch_on ? 1 : 0, g_look_sensitivity, g_btn_opacity, g_hint_mode);
        fclose(f);
    }
}

static void load_cfg() {
    g_touch_on = true;
    g_look_sensitivity = 2.2f;
    g_btn_opacity = 1.0f;
    g_hint_mode = 0;
    if (FILE *f = fopen(cfg_path().c_str(), "r")) {
        int t = 1, hm = 0;
        float sens = 2.2f, op = 1.0f;
        int n = fscanf(f, "%d %f %f %d", &t, &sens, &op, &hm);
        if (n >= 1) g_touch_on = (t != 0);
        if (n >= 2) g_look_sensitivity = std::max(0.4f, std::min(6.0f, sens));
        if (n >= 3) g_btn_opacity = std::max(0.25f, std::min(1.0f, op));
        if (n >= 4) g_hint_mode = std::max(0, std::min(3, hm));
        fclose(f);
    }
}

void button_pos(const Button &b, float *x, float *y) {
    *x = b.ax + b.dx / g_aspect;
    *y = b.ay + b.dy;
}

void stick_pos(float *x, float *y) {
    *x = g_stick_cx / g_aspect;
    *y = 1.0f + g_stick_cy;
}

bool hit_button_exact(const Button &b, float x, float y, float mult = 1.3f) {
    float bx, by;
    button_pos(b, &bx, &by);
    float dx = (x - bx) * g_aspect, dy = y - by, r = b.r * mult;
    return (dx * dx + dy * dy < r * r);
}

int hit_button(float x, float y) {
    for (int i = 0; i < NB; i++) {
        float bx, by;
        button_pos(g_buttons[i], &bx, &by);
        float dx = (x - bx) * g_aspect, dy = y - by, r = g_buttons[i].r * 1.3f;
        if (dx * dx + dy * dy < r * r) return i;
    }
    return -1;
}

static bool g_stick_wasd_sent[4];
static void sync_stick_wasd(float sx, float sy, bool active) {
    static const uint32_t vk[4] = {'W', 'A', 'S', 'D'};
    static const uint32_t sc[4] = {0x11, 0x1E, 0x1F, 0x20};
    bool want[4] = {
        active && (sy < -0.28f),
        active && (sx < -0.28f),
        active && (sy >  0.28f),
        active && (sx >  0.28f),
    };
    for (int i = 0; i < 4; i++) {
        if (want[i] != g_stick_wasd_sent[i]) {
            g_stick_wasd_sent[i] = want[i];
            user32_key_event(vk[i], sc[i], want[i] ? 1 : 0);
        }
    }
}

/* ===================== Live Guest Inventory Reader ===================== */
struct InvSlot {
    bool present;
    bool is_active;
    int icon_id;
    char label[12];
};

struct InvSnapshot {
    bool valid;
    int active_slot;
    InvSlot slots[5];
    int carried_icon;
    char carried_label[12];
};

static InvSnapshot g_inv = {};

static inline bool guest_ptr_ok(uint32_t addr, uint32_t bytes) {
    return MEM != nullptr && addr >= 0x00100000u && addr <= (0xE0000000u - bytes);
}
static inline uint32_t g_u32(uint32_t addr) {
    uint32_t v = 0;
    memcpy(&v, MEM + addr, 4);
    return v;
}
static inline uint16_t g_u16(uint32_t addr) {
    uint16_t v = 0;
    memcpy(&v, MEM + addr, 2);
    return v;
}

static bool read_melee_subtype(uint32_t pWeapon, char *out, size_t out_sz) {
    out[0] = '\0';
    if (!guest_ptr_ok(pWeapon, 0xCF4u)) return false;
    uint32_t mh = g_u32(pWeapon + 0xCECu); /* CTerrorMeleeWeapon::m_hMeleeWeaponInfo */
    if (!guest_ptr_ok(0x34CE15Cu, 0x18u)) return false;
    uint32_t nodes = g_u32(0x34CE160u);
    int32_t cap = (int32_t)g_u32(0x34CE164u);
    int32_t root = (int32_t)g_u32(0x34CE16Cu);
    if (!guest_ptr_ok(nodes, 24u) || cap <= 0 || cap > 64 || root < 0 || root >= cap) return false;

    int32_t stack[64];
    int sp = 0, visited = 0;
    stack[sp++] = root;
    while (sp > 0 && visited < 64) {
        int32_t idx = stack[--sp];
        if (idx < 0 || idx >= cap) continue;
        visited++;
        uint32_t node = nodes + (uint32_t)idx * 24u;
        if (!guest_ptr_ok(node, 24u)) continue;
        if (g_u32(node + 0x10u) == mh) {
            uint32_t pMelee = g_u32(node + 0x14u);
            if (!guest_ptr_ok(pMelee, 0xCD0u)) return false;
            memcpy(out, MEM + pMelee + 0xCA4u, out_sz - 1);
            out[out_sz - 1] = '\0';
            return out[0] != '\0';
        }
        int32_t l = (int32_t)g_u32(node + 0x00u);
        int32_t r = (int32_t)g_u32(node + 0x04u);
        if (l >= 0 && l < cap && sp < 63) stack[sp++] = l;
        if (r >= 0 && r < cap && sp < 63) stack[sp++] = r;
    }
    return false;
}

static const char *classify_melee(const char *mname, int *out_icon) {
    if (!mname || !mname[0]) { *out_icon = ICON_FIREAXE; return "MELEE"; }
    if (!strcasecmp(mname, "fireaxe")) { *out_icon = ICON_FIREAXE; return "AXE"; }
    if (!strcasecmp(mname, "katana")) { *out_icon = ICON_KATANA; return "KATNA"; }
    if (!strcasecmp(mname, "machete")) { *out_icon = ICON_MACHETE; return "MCHTE"; }
    if (!strcasecmp(mname, "baseball_bat")) { *out_icon = ICON_BASEBALL_BAT; return "BAT"; }
    if (!strcasecmp(mname, "cricket_bat")) { *out_icon = ICON_CRICKET_BAT; return "CRKT"; }
    if (!strcasecmp(mname, "crowbar")) { *out_icon = ICON_CROWBAR; return "CRWBR"; }
    if (!strcasecmp(mname, "electric_guitar")) { *out_icon = ICON_GUITAR; return "GUITR"; }
    if (!strcasecmp(mname, "frying_pan")) { *out_icon = ICON_FRYING_PAN; return "PAN"; }
    if (!strcasecmp(mname, "golfclub")) { *out_icon = ICON_GOLFCLUB; return "GOLF"; }
    if (!strcasecmp(mname, "knife")) { *out_icon = ICON_KNIFE; return "KNIFE"; }
    if (!strcasecmp(mname, "tonfa")) { *out_icon = ICON_TONFA; return "TONFA"; }
    if (!strcasecmp(mname, "pitchfork")) { *out_icon = ICON_PITCHFORK; return "FORK"; }
    if (!strcasecmp(mname, "shovel")) { *out_icon = ICON_SHOVEL; return "SHOVL"; }
    *out_icon = ICON_FIREAXE;
    return "MELEE";
}

static const char *classify_weapon(const char *cname, const char *pname, uint32_t pWeapon, int slot, int *out_icon) {
    *out_icon = ICON_NONE;
    const char *src = (cname && cname[0]) ? cname : pname;
    if (!src || !src[0]) return slot == 0 ? "PRI" : (slot == 1 ? "SEC" : "ITEM");
    const char *w = !strncasecmp(src, "weapon_", 7) ? src + 7 : src;
    if (!strcasecmp(w, "smg")) { *out_icon = ICON_SMG; return "UZI"; }
    if (!strcasecmp(w, "smg_silenced")) { *out_icon = ICON_SMG_SILENCED; return "MAC10"; }
    if (!strcasecmp(w, "smg_mp5")) { *out_icon = ICON_SMG_MP5; return "MP5"; }
    if (!strcasecmp(w, "pumpshotgun")) { *out_icon = ICON_PUMPSHOTGUN; return "PUMP"; }
    if (!strcasecmp(w, "shotgun_chrome")) { *out_icon = ICON_SHOTGUN_CHROME; return "CHRME"; }
    if (!strcasecmp(w, "autoshotgun")) { *out_icon = ICON_AUTOSHOTGUN; return "AUTO"; }
    if (!strcasecmp(w, "shotgun_spas")) { *out_icon = ICON_SHOTGUN_SPAS; return "SPAS"; }
    if (!strcasecmp(w, "rifle")) { *out_icon = ICON_RIFLE; return "M16"; }
    if (!strcasecmp(w, "rifle_ak47")) { *out_icon = ICON_RIFLE_AK47; return "AK47"; }
    if (!strcasecmp(w, "rifle_desert")) { *out_icon = ICON_RIFLE_DESERT; return "SCAR"; }
    if (!strcasecmp(w, "rifle_sg552")) { *out_icon = ICON_RIFLE_SG552; return "SG552"; }
    if (!strcasecmp(w, "rifle_m60")) { *out_icon = ICON_RIFLE_M60; return "M60"; }
    if (!strcasecmp(w, "hunting_rifle")) { *out_icon = ICON_HUNTING_RIFLE; return "HUNT"; }
    if (!strcasecmp(w, "sniper_military")) { *out_icon = ICON_SNIPER_MILITARY; return "SNIPR"; }
    if (!strcasecmp(w, "sniper_scout")) { *out_icon = ICON_SNIPER_SCOUT; return "SCOUT"; }
    if (!strcasecmp(w, "sniper_awp")) { *out_icon = ICON_SNIPER_AWP; return "AWP"; }
    if (!strcasecmp(w, "grenade_launcher")) { *out_icon = ICON_GRENADE_LAUNCHER; return "GL"; }
    if (!strcasecmp(w, "pistol")) {
        bool dual = guest_ptr_ok(pWeapon, 0xCF0u) && (MEM[pWeapon + 0xCECu] != 0);
        *out_icon = dual ? ICON_DUAL_PISTOLS : ICON_PISTOL;
        return dual ? "DUALS" : "PISTL";
    }
    if (!strcasecmp(w, "pistol_magnum")) { *out_icon = ICON_MAGNUM; return "DEAGL"; }
    if (!strcasecmp(w, "melee") || !strcasecmp(w, "basemelee")) {
        char mname[32];
        if (read_melee_subtype(pWeapon, mname, sizeof(mname))) return classify_melee(mname, out_icon);
        *out_icon = ICON_FIREAXE;
        return "MELEE";
    }
    if (!strcasecmp(w, "chainsaw")) { *out_icon = ICON_CHAINSAW; return "CHNSW"; }
    if (!strcasecmp(w, "molotov")) { *out_icon = ICON_MOLOTOV; return "MOLO"; }
    if (!strcasecmp(w, "pipe_bomb")) { *out_icon = ICON_PIPEBOMB; return "PIPE"; }
    if (!strcasecmp(w, "vomitjar")) { *out_icon = ICON_VOMITJAR; return "BILE"; }
    if (!strcasecmp(w, "first_aid_kit") || !strcasecmp(w, "first aid kit")) { *out_icon = ICON_FIRST_AID_KIT; return "MEDKT"; }
    if (!strcasecmp(w, "defibrillator")) { *out_icon = ICON_DEFIBRILLATOR; return "DEFIB"; }
    if (!strcasecmp(w, "upgradepack_incendiary")) { *out_icon = ICON_UPGRADE_INCENDIARY; return "INCEN"; }
    if (!strcasecmp(w, "upgradepack_explosive")) { *out_icon = ICON_UPGRADE_EXPLOSIVE; return "EXPLS"; }
    if (!strcasecmp(w, "ammo_pack")) return "AMMO";
    if (!strcasecmp(w, "pain_pills") || !strcasecmp(w, "pain pills")) { *out_icon = ICON_PAINPILLS; return "PILLS"; }
    if (!strcasecmp(w, "adrenaline")) { *out_icon = ICON_ADRENALINE; return "ADREN"; }
    if (!strcasecmp(w, "gascan")) return "GAS";
    if (!strcasecmp(w, "propanetank")) return "PROPN";
    if (!strcasecmp(w, "fireworkcrate")) return "FRWRK";
    if (!strcasecmp(w, "oxygentank")) return "OXYGN";
    if (!strcasecmp(w, "cola_bottles")) return "COLA";
    if (!strcasecmp(w, "gnome")) return "GNOME";
    return w;
}

static void refresh_inventory(void) {
    static uint64_t s_last_diag_ms = 0;
    static int s_last_valid = -1;
    memset(&g_inv, 0, sizeof(g_inv));
    g_inv.active_slot = -1;
    g_inv.carried_icon = ICON_NONE;
    for (int i = 0; i < 5; i++) g_inv.slots[i].icon_id = ICON_NONE;
    if (!MEM || !engine_is_in_game()) return;

    /* client.dll offsets verified against gen/client_00.c, client_01.c, client_08.c */
    uint32_t local_player = g_u32(0x3426BD8u);
    uint32_t entlist = g_u32(0x33C50A8u);
    uint32_t dict_mem = g_u32(0x33DFDE4u);
    uint16_t dict_cnt = g_u16(0x33DFDF2u);
    if (!guest_ptr_ok(local_player, 0x1100u) || !guest_ptr_ok(entlist, 0x10000u) ||
        !guest_ptr_ok(dict_mem, 16u) || dict_cnt == 0) {
        uint64_t now = SDL_GetTicks();
        if (s_last_valid != 0 || (now - s_last_diag_ms) > 5000) {
            s_last_valid = 0;
            s_last_diag_ms = now;
            LOG("touch inv skip: lp=0x%08x ent=0x%08x dict=0x%08x cnt=%u",
                local_player, entlist, dict_mem, (unsigned)dict_cnt);
        }
        return;
    }

    g_inv.valid = true;
    uint32_t active_h = g_u32(local_player + 0x1084u);

    for (int i = 0; i < 56; i++) {
        uint32_t h = g_u32(local_player + 0xFA4u + (uint32_t)i * 4u);
        if (h == 0xFFFFFFFFu || h == 0) continue;
        uint32_t idx = h & 0xFFFu;
        uint32_t serial = h >> 12;
        uint32_t info = entlist + idx * 16u + 4u;
        if (!guest_ptr_ok(info, 8u)) continue;
        if (g_u32(info + 4u) != serial) continue;
        uint32_t pWeapon = g_u32(info);
        if (!guest_ptr_ok(pWeapon, 0x9E0u)) continue;

        uint16_t fidx = g_u16(pWeapon + 0x9DAu);
        if (fidx == 0xFFFFu || fidx >= dict_cnt) continue;
        uint32_t entry_ptr_addr = dict_mem + (uint32_t)fidx * 16u + 0xCu;
        if (!guest_ptr_ok(entry_ptr_addr, 4u)) continue;
        uint32_t wpn_info = g_u32(entry_ptr_addr);
        if (!guest_ptr_ok(wpn_info, 0x160u)) continue;

        int32_t slot = (int32_t)g_u32(wpn_info + 0x158u);
        char cname[48], pname[32];
        memcpy(cname, MEM + wpn_info + 0x06u, sizeof(cname) - 1);
        cname[sizeof(cname) - 1] = '\0';
        memcpy(pname, MEM + wpn_info + 0x56u, sizeof(pname) - 1);
        pname[sizeof(pname) - 1] = '\0';
        int icon_id = ICON_NONE;
        const char *lbl = classify_weapon(cname, pname, pWeapon, slot, &icon_id);
        bool is_act = (h == active_h);

        if (slot >= 0 && slot < 5) {
            g_inv.slots[slot].present = true;
            g_inv.slots[slot].icon_id = icon_id;
            if (is_act) {
                g_inv.slots[slot].is_active = true;
                g_inv.active_slot = slot;
            }
            snprintf(g_inv.slots[slot].label, sizeof(g_inv.slots[slot].label), "%s", lbl);
        } else if (is_act) {
            g_inv.carried_icon = icon_id;
            snprintf(g_inv.carried_label, sizeof(g_inv.carried_label), "%s", lbl);
        }
    }
    if (s_last_valid != 1) {
        s_last_valid = 1;
        LOG("touch inv ok: lp=0x%08x ent=0x%08x dict=0x%08x cnt=%u act=%d [%d:%s/%d %d:%s/%d %d:%s/%d %d:%s/%d %d:%s/%d]",
            local_player, entlist, dict_mem, (unsigned)dict_cnt, g_inv.active_slot,
            g_inv.slots[0].present ? 1 : 0, g_inv.slots[0].label, g_inv.slots[0].icon_id,
            g_inv.slots[1].present ? 1 : 0, g_inv.slots[1].label, g_inv.slots[1].icon_id,
            g_inv.slots[2].present ? 1 : 0, g_inv.slots[2].label, g_inv.slots[2].icon_id,
            g_inv.slots[3].present ? 1 : 0, g_inv.slots[3].label, g_inv.slots[3].icon_id,
            g_inv.slots[4].present ? 1 : 0, g_inv.slots[4].label, g_inv.slots[4].icon_id);
    }
}

/* ===================== Radial Wheels State (Weapons & Native Orders/Q&A) ===================== */
enum ActiveWheel {
    WHEEL_NONE = 0,
    WHEEL_WEAPONS = 1,
};

static ActiveWheel s_wheel = WHEEL_NONE;
static int s_wheel_hover = -1; /* -1: none, 0..N-1: slice, 100: center */
static SDL_FingerID s_wheel_hold_finger = (SDL_FingerID)-1;
static bool s_wheel_hold_mode = false;
static bool s_wheel_drag_moved = false;
static uint64_t s_wheel_hold_start_ms = 0;
static float s_wheel_hold_sx = 0, s_wheel_hold_sy = 0;
static int s_wheel_last_btn = -1;

/* Native in-game radial wheel (+mouse_menu Orders / +mouse_menu QA) touch bridge */
static int s_guest_w = 1280, s_guest_h = 720;
static SDL_FingerID s_radial_finger = (SDL_FingerID)-1;
static bool s_radial_from_btn = false;
static float s_radial_down_x = 0.0f, s_radial_down_y = 0.0f;
static bool s_radial_moved = false;
static int s_radial_commit_frames = 0;
static int s_radial_commit_x = 640, s_radial_commit_y = 360;
static char s_radial_commit_menu[32] = "";

static inline bool native_radial_open() {
    return user32_is_radial_menu_open() != 0;
}

static const char *native_radial_name() {
    if (!MEM || !engine_is_in_game() || !native_radial_open()) return nullptr;
    static char name_buf[32];
    size_t k = 0;
    for (; k < sizeof(name_buf) - 1; k++) {
        uint8_t ch = MEM[0x34C97B0u + k];
        name_buf[k] = (char)ch;
        if (!ch) break;
    }
    name_buf[k] = 0;
    if (!name_buf[0] || strcmp(name_buf, "__close") == 0) return nullptr;
    return name_buf;
}

static inline bool native_radial_is_orders() {
    const char *n = native_radial_name();
    return n && strncmp(n, "Orders", 6) == 0;
}

static inline bool native_radial_is_qa() {
    const char *n = native_radial_name();
    return n && strncmp(n, "QA", 2) == 0;
}

static void close_native_radial_cancel() {
    s_radial_commit_frames = 0;
    s_radial_commit_menu[0] = 0;
    s_radial_finger = (SDL_FingerID)-1;
    s_radial_from_btn = false;
    s_radial_moved = false;
    if (!MEM || !engine_is_in_game()) return;
    if (guest_ptr_ok(0x34C97ACu, 4u)) MEM[0x34C97ACu] = 0;
    /* +mouse_menu with unknown name hides CRadialMenu via SetVisible(false) without vocalizing;
     * follow immediately with -mouse_menu (which sees !IsVisible()) so client clears 0x34C97ACu cleanly. */
    rt_queue_console_cmd("+mouse_menu __close; -mouse_menu");
}

static void schedule_native_radial_commit(int gx, int gy) {
    const char *nm = native_radial_name();
    if (!nm || !nm[0]) return;
    snprintf(s_radial_commit_menu, sizeof(s_radial_commit_menu), "%s", nm);
    s_radial_commit_x = gx;
    s_radial_commit_y = gy;
    user32_set_radial_cursor(gx, gy);
    /* Wait 2 rendered frames so CRadialMenu::Update() arms the hovered slice before -mouse_menu runs. */
    s_radial_commit_frames = 2;
}

static const float WHEEL_CLOSE_CX = 0.50f, WHEEL_CLOSE_CY = 0.77f, WHEEL_CLOSE_R = 0.042f;
static bool hit_radial_close_btn(float x, float y) {
    float dx = (x - WHEEL_CLOSE_CX) * g_aspect, dy = y - WHEEL_CLOSE_CY;
    return dx * dx + dy * dy <= WHEEL_CLOSE_R * WHEEL_CLOSE_R * 1.6f;
}

static const float WHEEL_CX = 0.50f, WHEEL_CY = 0.50f;
static const float WHEEL_DIST = 0.21f, WHEEL_SLICE_R = 0.068f, WHEEL_CENTER_R = 0.062f;

static void wheel_slice_pos(int idx, int count, float *ox, float *oy) {
    float ang = -1.5707963f + (6.2831853f * (float)idx) / (float)count;
    *ox = WHEEL_CX + (std::cos(ang) * WHEEL_DIST) / g_aspect;
    *oy = WHEEL_CY + std::sin(ang) * WHEEL_DIST;
}

static int hit_wheel_sector(float dx, float dy, float deadzone_r, float max_r) {
    float dist2 = dx * dx + dy * dy;
    if (dist2 <= deadzone_r * deadzone_r) return -1;
    if (max_r > 0.0f && dist2 > max_r * max_r) return -1;
    /* Sector 0 is top (-PI/2), matching wheel_slice_pos() and L4D2 radial dividers. */
    float ang = std::atan2(dy, dx) + 1.5707963f;
    if (ang < 0.0f) ang += 6.2831853f;
    float step = 6.2831853f / 5.0f;
    int sec = (int)((ang + step * 0.5f) / step);
    if (sec >= 5) sec %= 5;
    if (sec < 0) sec = 0;
    return sec;
}

static int hit_wheel_target(float x, float y) {
    if (s_wheel == WHEEL_NONE) return -1;
    float cdx = (x - WHEEL_CX) * g_aspect, cdy = y - WHEEL_CY;
    if (cdx * cdx + cdy * cdy <= WHEEL_CENTER_R * WHEEL_CENTER_R * 1.32f) return 100;
    return hit_wheel_sector(cdx, cdy, WHEEL_CENTER_R * 1.15f, WHEEL_DIST + WHEEL_SLICE_R * 1.95f);
}

static void execute_wheel_slice(int target) {
    if (target == 100) {
        s_wheel = WHEEL_NONE;
        return;
    }
    if (s_wheel == WHEEL_WEAPONS) {
        if (target >= 0 && target < 5) {
            if (!g_inv.valid || g_inv.slots[target].present) {
                char cmd[16];
                snprintf(cmd, sizeof(cmd), "slot%d", target + 1);
                rt_queue_console_cmd(cmd);
                s_wheel = WHEEL_NONE;
            }
        }
        return;
    }
}

static bool button_is_disabled(int i) {
    if (i < 0 || i >= NB) return false;
    int8_t sl = g_buttons[i].inv_slot;
    return (sl >= 0 && sl < 5 && g_inv.valid && !g_inv.slots[sl].present);
}

static const char *button_display_label(int i) {
    if (i < 0 || i >= NB) return "";
    const Button &b = g_buttons[i];
    if (b.special == ACT_WHEEL) {
        if (g_inv.valid && g_inv.carried_label[0]) return g_inv.carried_label;
        if (g_inv.valid && g_inv.active_slot >= 0 && g_inv.slots[g_inv.active_slot].present)
            return g_inv.slots[g_inv.active_slot].label;
        return b.name;
    }
    if (b.inv_slot >= 0 && b.inv_slot < 5 && g_inv.valid) {
        if (g_inv.slots[b.inv_slot].present) return g_inv.slots[b.inv_slot].label;
        static const char *kEmpty[5] = {"NO PRI", "NO SEC", "NO THW", "NO MED", "NO PIL"};
        return kEmpty[b.inv_slot];
    }
    return b.name;
}

static int button_display_icon(int i) {
    if (i < 0 || i >= NB) return ICON_NONE;
    const Button &b = g_buttons[i];
    if (b.special == ACT_WHEEL && g_inv.valid) {
        if (g_inv.active_slot >= 0 && g_inv.slots[g_inv.active_slot].present)
            return g_inv.slots[g_inv.active_slot].icon_id;
        return g_inv.carried_icon;
    }
    static const int kSlotPlaceholder[5] = {
        ICON_RIFLE, ICON_PISTOL, ICON_MOLOTOV, ICON_FIRST_AID_KIT, ICON_PAINPILLS
    };
    if (b.inv_slot >= 0 && b.inv_slot < 5) {
        if (g_inv.valid && g_inv.slots[b.inv_slot].present) return g_inv.slots[b.inv_slot].icon_id;
        return kSlotPlaceholder[b.inv_slot];
    }
    return ICON_NONE;
}

static int button_ctrl_icon(int i) {
    if (i < 0 || i >= NB) return CTRL_ICON_NONE;
    const char *n = g_buttons[i].name;
    if (!strcmp(n, "FIRE"))   return CTRL_ICON_FIRE;
    if (!strcmp(n, "SHOVE"))  return CTRL_ICON_SHOVE;
    if (!strcmp(n, "RELOAD")) return CTRL_ICON_RELOAD;
    if (!strcmp(n, "USE"))    return CTRL_ICON_USE;
    if (!strcmp(n, "SWAP"))   return CTRL_ICON_SWAP;
    if (!strcmp(n, "ZOOM"))   return CTRL_ICON_ZOOM;
    if (!strcmp(n, "JUMP"))   return CTRL_ICON_JUMP;
    if (!strcmp(n, "DUCK"))   return CTRL_ICON_DUCK;
    if (!strcmp(n, "FLASH"))  return CTRL_ICON_FLASH;
    if (!strcmp(n, "CHAT"))   return CTRL_ICON_CHAT;
    if (!strcmp(n, "ORDERS")) return CTRL_ICON_ORDERS;
    if (!strcmp(n, "Q&A"))    return CTRL_ICON_QA;
    if (!strcmp(n, "MIC"))    return CTRL_ICON_MIC;
    if (!strcmp(n, "SPRAY"))  return CTRL_ICON_SPRAY;
    if (!strcmp(n, "SCORE"))  return CTRL_ICON_SCORE;
    if (!strcmp(n, "MENU"))   return CTRL_ICON_MENU;
    return CTRL_ICON_NONE;
}

static const char *button_hint_label(int i, bool pad) {
    if (i < 0 || i >= NB) return "";
    const char *n = g_buttons[i].name;
    const bool nin = pad && (input_is_nintendo() != 0);
    if (!strcmp(n, "FIRE"))   return pad ? "RT"   : "LMB";
    if (!strcmp(n, "SHOVE"))  return pad ? "LT"   : "RMB";
    if (!strcmp(n, "RELOAD")) return pad ? (nin ? "A" : "B") : "R";
    if (!strcmp(n, "USE"))    return pad ? (nin ? "Y" : "X") : "E";
    if (!strcmp(n, "SWAP"))   return pad ? (nin ? "X" : "Y") : "Q";
    if (!strcmp(n, "ZOOM"))   return pad ? "RS"   : "MMB";
    if (!strcmp(n, "JUMP"))   return pad ? (nin ? "B" : "A") : "SPC";
    if (!strcmp(n, "DUCK"))   return pad ? "LB"   : "CTRL";
    if (!strcmp(n, "FLASH"))  return pad ? "UP"   : "F";
    if (!strcmp(n, "THROW"))  return pad ? "LEFT" : "3";
    if (!strcmp(n, "MEDS"))   return pad ? "RGHT" : "4";
    if (!strcmp(n, "PILLS"))  return pad ? "DOWN" : "5";
    if (!strcmp(n, "CHAT"))   return pad ? ""     : "Y";
    if (!strcmp(n, "WHEEL"))  return pad ? ""     : "1-5";
    if (!strcmp(n, "ORDERS")) return pad ? ""     : "Z";
    if (!strcmp(n, "Q&A"))    return pad ? ""     : "X";
    if (!strcmp(n, "MIC"))    return pad ? ""     : "C";
    if (!strcmp(n, "SPRAY"))  return pad ? ""     : "T";
    if (!strcmp(n, "SCORE"))  return pad ? "BACK" : "TAB";
    if (!strcmp(n, "MENU"))   return pad ? "STRT" : "ESC";
    return "";
}

static void sync_touch_buttons() {
    for (int i = 0; i < NB; i++) {
        if (g_buttons[i].special != ACT_NORMAL) continue;
        bool want = g_btn_pressed[i] && !button_is_disabled(i);
        if (want == g_btn_sent[i]) continue;
        g_btn_sent[i] = want;
        const Button &btn = g_buttons[i];
        if (want) input_note_kbmouse_activity();
        if (btn.mouse_btn) {
            user32_mouse_button(btn.mouse_btn, want ? 1 : 0, 0, 0);
        } else if (btn.vk) {
            user32_key_event(btn.vk, btn.sc, want ? 1 : 0);
        }
    }
}

static void release_touch_buttons() {
    for (int i = 0; i < NB; i++) g_btn_pressed[i] = false;
    sync_touch_buttons();
    sync_stick_wasd(0.0f, 0.0f, false);
}

void update_virtual_state() {
    if (g_edit_mode || !g_touch_on) {
        release_touch_buttons();
        input_set_virtual(0, 0, 0, 0, 0, 0, 0);
        return;
    }
    for (int i = 0; i < NB; i++) g_btn_pressed[i] = false;
    float sx = 0, sy = 0;
    bool stick_active = false;
    for (auto &f : g_fingers) {
        if (!f.used) continue;
        if (f.stick) {
            stick_active = true;
            float cx, cy;
            stick_pos(&cx, &cy);
            sx = (f.x - cx) * g_aspect / g_stick_r;
            sy = (f.y - cy) / g_stick_r;
            float l = std::sqrt(sx * sx + sy * sy);
            if (l > 1) { sx /= l; sy /= l; }
        } else if (!f.look) {
            if (f.button == TOGGLE_BTN || f.button == EDIT_BTN) continue;
            if (f.button >= 0 && f.button < NB) g_btn_pressed[f.button] = true;
        }
    }
    sync_touch_buttons();
    if (stick_active) input_note_kbmouse_activity();
    int joy_on = input_joystick_enabled();
    sync_stick_wasd(sx, sy, stick_active && !joy_on);
    g_stick_x = sx;
    g_stick_y = sy;
    input_set_virtual(0,
                      joy_on ? (int16_t)(sx * 32767) : 0,
                      joy_on ? (int16_t)(-sy * 32767) : 0,
                      0, 0, 0, 0);
}

// ---------------------------------------------------------------- drawing
IDirect3DTexture9 *g_tex = nullptr;
IDirect3DTexture9 *g_ring_tex = nullptr;
IDirect3DTexture9 *g_pill_tex = nullptr;
IDirect3DTexture9 *g_font_tex = nullptr;
IDirect3DTexture9 *g_radial_tex = nullptr;
IDirect3DTexture9 *g_glow_tex = nullptr;
IDirect3DStateBlock9 *g_state = nullptr;

struct Vtx { float x, y, z, rhw; uint32_t color; float u, v; };

static void glyph_rows(char c, uint8_t out[7]) {
    if (c >= 'a' && c <= 'z') c = (char)(c - 'a' + 'A');
    static const uint8_t alpha[26][7] = {
        {0x0E,0x11,0x11,0x1F,0x11,0x11,0x11}, // A
        {0x1E,0x11,0x11,0x1E,0x11,0x11,0x1E}, // B
        {0x0E,0x11,0x10,0x10,0x10,0x11,0x0E}, // C
        {0x1E,0x11,0x11,0x11,0x11,0x11,0x1E}, // D
        {0x1F,0x10,0x10,0x1E,0x10,0x10,0x1F}, // E
        {0x1F,0x10,0x10,0x1E,0x10,0x10,0x10}, // F
        {0x0E,0x11,0x10,0x17,0x11,0x11,0x0F}, // G
        {0x11,0x11,0x11,0x1F,0x11,0x11,0x11}, // H
        {0x0E,0x04,0x04,0x04,0x04,0x04,0x0E}, // I
        {0x07,0x02,0x02,0x02,0x02,0x12,0x0C}, // J
        {0x11,0x12,0x14,0x18,0x14,0x12,0x11}, // K
        {0x10,0x10,0x10,0x10,0x10,0x10,0x1F}, // L
        {0x11,0x1B,0x15,0x15,0x11,0x11,0x11}, // M
        {0x11,0x19,0x15,0x13,0x11,0x11,0x11}, // N
        {0x0E,0x11,0x11,0x11,0x11,0x11,0x0E}, // O
        {0x1E,0x11,0x11,0x1E,0x10,0x10,0x10}, // P
        {0x0E,0x11,0x11,0x11,0x15,0x12,0x0D}, // Q
        {0x1E,0x11,0x11,0x1E,0x14,0x12,0x11}, // R
        {0x0F,0x10,0x10,0x0E,0x01,0x01,0x1E}, // S
        {0x1F,0x04,0x04,0x04,0x04,0x04,0x04}, // T
        {0x11,0x11,0x11,0x11,0x11,0x11,0x0E}, // U
        {0x11,0x11,0x11,0x11,0x11,0x0A,0x04}, // V
        {0x11,0x11,0x11,0x15,0x15,0x1B,0x11}, // W
        {0x11,0x11,0x0A,0x04,0x0A,0x11,0x11}, // X
        {0x11,0x11,0x0A,0x04,0x04,0x04,0x04}, // Y
        {0x1F,0x01,0x02,0x04,0x08,0x10,0x1F}, // Z
    };
    static const uint8_t digits[10][7] = {
        {0x0E,0x11,0x13,0x15,0x19,0x11,0x0E}, // 0
        {0x04,0x0C,0x04,0x04,0x04,0x04,0x0E}, // 1
        {0x0E,0x11,0x01,0x06,0x08,0x10,0x1F}, // 2
        {0x1E,0x01,0x01,0x0E,0x01,0x01,0x1E}, // 3
        {0x02,0x06,0x0A,0x12,0x1F,0x02,0x02}, // 4
        {0x1F,0x10,0x1E,0x01,0x01,0x11,0x0E}, // 5
        {0x06,0x08,0x10,0x1E,0x11,0x11,0x0E}, // 6
        {0x1F,0x01,0x02,0x04,0x08,0x08,0x08}, // 7
        {0x0E,0x11,0x11,0x0E,0x11,0x11,0x0E}, // 8
        {0x0E,0x11,0x11,0x0F,0x01,0x02,0x0C}, // 9
    };
    memset(out, 0, 7);
    if (c >= 'A' && c <= 'Z') memcpy(out, alpha[c - 'A'], 7);
    else if (c >= '0' && c <= '9') memcpy(out, digits[c - '0'], 7);
    else if (c == '/') { const uint8_t s[7] = {0x01,0x02,0x02,0x04,0x08,0x08,0x10}; memcpy(out, s, 7); }
    else if (c == '-') { const uint8_t s[7] = {0x00,0x00,0x00,0x1F,0x00,0x00,0x00}; memcpy(out, s, 7); }
    else if (c == '+') { const uint8_t s[7] = {0x00,0x04,0x04,0x1F,0x04,0x04,0x00}; memcpy(out, s, 7); }
    else if (c == '<') { const uint8_t s[7] = {0x02,0x04,0x08,0x10,0x08,0x04,0x02}; memcpy(out, s, 7); }
    else if (c == '>') { const uint8_t s[7] = {0x08,0x04,0x02,0x01,0x02,0x04,0x08}; memcpy(out, s, 7); }
    else if (c == ':') { const uint8_t s[7] = {0x00,0x0C,0x0C,0x00,0x0C,0x0C,0x00}; memcpy(out, s, 7); }
    else if (c == '.') { const uint8_t s[7] = {0x00,0x00,0x00,0x00,0x00,0x0C,0x0C}; memcpy(out, s, 7); }
    else if (c == '!') { const uint8_t s[7] = {0x04,0x04,0x04,0x04,0x04,0x00,0x04}; memcpy(out, s, 7); }
    else if (c == '?') { const uint8_t s[7] = {0x0E,0x11,0x01,0x06,0x04,0x00,0x04}; memcpy(out, s, 7); }
    else if (c == '&') { const uint8_t s[7] = {0x0C,0x12,0x14,0x08,0x15,0x12,0x0D}; memcpy(out, s, 7); }
}

void make_font_texture(IDirect3DDevice9 *d) {
    const int W = 1024, H = 16; /* 64 cells (ASCII 32..95), each 16x16 */
    if (FAILED(d->CreateTexture(W, H, 1, 0, D3DFMT_A8R8G8B8, D3DPOOL_MANAGED, &g_font_tex, nullptr))) return;
    D3DLOCKED_RECT lr;
    if (FAILED(g_font_tex->LockRect(0, &lr, nullptr, 0))) return;
    for (int y = 0; y < H; y++) memset((uint8_t *)lr.pBits + y * lr.Pitch, 0, W * 4);
    for (int ch = 32; ch < 96; ch++) {
        uint8_t rows[7];
        glyph_rows((char)ch, rows);
        int cell_x = (ch - 32) * 16;
        for (int gy = 0; gy < 7; gy++) {
            for (int gx = 0; gx < 5; gx++) {
                if (!(rows[gy] & (1 << (4 - gx)))) continue;
                int px = cell_x + 3 + gx * 2;
                int py = 1 + gy * 2;
                for (int dy = 0; dy < 2; dy++) {
                    uint32_t *row = (uint32_t *)((uint8_t *)lr.pBits + (py + dy) * lr.Pitch);
                    row[px] = 0xFFFFFFFFu;
                    row[px + 1] = 0xFFFFFFFFu;
                }
            }
        }
    }
    g_font_tex->UnlockRect(0);
}

void make_texture(IDirect3DDevice9 *d) {
    const int N = 64;
    if (FAILED(d->CreateTexture(N, N, 1, 0, D3DFMT_A8R8G8B8, D3DPOOL_MANAGED, &g_tex, nullptr))) return;
    D3DLOCKED_RECT lr;
    if (FAILED(g_tex->LockRect(0, &lr, nullptr, 0))) return;
    for (int y = 0; y < N; y++) {
        uint32_t *row = (uint32_t *)((uint8_t *)lr.pBits + y * lr.Pitch);
        for (int x = 0; x < N; x++) {
            float dx = (x + 0.5f) / N * 2 - 1, dy = (y + 0.5f) / N * 2 - 1;
            float r = std::sqrt(dx * dx + dy * dy);
            float a = r >= 1.0f ? 0.0f : (r > 0.92f ? (1.0f - r) / 0.08f : 1.0f);
            row[x] = ((uint32_t)(a * 255.0f) << 24) | 0xFFFFFFu;
        }
    }
    g_tex->UnlockRect(0);
}

void make_ring_texture(IDirect3DDevice9 *d) {
    const int N = 64;
    if (FAILED(d->CreateTexture(N, N, 1, 0, D3DFMT_A8R8G8B8, D3DPOOL_MANAGED, &g_ring_tex, nullptr))) return;
    D3DLOCKED_RECT lr;
    if (FAILED(g_ring_tex->LockRect(0, &lr, nullptr, 0))) return;
    for (int y = 0; y < N; y++) {
        uint32_t *row = (uint32_t *)((uint8_t *)lr.pBits + y * lr.Pitch);
        for (int x = 0; x < N; x++) {
            float dx = (x + 0.5f) / N * 2.0f - 1.0f;
            float dy = (y + 0.5f) / N * 2.0f - 1.0f;
            float r = std::sqrt(dx * dx + dy * dy);
            float dist = std::fabs(r - 0.92f);
            float a = dist >= 0.065f ? 0.0f : (1.0f - dist / 0.065f);
            a = std::min(1.0f, a * 1.45f);
            row[x] = ((uint32_t)(a * 255.0f) << 24) | 0xFFFFFFu;
        }
    }
    g_ring_tex->UnlockRect(0);
}

void make_pill_texture(IDirect3DDevice9 *d) {
    const int W = 64, H = 32;
    if (FAILED(d->CreateTexture(W, H, 1, 0, D3DFMT_A8R8G8B8, D3DPOOL_MANAGED, &g_pill_tex, nullptr))) return;
    D3DLOCKED_RECT lr;
    if (FAILED(g_pill_tex->LockRect(0, &lr, nullptr, 0))) return;
    for (int y = 0; y < H; y++) {
        uint32_t *row = (uint32_t *)((uint8_t *)lr.pBits + y * lr.Pitch);
        for (int x = 0; x < W; x++) {
            float px = ((x + 0.5f) / W * 2.0f - 1.0f) * 2.0f; /* -2..2 */
            float py = ((y + 0.5f) / H * 2.0f - 1.0f);        /* -1..1 */
            float cx = std::max(-1.0f, std::min(1.0f, px));
            float dist = std::sqrt((px - cx) * (px - cx) + py * py);
            if (dist >= 0.98f) { row[x] = 0; continue; }
            float edge = dist > 0.88f ? (0.98f - dist) / 0.10f : 1.0f;
            if (dist > 0.77f) {
                uint32_t a = (uint32_t)(edge * 0.78f * 255.0f);
                row[x] = (a << 24) | 0xB8C2CCu;
            } else {
                row[x] = 0xDC12161Cu;
            }
        }
    }
    g_pill_tex->UnlockRect(0);
}

void make_radial_texture(IDirect3DDevice9 *d) {
    const int N = 256;
    if (FAILED(d->CreateTexture(N, N, 1, 0, D3DFMT_A8R8G8B8, D3DPOOL_MANAGED, &g_radial_tex, nullptr))) return;
    D3DLOCKED_RECT lr;
    if (FAILED(g_radial_tex->LockRect(0, &lr, nullptr, 0))) return;
    const float two_pi = 6.2831853f;
    const float half_pi = 1.5707963f;
    for (int y = 0; y < N; y++) {
        uint32_t *row = (uint32_t *)((uint8_t *)lr.pBits + y * lr.Pitch);
        for (int x = 0; x < N; x++) {
            float dx = (x + 0.5f) / N * 2.0f - 1.0f;
            float dy = (y + 0.5f) / N * 2.0f - 1.0f;
            float r = std::sqrt(dx * dx + dy * dy);
            if (r >= 1.0f) { row[x] = 0; continue; }
            float t = 1.0f - r;
            /* Soft radial spotlight matching L4D2's in-game CRadialMenu fade circle */
            float a = 0.40f * t * t * (1.45f - 0.45f * t);
            /* Subtle hairline spoke dividers between the 5 weapon slices (between r=0.22 and r=0.58) */
            if (r >= 0.21f && r <= 0.60f) {
                float ang = std::atan2(dy, dx);
                float end_fade = 1.0f;
                if (r < 0.26f) end_fade = (r - 0.21f) / 0.05f;
                else if (r > 0.53f) end_fade = (0.60f - r) / 0.07f;
                for (int k = 0; k < 5; k++) {
                    float div_a = -half_pi + two_pi * ((float)k + 0.5f) / 5.0f;
                    float da = ang - div_a;
                    while (da > 3.14159265f) da -= two_pi;
                    while (da < -3.14159265f) da += two_pi;
                    if (std::fabs(da) < 0.7f) {
                        float dpx = std::fabs(std::sin(da)) * r * (N * 0.5f);
                        if (dpx < 1.25f) {
                            float la = (1.0f - dpx / 1.25f) * 0.34f * end_fade;
                            a = std::min(1.0f, a + la);
                        }
                    }
                }
            }
            uint32_t ia = (uint32_t)(std::max(0.0f, std::min(1.0f, a)) * 255.0f);
            row[x] = (ia << 24) | 0xE8EAE6u;
        }
    }
    g_radial_tex->UnlockRect(0);
}

void make_glow_texture(IDirect3DDevice9 *d) {
    const int N = 64;
    if (FAILED(d->CreateTexture(N, N, 1, 0, D3DFMT_A8R8G8B8, D3DPOOL_MANAGED, &g_glow_tex, nullptr))) return;
    D3DLOCKED_RECT lr;
    if (FAILED(g_glow_tex->LockRect(0, &lr, nullptr, 0))) return;
    for (int y = 0; y < N; y++) {
        uint32_t *row = (uint32_t *)((uint8_t *)lr.pBits + y * lr.Pitch);
        for (int x = 0; x < N; x++) {
            float dx = (x + 0.5f) / N * 2.0f - 1.0f;
            float dy = (y + 0.5f) / N * 2.0f - 1.0f;
            float r = std::sqrt(dx * dx + dy * dy);
            float t = r >= 1.0f ? 0.0f : (1.0f - r);
            uint32_t ia = (uint32_t)(t * t * 255.0f);
            row[x] = (ia << 24) | 0xFFFFFFu;
        }
    }
    g_glow_tex->UnlockRect(0);
}

void quad_uv(Vtx *v, float x0, float y0, float x1, float y1,
             float u0, float v0, float u1, float v1, uint32_t color) {
    Vtx q[4] = {{x0, y0, 0, 1, color, u0, v0}, {x1, y0, 0, 1, color, u1, v0},
                {x0, y1, 0, 1, color, u0, v1}, {x1, y1, 0, 1, color, u1, v1}};
    v[0] = q[0]; v[1] = q[1]; v[2] = q[2];
    v[3] = q[2]; v[4] = q[1]; v[5] = q[3];
}
void quad(Vtx *v, float cx, float cy, float rx, float ry, float w, float h, uint32_t color) {
    float x0 = (cx - rx / g_aspect) * w, x1 = (cx + rx / g_aspect) * w;
    float y0 = (cy - ry) * h, y1 = (cy + ry) * h;
    quad_uv(v, x0, y0, x1, y1, 0, 0, 1, 1, color);
}
void quad(Vtx *v, float cx, float cy, float r, float w, float h, uint32_t color) {
    quad(v, cx, cy, r, r, w, h, color);
}
} // namespace

extern "C" void touch_init(void) {
    load_cfg();
    load_layout();
    int w = 1280, h = 720;
    user32_get_screen(&w, &h);
    if (h > 0) g_aspect = (float)w / h;
}

extern "C" void touch_reset(void) {
    if (g_state) { g_state->Release(); g_state = nullptr; }
    if (g_tex) { g_tex->Release(); g_tex = nullptr; }
    if (g_ring_tex) { g_ring_tex->Release(); g_ring_tex = nullptr; }
    if (g_pill_tex) { g_pill_tex->Release(); g_pill_tex = nullptr; }
    if (g_font_tex) { g_font_tex->Release(); g_font_tex = nullptr; }
    if (g_radial_tex) { g_radial_tex->Release(); g_radial_tex = nullptr; }
    if (g_glow_tex) { g_glow_tex->Release(); g_glow_tex = nullptr; }
    hud_icons_release();
    ctrl_icons_release();
    for (auto &finger : g_fingers) finger.used = false;
    g_buttons_state = g_lt = g_rt = 0;
    g_stick_x = g_stick_y = 0;
    s_look_acc_x = s_look_acc_y = 0.0f;
    s_wheel = WHEEL_NONE;
    s_wheel_hover = -1;
    s_wheel_hold_finger = (SDL_FingerID)-1;
    s_wheel_hold_mode = false;
    s_wheel_last_btn = -1;
    release_touch_buttons();
    input_set_virtual(0, 0, 0, 0, 0, 0, 0);
}

extern "C" int touch_available(void) { return 1; }

static void cancel_ingame_touch(void) {
    for (auto &finger : g_fingers) finger.used = false;
    g_buttons_state = g_lt = g_rt = 0;
    g_stick_x = g_stick_y = 0;
    s_look_acc_x = s_look_acc_y = 0.0f;
    s_wheel = WHEEL_NONE;
    s_wheel_hover = -1;
    s_wheel_hold_finger = (SDL_FingerID)-1;
    s_wheel_hold_mode = false;
    s_wheel_last_btn = -1;
    s_radial_finger = (SDL_FingerID)-1;
    s_radial_from_btn = false;
    s_radial_moved = false;
    release_touch_buttons();
    input_set_virtual(0, 0, 0, 0, 0, 0, 0);
}

extern "C" void touch_cancel_input(void) {
    cancel_ingame_touch();
    s_menu_touching = false;
    s_menu_pending_down = false;
    s_menu_pending_up = false;
    if (s_menu_btn_down) {
        s_menu_btn_down = false;
        user32_mouse_button(SDL_BUTTON_LEFT, 0, s_menu_down_px, s_menu_down_py);
    }
}

extern "C" void touch_frame_tick(void) {
    uint64_t now = SDL_GetTicks();
    if (s_menu_pending_down) {
        s_menu_hover_frames++;
        /* Give VGUI >= 3 frames and >= 50 ms at (px, py) to process OnCursorEntered()
         * and shift focus onto the tapped widget before sending WM_LBUTTONDOWN. */
        if (s_menu_hover_frames < 3 || (now - s_menu_hover_ms) < 50) {
            user32_mouse_motion(s_menu_down_px, s_menu_down_py, 0, 0);
            return;
        }
        s_menu_pending_down = false;
        s_menu_btn_down = true;
        s_menu_press_frames = 0;
        s_menu_press_ms = now;
        user32_mouse_motion(s_menu_down_px, s_menu_down_py, 0, 0);
        user32_mouse_button(SDL_BUTTON_LEFT, 1, s_menu_down_px, s_menu_down_py);
        LOG("touch menu: LBUTTONDOWN (%d,%d) after %d frames / %llums",
            s_menu_down_px, s_menu_down_py, s_menu_hover_frames, (unsigned long long)(now - s_menu_hover_ms));
        return;
    }
    if (s_menu_btn_down) {
        s_menu_press_frames++;
        if (s_menu_pending_up && s_menu_press_frames >= 2 && (now - s_menu_press_ms) >= 40) {
            s_menu_pending_up = false;
            s_menu_btn_down = false;
            user32_mouse_motion(s_menu_up_px, s_menu_up_py, 0, 0);
            user32_mouse_button(SDL_BUTTON_LEFT, 0, s_menu_up_px, s_menu_up_py);
            LOG("touch menu: LBUTTONUP (%d,%d) after %d frames / %llums",
                s_menu_up_px, s_menu_up_py, s_menu_press_frames, (unsigned long long)(now - s_menu_press_ms));
        }
    }
}

extern "C" void touch_handle_event(const SDL_Event *e) {
    float x = 0, y = 0, dx = 0, dy = 0;
    SDL_FingerID id = 0;
    bool down = false, up = false, motion = false;

    switch (e->type) {
    case SDL_EVENT_FINGER_DOWN:
        if (e->tfinger.touchID == SDL_MOUSE_TOUCHID) return;
        down = true;
        x = e->tfinger.x; y = e->tfinger.y; id = e->tfinger.fingerID;
        break;
    case SDL_EVENT_FINGER_MOTION:
        if (e->tfinger.touchID == SDL_MOUSE_TOUCHID) return;
        motion = true;
        x = e->tfinger.x; y = e->tfinger.y; id = e->tfinger.fingerID;
        dx = e->tfinger.dx; dy = e->tfinger.dy;
        break;
    case SDL_EVENT_FINGER_UP:
    case SDL_EVENT_FINGER_CANCELED:
        if (e->tfinger.touchID == SDL_MOUSE_TOUCHID) return;
        up = true;
        x = e->tfinger.x; y = e->tfinger.y; id = e->tfinger.fingerID;
        break;
    default:
        return;
    }

    float vx0, vy0, vx1, vy1;
    bridge_view_rect(&vx0, &vy0, &vx1, &vy1);
    if (vx1 > vx0 && vy1 > vy0) {
        x = (x - vx0) / (vx1 - vx0);
        y = (y - vy0) / (vy1 - vy0);
    }

    if (!engine_is_in_game() || (user32_is_cursor_visible() && !native_radial_open() && s_radial_finger == (SDL_FingerID)-1)) {
        cancel_ingame_touch();
        int sw = 1280, sh = 720;
        user32_get_screen(&sw, &sh);
        int px = (int)(x * sw);
        int py = (int)(y * sh);
        if (px < 0) px = 0; if (px > sw) px = sw;
        if (py < 0) py = 0; if (py > sh) py = sh;

        if (down) {
            // Top-left Back button tapped
            if (x < 0.10f && y < 0.12f) {
                user32_key_event(0x1B, 0x01, 1);
                user32_key_event(0x1B, 0x01, 0);
                return;
            }
            // Top-left LAN browser button tapped (Add-ons moved to Launcher)
            if (x >= 0.10f && x < 0.19f && y < 0.12f) {
                platform_open_lan_browser();
                return;
            }
            if (s_menu_btn_down) {
                s_menu_btn_down = false;
                user32_mouse_button(SDL_BUTTON_LEFT, 0, s_menu_up_px, s_menu_up_py);
            }
            s_menu_pending_up = false;
            input_note_kbmouse_activity();
            s_menu_touching = true;
            s_menu_touch_x = x;
            s_menu_touch_y = y;
            s_menu_start_x = x;
            s_menu_start_y = y;
            s_menu_start_time = SDL_GetTicks();
            /* Pace hover -> press -> release across frames & ms so L4D360UI hybrid buttons
             * complete OnCursorEntered() before receiving WM_LBUTTONDOWN / WM_LBUTTONUP. */
            user32_mouse_motion(px, py, 0, 0);
            s_menu_down_px = px;
            s_menu_down_py = py;
            s_menu_hover_frames = 0;
            s_menu_hover_ms = s_menu_start_time;
            s_menu_pending_down = true;
            LOG("touch menu: FINGER_DOWN (%d,%d)", px, py);
        } else if (motion) {
            s_menu_touch_x = x;
            s_menu_touch_y = y;
            s_menu_down_px = px;
            s_menu_down_py = py;
            user32_mouse_motion(px, py, 0, 0);
        } else if (up) {
            LOG("touch menu: FINGER_UP (%d,%d) pending_down=%d btn_down=%d",
                px, py, s_menu_pending_down ? 1 : 0, s_menu_btn_down ? 1 : 0);
            s_menu_touching = false;
            if (s_menu_pending_down) {
                s_menu_up_px = px;
                s_menu_up_py = py;
                s_menu_pending_up = true;
            } else if (s_menu_btn_down) {
                uint64_t now = SDL_GetTicks();
                if (s_menu_press_frames < 2 || (now - s_menu_press_ms) < 40) {
                    s_menu_up_px = px;
                    s_menu_up_py = py;
                    s_menu_pending_up = true;
                } else {
                    s_menu_btn_down = false;
                    user32_mouse_motion(px, py, 0, 0);
                    user32_mouse_button(SDL_BUTTON_LEFT, 0, px, py);
                    LOG("touch menu: LBUTTONUP (%d,%d) after %d frames / %llums",
                        px, py, s_menu_press_frames, (unsigned long long)(now - s_menu_press_ms));
                }
            }
        }
        return;
    }

    if (!g_touch_on) {
        if (down && hit_button_exact(k_toggle, x, y, 1.6f)) {
            g_touch_on = true;
            save_cfg();
            LOG("touch: toggled touch controls ON");
        }
        return;
    }

    if (g_edit_mode) {
        static SDL_FingerID s_drag_id = (SDL_FingerID)-1;
        if (down) {
            if (hit_button_exact(k_done, x, y, 1.6f)) {
                save_layout();
                g_edit_mode = false;
                g_dragged_item = -1;
                s_drag_id = (SDL_FingerID)-1;
                LOG("touch: layout saved");
                return;
            }
            if (hit_button_exact(k_reset, x, y, 1.6f)) {
                reset_layout();
                g_edit_mode = false;
                g_dragged_item = -1;
                s_drag_id = (SDL_FingerID)-1;
                LOG("touch: layout reset");
                return;
            }
            int h = hit_button(x, y);
            if (h >= 0) {
                g_dragged_item = h;
                s_drag_id = id;
                float bx, by;
                button_pos(g_buttons[h], &bx, &by);
                g_drag_offset_x = x - bx;
                g_drag_offset_y = y - by;
                return;
            }
            float sx, sy;
            stick_pos(&sx, &sy);
            float ddx = (x - sx) * g_aspect, ddy = y - sy;
            if (ddx * ddx + ddy * ddy < g_stick_r * g_stick_r * 1.5f) {
                g_dragged_item = STICK_EDIT_BTN;
                s_drag_id = id;
                g_drag_offset_x = x - sx;
                g_drag_offset_y = y - sy;
                return;
            }
        } else if (!up && g_dragged_item >= 0 && id == s_drag_id) {
            float target_x = x - g_drag_offset_x;
            float target_y = y - g_drag_offset_y;
            target_x = std::max(0.04f, std::min(0.96f, target_x));
            target_y = std::max(0.06f, std::min(0.94f, target_y));
            if (g_dragged_item == STICK_EDIT_BTN) {
                g_stick_cx = target_x * g_aspect;
                g_stick_cy = target_y - 1.0f;
            } else if (g_dragged_item >= 0 && g_dragged_item < NB) {
                int b = g_dragged_item;
                g_buttons[b].dx = (target_x - g_buttons[b].ax) * g_aspect;
                g_buttons[b].dy = target_y - g_buttons[b].ay;
            }
        } else if (up && id == s_drag_id) {
            g_dragged_item = -1;
            s_drag_id = (SDL_FingerID)-1;
        }
        return;
    }

    if (g_touch_on && id == s_radial_finger) {
        if (motion) {
            if (s_radial_from_btn) {
                float mdx = (x - s_radial_down_x) * g_aspect;
                float mdy = y - s_radial_down_y;
                if (mdx * mdx + mdy * mdy > 0.035f * 0.035f) s_radial_moved = true;
                if (s_radial_moved) {
                    int rx = s_guest_w / 2 + (int)(mdx * (float)s_guest_h * 1.4f);
                    int ry = s_guest_h / 2 + (int)(mdy * (float)s_guest_h * 1.4f);
                    user32_set_radial_cursor(rx, ry);
                }
            } else {
                user32_set_radial_cursor((int)(x * (float)s_guest_w), (int)(y * (float)s_guest_h));
            }
        }
        if (up) {
            s_radial_finger = (SDL_FingerID)-1;
            if (native_radial_open()) {
                if (!s_radial_from_btn) {
                    schedule_native_radial_commit((int)(x * (float)s_guest_w), (int)(y * (float)s_guest_h));
                } else if (s_radial_moved) {
                    float mdx = (x - s_radial_down_x) * g_aspect;
                    float mdy = y - s_radial_down_y;
                    int rx = s_guest_w / 2 + (int)(mdx * (float)s_guest_h * 1.4f);
                    int ry = s_guest_h / 2 + (int)(mdy * (float)s_guest_h * 1.4f);
                    schedule_native_radial_commit(rx, ry);
                }
                /* Quick tap on ORDERS / Q&A keeps the wheel open so user can read and tap a slice. */
            }
            s_radial_from_btn = false;
            s_radial_moved = false;
        }
        return;
    }

    if (g_touch_on && s_wheel != WHEEL_NONE && id == s_wheel_hold_finger) {
        if (motion) {
            if (s_wheel_hold_mode) {
                float mdx = (x - s_wheel_hold_sx) * g_aspect;
                float mdy = y - s_wheel_hold_sy;
                float mdist = std::sqrt(mdx * mdx + mdy * mdy);
                if (mdist >= 0.032f) s_wheel_drag_moved = true;
                if (s_wheel_drag_moved) {
                    int sec = hit_wheel_sector(mdx, mdy, 0.025f, 0.0f);
                    if (sec >= 0 && sec < 5 && g_inv.valid && !g_inv.slots[sec].present) sec = -1;
                    s_wheel_hover = sec;
                } else {
                    s_wheel_hover = -1;
                }
            } else {
                s_wheel_hover = hit_wheel_target(x, y);
            }
        }
        if (up) {
            s_wheel_hold_finger = (SDL_FingerID)-1;
            int prev_hover = s_wheel_hover;
            s_wheel_hover = -1;
            if (s_wheel_hold_mode) {
                uint64_t dt = SDL_GetTicks() - s_wheel_hold_start_ms;
                float mdx = (x - s_wheel_hold_sx) * g_aspect;
                float mdy = y - s_wheel_hold_sy;
                float mdist = std::sqrt(mdx * mdx + mdy * mdy);
                bool moved = s_wheel_drag_moved || mdist >= 0.032f;
                s_wheel_hold_mode = false;
                s_wheel_drag_moved = false;
                if (moved) {
                    int t = hit_wheel_sector(mdx, mdy, 0.025f, 0.0f);
                    if (t < 0) t = prev_hover;
                    if (t >= 0 && t < 5 && (!g_inv.valid || g_inv.slots[t].present)) {
                        execute_wheel_slice(t);
                    } else {
                        s_wheel = WHEEL_NONE;
                    }
                } else if (dt >= 280) {
                    s_wheel = WHEEL_NONE;
                }
            } else {
                int t = hit_wheel_target(x, y);
                if (t < 0) t = prev_hover;
                if (t >= 0) {
                    if (t < 5 && g_inv.valid && !g_inv.slots[t].present) {
                        s_wheel = WHEEL_NONE;
                    } else {
                        execute_wheel_slice(t);
                    }
                } else {
                    s_wheel = WHEEL_NONE;
                }
            }
        }
        return;
    }

    Finger *f = nullptr;
    for (auto &g : g_fingers) if (g.used && g.id == id) f = &g;

    if (down && !f) {
        // Toggle button
        if (hit_button_exact(k_toggle, x, y, 1.6f)) {
            g_touch_on = !g_touch_on;
            save_cfg();
            LOG("touch: toggled touch controls %s", g_touch_on ? "ON" : "OFF");
            if (!g_touch_on) {
                for (auto &g : g_fingers) g.used = false;
                g_stick_x = g_stick_y = 0;
                s_wheel = WHEEL_NONE;
                s_wheel_hover = -1;
                s_wheel_hold_finger = (SDL_FingerID)-1;
                s_wheel_hold_mode = false;
                if (native_radial_open()) close_native_radial_cancel();
                input_set_virtual(0, 0, 0, 0, 0, 0, 0);
            }
            return;
        }

        // Edit button
        if (g_touch_on && hit_button_exact(k_edit, x, y, 1.6f)) {
            g_edit_mode = true;
            g_dragged_item = -1;
            for (auto &g : g_fingers) g.used = false;
            g_stick_x = g_stick_y = 0;
            s_wheel = WHEEL_NONE;
            s_wheel_hover = -1;
            s_wheel_hold_finger = (SDL_FingerID)-1;
            s_wheel_hold_mode = false;
            if (native_radial_open()) close_native_radial_cancel();
            input_set_virtual(0, 0, 0, 0, 0, 0, 0);
            LOG("touch: entered edit mode");
            return;
        }

        if (!g_touch_on) return;

        int bhit = hit_button(x, y);
        if (bhit >= 0 && g_buttons[bhit].special == ACT_CHAT_TEXT) {
            s_wheel = WHEEL_NONE;
            s_wheel_hover = -1;
            s_wheel_hold_finger = (SDL_FingerID)-1;
            s_wheel_hold_mode = false;
            if (native_radial_open()) close_native_radial_cancel();
            platform_open_chat_dialog(0);
            return;
        }
        if (bhit >= 0 && (g_buttons[bhit].special == ACT_RADIAL_ORDERS || g_buttons[bhit].special == ACT_RADIAL_QA)) {
            s_wheel = WHEEL_NONE;
            s_wheel_hover = -1;
            s_wheel_hold_finger = (SDL_FingerID)-1;
            s_wheel_hold_mode = false;
            bool want_orders = (g_buttons[bhit].special == ACT_RADIAL_ORDERS);
            if (!native_radial_open()) {
                LOG("touch: radial open want_orders=%d", want_orders ? 1 : 0);
                rt_queue_console_cmd(want_orders ? "+mouse_menu Orders" : "+mouse_menu QA");
                user32_set_radial_cursor(s_guest_w / 2, s_guest_h / 2);
                s_radial_finger = id;
                s_radial_from_btn = true;
                s_radial_down_x = x;
                s_radial_down_y = y;
                s_radial_moved = false;
            } else {
                const char *cur_nm = native_radial_name();
                LOG("touch: radial cycle want_orders=%d cur='%s'", want_orders ? 1 : 0, cur_nm ? cur_nm : "");
                // Cycle Orders <-> Q&A <-> Closed cleanly without accidental vocalize
                if ((want_orders && native_radial_is_orders()) || (!want_orders && native_radial_is_qa())) {
                    if (guest_ptr_ok(0x34C97ACu, 4u)) MEM[0x34C97ACu] = 0;
                    rt_queue_console_cmd(want_orders ? "+mouse_menu QA" : "+mouse_menu Orders");
                    user32_set_radial_cursor(s_guest_w / 2, s_guest_h / 2);
                } else {
                    close_native_radial_cancel();
                }
                s_radial_finger = (SDL_FingerID)-1;
                s_radial_from_btn = false;
                s_radial_moved = false;
            }
            return;
        }

        if (native_radial_open()) {
            if (hit_radial_close_btn(x, y)) {
                close_native_radial_cancel();
                return;
            }
            float wdx = (x - 0.50f) * g_aspect, wdy = y - 0.50f;
            if (wdx * wdx + wdy * wdy <= 0.39f * 0.39f) {
                s_radial_finger = id;
                s_radial_from_btn = false;
                s_radial_moved = true;
                user32_set_radial_cursor((int)(x * (float)s_guest_w), (int)(y * (float)s_guest_h));
                return;
            }
            // Tapped outside the radial wheel (close it unless user grabbed left MOVE stick)
            if (bhit >= 0 || x >= 0.45f) close_native_radial_cancel();
        }

        if (bhit >= 0 && g_buttons[bhit].special == ACT_WHEEL) {
            ActiveWheel want = WHEEL_WEAPONS;
            if (s_wheel == want && !s_wheel_hold_mode) {
                s_wheel = WHEEL_NONE;
                s_wheel_hover = -1;
                s_wheel_hold_finger = (SDL_FingerID)-1;
                return;
            }
            s_wheel = want;
            s_wheel_hover = -1;
            s_wheel_hold_finger = id;
            s_wheel_hold_mode = true;
            s_wheel_drag_moved = false;
            s_wheel_hold_start_ms = SDL_GetTicks();
            s_wheel_hold_sx = x;
            s_wheel_hold_sy = y;
            s_wheel_last_btn = bhit;
            return;
        }

        if (s_wheel != WHEEL_NONE && s_wheel_hold_finger == (SDL_FingerID)-1) {
            s_wheel_hold_finger = id;
            s_wheel_hold_mode = false;
            s_wheel_hover = hit_wheel_target(x, y);
            return;
        }

        for (auto &g : g_fingers) if (!g.used) { f = &g; break; }
        if (!f) return;
        f->used = true;
        f->id = id;
        f->x = x; f->y = y;
        f->last_x = x; f->last_y = y;
        f->button = bhit;
        f->stick = (f->button < 0 && x < 0.5f);
        f->look = (f->button < 0 && x >= 0.5f);
    }

    if (!f) return;
    f->x = x;
    f->y = y;

    if (motion && f->look) {
        // Direct first-person camera look injection with sub-pixel accumulator
        s_look_acc_x += dx * 1280.0f * g_look_sensitivity;
        s_look_acc_y += dy * 720.0f * g_look_sensitivity;
        int lx = (int)s_look_acc_x;
        int ly = (int)s_look_acc_y;
        s_look_acc_x -= (float)lx;
        s_look_acc_y -= (float)ly;
        if (lx != 0 || ly != 0) {
            input_note_kbmouse_activity();
            user32_mouse_look_delta(lx, ly);
        }
    }

    if (up) {
        f->used = false;
        f->stick = false;
        f->look = false;
        f->button = -1;
    }

    if (g_touch_on) update_virtual_state();
}

extern "C" void touch_draw(IDirect3DDevice9 *d) {
    if (bink_fullscreen_active()) return;

    IDirect3DSurface9 *bb = nullptr, *old = nullptr;
    if (FAILED(d->GetBackBuffer(0, 0, D3DBACKBUFFER_TYPE_MONO, &bb))) return;
    D3DSURFACE_DESC desc;
    bb->GetDesc(&desc);
    s_guest_w = (int)desc.Width;
    s_guest_h = (int)desc.Height;
    float w = (float)desc.Width, h = (float)desc.Height;
    g_aspect = w / h;
    if (s_radial_commit_frames > 0) {
        if (native_radial_open() && s_radial_commit_menu[0]) {
            user32_set_radial_cursor(s_radial_commit_x, s_radial_commit_y);
            s_radial_commit_frames--;
            if (s_radial_commit_frames == 0) {
                char cmd[48];
                snprintf(cmd, sizeof(cmd), "-mouse_menu %s", s_radial_commit_menu);
                rt_queue_console_cmd(cmd);
                s_radial_commit_menu[0] = 0;
            }
        } else {
            s_radial_commit_frames = 0;
            s_radial_commit_menu[0] = 0;
        }
    }
    if (!g_tex) make_texture(d);
    if (!g_ring_tex) make_ring_texture(d);
    if (!g_pill_tex) make_pill_texture(d);
    if (!g_font_tex) make_font_texture(d);
    if (!g_radial_tex) make_radial_texture(d);
    if (!g_glow_tex) make_glow_texture(d);
    hud_icons_init(d, g_game_dir);
    IDirect3DTexture9 *ctrl_tex = ctrl_icons_init(d);
    if (!g_state) d->CreateStateBlock(D3DSBT_ALL, &g_state);
    if (!g_tex || !g_font_tex || !g_state) { bb->Release(); return; }

    g_state->Capture();
    D3DVIEWPORT9 old_vp = {};
    bool has_old_vp = SUCCEEDED(d->GetViewport(&old_vp));
    d->GetRenderTarget(0, &old);
    d->SetRenderTarget(0, bb);
    D3DVIEWPORT9 vp = {0, 0, desc.Width, desc.Height, 0, 1};
    d->SetViewport(&vp);
    d->BeginScene();
    d->SetVertexShader(nullptr);
    d->SetPixelShader(nullptr);
    d->SetFVF(D3DFVF_XYZRHW | D3DFVF_DIFFUSE | D3DFVF_TEX1);
    d->SetTexture(0, g_tex);
    for (int s = 1; s < 8; s++) d->SetTexture(s, nullptr);
    d->SetRenderState(D3DRS_ZENABLE, FALSE);
    d->SetRenderState(D3DRS_ZWRITEENABLE, FALSE);
    d->SetRenderState(D3DRS_STENCILENABLE, FALSE);
    d->SetRenderState(D3DRS_CULLMODE, D3DCULL_NONE);
    d->SetRenderState(D3DRS_LIGHTING, FALSE);
    d->SetRenderState(D3DRS_FOGENABLE, FALSE);
    d->SetRenderState(D3DRS_ALPHATESTENABLE, FALSE);
    d->SetRenderState(D3DRS_SCISSORTESTENABLE, FALSE);
    d->SetRenderState(D3DRS_COLORWRITEENABLE, 0xF);
    d->SetRenderState(D3DRS_SRGBWRITEENABLE, FALSE);
    d->SetRenderState(D3DRS_ALPHABLENDENABLE, TRUE);
    d->SetRenderState(D3DRS_SRCBLEND, D3DBLEND_SRCALPHA);
    d->SetRenderState(D3DRS_DESTBLEND, D3DBLEND_INVSRCALPHA);
    d->SetRenderState(D3DRS_BLENDOP, D3DBLENDOP_ADD);
    d->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_MODULATE);
    d->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
    d->SetTextureStageState(0, D3DTSS_COLORARG2, D3DTA_DIFFUSE);
    d->SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_MODULATE);
    d->SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_TEXTURE);
    d->SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_DIFFUSE);
    d->SetTextureStageState(0, D3DTSS_TEXCOORDINDEX, 0);
    d->SetTextureStageState(0, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE);
    d->SetTextureStageState(1, D3DTSS_COLOROP, D3DTOP_DISABLE);
    d->SetTextureStageState(1, D3DTSS_ALPHAOP, D3DTOP_DISABLE);
    d->SetSamplerState(0, D3DSAMP_MINFILTER, D3DTEXF_LINEAR);
    d->SetSamplerState(0, D3DSAMP_MAGFILTER, D3DTEXF_LINEAR);
    d->SetSamplerState(0, D3DSAMP_ADDRESSU, D3DTADDRESS_CLAMP);
    d->SetSamplerState(0, D3DSAMP_ADDRESSV, D3DTADDRESS_CLAMP);

    const int MAX_QUADS = 256;
    const int MAX_IQUADS = 64;
    const int MAX_CQUADS = 64;
    const int MAX_PQUADS = 64;
    const int MAX_TQUADS = 768;
    const int MAX_GQUADS = 48;
    Vtx v[6 * MAX_QUADS];
    Vtx ringv[6 * MAX_QUADS];
    Vtx iv[6 * MAX_IQUADS];
    Vtx cv[6 * MAX_CQUADS];
    Vtx pv[6 * MAX_PQUADS];
    Vtx tv[6 * MAX_TQUADS];
    Vtx rv[6];
    Vtx gv[6 * MAX_GQUADS];
    int n = 0, ringn = 0, in = 0, cn = 0, pn = 0, tn = 0, rn = 0, gn = 0;
    auto add_quad = [&](float cx, float cy, float rx, float ry, uint32_t col) {
        if (n < MAX_QUADS) quad(v + 6 * n++, cx, cy, rx, ry, w, h, col);
    };
    auto add_disc = [&](float cx, float cy, float r, uint32_t col) {
        add_quad(cx, cy, r, r, col);
    };
    auto add_ring = [&](float cx, float cy, float r, uint32_t col) {
        if (g_ring_tex && ringn < MAX_QUADS) quad(ringv + 6 * ringn++, cx, cy, r, r, w, h, col);
    };
    auto add_icon = [&](float cx, float cy, float max_wr, float max_hr, int icon_id, uint32_t col) -> bool {
        const HudIconUV *uv = hud_icons_get(icon_id);
        if (!uv || in + 2 > MAX_IQUADS) return false;
        /* Box in screen-height-normalized units: width_norm_h = min(max_wr*2, max_hr*2 * aspect) */
        float bh = max_hr * 2.0f;
        float bw = bh * uv->aspect;
        if (bw > max_wr * 2.0f) {
            bw = max_wr * 2.0f;
            bh = bw / std::max(uv->aspect, 0.25f);
        }
        float rx = (bw * 0.5f) / g_aspect;
        float ry = bh * 0.5f;
        float gx0 = (cx - rx) * w, gx1 = (cx + rx) * w;
        float gy0 = (cy - ry) * h, gy1 = (cy + ry) * h;
        uint32_t alpha = (col >> 24) & 0xFF;
        uint32_t shadow = ((alpha * 3u / 4u) << 24) | 0x000000;
        quad_uv(iv + 6 * in++, gx0 + 1.5f, gy0 + 1.5f, gx1 + 1.5f, gy1 + 1.5f, uv->u0, uv->v0, uv->u1, uv->v1, shadow);
        quad_uv(iv + 6 * in++, gx0, gy0, gx1, gy1, uv->u0, uv->v0, uv->u1, uv->v1, col);
        return true;
    };
    auto add_ctrl_icon = [&](float cx, float cy, float r_half, int ctrl_id, uint32_t col) -> bool {
        if (!ctrl_tex || ctrl_id < 0 || ctrl_id >= CTRL_ICON_COUNT || cn + 2 > MAX_CQUADS) return false;
        float u0, v0, u1, v1;
        ctrl_icons_uv(ctrl_id, &u0, &v0, &u1, &v1);
        float rx = r_half / g_aspect, ry = r_half;
        float gx0 = (cx - rx) * w, gx1 = (cx + rx) * w;
        float gy0 = (cy - ry) * h, gy1 = (cy + ry) * h;
        uint32_t alpha = (col >> 24) & 0xFF;
        uint32_t shadow = ((alpha * 3u / 4u) << 24) | 0x000000u;
        quad_uv(cv + 6 * cn++, gx0 + 1.5f, gy0 + 1.5f, gx1 + 1.5f, gy1 + 1.5f, u0, v0, u1, v1, shadow);
        quad_uv(cv + 6 * cn++, gx0, gy0, gx1, gy1, u0, v0, u1, v1, col);
        return true;
    };
    auto add_text_sz = [&](float cx, float cy, const char *txt, float ch, uint32_t col) {
        if (!txt || !txt[0]) return;
        int len = (int)strlen(txt);
        float cw = (ch * (10.0f / 14.0f)) / g_aspect;
        float step = cw * 1.18f;
        float start_x = cx - ((len - 1) * 0.5f * step);
        uint32_t alpha = (col >> 24) & 0xFF;
        uint32_t shadow = (alpha << 24) | 0x000000;
        for (int i = 0; i < len; i++) {
            unsigned char uc = (unsigned char)txt[i];
            if (uc >= 'a' && uc <= 'z') uc = (unsigned char)(uc - 'a' + 'A');
            if (uc == ' ' || uc < 32 || uc >= 96) continue;
            int ci = uc - 32;
            float u0 = (ci * 16 + 3.0f) / 1024.0f;
            float u1 = (ci * 16 + 13.0f) / 1024.0f;
            float v0 = 1.0f / 16.0f;
            float v1 = 15.0f / 16.0f;
            float gx0 = (start_x + i * step - cw * 0.5f) * w;
            float gx1 = (start_x + i * step + cw * 0.5f) * w;
            float gy0 = (cy - ch * 0.5f) * h;
            float gy1 = (cy + ch * 0.5f) * h;
            if (tn + 2 <= MAX_TQUADS) {
                quad_uv(tv + 6 * tn++, gx0 + 1.0f, gy0 + 1.0f, gx1 + 1.0f, gy1 + 1.0f, u0, v0, u1, v1, shadow);
                quad_uv(tv + 6 * tn++, gx0, gy0, gx1, gy1, u0, v0, u1, v1, col);
            }
        }
    };
    auto add_text = [&](float cx, float cy, const char *txt, float radius, uint32_t col) {
        if (!txt || !txt[0]) return;
        int len = (int)strlen(txt);
        float ch = std::min(radius * 0.56f, (radius * 2.15f) / (float)std::max(len, 1));
        if (ch < 0.017f) ch = 0.017f;
        add_text_sz(cx, cy, txt, ch, col);
    };
    auto add_hint_pill = [&](float bx, float by, float br, const char *hint, bool disabled) {
        if (!hint || !hint[0]) return;
        int len = (int)strlen(hint);
        float hx = bx + (0.7431f * br * 0.88f) / g_aspect;
        float hy = by - (0.6691f * br * 0.88f);
        float ch = std::max(0.0125f, std::min(0.0165f, br * 0.30f));
        float cw = (ch * (10.0f / 14.0f)) / g_aspect;
        float tw = ((float)(len - 1) * cw * 1.18f + cw);
        float prx = std::max((ch * 0.72f) / g_aspect, tw * 0.5f + (ch * 0.42f) / g_aspect);
        float pry = ch * 0.78f;
        if (g_pill_tex && pn < MAX_PQUADS) {
            uint32_t pcol = disabled ? 0x70FFFFFFu : 0xF5FFFFFFu;
            quad_uv(pv + 6 * pn++, (hx - prx) * w, (hy - pry) * h, (hx + prx) * w, (hy + pry) * h,
                    0.0f, 0.0f, 1.0f, 1.0f, pcol);
        }
        add_text_sz(hx, hy, hint, ch, disabled ? 0x78A0A8B0u : 0xF2F5F8FAu);
    };

    if (!engine_is_in_game() || (user32_is_cursor_visible() && !native_radial_open() && s_radial_finger == (SDL_FingerID)-1)) {
        // Main menu / cursor mode: draw top-left BACK & LAN buttons and touch ripple
        const float mx[2] = {0.05f, 0.14f};
        const char *ml[2] = {"BACK", "LAN"};
        for (int k = 0; k < 2; k++) {
            add_disc(mx[k], 0.06f, 0.038f, 0x9010141Bu);
            add_ring(mx[k], 0.06f, 0.038f, 0xB8FFFFFFu);
            add_text(mx[k], 0.06f, ml[k], 0.036f, 0xF2FFFFFFu);
        }
        if (s_menu_touching) {
            add_disc(s_menu_touch_x, s_menu_touch_y, 0.025f, 0x70FFFFFFu);
            add_disc(s_menu_touch_x, s_menu_touch_y, 0.012f, 0xF0F5F7FAu);
        }
    } else {
        // Toggle button in top-right corner (always visible in-game so player can show/hide controls)
        {
            float tx, ty, r = k_toggle.r;
            button_pos(k_toggle, &tx, &ty);
            add_disc(tx, ty, r, g_touch_on ? 0x9010141Bu : 0x5510141Bu);
            add_ring(tx, ty, r, g_touch_on ? 0xB8FFFFFFu : 0x58FFFFFFu);
            if (!add_ctrl_icon(tx, ty, r * 0.64f, CTRL_ICON_HIDE, g_touch_on ? 0xF2FFFFFFu : 0x78FFFFFFu)) {
                add_text(tx, ty, g_touch_on ? "HIDE" : "SHOW", r, 0xF0FFFFFFu);
            }
        }

        refresh_inventory();

        if (g_touch_on) {
            float op = g_edit_mode ? 1.0f : g_btn_opacity;
            auto scale_a = [&](uint32_t c) -> uint32_t {
                uint32_t a = (uint32_t)(((c >> 24) & 0xFFu) * op);
                if (a > 255u) a = 255u;
                return (a << 24) | (c & 0xFFFFFFu);
            };
            bool show_hints = (g_hint_mode != 3);
            bool pad_hint = (g_hint_mode == 2) ? true : ((g_hint_mode == 1) ? false : (input_has_controller() != 0));

            // Edit button
            {
                float ex, ey, r = k_edit.r;
                button_pos(k_edit, &ex, &ey);
                if (g_edit_mode && g_glow_tex && gn < MAX_GQUADS) {
                    quad(gv + 6 * gn++, ex, ey, r * 1.25f, r * 1.25f, w, h, 0x45FFFFFFu);
                }
                add_disc(ex, ey, r, g_edit_mode ? 0xB818202Au : 0x9010141Bu);
                add_ring(ex, ey, r, g_edit_mode ? 0xFFFFFFFFu : 0xB8FFFFFFu);
                if (!add_ctrl_icon(ex, ey, r * 0.62f, CTRL_ICON_EDIT, g_edit_mode ? 0xFFFFFFFFu : 0xF0FFFFFFu)) {
                    add_text(ex, ey, "EDIT", r, 0xF0FFFFFFu);
                }
            }

            if (g_edit_mode) {
                float rx, ry, r = k_reset.r;
                button_pos(k_reset, &rx, &ry);
                add_disc(rx, ry, r, 0xD0381418u);
                add_ring(rx, ry, r, 0xE8F87171u);
                add_text(rx, ry, "RESET", r, 0xFFFFFFFFu);

                float dx, dy; r = k_done.r;
                button_pos(k_done, &dx, &dy);
                add_disc(dx, dy, r, 0xD0143020u);
                add_ring(dx, dy, r, 0xE84ADE80u);
                add_text(dx, dy, "DONE", r, 0xFFFFFFFFu);
            }

            // Left analog stick (smoked monochrome glass + white ring, text only in EDIT mode)
            float sx, sy;
            stick_pos(&sx, &sy);
            float kx = sx + (g_edit_mode ? 0 : g_stick_x * g_stick_r / g_aspect);
            float ky = sy + (g_edit_mode ? 0 : g_stick_y * g_stick_r);
            add_disc(sx, sy, g_stick_r, g_edit_mode ? 0x70242A34u : 0x520E1218u);
            add_ring(sx, sy, g_stick_r, g_edit_mode ? 0xE0FACC15u : 0x84FFFFFFu);
            add_disc(kx, ky, g_stick_r * 0.44f, 0x8A141922u);
            add_ring(kx, ky, g_stick_r * 0.44f, 0xC8FFFFFFu);
            if (g_edit_mode) {
                add_text(kx, ky, "MOVE", g_stick_r * 0.42f, 0xE8FFFFFFu);
            }

            // Action & Utility buttons (monochrome smoked glass + white ring + icon + tiny corner hint pill)
            for (int i = 0; i < NB; i++) {
                float bx, by;
                button_pos(g_buttons[i], &bx, &by);
                float br = g_buttons[i].r;
                bool disabled = !g_edit_mode && button_is_disabled(i);
                bool wheel_open = !g_edit_mode &&
                                  ((g_buttons[i].special == ACT_WHEEL && s_wheel == WHEEL_WEAPONS) ||
                                   (g_buttons[i].special == ACT_RADIAL_ORDERS && native_radial_is_orders()) ||
                                   (g_buttons[i].special == ACT_RADIAL_QA && native_radial_is_qa()));
                bool pressed = !disabled && (g_btn_pressed[i] || wheel_open);
                if (!disabled) {
                    for (auto &f : g_fingers) if (f.used && f.button == i) pressed = true;
                }
                if (g_edit_mode && g_dragged_item == i) pressed = true;

                bool inv_active = !g_edit_mode && g_inv.valid &&
                                  g_buttons[i].inv_slot >= 0 && g_buttons[i].inv_slot < 5 &&
                                  g_inv.active_slot == g_buttons[i].inv_slot;

                if ((pressed || inv_active) && g_glow_tex && gn < MAX_GQUADS) {
                    quad(gv + 6 * gn++, bx, by, br * 1.32f, br * 1.32f, w, h,
                         pressed ? 0x48FFFFFFu : 0x30FFFFFFu);
                }

                uint32_t bg_col = disabled ? 0x580C0F14u : (pressed ? 0xB81C222Cu : 0x9010141Bu);
                uint32_t ring_col = disabled ? 0x45889098u : ((pressed || inv_active) ? 0xFFFFFFFFu : 0xB8FFFFFFu);
                if (g_edit_mode) {
                    ring_col = (g_dragged_item == i) ? 0xFFFACC15u : 0xD0FFFFFFu;
                }
                add_disc(bx, by, br, scale_a(bg_col));
                add_ring(bx, by, br, scale_a(ring_col));

                uint32_t icol = scale_a(disabled ? 0x558E96A0u : ((pressed || inv_active) ? 0xFFFFFFFFu : 0xF2F5F7FAu));
                int iid = button_display_icon(i);
                int cid = button_ctrl_icon(i);
                if (g_edit_mode) {
                    /* In Edit mode show icon slightly raised + name underneath so buttons stay easy to identify */
                    bool drew_any = false;
                    if (iid != ICON_NONE) {
                        drew_any = add_icon(bx, by - br * 0.14f, br * 0.72f, br * 0.36f, iid, icol);
                    } else if (cid != CTRL_ICON_NONE) {
                        drew_any = add_ctrl_icon(bx, by - br * 0.14f, br * 0.46f, cid, icol);
                    }
                    if (drew_any) {
                        add_text(bx, by + br * 0.50f, g_buttons[i].name, br * 0.58f, 0xE8FFFFFFu);
                    } else {
                        add_text(bx, by, g_buttons[i].name, br, 0xE8FFFFFFu);
                    }
                } else {
                    bool drew_any = false;
                    if (iid != ICON_NONE) {
                        drew_any = add_icon(bx, by, br * 0.80f, br * 0.44f, iid, icol);
                    } else if (cid != CTRL_ICON_NONE) {
                        float scale = (!strcmp(g_buttons[i].name, "FIRE")) ? 0.58f : 0.64f;
                        drew_any = add_ctrl_icon(bx, by, br * scale, cid, icol);
                    }
                    if (!drew_any) {
                        add_text(bx, by, button_display_label(i), br, icol);
                    }
                    if (show_hints) {
                        const char *hint = button_hint_label(i, pad_hint);
                        add_hint_pill(bx, by, br, hint, disabled);
                    }
                }
            }

            // Native in-game radial menu helper (close pill while Orders / Q&A is open)
            if (!g_edit_mode && native_radial_open()) {
                add_disc(WHEEL_CLOSE_CX, WHEEL_CLOSE_CY, WHEEL_CLOSE_R, 0xC012161Du);
                add_ring(WHEEL_CLOSE_CX, WHEEL_CLOSE_CY, WHEEL_CLOSE_R, 0xD0F87171u);
                add_text(WHEEL_CLOSE_CX, WHEEL_CLOSE_CY, "CLOSE", 0.030f, 0xFFF87171u);
            }

            // Adaptive VPK Weapon / Backpack / Medicine wheel (L4D2 native radial style: fade circle + spokes + icons only, no text)
            if (!g_edit_mode && s_wheel == WHEEL_WEAPONS) {
                float outer_r = WHEEL_DIST + WHEEL_SLICE_R * 1.55f;
                if (g_radial_tex && rn == 0) {
                    quad(rv, WHEEL_CX, WHEEL_CY, outer_r, outer_r, w, h, 0xFFFFFFFFu);
                    rn = 1;
                }
                bool center_hot = (s_wheel_hover == 100);
                if (center_hot && g_glow_tex && gn < MAX_GQUADS) {
                    quad(gv + 6 * gn++, WHEEL_CX, WHEEL_CY, WHEEL_CENTER_R * 1.30f, WHEEL_CENTER_R * 1.30f, w, h, 0x45FFFFFFu);
                }
                int cid = (g_inv.valid && g_inv.active_slot >= 0) ? g_inv.slots[g_inv.active_slot].icon_id : g_inv.carried_icon;
                if (cid == ICON_NONE) cid = ICON_PISTOL;
                add_icon(WHEEL_CX, WHEEL_CY, WHEEL_CENTER_R * 0.90f, WHEEL_CENTER_R * 0.45f, cid, center_hot ? 0xFFFFFFFFu : 0xEBFFFFFFu);

                static const int kSlotDefIcon[5] = {
                    ICON_RIFLE, ICON_PISTOL, ICON_MOLOTOV, ICON_FIRST_AID_KIT, ICON_PAINPILLS
                };
                for (int i = 0; i < 5; i++) {
                    float wx, wy;
                    wheel_slice_pos(i, 5, &wx, &wy);
                    bool empty = g_inv.valid && !g_inv.slots[i].present;
                    bool active = g_inv.valid && g_inv.slots[i].is_active;
                    bool hot = !empty && (s_wheel_hover == i);
                    if ((hot || active) && g_glow_tex && gn < MAX_GQUADS) {
                        quad(gv + 6 * gn++, wx, wy, WHEEL_SLICE_R * 1.32f, WHEEL_SLICE_R * 1.32f, w, h,
                             hot ? 0x4CFFFFFFu : 0x26FFFFFFu);
                    }
                    int wid = (!empty && g_inv.valid && g_inv.slots[i].icon_id != ICON_NONE)
                              ? g_inv.slots[i].icon_id : kSlotDefIcon[i];
                    float scale = hot ? 1.24f : (active ? 1.12f : (empty ? 0.92f : 1.04f));
                    uint32_t icol = empty ? 0x3E98A0A8u : ((hot || active) ? 0xFFFFFFFFu : 0xD8F2F3F0u);
                    add_icon(wx, wy, WHEEL_SLICE_R * 0.92f * scale, WHEEL_SLICE_R * 0.46f * scale, wid, icol);
                }
            }
        }
    }

    if (n > 0) d->DrawPrimitiveUP(D3DPT_TRIANGLELIST, 2 * n, v, sizeof(Vtx));
    if (rn > 0 && g_radial_tex) {
        d->SetTexture(0, g_radial_tex);
        d->DrawPrimitiveUP(D3DPT_TRIANGLELIST, 2 * rn, rv, sizeof(Vtx));
    }
    if (gn > 0 && g_glow_tex) {
        d->SetTexture(0, g_glow_tex);
        d->DrawPrimitiveUP(D3DPT_TRIANGLELIST, 2 * gn, gv, sizeof(Vtx));
    }
    if (ringn > 0 && g_ring_tex) {
        d->SetTexture(0, g_ring_tex);
        d->DrawPrimitiveUP(D3DPT_TRIANGLELIST, 2 * ringn, ringv, sizeof(Vtx));
    }
    if (in > 0 && hud_icons_texture()) {
        d->SetTexture(0, hud_icons_texture());
        d->DrawPrimitiveUP(D3DPT_TRIANGLELIST, 2 * in, iv, sizeof(Vtx));
    }
    if (cn > 0 && ctrl_tex) {
        d->SetTexture(0, ctrl_tex);
        d->DrawPrimitiveUP(D3DPT_TRIANGLELIST, 2 * cn, cv, sizeof(Vtx));
    }
    if (pn > 0 && g_pill_tex) {
        d->SetTexture(0, g_pill_tex);
        d->DrawPrimitiveUP(D3DPT_TRIANGLELIST, 2 * pn, pv, sizeof(Vtx));
    }
    if (tn > 0) {
        d->SetTexture(0, g_font_tex);
        d->DrawPrimitiveUP(D3DPT_TRIANGLELIST, 2 * tn, tv, sizeof(Vtx));
    }
    d->EndScene();
    if (has_old_vp) d->SetViewport(&old_vp);
    d->SetRenderTarget(0, old);
    if (old) old->Release();
    bb->Release();
    g_state->Apply();
}
