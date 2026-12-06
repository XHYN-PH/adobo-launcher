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
#include "perf.h"
#include <SDL3/SDL.h>
#include <sys/stat.h>
#include <unistd.h>
#include <dirent.h>
#include <errno.h>
#include <strings.h>
#include <cmath>
#include <algorithm>
#include <atomic>
#include <mutex>
#include <string>

extern "C" void *platform_window(void);

extern "C" void input_set_virtual(uint16_t buttons, int16_t lx, int16_t ly, int16_t rx, int16_t ry,
                                  uint8_t lt, uint8_t rt);
extern "C" void input_trigger_touch_haptic(int duration_ms, int intensity_255);
extern "C" int input_should_pulse_touch_fire(uint32_t now_ms);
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
extern "C" void user32_mouse_wheel(int delta, int x, int y);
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
    ACT_TURN180 = 5,
    ACT_EXEC_CMD = 6,
};

struct Button {
    char name[24];
    uint16_t vk;
    uint16_t sc;
    uint8_t mouse_btn;
    int8_t inv_slot; /* 0..4 adaptive slot check, or -1 if always enabled */
    uint8_t special;
    float ax, ay, dx, dy, r;
    uint32_t color;
    float scale;
    float opacity;
    uint8_t is_custom;
    char cmd[48];
};

/* L4D2 FPS Button Layout (normalized to physical screen height).
 * Buttons dispatch standard Source mouse/keyboard inputs so they work
 * reliably on all devices alongside controllers, mice, and keyboards. */
const Button k_buttons_default[] = {
    // Right side: Combat & Utility arc spaced cleanly with zero overlap (#11)
    {"FIRE",   0x00, 0x00, SDL_BUTTON_LEFT,   -1, ACT_NORMAL, 1,    1, -0.310f, -0.360f, 0.080f, 0xFFE03030, 1.0f, 1.0f, 0, ""},
    {"SHOVE",  0x00, 0x00, SDL_BUTTON_RIGHT,  -1, ACT_NORMAL, 1,    1, -0.485f, -0.460f, 0.060f, 0xFF4080F0, 1.0f, 1.0f, 0, ""},
    {"RELOAD", 'R',  0x13, 0,                 -1, ACT_NORMAL, 1,    1, -0.195f, -0.525f, 0.052f, 0xFF40C040, 1.0f, 1.0f, 0, ""},
    {"USE",    'E',  0x12, 0,                 -1, ACT_NORMAL, 1,    1, -0.335f, -0.545f, 0.052f, 0xFFF0C020, 1.0f, 1.0f, 0, ""},
    {"SWAP",   'Q',  0x10, 0,                 -1, ACT_NORMAL, 1,    1, -0.085f, -0.310f, 0.048f, 0xFF80A0FF, 1.0f, 1.0f, 0, ""},
    {"ZOOM",   0x00, 0x00, SDL_BUTTON_MIDDLE, -1, ACT_NORMAL, 1,    1, -0.505f, -0.245f, 0.042f, 0xFFB080FF, 1.0f, 1.0f, 0, ""},
    {"JUMP",   0x20, 0x39, 0,                 -1, ACT_NORMAL, 1,    1, -0.100f, -0.072f, 0.050f, 0xFF20D0A0, 1.0f, 1.0f, 0, ""},
    {"DUCK",   0x11, 0x1D, 0,                 -1, ACT_NORMAL, 1,    1, -0.250f, -0.080f, 0.050f, 0xFF909090, 1.0f, 1.0f, 0, ""},

    // Right lower-middle utility bar + adaptive grenade/meds/pills (no overlap with HP HUD or adjacent buttons)
    {"FLASH",  'F',  0x21, 0,                 -1, ACT_NORMAL, 1,    1, -0.390f, -0.090f, 0.044f, 0xFFF0E040, 1.0f, 1.0f, 0, ""},
    {"THROW",  '3',  0x04, 0,                  2, ACT_NORMAL, 1,    1, -0.075f, -0.440f, 0.044f, 0xFFFF7030, 1.0f, 1.0f, 0, ""},
    {"MEDS",   '4',  0x05, 0,                  3, ACT_NORMAL, 1,    1, -0.635f, -0.090f, 0.044f, 0xFF40E040, 1.0f, 1.0f, 0, ""},
    {"PILLS",  '5',  0x06, 0,                  4, ACT_NORMAL, 1,    1, -0.515f, -0.090f, 0.042f, 0xFF30D0D0, 1.0f, 1.0f, 0, ""},

    // Top-left bar & left vertical quick-comm column + right weapon wheel
    {"CHAT",   0x00, 0x00, 0,                 -1, ACT_CHAT_TEXT,     0, 0,  0.195f,  0.068f, 0.040f, 0xFF60A5FA, 1.0f, 1.0f, 0, ""},
    {"WHEEL",  0x00, 0x00, 0,                 -1, ACT_WHEEL,         1, 1, -0.135f, -0.190f, 0.048f, 0xFFF59E0B, 1.0f, 1.0f, 0, ""},
    {"ORDERS", 0x00, 0x00, 0,                 -1, ACT_RADIAL_ORDERS, 0, 0,  0.085f,  0.175f, 0.038f, 0xFF34D399, 1.0f, 1.0f, 0, ""},
    {"Q&A",    0x00, 0x00, 0,                 -1, ACT_RADIAL_QA,     0, 0,  0.085f,  0.275f, 0.038f, 0xFF38BDF8, 1.0f, 1.0f, 0, ""},

    // Left vertical utilities + top-left Menu / Score
    {"MIC",    'C',  0x2E, 0,                 -1, ACT_NORMAL, 0,    0,  0.085f,  0.375f, 0.038f, 0xFF38BDF8, 1.0f, 1.0f, 0, ""},
    {"SPRAY",  'T',  0x14, 0,                 -1, ACT_NORMAL, 0,    0,  0.085f,  0.475f, 0.038f, 0xFFA78BFA, 1.0f, 1.0f, 0, ""},
    {"SCORE",  0x09, 0x0F, 0,                 -1, ACT_NORMAL, 0,    0,  0.300f,  0.068f, 0.040f, 0xFFC0C0C0, 1.0f, 1.0f, 0, ""},
    {"MENU",   0x1B, 0x01, 0,                 -1, ACT_NORMAL, 0,    0,  0.085f,  0.068f, 0.042f, 0xFFFFFFFF, 1.0f, 1.0f, 0, ""},
};
const int NB_DEF = (int)(sizeof k_buttons_default / sizeof k_buttons_default[0]);
const int MAX_BTNS = 48;
int g_nb = NB_DEF;
Button g_buttons[MAX_BTNS];
bool g_btn_pressed[MAX_BTNS];
bool g_btn_sent[MAX_BTNS];

/* Movement Analog Stick (Left above Survivor HUD portraits) */
const float DEFAULT_STICK_X = 0.34f, DEFAULT_STICK_Y = -0.34f, DEFAULT_STICK_R = 0.160f;
float g_stick_cx = DEFAULT_STICK_X, g_stick_cy = DEFAULT_STICK_Y, g_stick_r = DEFAULT_STICK_R;
float g_stick_scale = 1.0f, g_stick_opacity = 1.0f;

/* Right Touchpad Look Sensitivity, Joystick Mode, Button Size Scale, & Sub-Pixel Accumulators */
float g_look_sensitivity = 2.2f;
float g_btn_opacity = 1.0f;
int g_hint_mode = 0; /* 0=auto hybrid, 1=KBM, 2=controller, 3=off */
int g_joy_mode = 0;  /* 0=fixed, 1=dynamic on touch, 2=hidden invisible */
float g_btn_scale = 1.0f; /* 0.60 .. 1.50 */
static float s_look_acc_x = 0.0f, s_look_acc_y = 0.0f;
static bool s_overlay_open = false;
static bool s_dyn_stick_active = false;
static float s_dyn_stick_cx = 0.25f, s_dyn_stick_cy = 0.65f;
static bool s_mic_latched = false;
static uint64_t s_mic_down_ms = 0;
static bool s_mic_was_latched = false;

/* Edit Mode Controls */
const Button k_done   = {"DONE",  0, 0, 0, -1, ACT_NORMAL, 0.5f, 0,  0.10f, 0.08f, 0.048f, 0xFF40C040, 1.0f, 1.0f, 0, ""};
const Button k_reset  = {"RESET", 0, 0, 0, -1, ACT_NORMAL, 0.5f, 0, -0.10f, 0.08f, 0.048f, 0xFFE04040, 1.0f, 1.0f, 0, ""};
const int STICK_EDIT_BTN = 204;

bool g_edit_mode = false;
int g_dragged_item = -1;
int g_selected_item = -1;
bool g_grid_snap = true;
float g_snap_guide_x = -1.0f, g_snap_guide_y = -1.0f;
float g_drag_offset_x = 0, g_drag_offset_y = 0;
bool g_touch_on = true;
static std::atomic<bool> g_auto_hide_touch{true};
static std::atomic<bool> g_fire_drag_aim{true};
static std::atomic<bool> g_touch_ready{false};
static std::atomic<bool> g_hw_ctrl{false};
static std::atomic<bool> g_hw_kbm{false};
float g_aspect = 16.f / 9.f;      /* backbuffer aspect for D3D9 menu/wheel quads */
float g_win_aspect = 20.f / 9.f;  /* physical display aspect (aspect-ratio independent controls!) */
static std::atomic<bool> g_android_hud{false};
static std::atomic<bool> g_perf_overlay_on{false};
static std::atomic<uint32_t> g_hud_seq{1};
static std::mutex g_touch_mtx;
static void bump_hud_seq() { g_hud_seq.fetch_add(1, std::memory_order_relaxed); }
static bool touch_is_auto_hidden() {
    if (!g_auto_hide_touch.load(std::memory_order_relaxed) || g_edit_mode) return false;
    return g_hw_ctrl.load(std::memory_order_relaxed) ||
           g_hw_kbm.load(std::memory_order_relaxed);
}

static float compute_win_aspect() {
    int pw = 0, ph = 0;
    SDL_Window *win = (SDL_Window *)platform_window();
    if (win) {
        SDL_GetWindowSizeInPixels(win, &pw, &ph);
        if (pw <= 0 || ph <= 0) SDL_GetWindowSize(win, &pw, &ph);
    }
    if (pw > 0 && ph > 0) return (float)pw / (float)ph;
    int sw = 1280, sh = 720;
    user32_get_screen(&sw, &sh);
    return sh > 0 ? (float)sw / (float)sh : (16.0f / 9.0f);
}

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
static bool s_virtual_mouse_mode = false;
static float s_vm_x = 0.5f, s_vm_y = 0.5f;
static int s_vm_fingers = 0;
static SDL_FingerID s_vm_primary = (SDL_FingerID)-1;
static float s_vm_start_x = 0.0f, s_vm_start_y = 0.0f;
static bool s_vm_moved = false;
static uint64_t s_vm_down_ms = 0;
static float s_vm_wheel_acc = 0.0f;

struct Finger {
    SDL_FingerID id;
    int button;
    bool stick;
    bool look;
    bool fire_drag;
    bool look_armed;
    float down_x, down_y;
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
        for (int i = 0; i < g_nb; i++) {
            const Button &b = g_buttons[i];
            if (b.is_custom) {
                fprintf(f, "EXT %s %f %f %f %f %f %u %u %u %d %u %f %f %u\n",
                        b.name, b.dx, b.dy, b.r, b.scale, b.opacity,
                        (unsigned)b.vk, (unsigned)b.sc, (unsigned)b.mouse_btn,
                        (int)b.inv_slot, (unsigned)b.special, b.ax, b.ay, (unsigned)b.color);
            } else {
                fprintf(f, "%s %f %f %f %f %f\n", b.name, b.dx, b.dy, b.r, b.scale, b.opacity);
            }
        }
        fprintf(f, "Stick %f %f %f %f %f\n", g_stick_cx, g_stick_cy, g_stick_r, g_stick_scale, g_stick_opacity);
        fclose(f);
        LOG("touch: saved custom button layout (%d buttons) to %s", g_nb, layout_cfg_path().c_str());
    }
}

static void reset_layout() {
    g_nb = NB_DEF;
    for (int i = 0; i < NB_DEF; i++) g_buttons[i] = k_buttons_default[i];
    for (int i = NB_DEF; i < MAX_BTNS; i++) g_btn_pressed[i] = g_btn_sent[i] = false;
    g_stick_cx = DEFAULT_STICK_X;
    g_stick_cy = DEFAULT_STICK_Y;
    g_stick_r = DEFAULT_STICK_R;
    g_stick_scale = 1.0f;
    g_stick_opacity = 1.0f;
    g_selected_item = -1;
    unlink(layout_cfg_path().c_str());
    bump_hud_seq();
    LOG("touch: reset layout to defaults");
}

static void load_layout() {
    g_nb = NB_DEF;
    for (int i = 0; i < NB_DEF; i++) g_buttons[i] = k_buttons_default[i];
    for (int i = 0; i < MAX_BTNS; i++) g_btn_pressed[i] = g_btn_sent[i] = false;
    g_stick_cx = DEFAULT_STICK_X;
    g_stick_cy = DEFAULT_STICK_Y;
    g_stick_r = DEFAULT_STICK_R;
    g_stick_scale = 1.0f;
    g_stick_opacity = 1.0f;

    FILE *f = fopen(layout_cfg_path().c_str(), "r");
    if (!f) return;
    bool seen[MAX_BTNS] = {};
    int seen_count = 0;
    char line[256];
    while (fgets(line, sizeof(line), f)) {
        if (!strncmp(line, "EXT ", 4)) {
            if (g_nb < MAX_BTNS) {
                Button nb = {};
                unsigned vk = 0, sc = 0, mb = 0, sp = 0, col = 0xFFFFFFFFu;
                int inv = -1;
                int got = sscanf(line + 4, "%23s %f %f %f %f %f %u %u %u %d %u %f %f %u",
                                 nb.name, &nb.dx, &nb.dy, &nb.r, &nb.scale, &nb.opacity,
                                 &vk, &sc, &mb, &inv, &sp, &nb.ax, &nb.ay, &col);
                if (got >= 11) {
                    nb.vk = (uint16_t)vk;
                    nb.sc = (uint16_t)sc;
                    nb.mouse_btn = (uint8_t)mb;
                    nb.inv_slot = (int8_t)inv;
                    nb.special = (uint8_t)sp;
                    if (got < 13) { nb.ax = 0.5f; nb.ay = 0.5f; }
                    nb.color = (got >= 14) ? col : 0xFFFFFFFFu;
                    nb.scale = std::max(0.55f, std::min(1.80f, nb.scale));
                    nb.opacity = std::max(0.20f, std::min(1.00f, nb.opacity));
                    nb.is_custom = 1;
                    g_buttons[g_nb++] = nb;
                }
            }
            continue;
        }
        char name[32] = "";
        float dx = 0, dy = 0, r = 0.045f, sc = 1.0f, op = 1.0f;
        int n = sscanf(line, "%31s %f %f %f %f %f", name, &dx, &dy, &r, &sc, &op);
        if (n < 4) continue;
        if (!strcmp(name, "Stick")) {
            g_stick_cx = dx; g_stick_cy = dy; g_stick_r = r;
            if (n >= 5) g_stick_scale = std::max(0.60f, std::min(1.60f, sc));
            if (n >= 6) g_stick_opacity = std::max(0.20f, std::min(1.00f, op));
            continue;
        }
        for (int i = 0; i < NB_DEF; i++) {
            if (!strcasecmp(name, g_buttons[i].name)) {
                g_buttons[i].dx = dx;
                g_buttons[i].dy = dy;
                g_buttons[i].r = r;
                if (n >= 5) g_buttons[i].scale = std::max(0.55f, std::min(1.80f, sc));
                if (n >= 6) g_buttons[i].opacity = std::max(0.20f, std::min(1.00f, op));
                seen[i] = true;
                seen_count++;
                break;
            }
        }
    }
    fclose(f);
    if (seen_count > 0 && seen_count < NB_DEF) {
        const float aspect = 16.0f / 9.0f;
        auto overlaps_placed = [&](int idx, float cx, float cy) {
            if (cx < 0.05f || cx > 0.95f || cy < 0.11f || cy > 0.94f) return true;
            for (int k = 0; k < NB_DEF; k++) {
                if (k == idx || (!seen[k] && k > idx)) continue;
                float kx = g_buttons[k].ax + g_buttons[k].dx / aspect;
                float ky = g_buttons[k].ay + g_buttons[k].dy;
                float ddx = (cx - kx) * aspect, ddy = cy - ky;
                float md = (g_buttons[idx].r + g_buttons[k].r) * 1.12f;
                if (ddx * ddx + ddy * ddy < md * md) return true;
            }
            return false;
        };
        for (int i = 0; i < NB_DEF; i++) {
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
    LOG("touch: loaded custom button layout (%d/%d default, %d total)", seen_count, NB_DEF, g_nb);
}

static void save_cfg() {
    if (FILE *f = fopen(cfg_path().c_str(), "w")) {
        fprintf(f, "%d %.3f %.3f %d %d %.3f\n",
                g_touch_on ? 1 : 0, g_look_sensitivity, g_btn_opacity, g_hint_mode,
                g_joy_mode, g_btn_scale);
        fclose(f);
    }
}

static void load_cfg(bool apply_env_fallback) {
    g_touch_on = true;
    g_look_sensitivity = 2.2f;
    g_btn_opacity = 1.0f;
    g_hint_mode = 0;
    g_joy_mode = 0;
    g_btn_scale = 1.0f;
    int fields = 0;
    if (FILE *f = fopen(cfg_path().c_str(), "r")) {
        int t = 1, hm = 0, jm = 0;
        float sens = 2.2f, op = 1.0f, bs = 1.0f;
        int n = fscanf(f, "%d %f %f %d %d %f", &t, &sens, &op, &hm, &jm, &bs);
        if (n > 0) fields = n;
        if (n >= 1) g_touch_on = (t != 0);
        if (n >= 2) g_look_sensitivity = std::max(0.4f, std::min(6.0f, sens));
        if (n >= 3) g_btn_opacity = std::max(0.25f, std::min(1.0f, op));
        if (n >= 4) g_hint_mode = std::max(0, std::min(3, hm));
        if (n >= 5) g_joy_mode = std::max(0, std::min(2, jm));
        if (n >= 6) g_btn_scale = std::max(0.60f, std::min(1.50f, bs));
        fclose(f);
    }
    if (apply_env_fallback) {
        if (fields < 5) {
            const char *jm_env = getenv("L4D2_JOY_MODE");
            if (jm_env && jm_env[0]) {
                int jm = atoi(jm_env);
                if (jm >= 0 && jm <= 2) g_joy_mode = jm;
            }
        }
        if (fields < 6) {
            const char *bs_env = getenv("L4D2_BTN_SCALE");
            if (bs_env && bs_env[0]) {
                float bs = (float)atof(bs_env);
                if (bs >= 0.60f && bs <= 1.50f) g_btn_scale = bs;
            }
        }
        const char *ah_env = getenv("L4D2_AUTO_HIDE_TOUCH");
        if (ah_env && ah_env[0]) {
            g_auto_hide_touch.store(ah_env[0] != '0', std::memory_order_relaxed);
        }
        const char *fda_env = getenv("L4D2_FIRE_DRAG_AIM");
        if (fda_env && fda_env[0]) {
            g_fire_drag_aim.store(fda_env[0] != '0', std::memory_order_relaxed);
        }
    }
}

void button_pos(const Button &b, float *x, float *y) {
    *x = b.ax + b.dx / g_win_aspect;
    *y = b.ay + b.dy;
}

void stick_pos(float *x, float *y) {
    *x = g_stick_cx / g_win_aspect;
    *y = 1.0f + g_stick_cy;
}

bool hit_button_exact(const Button &b, float x, float y, float mult = 1.3f) {
    float bx, by;
    button_pos(b, &bx, &by);
    float dx = (x - bx) * g_win_aspect, dy = y - by, r = b.r * mult;
    return (dx * dx + dy * dy < r * r);
}

int hit_button(float x, float y) {
    for (int i = g_nb - 1; i >= 0; i--) {
        float bx, by;
        button_pos(g_buttons[i], &bx, &by);
        float dx = (x - bx) * g_win_aspect, dy = y - by;
        float pad = (!strcmp(g_buttons[i].name, "FIRE")) ? 1.10f : 1.25f;
        float r = g_buttons[i].r * g_btn_scale * g_buttons[i].scale * pad;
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
    if (i < 0 || i >= g_nb) return false;
    int8_t sl = g_buttons[i].inv_slot;
    return (sl >= 0 && sl < 5 && g_inv.valid && !g_inv.slots[sl].present);
}

static const char *button_display_label(int i) {
    if (i < 0 || i >= g_nb) return "";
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
    if (i < 0 || i >= g_nb) return ICON_NONE;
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
    if (i < 0 || i >= g_nb) return CTRL_ICON_NONE;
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
    if (i < 0 || i >= g_nb) return "";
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
    if (!strcmp(n, "WALK"))   return pad ? ""     : "SHFT";
    if (!strcmp(n, "TURN180"))return pad ? ""     : "180";
    if (!strcmp(n, "PING"))   return pad ? ""     : "PING";
    if (!strcmp(n, "CONSOLE"))return pad ? ""     : "~";
    return "";
}

static uint64_t s_last_fire_haptic_ms = 0;

static void sync_touch_buttons() {
    uint64_t now_ms = SDL_GetTicks();
    for (int i = 0; i < g_nb; i++) {
        if (g_buttons[i].special != ACT_NORMAL) continue;
        bool want = g_btn_pressed[i] && !button_is_disabled(i);
        if (want == g_btn_sent[i]) continue;
        g_btn_sent[i] = want;
        const Button &btn = g_buttons[i];
        if (want) {
            input_note_kbmouse_activity();
            if (btn.mouse_btn == SDL_BUTTON_LEFT) {
                s_last_fire_haptic_ms = now_ms;
                input_trigger_touch_haptic(26, 155);
            } else if (btn.mouse_btn == SDL_BUTTON_RIGHT) {
                input_trigger_touch_haptic(30, 175);
            } else {
                input_trigger_touch_haptic(14, 95);
            }
        }
        if (btn.mouse_btn) {
            user32_mouse_button(btn.mouse_btn, want ? 1 : 0, 0, 0);
        } else if (btn.vk) {
            user32_key_event(btn.vk, btn.sc, want ? 1 : 0);
        }
    }
}

static void release_touch_buttons() {
    for (int i = 0; i < g_nb; i++) g_btn_pressed[i] = false;
    s_mic_latched = false;
    sync_touch_buttons();
    sync_stick_wasd(0.0f, 0.0f, false);
}

void update_virtual_state() {
    if (g_edit_mode || !g_touch_on || s_overlay_open) {
        release_touch_buttons();
        input_set_virtual(0, 0, 0, 0, 0, 0, 0);
        bump_hud_seq();
        return;
    }
    for (int i = 0; i < g_nb; i++) {
        g_btn_pressed[i] = (s_mic_latched && !strcmp(g_buttons[i].name, "MIC"));
    }
    float sx = 0, sy = 0;
    bool stick_active = false;
    float eff_sr = g_stick_r * g_stick_scale * (0.85f + 0.15f * g_btn_scale);
    for (auto &f : g_fingers) {
        if (!f.used) continue;
        if (f.stick) {
            stick_active = true;
            float cx, cy;
            if (g_joy_mode != 0 && s_dyn_stick_active) {
                cx = s_dyn_stick_cx;
                cy = s_dyn_stick_cy;
                float raw_dx = (f.x - cx) * g_win_aspect;
                float raw_dy = (f.y - cy);
                float dist = std::sqrt(raw_dx * raw_dx + raw_dy * raw_dy);
                if (dist > eff_sr * 1.25f) {
                    float pull = dist - eff_sr * 1.25f;
                    s_dyn_stick_cx += (raw_dx / dist * pull) / g_win_aspect;
                    s_dyn_stick_cy += (raw_dy / dist * pull);
                    cx = s_dyn_stick_cx;
                    cy = s_dyn_stick_cy;
                }
            } else {
                stick_pos(&cx, &cy);
            }
            sx = (f.x - cx) * g_win_aspect / eff_sr;
            sy = (f.y - cy) / eff_sr;
            float l = std::sqrt(sx * sx + sy * sy);
            if (l > 1) { sx /= l; sy /= l; }
        } else if (!f.look) {
            if (f.button >= 0 && f.button < g_nb) g_btn_pressed[f.button] = true;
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
    bump_hud_seq();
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
    load_cfg(true);
    load_layout();
    const char *mm = getenv("L4D2_MENU_MOUSE_MODE");
    s_virtual_mouse_mode = (mm && mm[0] == '1');
    const char *po = getenv("L4D2_PERF_OVERLAY");
    g_perf_overlay_on.store(po && po[0] == '1', std::memory_order_relaxed);
    g_touch_ready.store(true, std::memory_order_release);
    g_win_aspect = compute_win_aspect();
    int w = 1280, h = 720;
    user32_get_screen(&w, &h);
    if (h > 0) g_aspect = (float)w / h;
    bump_hud_seq();
    LOG("touch: menu=%s joy_mode=%d btn_scale=%.2f win_aspect=%.3f perf_overlay=%d",
        s_virtual_mouse_mode ? "virtual-mouse" : "direct-touch", g_joy_mode, g_btn_scale,
        g_win_aspect, g_perf_overlay_on.load() ? 1 : 0);
}

extern "C" void touch_reload_config(void) {
    load_cfg(false);
    const char *mm = getenv("L4D2_MENU_MOUSE_MODE");
    if (mm && mm[0]) s_virtual_mouse_mode = (mm[0] == '1');
    g_win_aspect = compute_win_aspect();
    bump_hud_seq();
    LOG("touch: reloaded cfg (on=%d sens=%.2f op=%.2f joy_mode=%d btn_scale=%.2f)",
        g_touch_on ? 1 : 0, g_look_sensitivity, g_btn_opacity, g_joy_mode, g_btn_scale);
}

extern "C" void touch_set_live_params(float sens, float opacity, float scale) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    g_look_sensitivity = std::max(0.4f, std::min(6.0f, sens));
    g_btn_opacity = std::max(0.25f, std::min(1.0f, opacity));
    g_btn_scale = std::max(0.60f, std::min(1.50f, scale));
    bump_hud_seq();
}

static void notify_edit_mode_java(bool en);

extern "C" void touch_set_edit_mode(int enabled) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    g_edit_mode = (enabled != 0);
    g_dragged_item = -1;
    g_snap_guide_x = -1.0f;
    g_snap_guide_y = -1.0f;
    if (g_edit_mode) {
        if (g_selected_item < 0 && g_nb > 0) g_selected_item = 0;
        for (auto &f : g_fingers) f.used = false;
        g_stick_x = g_stick_y = 0;
        s_dyn_stick_active = false;
        release_touch_buttons();
        input_set_virtual(0, 0, 0, 0, 0, 0, 0);
    }
    bump_hud_seq();
    notify_edit_mode_java(g_edit_mode);
}

extern "C" void touch_set_overlay_open(int open) {
    s_overlay_open = (open != 0);
    if (s_overlay_open) {
        for (auto &f : g_fingers) f.used = false;
        g_stick_x = g_stick_y = 0;
        s_dyn_stick_active = false;
        s_vm_fingers = 0;
        s_vm_primary = (SDL_FingerID)-1;
        release_touch_buttons();
        input_set_virtual(0, 0, 0, 0, 0, 0, 0);
    }
    bump_hud_seq();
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
    if (!s_overlay_open && g_touch_on && !g_edit_mode && engine_is_in_game() && !user32_is_cursor_visible()) {
        for (int i = 0; i < g_nb; i++) {
            if (g_buttons[i].special == ACT_NORMAL && g_btn_sent[i] &&
                g_buttons[i].mouse_btn == SDL_BUTTON_LEFT) {
                if ((now - s_last_fire_haptic_ms) >= 105 &&
                    input_should_pulse_touch_fire((uint32_t)now)) {
                    s_last_fire_haptic_ms = now;
                    input_trigger_touch_haptic(18, 115);
                }
                break;
            }
        }
    }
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
    if (s_overlay_open) return;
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

    g_win_aspect = compute_win_aspect();
    const float wx = x, wy = y; /* Fixed physical screen 0..1 coordinates regardless of aspect ratio! */
    float vx0, vy0, vx1, vy1;
    bridge_view_rect(&vx0, &vy0, &vx1, &vy1);
    float gx = wx, gy = wy;
    if (vx1 > vx0 && vy1 > vy0) {
        gx = (wx - vx0) / (vx1 - vx0);
        gy = (wy - vy0) / (vy1 - vy0);
    }

    if (!engine_is_in_game() || (user32_is_cursor_visible() && !native_radial_open() && s_radial_finger == (SDL_FingerID)-1)) {
        x = gx;
        y = gy;
        cancel_ingame_touch();
        int sw = 1280, sh = 720;
        user32_get_screen(&sw, &sh);

        if (s_virtual_mouse_mode) {
            auto clamp01 = [](float v) { return v < 0.0f ? 0.0f : (v > 1.0f ? 1.0f : v); };
            int vm_px = (int)(s_vm_x * sw);
            int vm_py = (int)(s_vm_y * sh);
            if (down) {
                s_vm_fingers++;
                if (s_vm_fingers == 1) {
                    s_vm_primary = id;
                    s_vm_start_x = x;
                    s_vm_start_y = y;
                    s_vm_moved = false;
                    s_vm_down_ms = SDL_GetTicks();
                    s_vm_wheel_acc = 0.0f;
                    input_note_kbmouse_activity();
                    user32_mouse_motion(vm_px, vm_py, 0, 0);
                }
            } else if (motion) {
                if (s_vm_fingers >= 2 && id == s_vm_primary) {
                    s_vm_moved = true;
                    s_vm_wheel_acc += dy * 14.0f;
                    int step = (int)s_vm_wheel_acc;
                    if (step != 0) {
                        s_vm_wheel_acc -= (float)step;
                        user32_mouse_wheel(-step, vm_px, vm_py);
                    }
                } else if (id == s_vm_primary) {
                    s_vm_x = clamp01(s_vm_x + dx * 1.45f);
                    s_vm_y = clamp01(s_vm_y + dy * 1.45f);
                    float moved_d = std::hypotf((x - s_vm_start_x) * g_aspect, y - s_vm_start_y);
                    if (moved_d > 0.016f) s_vm_moved = true;
                    vm_px = (int)(s_vm_x * sw);
                    vm_py = (int)(s_vm_y * sh);
                    input_note_kbmouse_activity();
                    user32_mouse_motion(vm_px, vm_py, 0, 0);
                }
            } else if (up) {
                uint64_t elapsed = SDL_GetTicks() - s_vm_down_ms;
                if (s_vm_fingers >= 2 && !s_vm_moved && elapsed < 360) {
                    user32_mouse_motion(vm_px, vm_py, 0, 0);
                    user32_mouse_button(SDL_BUTTON_RIGHT, 1, vm_px, vm_py);
                    user32_mouse_button(SDL_BUTTON_RIGHT, 0, vm_px, vm_py);
                } else if (id == s_vm_primary && !s_vm_moved && elapsed < 360) {
                    if (s_menu_btn_down) {
                        s_menu_btn_down = false;
                        user32_mouse_button(SDL_BUTTON_LEFT, 0, vm_px, vm_py);
                    }
                    s_menu_down_px = vm_px;
                    s_menu_down_py = vm_py;
                    s_menu_up_px = vm_px;
                    s_menu_up_py = vm_py;
                    s_menu_hover_frames = 0;
                    s_menu_hover_ms = SDL_GetTicks();
                    s_menu_pending_down = true;
                    s_menu_pending_up = true;
                }
                if (s_vm_fingers > 0) s_vm_fingers--;
                if (id == s_vm_primary) s_vm_primary = (SDL_FingerID)-1;
            }
            return;
        }

        int px = (int)(x * sw);
        int py = (int)(y * sh);
        if (px < 0) px = 0; if (px > sw) px = sw;
        if (py < 0) py = 0; if (py > sh) py = sh;

        if (down) {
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

    /* In-game controls & touch edit operate strictly in physical display coordinates (wx, wy) */
    x = wx;
    y = wy;

    if (!g_touch_on) {
        return;
    }

    if (g_edit_mode) {
        std::lock_guard<std::mutex> lk(g_touch_mtx);
        static SDL_FingerID s_drag_id = (SDL_FingerID)-1;
        if (down) {
            if (!g_android_hud.load(std::memory_order_relaxed)) {
                if (hit_button_exact(k_done, x, y, 1.6f)) {
                    save_layout();
                    g_edit_mode = false;
                    g_dragged_item = -1;
                    g_snap_guide_x = -1.0f;
                    g_snap_guide_y = -1.0f;
                    s_drag_id = (SDL_FingerID)-1;
                    bump_hud_seq();
                    notify_edit_mode_java(false);
                    LOG("touch: layout saved");
                    return;
                }
                if (hit_button_exact(k_reset, x, y, 1.6f)) {
                    reset_layout();
                    g_edit_mode = false;
                    g_dragged_item = -1;
                    g_snap_guide_x = -1.0f;
                    g_snap_guide_y = -1.0f;
                    s_drag_id = (SDL_FingerID)-1;
                    bump_hud_seq();
                    notify_edit_mode_java(false);
                    LOG("touch: layout reset");
                    return;
                }
            }
            int h = hit_button(x, y);
            if (h >= 0) {
                g_dragged_item = h;
                g_selected_item = h;
                s_drag_id = id;
                float bx, by;
                button_pos(g_buttons[h], &bx, &by);
                g_drag_offset_x = x - bx;
                g_drag_offset_y = y - by;
                bump_hud_seq();
                return;
            }
            float sx, sy;
            stick_pos(&sx, &sy);
            float eff_sr = g_stick_r * g_stick_scale;
            float ddx = (x - sx) * g_win_aspect, ddy = y - sy;
            if (ddx * ddx + ddy * ddy < eff_sr * eff_sr * 1.5f) {
                g_dragged_item = STICK_EDIT_BTN;
                g_selected_item = STICK_EDIT_BTN;
                s_drag_id = id;
                g_drag_offset_x = x - sx;
                g_drag_offset_y = y - sy;
                bump_hud_seq();
                return;
            }
        } else if (!up && g_dragged_item >= 0 && id == s_drag_id) {
            float target_x = std::max(0.04f, std::min(0.96f, x - g_drag_offset_x));
            float target_y = std::max(0.06f, std::min(0.94f, y - g_drag_offset_y));
            g_snap_guide_x = -1.0f;
            g_snap_guide_y = -1.0f;
            if (g_grid_snap) {
                const float stepY = 0.05f;
                const float stepX = stepY / g_win_aspect;
                float bestX = target_x, bestDistX = 0.014f;
                float bestY = target_y, bestDistY = 0.014f;
                /* Magnetic center crosshairs */
                if (std::fabs(target_x - 0.50f) < bestDistX) { bestDistX = std::fabs(target_x - 0.50f); bestX = 0.50f; g_snap_guide_x = 0.50f; }
                if (std::fabs(target_y - 0.50f) < bestDistY) { bestDistY = std::fabs(target_y - 0.50f); bestY = 0.50f; g_snap_guide_y = 0.50f; }
                /* Align to sibling buttons */
                for (int k = 0; k < g_nb; k++) {
                    if (k == g_dragged_item) continue;
                    float kx, ky;
                    button_pos(g_buttons[k], &kx, &ky);
                    if (std::fabs(target_x - kx) < bestDistX) { bestDistX = std::fabs(target_x - kx); bestX = kx; g_snap_guide_x = kx; }
                    if (std::fabs(target_y - ky) < bestDistY) { bestDistY = std::fabs(target_y - ky); bestY = ky; g_snap_guide_y = ky; }
                }
                /* Snap to square grid if not aligned to a button */
                if (g_snap_guide_x < 0.0f) {
                    float gx_snap = std::round(target_x / stepX) * stepX;
                    if (std::fabs(target_x - gx_snap) < 0.012f) { bestX = gx_snap; g_snap_guide_x = gx_snap; }
                }
                if (g_snap_guide_y < 0.0f) {
                    float gy_snap = std::round(target_y / stepY) * stepY;
                    if (std::fabs(target_y - gy_snap) < 0.012f) { bestY = gy_snap; g_snap_guide_y = gy_snap; }
                }
                target_x = std::max(0.04f, std::min(0.96f, bestX));
                target_y = std::max(0.06f, std::min(0.94f, bestY));
            }
            if (g_dragged_item == STICK_EDIT_BTN) {
                g_stick_cx = target_x * g_win_aspect;
                g_stick_cy = target_y - 1.0f;
            } else if (g_dragged_item >= 0 && g_dragged_item < g_nb) {
                int b = g_dragged_item;
                g_buttons[b].dx = (target_x - g_buttons[b].ax) * g_win_aspect;
                g_buttons[b].dy = target_y - g_buttons[b].ay;
            }
            bump_hud_seq();
        } else if (up && id == s_drag_id) {
            g_dragged_item = -1;
            g_snap_guide_x = -1.0f;
            g_snap_guide_y = -1.0f;
            s_drag_id = (SDL_FingerID)-1;
            bump_hud_seq();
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
            int old_hover = s_wheel_hover;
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
            if (s_wheel_hover != old_hover && s_wheel_hover >= 0) {
                input_trigger_touch_haptic(12, 90);
            }
        }
        if (up) {
            s_wheel_hold_finger = (SDL_FingerID)-1;
            int prev_hover = s_wheel_hover;
            s_wheel_hover = -1;
            if (s_wheel_hold_mode) {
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
                } else {
                    // Weapon Radial Wheel is strictly hold-to-open only
                    s_wheel = WHEEL_NONE;
                }
            } else {
                s_wheel = WHEEL_NONE;
            }
        }
        return;
    }

    if (touch_is_auto_hidden()) return;

    Finger *f = nullptr;
    for (auto &g : g_fingers) if (g.used && g.id == id) f = &g;

    if (down && !f) {
        if (!g_touch_on) return;

        int bhit = hit_button(x, y);
        if (bhit >= 0 && g_buttons[bhit].special == ACT_TURN180) {
            input_note_kbmouse_activity();
            user32_mouse_look_delta((int)(4096.0f), 0);
            return;
        }
        if (bhit >= 0 && g_buttons[bhit].special == ACT_EXEC_CMD) {
            if (g_buttons[bhit].cmd[0]) rt_queue_console_cmd(g_buttons[bhit].cmd);
            return;
        }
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
            float wdx = (gx - 0.50f) * g_aspect, wdy = gy - 0.50f;
            if (wdx * wdx + wdy * wdy <= 0.39f * 0.39f) {
                s_radial_finger = id;
                s_radial_from_btn = false;
                s_radial_moved = true;
                user32_set_radial_cursor((int)(gx * (float)s_guest_w), (int)(gy * (float)s_guest_h));
                return;
            }
            // Tapped outside the radial wheel (close it unless user grabbed left MOVE stick)
            if (bhit >= 0 || gx >= 0.45f) close_native_radial_cancel();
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
            s_wheel_hover = hit_wheel_target(gx, gy);
            return;
        }

        for (auto &g : g_fingers) if (!g.used) { f = &g; break; }
        if (!f) return;
        f->used = true;
        f->id = id;
        f->x = x; f->y = y;
        f->last_x = x; f->last_y = y;
        f->down_x = x; f->down_y = y;
        f->button = bhit;
        if (bhit >= 0 && !strcmp(g_buttons[bhit].name, "MIC")) {
            s_mic_down_ms = SDL_GetTicks();
            s_mic_was_latched = s_mic_latched;
        }
        f->stick = (f->button < 0 && x < 0.5f);
        f->look = (f->button < 0 && x >= 0.5f);
        f->fire_drag = (bhit >= 0 && !strcmp(g_buttons[bhit].name, "FIRE") &&
                        g_fire_drag_aim.load(std::memory_order_relaxed));
        f->look_armed = f->look;
        if (f->stick && g_joy_mode != 0) {
            s_dyn_stick_active = true;
            s_dyn_stick_cx = x;
            s_dyn_stick_cy = y;
        }
    }

    if (!f) return;
    f->x = x;
    f->y = y;

    if (motion && (f->look || (f->fire_drag && g_fire_drag_aim.load(std::memory_order_relaxed)))) {
        if (!f->look_armed) {
            float adx = (x - f->down_x) * g_win_aspect;
            float ady = y - f->down_y;
            if (adx * adx + ady * ady >= 0.008f * 0.008f) {
                f->look_armed = true;
            }
        }
        if (f->look_armed) {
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
    }

    if (up) {
        if (f->button >= 0 && f->button < g_nb && !strcmp(g_buttons[f->button].name, "MIC")) {
            uint64_t held_ms = SDL_GetTicks() - s_mic_down_ms;
            s_mic_latched = (!s_mic_was_latched && held_ms < 260);
        }
        if (f->stick) s_dyn_stick_active = false;
        f->used = false;
        f->stick = false;
        f->look = false;
        f->fire_drag = false;
        f->look_armed = false;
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
        static bool s_last_hud_vis = false;
        if (s_last_hud_vis) { s_last_hud_vis = false; bump_hud_seq(); }
        // Main menu / cursor mode: BACK & LAN buttons removed per UI refinement (#11)
        if (s_virtual_mouse_mode) {
            add_disc(s_vm_x, s_vm_y, 0.017f, 0xD00B0D14u);
            add_ring(s_vm_x, s_vm_y, 0.017f, 0xFFFFFFFFu);
            add_disc(s_vm_x, s_vm_y, 0.006f, 0xFFFFB4ABu);
        } else if (s_menu_touching) {
            add_disc(s_menu_touch_x, s_menu_touch_y, 0.025f, 0x70FFFFFFu);
            add_disc(s_menu_touch_x, s_menu_touch_y, 0.012f, 0xF0F5F7FAu);
        }
    } else {
        const bool android_hud = g_android_hud.load(std::memory_order_relaxed);
        int prev_slot = g_inv.active_slot;
        int prev_carried = g_inv.carried_icon;
        uint32_t prev_mask = 0;
        for (int s = 0; s < 5; s++) {
            if (g_inv.slots[s].present) prev_mask |= (1u << s);
            prev_mask ^= (uint32_t)(g_inv.slots[s].icon_id & 0x3F) << (6 + s * 5);
        }
        refresh_inventory();
        uint32_t cur_mask = 0;
        for (int s = 0; s < 5; s++) {
            if (g_inv.slots[s].present) cur_mask |= (1u << s);
            cur_mask ^= (uint32_t)(g_inv.slots[s].icon_id & 0x3F) << (6 + s * 5);
        }
        static bool s_hud_vis_prev = false;
        static bool s_hud_icons_prev = false;
        bool hud_icons_now = (hud_icons_texture() != nullptr);
        if (!s_hud_vis_prev || hud_icons_now != s_hud_icons_prev ||
            prev_slot != g_inv.active_slot || prev_carried != g_inv.carried_icon || prev_mask != cur_mask) {
            s_hud_vis_prev = true;
            s_hud_icons_prev = hud_icons_now;
            bump_hud_seq();
        }

        if (g_touch_on && !touch_is_auto_hidden()) {
            float op = g_edit_mode ? 1.0f : g_btn_opacity;
            auto scale_a = [&](uint32_t c) -> uint32_t {
                uint32_t a = (uint32_t)(((c >> 24) & 0xFFu) * op);
                if (a > 255u) a = 255u;
                return (a << 24) | (c & 0xFFFFFFu);
            };
            bool show_hints = (g_hint_mode != 3);
            bool pad_hint = (g_hint_mode == 2) ? true : ((g_hint_mode == 1) ? false : (input_has_controller() != 0));

            if (!android_hud) {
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

                // Left analog stick (0=Fixed, 1=Dynamic on touch, 2=Hidden invisible)
                float eff_sr = g_stick_r * g_stick_scale * (0.85f + 0.15f * g_btn_scale);
                bool draw_stick = g_edit_mode || g_joy_mode == 0 || (g_joy_mode == 1 && s_dyn_stick_active);
                if (draw_stick) {
                    float sx, sy;
                    if (!g_edit_mode && g_joy_mode == 1 && s_dyn_stick_active) {
                        sx = s_dyn_stick_cx;
                        sy = s_dyn_stick_cy;
                    } else {
                        stick_pos(&sx, &sy);
                    }
                    float kx = sx + (g_edit_mode ? 0 : g_stick_x * eff_sr / g_win_aspect);
                    float ky = sy + (g_edit_mode ? 0 : g_stick_y * eff_sr);
                    uint32_t bg_c = g_edit_mode ? 0x70242A34u : 0x520E1218u;
                    uint32_t rg_c = g_edit_mode ? 0xE0FACC15u : 0x84FFFFFFu;
                    add_disc(sx, sy, eff_sr, scale_a(bg_c));
                    add_ring(sx, sy, eff_sr, scale_a(rg_c));
                    add_disc(kx, ky, eff_sr * 0.44f, scale_a(0x8A141922u));
                    add_ring(kx, ky, eff_sr * 0.44f, scale_a(0xC8FFFFFFu));
                    if (g_edit_mode) {
                        add_text(kx, ky, "MOVE", eff_sr * 0.42f, 0xE8FFFFFFu);
                    }
                }

                for (int i = 0; i < g_nb; i++) {
                    float bx, by;
                    button_pos(g_buttons[i], &bx, &by);
                    float br = g_buttons[i].r * g_btn_scale * g_buttons[i].scale;
                    bool disabled = !g_edit_mode && button_is_disabled(i);
                    bool wheel_open = !g_edit_mode &&
                                      ((g_buttons[i].special == ACT_WHEEL && s_wheel == WHEEL_WEAPONS) ||
                                       (g_buttons[i].special == ACT_RADIAL_ORDERS && native_radial_is_orders()) ||
                                       (g_buttons[i].special == ACT_RADIAL_QA && native_radial_is_qa()));
                    bool pressed = !disabled && (g_btn_pressed[i] || wheel_open ||
                                   (s_mic_latched && !strcmp(g_buttons[i].name, "MIC")));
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
                        ring_col = (g_selected_item == i) ? 0xFFFACC15u : 0xD0FFFFFFu;
                    }
                    add_disc(bx, by, br, scale_a(bg_col));
                    add_ring(bx, by, br, scale_a(ring_col));

                    uint32_t icol = scale_a(disabled ? 0x558E96A0u : ((pressed || inv_active) ? 0xFFFFFFFFu : 0xF2F5F7FAu));
                    int iid = button_display_icon(i);
                    int cid = button_ctrl_icon(i);
                    if (g_edit_mode) {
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

/* ===================== Android M3E TouchHudView & Editor API ===================== */
#ifdef __ANDROID__
extern "C" void input_notify_touch_edit_mode(int enabled);
#endif
static void notify_edit_mode_java(bool en) {
#ifdef __ANDROID__
    input_notify_touch_edit_mode(en ? 1 : 0);
#else
    (void)en;
#endif
}

struct PresetButtonDef {
    const char *name;
    uint16_t vk;
    uint16_t sc;
    uint8_t mb;
    int8_t inv;
    uint8_t sp;
    float r;
    uint32_t col;
    const char *cmd;
};

static const PresetButtonDef k_custom_presets[] = {
    {"WALK",    0x10, 0x2A, 0,                 -1, ACT_NORMAL,   0.044f, 0xFF93C5FD, ""},        /* 0: Slow Walk (Shift) */
    {"TURN180", 0x00, 0x00, 0,                 -1, ACT_TURN180,  0.044f, 0xFFFCA5A5, ""},        /* 1: Quick 180 Spin */
    {"PING",    'Z',  0x2C, 0,                 -1, ACT_EXEC_CMD, 0.042f, 0xFF34D399, "vocalize smartlook"}, /* 2: Smart Ping */
    {"PRIMARY", '1',  0x02, 0,                  0, ACT_NORMAL,   0.046f, 0xFF60A5FA, ""},        /* 3: Slot 1 Primary */
    {"SECOND",  '2',  0x03, 0,                  1, ACT_NORMAL,   0.044f, 0xFF818CF8, ""},        /* 4: Slot 2 Secondary */
    {"THROW",   '3',  0x04, 0,                  2, ACT_NORMAL,   0.044f, 0xFFFF7030, ""},        /* 5: Slot 3 Throw */
    {"MEDS",    '4',  0x05, 0,                  3, ACT_NORMAL,   0.044f, 0xFF40E040, ""},        /* 6: Slot 4 Meds */
    {"PILLS",   '5',  0x06, 0,                  4, ACT_NORMAL,   0.042f, 0xFF30D0D0, ""},        /* 7: Slot 5 Pills */
    {"JUMP",    0x20, 0x39, 0,                 -1, ACT_NORMAL,   0.048f, 0xFF20D0A0, ""},        /* 8: Extra Jump */
    {"DUCK",    0x11, 0x1D, 0,                 -1, ACT_NORMAL,   0.046f, 0xFF909090, ""},        /* 9: Extra Duck */
    {"RELOAD",  'R',  0x13, 0,                 -1, ACT_NORMAL,   0.046f, 0xFF40C040, ""},        /* 10: Extra Reload */
    {"USE",     'E',  0x12, 0,                 -1, ACT_NORMAL,   0.046f, 0xFFF0C020, ""},        /* 11: Extra Use */
    {"ZOOM",    0x00, 0x00, SDL_BUTTON_MIDDLE, -1, ACT_NORMAL,   0.042f, 0xFFB080FF, ""},        /* 12: Zoom */
    {"FLASH",   'F',  0x21, 0,                 -1, ACT_NORMAL,   0.042f, 0xFFF0E040, ""},        /* 13: Flashlight */
    {"CONSOLE", 0xC0, 0x29, 0,                 -1, ACT_EXEC_CMD, 0.040f, 0xFFCBD5E1, "toggleconsole"}, /* 14: Console */
    {"DROP",    'G',  0x22, 0,                 -1, ACT_NORMAL,   0.042f, 0xFFF472B6, ""},        /* 15: Drop / Alt */
};

namespace {
struct HudSnapHeader {
    uint32_t seq;
    uint32_t flags;
    int32_t joy_mode;
    int32_t selected_item;
    int32_t btn_count;
    float btn_opacity;
    float btn_scale;
    float stick_x;
    float stick_y;
    float stick_r;
    float stick_kx;
    float stick_ky;
    float stick_scale;
    float stick_opacity;
    float snap_x;
    float snap_y;
    float fps;
    float frame_ms;
    int32_t guest_w;
    int32_t guest_h;
    int32_t active_inv_slot;
    float win_aspect;
};

struct HudSnapBtn {
    float cx, cy, r_eff, scale, opacity;
    uint32_t flags;
    int32_t ctrl_icon_id;
    int32_t hud_icon_id;
    uint32_t color;
    char label[16];
    char hint[8];
};
} // namespace

extern "C" void touch_set_android_hud(int en) {
    g_android_hud.store(en != 0, std::memory_order_relaxed);
    bump_hud_seq();
}

extern "C" void touch_set_perf_overlay(int en) {
    g_perf_overlay_on.store(en != 0, std::memory_order_relaxed);
    bump_hud_seq();
}

extern "C" void touch_set_auto_hide(int en) {
    g_auto_hide_touch.store(en != 0, std::memory_order_relaxed);
    bump_hud_seq();
}

extern "C" void touch_set_fire_drag_aim(int en) {
    g_fire_drag_aim.store(en != 0, std::memory_order_relaxed);
    bump_hud_seq();
}

extern "C" void touch_set_hw_input(int ctrl, int kbm) {
    bool c = (ctrl != 0), k = (kbm != 0);
    bool pc = g_hw_ctrl.exchange(c, std::memory_order_relaxed);
    bool pk = g_hw_kbm.exchange(k, std::memory_order_relaxed);
    if (pc != c || pk != k) bump_hud_seq();
}

extern "C" int touch_get_aim_flags(void) {
    int f = 0;
    if (g_rt > 40 || (g_nb > 0 && g_btn_pressed[0])) f |= 1; /* firing */
    for (int i = 0; i < g_nb; i++) {
        if (g_btn_pressed[i] && (!strcmp(g_buttons[i].name, "ZOOM") || g_buttons[i].mouse_btn == SDL_BUTTON_MIDDLE)) {
            f |= 2; /* zooming */
            break;
        }
    }
    return f;
}

extern "C" uint32_t touch_get_hud_seq(void) {
    return g_hud_seq.load(std::memory_order_relaxed);
}

extern "C" void touch_select_item(int idx) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    if (idx == STICK_EDIT_BTN || (idx >= 0 && idx < g_nb)) g_selected_item = idx;
    else g_selected_item = -1;
    bump_hud_seq();
}

extern "C" void touch_set_selected_scale(float s) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    s = std::max(0.55f, std::min(1.80f, s));
    if (g_selected_item == STICK_EDIT_BTN) {
        g_stick_scale = std::max(0.60f, std::min(1.60f, s));
    } else if (g_selected_item >= 0 && g_selected_item < g_nb) {
        g_buttons[g_selected_item].scale = s;
    }
    bump_hud_seq();
}

extern "C" void touch_set_selected_opacity(float op) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    op = std::max(0.20f, std::min(1.00f, op));
    if (g_selected_item == STICK_EDIT_BTN) {
        g_stick_opacity = op;
    } else if (g_selected_item >= 0 && g_selected_item < g_nb) {
        g_buttons[g_selected_item].opacity = op;
    }
    bump_hud_seq();
}

extern "C" void touch_set_grid_snap(int snap) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    g_grid_snap = (snap != 0);
    g_snap_guide_x = -1.0f;
    g_snap_guide_y = -1.0f;
    bump_hud_seq();
}

extern "C" int touch_add_custom_button(int preset_id) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    const int n_presets = (int)(sizeof(k_custom_presets) / sizeof(k_custom_presets[0]));
    if (preset_id < 0 || preset_id >= n_presets || g_nb >= MAX_BTNS) return -1;
    const PresetButtonDef &p = k_custom_presets[preset_id];
    int idx = g_nb++;
    Button &b = g_buttons[idx];
    memset(&b, 0, sizeof(b));
    snprintf(b.name, sizeof(b.name), "%s", p.name);
    b.vk = p.vk;
    b.sc = p.sc;
    b.mouse_btn = p.mb;
    b.inv_slot = p.inv;
    b.special = p.sp;
    b.ax = 0.50f;
    b.ay = 0.50f;
    float stagger = (float)((idx - NB_DEF) % 5) * 0.08f - 0.16f;
    b.dx = stagger;
    b.dy = ((idx - NB_DEF) >= 5 ? 0.10f : -0.08f);
    b.r = p.r;
    b.color = p.col;
    b.scale = 1.0f;
    b.opacity = 1.0f;
    b.is_custom = 1;
    snprintf(b.cmd, sizeof(b.cmd), "%s", p.cmd);
    g_btn_pressed[idx] = false;
    g_btn_sent[idx] = false;
    g_selected_item = idx;
    bump_hud_seq();
    return idx;
}

extern "C" int touch_add_key_button(const char *label, uint32_t vk, uint32_t sc, uint32_t color) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    if (!label || !label[0] || g_nb >= MAX_BTNS) return -1;
    int idx = g_nb++;
    Button &b = g_buttons[idx];
    memset(&b, 0, sizeof(b));
    snprintf(b.name, sizeof(b.name), "%s", label);
    b.vk = vk;
    b.sc = sc;
    b.mouse_btn = 0;
    b.inv_slot = -1;
    b.special = ACT_NORMAL;
    b.ax = 0.50f;
    b.ay = 0.50f;
    float stagger = (float)((idx - NB_DEF) % 6) * 0.075f - 0.19f;
    b.dx = stagger;
    b.dy = ((idx - NB_DEF) % 12 >= 6 ? 0.09f : -0.07f);
    b.r = 0.042f;
    b.color = color ? color : 0xFFE2E8F0u;
    b.scale = 1.0f;
    b.opacity = 1.0f;
    b.is_custom = 1;
    g_btn_pressed[idx] = false;
    g_btn_sent[idx] = false;
    g_selected_item = idx;
    bump_hud_seq();
    return idx;
}

extern "C" int touch_remove_selected_button(void) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    if (g_selected_item < 0 || g_selected_item >= g_nb) return 0;
    if (!g_buttons[g_selected_item].is_custom) return 0;
    int idx = g_selected_item;
    for (int i = idx; i + 1 < g_nb; i++) {
        g_buttons[i] = g_buttons[i + 1];
        g_btn_pressed[i] = g_btn_pressed[i + 1];
        g_btn_sent[i] = g_btn_sent[i + 1];
    }
    g_nb--;
    g_btn_pressed[g_nb] = g_btn_sent[g_nb] = false;
    g_selected_item = (g_nb > 0) ? std::min(idx, g_nb - 1) : -1;
    bump_hud_seq();
    return 1;
}

extern "C" void touch_save_layout_public(void) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    save_layout();
    g_edit_mode = false;
    g_dragged_item = -1;
    g_snap_guide_x = -1.0f;
    g_snap_guide_y = -1.0f;
    bump_hud_seq();
    notify_edit_mode_java(false);
}

extern "C" void touch_reset_layout_public(void) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    reset_layout();
}

extern "C" void touch_cancel_edit_public(void) {
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    load_layout();
    g_edit_mode = false;
    g_dragged_item = -1;
    g_snap_guide_x = -1.0f;
    g_snap_guide_y = -1.0f;
    bump_hud_seq();
    notify_edit_mode_java(false);
}

extern "C" int touch_fill_hud_snapshot(uint8_t *buf, int cap) {
    if (!buf || cap < (int)sizeof(HudSnapHeader)) return 0;
    std::lock_guard<std::mutex> lk(g_touch_mtx);
    g_win_aspect = compute_win_aspect();

    const bool in_game = engine_is_in_game() != 0;
    const bool cursor_vis = user32_is_cursor_visible() != 0;
    const bool radial_open = native_radial_open() || (s_radial_finger != (SDL_FingerID)-1);
    const bool show_in_game_hud = in_game && (!cursor_vis || radial_open);
    const bool bink = bink_fullscreen_active() != 0;

    float fps = 0.0f, fms = 0.0f;
    unsigned pw = 0, ph = 0;
    rt_perf_get_live(&fps, &fms, &pw, &ph);

    const bool auto_hid = touch_is_auto_hidden();
    const bool touch_active = g_touch_on && !auto_hid;

    HudSnapHeader hdr = {};
    hdr.seq = g_hud_seq.load(std::memory_order_relaxed);
    uint32_t fl = 0;
    if (show_in_game_hud) fl |= (1u << 0);
    if (cursor_vis) fl |= (1u << 1);
    if (touch_active) fl |= (1u << 2);
    if (g_edit_mode) fl |= (1u << 3);
    if (g_grid_snap) fl |= (1u << 4);
    bool stick_vis = g_edit_mode || g_joy_mode == 0 || (g_joy_mode == 1 && s_dyn_stick_active);
    if (stick_vis) fl |= (1u << 5);
    if (s_dyn_stick_active) fl |= (1u << 6);
    if (g_perf_overlay_on.load(std::memory_order_relaxed)) fl |= (1u << 7);
    bool pad_hint = (g_hint_mode == 2) ? true : ((g_hint_mode == 1) ? false : (input_has_controller() != 0));
    if (pad_hint) fl |= (1u << 8);
    if (g_hint_mode != 3) fl |= (1u << 9);
    if (bink) fl |= (1u << 10);
    if (auto_hid) fl |= (1u << 11);
    hdr.flags = fl;
    hdr.joy_mode = g_joy_mode;
    hdr.selected_item = g_selected_item;
    hdr.btn_opacity = g_btn_opacity;
    hdr.btn_scale = g_btn_scale;

    float sx, sy;
    if (!g_edit_mode && g_joy_mode == 1 && s_dyn_stick_active) {
        sx = s_dyn_stick_cx;
        sy = s_dyn_stick_cy;
    } else {
        stick_pos(&sx, &sy);
    }
    hdr.stick_x = sx;
    hdr.stick_y = sy;
    hdr.stick_r = g_stick_r * g_stick_scale * (0.85f + 0.15f * g_btn_scale);
    hdr.stick_kx = g_edit_mode ? 0.0f : g_stick_x;
    hdr.stick_ky = g_edit_mode ? 0.0f : g_stick_y;
    hdr.stick_scale = g_stick_scale;
    hdr.stick_opacity = g_stick_opacity;
    hdr.snap_x = g_edit_mode ? g_snap_guide_x : -1.0f;
    hdr.snap_y = g_edit_mode ? g_snap_guide_y : -1.0f;
    hdr.fps = fps;
    hdr.frame_ms = fms;
    hdr.guest_w = s_guest_w;
    hdr.guest_h = s_guest_h;
    hdr.active_inv_slot = g_inv.valid ? g_inv.active_slot : -1;
    hdr.win_aspect = g_win_aspect;

    int max_entries = (cap - (int)sizeof(HudSnapHeader)) / (int)sizeof(HudSnapBtn);
    int total = 0;
    uint8_t *out_p = buf + sizeof(HudSnapHeader);

    if (show_in_game_hud && touch_active) {
        for (int i = 0; i < g_nb && total < max_entries; i++) {
            HudSnapBtn b = {};
            button_pos(g_buttons[i], &b.cx, &b.cy);
            b.r_eff = g_buttons[i].r * g_btn_scale * g_buttons[i].scale;
            b.scale = g_buttons[i].scale;
            b.opacity = g_buttons[i].opacity;
            bool dis = !g_edit_mode && button_is_disabled(i);
            bool w_open = !g_edit_mode &&
                ((g_buttons[i].special == ACT_WHEEL && s_wheel == WHEEL_WEAPONS) ||
                 (g_buttons[i].special == ACT_RADIAL_ORDERS && native_radial_is_orders()) ||
                 (g_buttons[i].special == ACT_RADIAL_QA && native_radial_is_qa()));
            bool prs = !dis && (g_btn_pressed[i] || w_open ||
                           (s_mic_latched && !strcmp(g_buttons[i].name, "MIC")));
            if (!dis) {
                for (auto &f : g_fingers) if (f.used && f.button == i) prs = true;
            }
            if (g_edit_mode && g_dragged_item == i) prs = true;
            bool inv_act = !g_edit_mode && g_inv.valid &&
                           g_buttons[i].inv_slot >= 0 && g_buttons[i].inv_slot < 5 &&
                           g_inv.active_slot == g_buttons[i].inv_slot;
            uint32_t bf = 0;
            if (prs) bf |= (1u << 0);
            if (dis) bf |= (1u << 1);
            if (inv_act) bf |= (1u << 2);
            if (w_open) bf |= (1u << 3);
            if (g_edit_mode && g_selected_item == i) bf |= (1u << 4);
            if (g_buttons[i].is_custom) bf |= (1u << 5);
            b.flags = bf;
            b.ctrl_icon_id = button_ctrl_icon(i);
            b.hud_icon_id = button_display_icon(i);
            b.color = g_buttons[i].color;
            snprintf(b.label, sizeof(b.label), "%s", g_edit_mode ? g_buttons[i].name : button_display_label(i));
            if (g_hint_mode != 3 && !g_edit_mode) {
                snprintf(b.hint, sizeof(b.hint), "%s", button_hint_label(i, pad_hint));
            }
            memcpy(out_p, &b, sizeof(b));
            out_p += sizeof(b);
            total++;
        }
    }

    hdr.btn_count = total;
    memcpy(buf, &hdr, sizeof(hdr));
    return (int)(sizeof(HudSnapHeader) + (size_t)total * sizeof(HudSnapBtn));
}

extern "C" void touch_get_ctrl_atlas_argb(uint32_t *out_512x512) {
    ctrl_icons_fill_rgba(out_512x512);
}

extern "C" int touch_get_hud_atlas_argb(uint32_t *out_1024x1024, float *out_uv5, int max_icons) {
    if (!g_touch_ready.load(std::memory_order_acquire)) return 0;
    if (g_game_dir[0] && strcmp(g_game_dir, "game") != 0) hud_icons_init_cpu(g_game_dir);
    return hud_icons_copy_rgba(out_1024x1024, out_uv5, max_icons);
}
