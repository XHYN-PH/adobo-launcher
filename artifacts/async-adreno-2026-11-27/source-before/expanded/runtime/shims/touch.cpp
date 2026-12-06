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
extern "C" void input_note_kbmouse_activity(void);
extern "C" void platform_open_mods_manager(void);
extern "C" void platform_open_lan_browser(void);
extern "C" void user32_mouse_motion(int x, int y, int xrel, int yrel);
extern "C" void user32_mouse_look_delta(int dx, int dy);
extern "C" void user32_mouse_button(int button, int down, int x, int y);
extern "C" void user32_key_event(uint32_t vk, uint32_t sc, int down);
extern "C" int user32_is_cursor_visible(void);
extern "C" int engine_is_in_game(void);
extern "C" int bink_fullscreen_active(void);
extern "C" void user32_get_screen(int *w, int *h);
extern "C" void bridge_view_rect(float *x0, float *y0, float *x1, float *y1);
extern "C" char g_save_dir[1024];

namespace {
static std::string cfg_path() { return std::string(g_save_dir) + "/touch.cfg"; }
static std::string layout_cfg_path() { return std::string(g_save_dir) + "/touch_layout.cfg"; }

struct Button {
    const char *name;
    uint16_t vk;
    uint16_t sc;
    uint8_t mouse_btn;
    float ax, ay, dx, dy, r;
    uint32_t color;
};

/* L4D2 FPS Button Layout (normalized to screen height).
 * Buttons dispatch standard Source mouse/keyboard inputs so they work
 * reliably on all devices alongside controllers, mice, and keyboards. */
const Button k_buttons_default[] = {
    // Right side: Combat cluster
    {"FIRE",   0x00, 0x00, SDL_BUTTON_LEFT,  1, 1, -0.17f, -0.28f, 0.085f, 0xFFE03030},
    {"SHOVE",  0x00, 0x00, SDL_BUTTON_RIGHT, 1, 1, -0.35f, -0.33f, 0.070f, 0xFF4080F0},
    {"RELOAD", 'R',  0x13, 0,                1, 1, -0.18f, -0.53f, 0.062f, 0xFF40C040},
    {"USE",    'E',  0x12, 0,                1, 1, -0.32f, -0.54f, 0.066f, 0xFFF0C020},
    {"SWAP",   'Q',  0x10, 0,                1, 1, -0.45f, -0.50f, 0.056f, 0xFF80A0FF},
    {"JUMP",   0x20, 0x39, 0,                1, 1, -0.09f, -0.13f, 0.066f, 0xFF20D0A0},
    {"DUCK",   0x11, 0x1D, 0,                1, 1, -0.32f, -0.13f, 0.062f, 0xFF909090},

    // Left / top utilities
    {"FLASH",  'F',  0x21, 0,                0, 1,  0.08f, -0.50f, 0.054f, 0xFFF0E040},
    {"MEDS",   '4',  0x05, 0,                0, 1,  0.22f, -0.56f, 0.054f, 0xFF40E040},
    {"PILLS",  '5',  0x06, 0,                0, 1,  0.36f, -0.54f, 0.052f, 0xFF30D0D0},
    {"SCORE",  0x09, 0x0F, 0,                0, 0,  0.42f,  0.07f, 0.045f, 0xFFC0C0C0},
    {"MENU",   0x1B, 0x01, 0,                1, 0, -0.42f,  0.07f, 0.045f, 0xFFFFFFFF},
};
const int NB = sizeof k_buttons_default / sizeof k_buttons_default[0];
Button g_buttons[NB];
bool g_btn_pressed[NB];
bool g_btn_sent[NB];

/* Movement Analog Stick (Left) */
const float DEFAULT_STICK_X = 0.22f, DEFAULT_STICK_Y = -0.26f, DEFAULT_STICK_R = 0.17f;
float g_stick_cx = DEFAULT_STICK_X, g_stick_cy = DEFAULT_STICK_Y, g_stick_r = DEFAULT_STICK_R;

/* Right Touchpad Look Sensitivity & Sub-Pixel Accumulators */
float g_look_sensitivity = 2.2f;
static float s_look_acc_x = 0.0f, s_look_acc_y = 0.0f;

/* Toggle & Edit Controls */
const Button k_toggle = {"HIDE",  0, 0, 0, 1,    0, -0.06f, 0.07f, 0.042f, 0xFFFFFFFF};
const int TOGGLE_BTN = 200;

const Button k_edit   = {"EDIT",  0, 0, 0, 1,    0, -0.16f, 0.07f, 0.042f, 0xFFFFCC00};
const int EDIT_BTN = 201;

const Button k_done   = {"DONE",  0, 0, 0, 0.5f, 0,  0.10f, 0.08f, 0.048f, 0xFF40C040};
const Button k_reset  = {"RESET", 0, 0, 0, 0.5f, 0, -0.10f, 0.08f, 0.048f, 0xFFE04040};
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
                break;
            }
        }
    }
    fclose(f);
    LOG("touch: loaded custom button layout");
}

static void save_cfg() {
    if (FILE *f = fopen(cfg_path().c_str(), "w")) {
        fprintf(f, "%d\n", g_touch_on ? 1 : 0);
        fclose(f);
    }
}

static void load_cfg() {
    if (FILE *f = fopen(cfg_path().c_str(), "r")) {
        int t = 1;
        if (fscanf(f, "%d", &t) >= 1) g_touch_on = (t != 0);
        fclose(f);
    } else {
        g_touch_on = true;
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

static void sync_touch_buttons() {
    for (int i = 0; i < NB; i++) {
        bool want = g_btn_pressed[i];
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
IDirect3DTexture9 *g_font_tex = nullptr;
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
            float a = r > 1 ? 0 : r > 0.86f ? 1 - (r - 0.86f) / 0.14f * 0.3f : 0.45f;
            if (r > 0.97f) a *= (1 - r) / 0.03f;
            row[x] = (uint32_t)(a * 255) << 24 | 0xFFFFFF;
        }
    }
    g_tex->UnlockRect(0);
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
    if (g_font_tex) { g_font_tex->Release(); g_font_tex = nullptr; }
    for (auto &finger : g_fingers) finger.used = false;
    g_buttons_state = g_lt = g_rt = 0;
    g_stick_x = g_stick_y = 0;
    s_look_acc_x = s_look_acc_y = 0.0f;
    release_touch_buttons();
    input_set_virtual(0, 0, 0, 0, 0, 0, 0);
}

extern "C" int touch_available(void) { return 1; }

static void cancel_ingame_touch(void) {
    for (auto &finger : g_fingers) finger.used = false;
    g_buttons_state = g_lt = g_rt = 0;
    g_stick_x = g_stick_y = 0;
    s_look_acc_x = s_look_acc_y = 0.0f;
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

    if (!engine_is_in_game() || user32_is_cursor_visible()) {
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
            // Top-left MODS manager button tapped
            if (x >= 0.10f && x < 0.19f && y < 0.12f) {
                platform_open_mods_manager();
                return;
            }
            // Top-left LAN browser button tapped
            if (x >= 0.19f && x < 0.28f && y < 0.12f) {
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
            input_set_virtual(0, 0, 0, 0, 0, 0, 0);
            LOG("touch: entered edit mode");
            return;
        }

        if (!g_touch_on) return;
        for (auto &g : g_fingers) if (!g.used) { f = &g; break; }
        if (!f) return;
        f->used = true;
        f->id = id;
        f->x = x; f->y = y;
        f->last_x = x; f->last_y = y;
        f->button = hit_button(x, y);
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
    float w = (float)desc.Width, h = (float)desc.Height;
    g_aspect = w / h;
    if (!g_tex) make_texture(d);
    if (!g_font_tex) make_font_texture(d);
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

    const int MAX_QUADS = 128;
    const int MAX_TQUADS = 256;
    Vtx v[6 * MAX_QUADS];
    Vtx tv[6 * MAX_TQUADS];
    int n = 0, tn = 0;
    auto add_quad = [&](float cx, float cy, float rx, float ry, uint32_t col) {
        if (n < MAX_QUADS) quad(v + 6 * n++, cx, cy, rx, ry, w, h, col);
    };
    auto add_disc = [&](float cx, float cy, float r, uint32_t col) {
        add_quad(cx, cy, r, r, col);
    };
    auto add_text = [&](float cx, float cy, const char *txt, float radius, uint32_t col) {
        if (!txt || !txt[0]) return;
        int len = (int)strlen(txt);
        float ch = std::min(radius * 0.56f, (radius * 2.15f) / (float)std::max(len, 1));
        if (ch < 0.017f) ch = 0.017f;
        float cw = (ch * (10.0f / 14.0f)) / g_aspect;
        float step = cw * 1.20f;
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
                quad_uv(tv + 6 * tn++, gx0 + 1.5f, gy0 + 1.5f, gx1 + 1.5f, gy1 + 1.5f, u0, v0, u1, v1, shadow);
                quad_uv(tv + 6 * tn++, gx0, gy0, gx1, gy1, u0, v0, u1, v1, col);
            }
        }
    };

    if (!engine_is_in_game() || user32_is_cursor_visible()) {
        // Main menu / cursor mode: draw top-left BACK, MODS & LAN buttons and touch ripple
        add_disc(0.05f, 0.06f, 0.038f, 0xA0202020);
        add_text(0.05f, 0.06f, "BACK", 0.036f, 0xF0FFFFFF);
        add_disc(0.14f, 0.06f, 0.038f, 0xA0205030);
        add_text(0.14f, 0.06f, "MODS", 0.036f, 0xF0FFFFFF);
        add_disc(0.23f, 0.06f, 0.038f, 0xA0204060);
        add_text(0.23f, 0.06f, "LAN", 0.036f, 0xF0FFFFFF);
        if (s_menu_touching) {
            add_disc(s_menu_touch_x, s_menu_touch_y, 0.025f, 0x80FFFFFF);
            add_disc(s_menu_touch_x, s_menu_touch_y, 0.012f, 0xFFE0E040);
        }
    } else {
        // Toggle button in top-right corner (always visible in-game so player can show/hide controls)
        {
            float tx, ty, r = k_toggle.r;
            button_pos(k_toggle, &tx, &ty);
            uint32_t a = g_touch_on ? 0xD0 : 0x70;
            add_disc(tx, ty, r, (g_touch_on ? 0x208020 : 0x404040) | (a << 24));
            add_text(tx, ty, g_touch_on ? "HIDE" : "SHOW", r, 0xF0FFFFFF);
        }

        if (g_touch_on) {
            // Edit button
            {
                float ex, ey, r = k_edit.r;
                button_pos(k_edit, &ex, &ey);
                uint32_t a = g_edit_mode ? 0xF0 : 0x90;
                add_disc(ex, ey, r, (k_edit.color & 0xFFFFFF) | (a << 24));
                add_text(ex, ey, "EDIT", r, 0xF0FFFFFF);
            }

            if (g_edit_mode) {
                float rx, ry, r = k_reset.r;
                button_pos(k_reset, &rx, &ry);
                add_disc(rx, ry, r, 0xF0E04040);
                add_text(rx, ry, "RESET", r, 0xFFFFFFFF);

                float dx, dy; r = k_done.r;
                button_pos(k_done, &dx, &dy);
                add_disc(dx, dy, r, 0xF040D040);
                add_text(dx, dy, "DONE", r, 0xFFFFFFFF);
            }

            // Left analog stick
            float sx, sy;
            stick_pos(&sx, &sy);
            float kx = sx + (g_edit_mode ? 0 : g_stick_x * g_stick_r / g_aspect);
            float ky = sy + (g_edit_mode ? 0 : g_stick_y * g_stick_r);
            add_disc(sx, sy, g_stick_r, g_edit_mode ? 0x90FFD700 : 0x70FFFFFF);
            add_disc(kx, ky, g_stick_r * 0.45f, g_edit_mode ? 0xD0FFFFFF : 0xC0FFFFFF);
            add_text(kx, ky, "MOVE", g_stick_r * 0.45f, 0xE8FFFFFF);

            // Action buttons
            for (int i = 0; i < NB; i++) {
                float bx, by;
                button_pos(g_buttons[i], &bx, &by);
                uint32_t col = g_buttons[i].color;
                bool pressed = g_btn_pressed[i];
                for (auto &f : g_fingers) if (f.used && f.button == i) pressed = true;
                if (g_edit_mode && g_dragged_item == i) pressed = true;

                uint32_t a = g_edit_mode ? 0xE8 : (pressed ? 0xF0 : 0x98);
                add_disc(bx, by, g_buttons[i].r, (col & 0xFFFFFF) | (a << 24));
                if (pressed) add_disc(bx, by, g_buttons[i].r * 0.86f, 0x45FFFFFF);
                if (g_edit_mode) add_disc(bx, by, g_buttons[i].r * 1.15f, 0x30FFFFFF);
                add_text(bx, by, g_buttons[i].name, g_buttons[i].r, pressed ? 0xFFFFFFFF : 0xF0FFFFFF);
            }
        }
    }

    if (n > 0) d->DrawPrimitiveUP(D3DPT_TRIANGLELIST, 2 * n, v, sizeof(Vtx));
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
