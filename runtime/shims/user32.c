/* USER32/GDI32 shims. The game window is owned by the host platform layer;
 * the guest only sees a fake HWND. Messages the guest needs (activation,
 * close) are delivered by calling its window procedure directly. */
#include "rt.h"
#include <string.h>
#include <pthread.h>
#include <SDL3/SDL.h>
extern void *platform_window(void);

#define FAKE_HWND 0x00010010u
static uint32_t g_wndproc;
static uint32_t g_userdata;
static int g_subclassed = 0;
static int g_screen_w = 1280, g_screen_h = 720;
static int g_quit;

uint32_t user32_wndproc(void) { return g_wndproc; }
void user32_set_screen(int w, int h) { g_screen_w = w; g_screen_h = h; }

static uint32_t handle_get_window_long(uint32_t hwnd, int32_t nIndex) {
    if (nIndex == -4 /* GWL_WNDPROC */) return g_wndproc;
    if (nIndex == -21 /* GWL_USERDATA */) return g_userdata;
    if (nIndex == -16 /* GWL_STYLE */) return 0x10000000u | 0x00C00000u; /* WS_VISIBLE | WS_CAPTION */
    if (nIndex == -20 /* GWL_EXSTYLE */) return 0;
    if (nIndex == -6 /* GWL_HINSTANCE */) return GUEST_IMAGE_BASE;
    if (nIndex == -12 /* GWL_ID */) return 0;
    return 0;
}

static uint32_t handle_set_window_long(uint32_t hwnd, int32_t nIndex, uint32_t dwNewLong) {
    if (nIndex == -4 /* GWL_WNDPROC */) {
        uint32_t old = g_wndproc;
        g_wndproc = dwNewLong;
        g_subclassed = 1;
        LOG("user32: SetWindowLong(GWL_WNDPROC, 0x%08x) -> prev 0x%08x", dwNewLong, old);
        return old;
    }
    if (nIndex == -21 /* GWL_USERDATA */) {
        uint32_t old = g_userdata;
        g_userdata = dwNewLong;
        return old;
    }
    return 0;
}

SHIM(RegisterClassExA) {
    uint32_t wp = M32(ARG(0) + 8);
    if (!g_subclassed && wp >= 0x400000) {
        g_wndproc = wp;
        LOG("RegisterClassExA wndproc=%08x", g_wndproc);
    } else {
        LOG("RegisterClassExA ignored wndproc=%08x (locked to 0x%08x)", wp, g_wndproc);
    }
    RET(0xC001, 1);
}
SHIM(CreateWindowExA) {
    LOG("CreateWindowExA '%s' %dx%d", GSTR(ARG(2)) ? GSTR(ARG(2)) : "", (int)ARG(6), (int)ARG(7));
    RET(FAKE_HWND, 12);
}
SHIM(DestroyWindow) { RET(1, 1); }
SHIM(ShowWindow) { RET(1, 2); }
SHIM(UpdateWindow) { RET(1, 1); }
SHIM(MoveWindow) { RET(1, 6); }
SHIM(SetForegroundWindow) { RET(1, 1); }
SHIM(GetForegroundWindow) { RET(FAKE_HWND, 0); }
SHIM(IsIconic) { RET(0, 1); }
SHIM(GetWindowLongA) { RET(handle_get_window_long(ARG(0), (int32_t)ARG(1)), 2); }
SHIM(AdjustWindowRect) { RET(1, 3); }
SHIM(GetSystemMetrics) {
    int32_t i = (int32_t)ARG(0);
    RET(i == 0 ? g_screen_w : i == 1 ? g_screen_h : 0, 1);
}
SHIM(SystemParametersInfoA) { RET(1, 4); }
SHIM(LoadIconA) { RET(0x20001, 2); }
SHIM(LoadCursorA) { RET(0x20002, 2); }
volatile int g_cursor_visible = 1;
void user32_get_screen(int *w, int *h) {
    if (w) *w = g_screen_w;
    if (h) *h = g_screen_h;
}
int engine_is_in_game(void) {
    if (!MEM) return 0;
    uint32_t base = rt_module_base("engine.dll");
    if (!base) return 0;
    uint32_t cls_ptr_addr = base + 0x004268ec;
    uint32_t ptr = M32(cls_ptr_addr);
    if (!ptr || ptr < 0x10000 || ptr > 0xFFFFFF00) return 0;
    uint32_t state = M32(ptr + 8 + 0x68);
    return state == 6;
}
int user32_is_radial_menu_open(void);
int user32_is_cursor_visible(void) {
    if (!engine_is_in_game()) return 1;
    if (user32_is_radial_menu_open()) return 0;
    return g_cursor_visible;
}
void user32_sync_relative_mouse(void) {
    static int s_last_rel = -1;
    SDL_Window *win = (SDL_Window *)platform_window();
    if (!win) return;
    int active_rel = !user32_is_cursor_visible();
    if (active_rel != s_last_rel) {
        s_last_rel = active_rel;
        SDL_SetWindowRelativeMouseMode(win, active_rel);
        LOG("user32: SDL relative mouse = %d (cursor_vis=%d radial=%d in_game=%d)",
            active_rel, g_cursor_visible, user32_is_radial_menu_open(), engine_is_in_game());
    }
}
void user32_set_cursor_visible(int vis) {
    int old = g_cursor_visible;
    g_cursor_visible = vis ? 1 : 0;
    if (old != g_cursor_visible) {
        LOG("user32: cursor visibility changed to %d (in_game=%d)", g_cursor_visible, engine_is_in_game());
    }
    user32_sync_relative_mouse();
}
SHIM(SetCursor) {
    uint32_t hc = ARG(0);
    user32_set_cursor_visible(hc != 0);
    RET(0, 1);
}
static int g_cursor_x = 640, g_cursor_y = 360;
static void clamp_cursor_to_screen(void) {
    int max_x = g_screen_w > 0 ? g_screen_w : 1280;
    int max_y = g_screen_h > 0 ? g_screen_h : 720;
    if (g_cursor_x < 0) g_cursor_x = 0;
    if (g_cursor_y < 0) g_cursor_y = 0;
    if (g_cursor_x > max_x) g_cursor_x = max_x;
    if (g_cursor_y > max_y) g_cursor_y = max_y;
}
int user32_is_radial_menu_open(void) {
    if (!MEM || !engine_is_in_game()) return 0;
    /* client.dll: slot-0 CRadialMenu active flag (0x34C97ACu) and active menu name (0x34C97B0u) */
    if (M8(0x34C97ACu) == 0 || M8(0x34C97B0u) == 0) return 0;
    if (strcmp((const char *)(MEM + 0x34C97B0u), "__close") == 0) return 0;
    return 1;
}
SHIM(SetCursorPos) {
    g_cursor_x = (int)ARG(0);
    g_cursor_y = (int)ARG(1);
    clamp_cursor_to_screen();
    RET(1, 2);
}
/* real display counter: games loop "while (ShowCursor(FALSE) >= 0)" */
static volatile int g_cursor_count = 0;
SHIM(ShowCursor) {
    int n = ARG(0) ? __atomic_add_fetch(&g_cursor_count, 1, __ATOMIC_SEQ_CST) : __atomic_sub_fetch(&g_cursor_count, 1, __ATOMIC_SEQ_CST);
    user32_set_cursor_visible(n >= 0);
    RET((uint32_t)n, 1);
}
SHIM(LoadKeyboardLayoutA) { RET(0x04090409, 2); }
/* US layout: virtual-key <-> PC set-1 scan code */
static const uint8_t k_vk_sc[][2] = {
    {0x08, 0x0E}, {0x09, 0x0F}, {0x0D, 0x1C}, {0x10, 0x2A}, {0x11, 0x1D}, {0x12, 0x38}, {0x1B, 0x01},
    {0x20, 0x39}, {0x21, 0x49}, {0x22, 0x51}, {0x23, 0x4F}, {0x24, 0x47}, {0x25, 0x4B}, {0x26, 0x48},
    {0x27, 0x4D}, {0x28, 0x50}, {0x2D, 0x52}, {0x2E, 0x53},
    {'0', 0x0B}, {'1', 0x02}, {'2', 0x03}, {'3', 0x04}, {'4', 0x05}, {'5', 0x06}, {'6', 0x07}, {'7', 0x08},
    {'8', 0x09}, {'9', 0x0A},
    {'A', 0x1E}, {'B', 0x30}, {'C', 0x2E}, {'D', 0x20}, {'E', 0x12}, {'F', 0x21}, {'G', 0x22}, {'H', 0x23},
    {'I', 0x17}, {'J', 0x24}, {'K', 0x25}, {'L', 0x26}, {'M', 0x32}, {'N', 0x31}, {'O', 0x18}, {'P', 0x19},
    {'Q', 0x10}, {'R', 0x13}, {'S', 0x1F}, {'T', 0x14}, {'U', 0x16}, {'V', 0x2F}, {'W', 0x11}, {'X', 0x2D},
    {'Y', 0x15}, {'Z', 0x2C},
    {0x70, 0x3B}, {0x71, 0x3C}, {0x72, 0x3D}, {0x73, 0x3E}, {0x74, 0x3F}, {0x75, 0x40}, {0x76, 0x41},
    {0x77, 0x42}, {0x78, 0x43}, {0x79, 0x44}, {0x7A, 0x57}, {0x7B, 0x58},
    {0xBA, 0x27}, {0xBB, 0x0D}, {0xBC, 0x33}, {0xBD, 0x0C}, {0xBE, 0x34}, {0xBF, 0x35}, {0xC0, 0x29},
    {0xDB, 0x1A}, {0xDC, 0x2B}, {0xDD, 0x1B}, {0xDE, 0x28},
    {0xA0, 0x2A}, {0xA1, 0x36}, {0xA2, 0x1D}, {0xA3, 0x1D}, {0xA4, 0x38}, {0xA5, 0x38},
};
SHIM(MapVirtualKeyExA) {
    uint32_t code = ARG(0), type = ARG(1);
    uint32_t r = 0;
    for (unsigned i = 0; i < sizeof k_vk_sc / sizeof k_vk_sc[0] && !r; i++) {
        if ((type == 0 || type == 4) && k_vk_sc[i][0] == code) r = k_vk_sc[i][1];
        else if ((type == 1 || type == 3) && k_vk_sc[i][1] == (code & 0xFF)) r = k_vk_sc[i][0];
    }
    if (type == 2) r = (code >= 'A' && code <= 'Z') || (code >= '0' && code <= '9') || code == ' ' ? code : code == 0x0D ? 0x0D : 0;
    RET(r, 3);
}
SHIM(MapVirtualKeyA) {
    /* same as the Ex variant without the layout argument */
    uint32_t code = ARG(0), type = ARG(1);
    uint32_t r = 0;
    for (unsigned i = 0; i < sizeof k_vk_sc / sizeof k_vk_sc[0] && !r; i++) {
        if ((type == 0 || type == 4) && k_vk_sc[i][0] == code) r = k_vk_sc[i][1];
        else if ((type == 1 || type == 3) && k_vk_sc[i][1] == (code & 0xFF)) r = k_vk_sc[i][0];
    }
    if (type == 2) r = (code >= 'A' && code <= 'Z') || (code >= '0' && code <= '9') || code == ' ' ? code : code == 0x0D ? 0x0D : 0;
    RET(r, 2);
}
/* Posted messages for the game window (keyboard input), filled by the
 * platform layer from SDL key events. */
typedef struct { uint32_t msg, wp, lp; } QMsg;
static QMsg g_q[256];
static unsigned g_qhead, g_qtail;
static pthread_mutex_t g_qlock = PTHREAD_MUTEX_INITIALIZER;

static void post_msg(uint32_t msg, uint32_t wp, uint32_t lp) {
    pthread_mutex_lock(&g_qlock);
    if (g_qtail - g_qhead < 256) g_q[g_qtail++ % 256] = (QMsg){msg, wp, lp};
    pthread_mutex_unlock(&g_qlock);
}

static void user32_push_raw_mouse(int dx, int dy, uint16_t btn_flags, int16_t wheel_delta);

/* vk: Windows virtual-key code; sc: PC set-1 / DIK scan code */
static volatile uint8_t g_vkdown[256];
static volatile uint8_t g_vkasync[256];
static uint8_t g_vkpressed[256];
static uint8_t g_vktoggle[256];
static void sync_mod_vk(uint32_t vk) {
    if (vk == 0xA0 || vk == 0xA1) {
        g_vkdown[0x10] = (g_vkdown[0xA0] || g_vkdown[0xA1]) ? 1 : 0;
        g_vkasync[0x10] = (g_vkasync[0xA0] || g_vkasync[0xA1]) ? 1 : 0;
    } else if (vk == 0xA2 || vk == 0xA3) {
        g_vkdown[0x11] = (g_vkdown[0xA2] || g_vkdown[0xA3]) ? 1 : 0;
        g_vkasync[0x11] = (g_vkasync[0xA2] || g_vkasync[0xA3]) ? 1 : 0;
    } else if (vk == 0xA4 || vk == 0xA5) {
        g_vkdown[0x12] = (g_vkdown[0xA4] || g_vkdown[0xA5]) ? 1 : 0;
        g_vkasync[0x12] = (g_vkasync[0xA4] || g_vkasync[0xA5]) ? 1 : 0;
    }
}
void user32_key_event(uint32_t vk, uint32_t sc, int down) {
    if (!vk) return;
    if (vk < 256) {
        if (down && !g_vkasync[vk]) __atomic_store_n(&g_vkpressed[vk], 1, __ATOMIC_RELAXED);
        g_vkasync[vk] = down ? 1 : 0;
        sync_mod_vk(vk);
    }
    /* inputsystem rejects (lParam>>16)&0xFF > 0x7F; convert DIK extended (>=0x80) to hw scan + KF_EXTENDED */
    uint32_t ext = (sc >= 0x80u) ? 0x01000000u : 0u;
    uint32_t lp = 1u | ((sc & 0x7Fu) << 16) | ext | (down ? 0u : 0xC0000000u);
    post_msg(down ? 0x100 : 0x101, vk, lp); /* WM_KEYDOWN / WM_KEYUP */
}

void user32_mouse_look_delta(int dx, int dy) {
    if (user32_is_cursor_visible() || user32_is_radial_menu_open()) return;
    g_cursor_x += dx;
    g_cursor_y += dy;
    clamp_cursor_to_screen();
    user32_push_raw_mouse(dx, dy, 0, 0);
    uint32_t lp = ((uint32_t)(g_cursor_y & 0xFFFF) << 16) | (uint32_t)(g_cursor_x & 0xFFFF);
    uint32_t wp = 0;
    if (g_vkdown[0x01]) wp |= 0x0001;
    if (g_vkdown[0x02]) wp |= 0x0002;
    if (g_vkdown[0x04]) wp |= 0x0010;
    if (g_vkdown[0x10]) wp |= 0x0004;
    if (g_vkdown[0x11]) wp |= 0x0008;
    post_msg(0x0200, wp, lp);
}

void user32_mouse_motion(int x, int y, int xrel, int yrel) {
    static int s_was_radial = 0;
    int vis = user32_is_cursor_visible();
    int radial = user32_is_radial_menu_open();
    if (radial) {
        int cx = (g_screen_w > 0 ? g_screen_w : 1280) / 2;
        int cy = (g_screen_h > 0 ? g_screen_h : 720) / 2;
        int rad = (g_screen_h > 0 ? g_screen_h : 720) * 28 / 100;
        if (!s_was_radial) {
            g_cursor_x = cx;
            g_cursor_y = cy;
        }
        g_cursor_x += xrel;
        g_cursor_y += yrel;
        if (g_cursor_x < cx - rad) g_cursor_x = cx - rad;
        if (g_cursor_x > cx + rad) g_cursor_x = cx + rad;
        if (g_cursor_y < cy - rad) g_cursor_y = cy - rad;
        if (g_cursor_y > cy + rad) g_cursor_y = cy + rad;
        clamp_cursor_to_screen();
    } else if (!vis) {
        g_cursor_x += xrel;
        g_cursor_y += yrel;
        clamp_cursor_to_screen();
        user32_push_raw_mouse(xrel, yrel, 0, 0);
    } else {
        g_cursor_x = x;
        g_cursor_y = y;
        clamp_cursor_to_screen();
    }
    s_was_radial = radial;
    uint32_t lp = ((uint32_t)(g_cursor_y & 0xFFFF) << 16) | (uint32_t)(g_cursor_x & 0xFFFF);
    uint32_t wp = 0;
    if (g_vkdown[0x01]) wp |= 0x0001; /* MK_LBUTTON */
    if (g_vkdown[0x02]) wp |= 0x0002; /* MK_RBUTTON */
    if (g_vkdown[0x04]) wp |= 0x0010; /* MK_MBUTTON */
    if (g_vkdown[0x10]) wp |= 0x0004; /* MK_SHIFT */
    if (g_vkdown[0x11]) wp |= 0x0008; /* MK_CONTROL */
    post_msg(0x0200, wp, lp); /* WM_MOUSEMOVE */
}

void user32_set_radial_cursor(int x, int y) {
    g_cursor_x = x;
    g_cursor_y = y;
    clamp_cursor_to_screen();
    uint32_t wp = 0;
    if (g_vkdown[0x01]) wp |= 0x0001;
    if (g_vkdown[0x02]) wp |= 0x0002;
    if (g_vkdown[0x10]) wp |= 0x0004;
    if (g_vkdown[0x11]) wp |= 0x0008;
    uint32_t lp = ((uint32_t)(g_cursor_y & 0xFFFF) << 16) | (uint32_t)(g_cursor_x & 0xFFFF);
    post_msg(0x0200, wp, lp); /* WM_MOUSEMOVE */
}

void user32_clear_vk_silent(uint32_t vk) {
    if (vk < 256) {
        g_vkdown[vk] = 0;
        g_vkasync[vk] = 0;
        g_vkpressed[vk] = 0;
    }
}

int user32_radial_is_orders(void) {
    if (!user32_is_radial_menu_open()) return 0;
    return strncmp((const char *)(MEM + 0x34C97B0u), "Orders", 6) == 0;
}

void user32_radial_close_silent(void) {
    extern void rt_queue_console_cmd(const char *cmd);
    if (MEM && engine_is_in_game()) {
        M8(0x34C97ACu) = 0;
        rt_queue_console_cmd("+mouse_menu __close; -mouse_menu");
    }
}

void user32_radial_switch_silent(int want_orders) {
    extern void rt_queue_console_cmd(const char *cmd);
    if (!MEM || !engine_is_in_game()) return;
    M8(0x34C97ACu) = 0;
    rt_queue_console_cmd(want_orders ? "+mouse_menu Orders" : "+mouse_menu QA");
    int cx = (g_screen_w > 0 ? g_screen_w : 1280) / 2;
    int cy = (g_screen_h > 0 ? g_screen_h : 720) / 2;
    user32_set_radial_cursor(cx, cy);
}

void user32_radial_commit(void) {
    extern void rt_queue_console_cmd(const char *cmd);
    if (!MEM || !engine_is_in_game()) return;
    rt_queue_console_cmd(user32_radial_is_orders() ? "-mouse_menu Orders" : "-mouse_menu QA");
}

void user32_mouse_button(int button, int down, int x, int y) {
    if (user32_is_cursor_visible()) {
        g_cursor_x = x;
        g_cursor_y = y;
    }
    uint32_t lp = ((uint32_t)(g_cursor_y & 0xFFFF) << 16) | (uint32_t)(g_cursor_x & 0xFFFF);
    uint32_t wp = 0;
    uint32_t msg = 0;
    uint32_t vk = 0;
    uint16_t raw_btn = 0;

    if (button == SDL_BUTTON_LEFT) {
        vk = 0x01;
        msg = down ? 0x0201 : 0x0202; /* WM_LBUTTONDOWN / WM_LBUTTONUP */
        raw_btn = down ? 0x0001 : 0x0002;
    } else if (button == SDL_BUTTON_RIGHT) {
        vk = 0x02;
        msg = down ? 0x0204 : 0x0205; /* WM_RBUTTONDOWN / WM_RBUTTONUP */
        raw_btn = down ? 0x0004 : 0x0008;
    } else if (button == SDL_BUTTON_MIDDLE) {
        vk = 0x04;
        msg = down ? 0x0207 : 0x0208; /* WM_MBUTTONDOWN / WM_MBUTTONUP */
        raw_btn = down ? 0x0010 : 0x0020;
    } else if (button == SDL_BUTTON_X1) {
        vk = 0x05;
        msg = down ? 0x020B : 0x020C;
        wp |= 0x0001u << 16;
        raw_btn = down ? 0x0040 : 0x0080;
    } else if (button == SDL_BUTTON_X2) {
        vk = 0x06;
        msg = down ? 0x020B : 0x020C;
        wp |= 0x0002u << 16;
        raw_btn = down ? 0x0100 : 0x0200;
    }

    if (vk) {
        if (down && !g_vkasync[vk]) __atomic_store_n(&g_vkpressed[vk], 1, __ATOMIC_RELAXED);
        g_vkdown[vk] = g_vkasync[vk] = down ? 1 : 0;
    }
    if (raw_btn) user32_push_raw_mouse(0, 0, raw_btn, 0);
    if (g_vkdown[0x01]) wp |= 0x0001;
    if (g_vkdown[0x02]) wp |= 0x0002;
    if (g_vkdown[0x04]) wp |= 0x0010;
    if (g_vkdown[0x10]) wp |= 0x0004;
    if (g_vkdown[0x11]) wp |= 0x0008;

    if (msg) post_msg(msg, wp, lp);
}

void user32_mouse_wheel(int delta, int x, int y) {
    (void)x; (void)y;
    int16_t wd = (int16_t)(delta * 120);
    user32_push_raw_mouse(0, 0, 0x0400 /* RI_MOUSE_WHEEL */, wd);
    uint32_t lp = ((uint32_t)(g_cursor_y & 0xFFFF) << 16) | (uint32_t)(g_cursor_x & 0xFFFF);
    uint32_t wp = (uint32_t)(uint16_t)wd << 16;
    post_msg(0x020A, wp, lp); /* WM_MOUSEWHEEL */
}

void user32_release_inputs(void) {
    pthread_mutex_lock(&g_qlock);
    g_qhead = g_qtail;
    pthread_mutex_unlock(&g_qlock);
    for (uint32_t vk = 8; vk < 256; vk++)
        if (g_vkasync[vk] || g_vkdown[vk]) user32_key_event(vk, 0, 0);
    user32_mouse_button(SDL_BUTTON_LEFT, 0, g_cursor_x, g_cursor_y);
    user32_mouse_button(SDL_BUTTON_RIGHT, 0, g_cursor_x, g_cursor_y);
    user32_mouse_button(SDL_BUTTON_MIDDLE, 0, g_cursor_x, g_cursor_y);
    memset((void *)g_vkdown, 0, sizeof(g_vkdown));
    memset((void *)g_vkasync, 0, sizeof(g_vkasync));
    memset(g_vkpressed, 0, sizeof(g_vkpressed));
}

SHIM(PeekMessageA) {
    uint32_t m = ARG(0), remove = ARG(4) & 1;
    user32_sync_relative_mouse();
    {
        static int s_prev_rad = 0;
        int cur_rad = user32_is_radial_menu_open();
        if (cur_rad && !s_prev_rad) {
            int cx = (g_screen_w > 0 ? g_screen_w : 1280) / 2;
            int cy = (g_screen_h > 0 ? g_screen_h : 720) / 2;
            user32_set_radial_cursor(cx, cy);
        }
        s_prev_rad = cur_rad;
    }
    {   /* tell the game its window is active and focused (a real window gets
         * these on creation; without them it ignores pad input) */
        static int sent;
        if (!sent) {
            sent = 1;
            post_msg(0x1C, 1, 0);  /* WM_ACTIVATEAPP active */
            post_msg(0x06, 1, 0);  /* WM_ACTIVATE WA_ACTIVE */
            post_msg(0x07, 0, 0);  /* WM_SETFOCUS */
            LOG("input: posted WM_ACTIVATEAPP/WM_ACTIVATE/WM_SETFOCUS");
        }
    }
    if (g_quit == 1) {
        /* deliver WM_QUIT once */
        memset(MEM + m, 0, 28);
        M32(m + 4) = 0x12;
        g_quit = 2;
        RET(1, 5);
    }
    int got = 0;
    QMsg q;
    pthread_mutex_lock(&g_qlock);
    if (g_qhead != g_qtail) {
        q = g_q[g_qhead % 256];
        if (remove) g_qhead++;
        got = 1;
    }
    pthread_mutex_unlock(&g_qlock);
    if (!got) RET(0, 5);
    /* GetKeyboardState follows the consumed message queue, not the final
     * physical state after an entire SDL key batch. Preserve Shift for text
     * even when Android delivers press and release in the same frame. */
    if (remove && (q.msg == 0x100 || q.msg == 0x101) && q.wp < 256) {
        int down = q.msg == 0x100;
        if (down && !g_vkdown[q.wp] && (q.wp == 0x14 || q.wp == 0x90 || q.wp == 0x91))
            g_vktoggle[q.wp] ^= 1;
        g_vkdown[q.wp] = down;
    } else if (remove && q.msg >= 0x0201 && q.msg <= 0x0208) {
        if (q.msg == 0x0201 || q.msg == 0x0202) g_vkdown[0x01] = (q.msg == 0x0201);
        else if (q.msg == 0x0204 || q.msg == 0x0205) g_vkdown[0x02] = (q.msg == 0x0204);
        else if (q.msg == 0x0207 || q.msg == 0x0208) g_vkdown[0x04] = (q.msg == 0x0207);
    }
    memset(MEM + m, 0, 28);
    M32(m) = FAKE_HWND;
    M32(m + 4) = q.msg;
    M32(m + 8) = q.wp;
    M32(m + 12) = q.lp;
    M32(m + 16) = SDL_GetTicks();
    RET(1, 5);
}
static uint16_t translate_us_key(uint32_t vk, int shift, int caps) {
    if (vk >= 'A' && vk <= 'Z') return (shift != caps) ? vk : vk + 32;
    if (vk >= '0' && vk <= '9') return shift ? ")!@#$%^&*("[vk - '0'] : vk;
    if (vk == 0x20 || vk == 0x0D || vk == 0x08 || vk == 0x09 || vk == 0x1B) return vk;
    static const struct { uint32_t vk; char plain, shifted; } punctuation[] = {
        {0xBA, ';', ':'}, {0xBB, '=', '+'}, {0xBC, ',', '<'}, {0xBD, '-', '_'},
        {0xBE, '.', '>'}, {0xBF, '/', '?'}, {0xC0, '`', '~'}, {0xDB, '[', '{'},
        {0xDC, '\\', '|'}, {0xDD, ']', '}'}, {0xDE, '\'', '"'}
    };
    for (unsigned i = 0; i < sizeof(punctuation) / sizeof(punctuation[0]); i++)
        if (punctuation[i].vk == vk) return shift ? punctuation[i].shifted : punctuation[i].plain;
    return 0;
}

SHIM(TranslateMessage) {
    uint32_t m = ARG(0), vk = M32(m + 8);
    int translated = 0;
    if (M32(m + 4) == 0x100) {
        uint32_t ch = translate_us_key(vk,
            g_vkdown[0x10] || g_vkdown[0xA0] || g_vkdown[0xA1], g_vktoggle[0x14]);
        if (ch) {
            post_msg(0x102, ch, M32(m + 12)); /* WM_CHAR */
            translated = 1;
        }
    }
    RET(translated, 1);
}
SHIM(GetKeyboardState) {
    uint32_t buf = ARG(0);
    if (buf) {
        for (int i = 0; i < 256; i++) {
            M8(buf + i) = (g_vkdown[i] ? 0x80 : 0) | g_vktoggle[i];
        }
    }
    RET(1, 1);
}
static uint32_t g_raw_mouse_hwnd = 0;
static struct {
    int32_t dx, dy;
    uint16_t btn_flags;
    uint16_t btn_data;
} g_raw_ring[64];
static uint32_t g_raw_seq = 0;

static void user32_push_raw_mouse(int dx, int dy, uint16_t btn_flags, int16_t wheel_delta) {
    if (!g_raw_mouse_hwnd) return;
    if (dx == 0 && dy == 0 && btn_flags == 0) return;
    uint32_t id = __atomic_add_fetch(&g_raw_seq, 1, __ATOMIC_SEQ_CST);
    uint32_t slot = id & 63u;
    g_raw_ring[slot].dx = dx;
    g_raw_ring[slot].dy = dy;
    g_raw_ring[slot].btn_flags = btn_flags;
    g_raw_ring[slot].btn_data = (uint16_t)wheel_delta;
    post_msg(0x00FF /* WM_INPUT */, 0 /* RIM_INPUT */, id);
}

SHIM(RegisterRawInputDevices) {
    uint32_t p = ARG(0), n = ARG(1), cb = ARG(2);
    if (!p || cb != 12) { RET(0, 3); return; }
    for (uint32_t i = 0; i < n; i++) {
        uint32_t off = p + i * 12;
        uint16_t page = M16(off + 0);
        uint16_t usage = M16(off + 2);
        uint32_t flags = M32(off + 4);
        uint32_t target = M32(off + 8);
        if (page == 1 && usage == 2) { /* Generic Desktop: Mouse */
            if (flags & 0x00000001u /* RIDEV_REMOVE */) g_raw_mouse_hwnd = 0;
            else g_raw_mouse_hwnd = target ? target : FAKE_HWND;
        }
    }
    RET(1, 3);
}

SHIM(GetRawInputData) {
    uint32_t hRawInput = ARG(0);
    uint32_t uiCommand = ARG(1);
    uint32_t pData = ARG(2);
    uint32_t pcbSize = ARG(3);
    uint32_t cbSizeHeader = ARG(4);
    const uint32_t need = (uiCommand == 0x10000005u /* RID_HEADER */) ? 16u : 40u;
    if (!pcbSize || cbSizeHeader != 16) { RET(0xFFFFFFFFu, 5); return; }
    if (!pData) { M32(pcbSize) = need; RET(0, 5); return; }
    if (M32(pcbSize) < need) { M32(pcbSize) = need; RET(0xFFFFFFFFu, 5); return; }
    uint32_t slot = hRawInput & 63u;
    memset(GPTR(pData), 0, need);
    /* RAWINPUTHEADER (16 bytes) */
    M32(pData + 0) = 0; /* RIM_TYPEMOUSE */
    M32(pData + 4) = need;
    M32(pData + 8) = 0x10001u; /* hDevice */
    M32(pData + 12) = 0; /* wParam */
    if (need == 40) {
        /* RAWMOUSE at offset 16 (24 bytes total; x86 struct with explicit padding) */
        M16(pData + 16) = 0x0000; /* MOUSE_MOVE_RELATIVE */
        M16(pData + 20) = g_raw_ring[slot].btn_flags;
        M16(pData + 22) = g_raw_ring[slot].btn_data;
        M32(pData + 28) = (uint32_t)g_raw_ring[slot].dx;
        M32(pData + 32) = (uint32_t)g_raw_ring[slot].dy;
    }
    M32(pcbSize) = need;
    RET(need, 5);
}
SHIM(DispatchMessageA) {
    uint32_t m = ARG(0);
    uint32_t r = 0;
    if (g_wndproc && M32(m + 4) != 0x12) {
        uint32_t args[4] = {M32(m), M32(m + 4), M32(m + 8), M32(m + 12)};
        r = rt_invoke(c, g_wndproc, 4, args);
    }
    RET(r, 1);
}
SHIM(SendMessageA) { RET(0, 4); }
SHIM(PostQuitMessage) { g_quit = 1; RET(0, 1); }
SHIM(DefWindowProcA) { RET(0, 4); }
SHIM(MessageBoxA) {
    LOG("MessageBoxA: [%s] %s", GSTR(ARG(2)) ? GSTR(ARG(2)) : "", GSTR(ARG(1)) ? GSTR(ARG(1)) : "");
    RET(1, 4);
}
SHIM(MessageBoxW) {
    char buf[512];
    uint32_t s = ARG(1);
    int i = 0;
    for (; s && i < 511 && M16(s + 2 * i); i++) buf[i] = (char)M16(s + 2 * i);
    buf[i] = 0;
    LOG("MessageBoxW: %s", buf);
    RET(1, 4);
}

SHIM(CreateDCA) { RET(0x30001, 4); }
SHIM(DeleteDC) { RET(1, 1); }
SHIM(DeleteObject) { RET(1, 1); }
SHIM(ExtEscape) { RET(0, 6); }

/* GDI text/font calls used by D3DX's font code; fonts are not rendered. */
SHIM(CreateDIBSection) { RET(0x0u, 6); }
SHIM(GetGlyphOutlineA) { RET(0xFFFFFFFFu, 7); }
SHIM(GetTextMetricsA) { RET(0x0u, 2); }
SHIM(GetObjectW) { RET(0x0u, 3); }
SHIM(GetCharacterPlacementA) { RET(0x0u, 6); }
SHIM(GetCharacterPlacementW) { RET(0x0u, 6); }
SHIM(SetTextColor) { RET(0x0u, 2); }
SHIM(SetBkColor) { RET(0x0u, 2); }
SHIM(SetBkMode) { RET(0x1u, 2); }
SHIM(GetFontLanguageInfo) { RET(0x0u, 1); }
SHIM(SetTextAlign) { RET(0x0u, 2); }
SHIM(SetMapMode) { RET(0x1u, 2); }
SHIM(CreateCompatibleDC) { RET(0x30001u, 1); }
SHIM(MoveToEx) { RET(0x1u, 4); }
SHIM(TranslateCharsetInfo) { RET(0x0u, 3); }
SHIM(GetCurrentObject) { RET(0x0u, 2); }
SHIM(GetOutlineTextMetricsA) { RET(0x0u, 3); }

/* Window/GDI calls made by binkw32; movies are drawn through D3D, not GDI. */
SHIM(GetTopWindow) { RET(0, 1); }
SHIM(GetActiveWindow) { RET(FAKE_HWND, 0); }
SHIM(GetWindow) { RET(0, 2); }
SHIM(UnregisterClassA) { RET(1, 2); }
SHIM(UnregisterClassW) { RET(1, 2); }
SHIM(EndPaint) { RET(1, 2); }
SHIM(ReleaseDC) { RET(1, 2); }
SHIM(IsWindowVisible) { RET(1, 1); }
SHIM(ChangeDisplaySettingsA) { RET(0, 2); }
SHIM(ChangeDisplaySettingsExW) { RET(0, 5); }
SHIM(RegisterClassA) {
    /* WNDCLASSA: style, lpfnWndProc at +4 */
    uint32_t wp = M32(ARG(0) + 4);
    if (!g_subclassed && wp >= 0x400000) {
        g_wndproc = wp;
        LOG("RegisterClassA wndproc=%08x", wp);
    } else {
        LOG("RegisterClassA ignored wndproc=%08x (locked to 0x%08x)", wp, g_wndproc);
    }
    RET(0xC001, 1);
}
SHIM(RegisterClassW) {
    uint32_t wp = M32(ARG(0) + 4);
    if (!g_subclassed && wp >= 0x400000) {
        g_wndproc = wp;
        LOG("RegisterClassW wndproc=%08x", wp);
    } else {
        LOG("RegisterClassW ignored wndproc=%08x (locked to 0x%08x)", wp, g_wndproc);
    }
    RET(0xC001, 1);
}
SHIM(RegisterClassExW) {
    uint32_t wp = M32(ARG(0) + 8);
    if (!g_subclassed && wp >= 0x400000) {
        g_wndproc = wp;
        LOG("RegisterClassExW wndproc=%08x", wp);
    } else {
        LOG("RegisterClassExW ignored wndproc=%08x (locked to 0x%08x)", wp, g_wndproc);
    }
    RET(0xC001, 1);
}
SHIM(CreateWindowExW) {
    LOG("CreateWindowExW %dx%d", (int)ARG(6), (int)ARG(7));
    RET(FAKE_HWND, 12);
}
SHIM(CreateWindowW) { RET(FAKE_HWND, 11); }
SHIM(CreateWindowA) { RET(FAKE_HWND, 11); }
SHIM(DefWindowProcW) { RET(0, 4); }
SHIM(PeekMessageW) { shim_PeekMessageA(c); }
SHIM(DispatchMessageW) { shim_DispatchMessageA(c); }
SHIM(SendMessageW) { RET(0, 4); }
SHIM(GetClassLongW) { RET(0, 2); }
SHIM(IsWindow) { RET(ARG(0) == FAKE_HWND || ARG(0) != 0, 1); }
SHIM(IsWindowUnicode) { RET(1, 1); }
SHIM(MapWindowPoints) { RET(0, 4); }
SHIM(OffsetRect) {
    uint32_t r = ARG(0);
    int32_t dx = (int32_t)ARG(1);
    int32_t dy = (int32_t)ARG(2);
    if (r) {
        M32(r + 0) += dx;
        M32(r + 4) += dy;
        M32(r + 8) += dx;
        M32(r + 12) += dy;
        RET(1, 3);
    }
    RET(0, 3);
}
SHIM(SetProcessDPIAware) { RET(1, 0); }
SHIM(EnumDisplayDevicesA) {
    uint32_t num = ARG(1);
    uint32_t d = ARG(2);
    if (num > 0) RET(0, 4);
    if (d) {
        memset(MEM + d + 4, 0, 420);
        snprintf((char *)(MEM + d + 4), 32, "\\\\.\\DISPLAY1");
        snprintf((char *)(MEM + d + 36), 128, "Default Display");
        M32(d + 164) = 0x05;
    }
    RET(1, 4);
}
static void get_forced_display_size(uint32_t *out_w, uint32_t *out_h) {
    int w = g_screen_w, h = g_screen_h;
    const char *fw = getenv("L4D2_FORCE_W");
    const char *fh = getenv("L4D2_FORCE_H");
    if (fw && fw[0] && fh && fh[0]) {
        int iw = atoi(fw), ih = atoi(fh);
        if (iw >= 320 && ih >= 240) { w = iw; h = ih; }
    }
    *out_w = (uint32_t)w;
    *out_h = (uint32_t)h;
}
SHIM(EnumDisplaySettingsW) {
    int32_t i = (int32_t)ARG(1);
    uint32_t d = ARG(2);
    if (i != -1 && i != -2 && i != 0) RET(0, 3);
    if (d) {
        uint32_t dw = 0, dh = 0;
        get_forced_display_size(&dw, &dh);
        M16(d + 68) = 220;
        M32(d + 72) = 0x001C0000u;
        M32(d + 136) = 32;
        M32(d + 140) = dw;
        M32(d + 144) = dh;
        M32(d + 152) = rt_target_refresh_rate();
    }
    RET(1, 3);
}
SHIM(GetMonitorInfoW) {
    uint32_t p = ARG(1);
    if (p) {
        M32(p + 0) = 40;
        M32(p + 4) = 0; M32(p + 8) = 0; M32(p + 12) = (uint32_t)g_screen_w; M32(p + 16) = (uint32_t)g_screen_h;
        M32(p + 20) = 0; M32(p + 24) = 0; M32(p + 28) = (uint32_t)g_screen_w; M32(p + 32) = (uint32_t)g_screen_h;
        M32(p + 36) = 1;
        if (M32(p) >= 40 + 64) {
            static const uint16_t dev[] = {'\\','\\','.','\\','D','I','S','P','L','A','Y','1',0};
            memcpy(MEM + p + 40, dev, sizeof(dev));
        }
    }
    RET(1, 2);
}
SHIM(MonitorFromPoint) { RET(0x00010001u, 3); }
SHIM(MonitorFromWindow) { RET(0x00010001u, 2); }
SHIM(MonitorFromRect) { RET(0x00010001u, 2); }
SHIM(GetDC) { RET(0x30001, 1); }
SHIM(GetClassLongA) { RET(0, 2); }
SHIM(BeginPaint) { RET(0x30001, 2); }
SHIM(SetStretchBltMode) { RET(1, 2); }
SHIM(StretchBlt) { RET(1, 11); }
SHIM(GetPixel) { RET(0, 3); }
SHIM(SetPixel) { RET(0, 4); }
SHIM(CreateCompatibleBitmap) { RET(0x30003, 3); }
SHIM(GetWindowThreadProcessId) { if (ARG(1)) M32(ARG(1)) = 0x42; RET(1, 2); }
SHIM(ClientToScreen) { RET(1, 2); }
SHIM(ScreenToClient) { RET(1, 2); }
SHIM(GetCursorPos) {
    if (ARG(0)) {
        M32(ARG(0)) = (uint32_t)g_cursor_x;
        M32(ARG(0) + 4) = (uint32_t)g_cursor_y;
    }
    RET(1, 1);
}
static void put_rect(uint32_t p) { M32(p) = 0; M32(p + 4) = 0; M32(p + 8) = (uint32_t)g_screen_w; M32(p + 12) = (uint32_t)g_screen_h; }
SHIM(GetWindowRect) { put_rect(ARG(1)); RET(1, 2); }
SHIM(GetClientRect) { put_rect(ARG(1)); RET(1, 2); }
SHIM(GetDeviceCaps) { uint32_t i = ARG(1); RET(i == 12 ? 32 : i == 8 ? g_screen_w : i == 10 ? g_screen_h : i == 116 ? rt_target_refresh_rate() : 0, 2); }


/* ---- added for LEGO Marvel ---- */
SHIM(GetKeyboardLayout) { RET(0x04090409, 1); }
/* US layout shared with TranslateMessage, including shifted punctuation. */
SHIM(ToUnicodeEx) {
    uint32_t vk = ARG(0), buf = ARG(3);
    int shift = ((M8(ARG(2) + 0x10) | M8(ARG(2) + 0xA0) | M8(ARG(2) + 0xA1)) & 0x80) != 0;
    uint16_t ch = translate_us_key(vk, shift, M8(ARG(2) + 0x14) & 1);
    if (!ch || !ARG(4)) RET(0, 7);
    M16(buf) = ch;
    RET(1, 7);
}
SHIM(TrackMouseEvent) { RET(1, 1); }
SHIM(SetWindowPos) { RET(1, 7); }
SHIM(SetWindowLongA) { RET(handle_set_window_long(ARG(0), (int32_t)ARG(1), ARG(2)), 3); }
/* One display mode, the host screen size (DEVMODEA fields by offset). */
SHIM(EnumDisplaySettingsA) {
    int32_t i = (int32_t)ARG(1);
    uint32_t d = ARG(2);
    if (i != -1 && i != -2 && i != 0) RET(0, 3);
    if (d) {
        uint32_t dw = 0, dh = 0;
        get_forced_display_size(&dw, &dh);
        M16(d + 36) = 156;
        M32(d + 40) = 0x001C0000u;  /* DM_BITSPERPEL | DM_PELSWIDTH | DM_PELSHEIGHT */
        M32(d + 104) = 32;
        M32(d + 108) = dw;
        M32(d + 112) = dh;
        M32(d + 120) = rt_target_refresh_rate();
    }
    RET(1, 3);
}
/* EnumDisplayMonitors(hdc, clip, proc, lparam): one monitor. */
SHIM(EnumDisplayMonitors) {
    uint32_t proc = ARG(2), lp = ARG(3);
    uint32_t r = gmalloc(16);
    M32(r) = 0; M32(r + 4) = 0; M32(r + 8) = (uint32_t)g_screen_w; M32(r + 12) = (uint32_t)g_screen_h;
    c->r[4] += 4 + 16;  /* pop our frame first: proc runs on the caller's stack */
    uint32_t args[4] = {0x00010001u, 0, r, lp};
    rt_invoke(c, proc, 4, args);
    gfree(r);
    c->r[0] = 1;
}

SHIM(AdjustWindowRectEx) { RET(1, 4); }
SHIM(GetDesktopWindow) { RET(0x10000, 0); }
SHIM(SetFocus) { RET(ARG(0), 1); }
extern uint16_t input_pad0_buttons(void);
SHIM(GetAsyncKeyState) {
    uint32_t vk = ARG(0) & 0xFF;
    { static uint32_t n, t0; n++; uint32_t t = SDL_GetTicks(); if (t - t0 > 2000) { LOG("input: GetAsyncKeyState %u calls in %u ms", n, t - t0); n = 0; t0 = t; } }
    int down = g_vkasync[vk];
    if (!down) {
        uint16_t b = input_pad0_buttons();
        switch (vk) {
        case 0x26: down = b & 0x1; break;   /* up */
        case 0x28: down = b & 0x2; break;
        case 0x25: down = b & 0x4; break;
        case 0x27: down = b & 0x8; break;
        case 0x0D: down = b & 0x10; break;  /* Start -> Enter */
        case 0x20: down = b & 0x1000; break; /* A -> Space */
        case 0x1B: down = b & 0x2000; break; /* B -> Esc */
        }
    }
    uint32_t pressed = __atomic_exchange_n(&g_vkpressed[vk], 0, __ATOMIC_RELAXED);
    RET((down ? 0x8000 : 0) | pressed, 1);
}
SHIM(SetRect) {
    uint32_t p = ARG(0);
    if (p) {
        M32(p + 0) = ARG(1);
        M32(p + 4) = ARG(2);
        M32(p + 8) = ARG(3);
        M32(p + 12) = ARG(4);
    }
    RET(1, 5);
}
SHIM(GetCursorInfo) {
    uint32_t p = ARG(0);
    if (p) {
        M32(p + 4) = 1; /* CURSOR_SHOWING */
        M32(p + 8) = 0x10001; /* dummy hCursor */
        M32(p + 12) = (uint32_t)g_cursor_x; /* x */
        M32(p + 16) = (uint32_t)g_cursor_y; /* y */
    }
    RET(1, 1);
}

SHIM(RegisterWindowMessageA) {
    static uint32_t s_msg = 0xC001;
    LOG("RegisterWindowMessageA '%s' -> 0x%04X", GSTR(ARG(0)) ? GSTR(ARG(0)) : "", s_msg);
    RET(s_msg++, 1);
}
SHIM(RegisterWindowMessageW) {
    static uint32_t s_msg = 0xC080;
    RET(s_msg++, 1);
}
SHIM(GetKeyState) {
    uint32_t vk = ARG(0) & 0xFF;
    int down = g_vkdown[vk];
    if (vk == 0x10) down |= g_vkdown[0xA0] | g_vkdown[0xA1];
    else if (vk == 0x11) down |= g_vkdown[0xA2] | g_vkdown[0xA3];
    else if (vk == 0x12) down |= g_vkdown[0xA4] | g_vkdown[0xA5];
    uint32_t ret = (down ? 0x8000u : 0u) | (g_vktoggle[vk] ? 1u : 0u);
    RET(ret, 1);
}
SHIM(GetFocus) { RET(FAKE_HWND, 0); }
SHIM(SetActiveWindow) { RET(ARG(0), 1); }
SHIM(SetCapture) { RET(ARG(0), 1); }
SHIM(ReleaseCapture) { RET(1, 0); }
SHIM(GetCapture) { RET(FAKE_HWND, 0); }
SHIM(GetParent) { RET(0, 1); }
SHIM(GetShellWindow) { RET(0, 0); }
SHIM(SetTimer) { RET(ARG(1) ? ARG(1) : 1, 4); }
SHIM(KillTimer) { RET(1, 2); }
SHIM(InvalidateRect) { RET(1, 3); }
SHIM(ValidateRect) { RET(1, 2); }
SHIM(IsWindowEnabled) { RET(1, 1); }
SHIM(FindWindowA) { RET(FAKE_HWND, 2); }
SHIM(FindWindowW) { RET(FAKE_HWND, 2); }
SHIM(PostMessageA) { RET(1, 4); }
SHIM(PostMessageW) { RET(1, 4); }
SHIM(CallWindowProcA) {
    uint32_t fn = ARG(0);
    if (fn) {
        uint32_t args[4] = {ARG(1), ARG(2), ARG(3), ARG(4)};
        RET(rt_invoke(c, fn, 4, args), 5);
    }
    RET(0, 5);
}
SHIM(CallWindowProcW) {
    uint32_t fn = ARG(0);
    if (fn) {
        uint32_t args[4] = {ARG(1), ARG(2), ARG(3), ARG(4)};
        RET(rt_invoke(c, fn, 4, args), 5);
    }
    RET(0, 5);
}
SHIM(SetWindowTextA) { RET(1, 2); }
SHIM(SetWindowTextW) { RET(1, 2); }
SHIM(GetWindowTextA) { if (ARG(1)) M8(ARG(1)) = 0; RET(0, 3); }
SHIM(GetWindowTextW) { if (ARG(1)) M16(ARG(1)) = 0; RET(0, 3); }
SHIM(SetWindowLongW) { RET(handle_set_window_long(ARG(0), (int32_t)ARG(1), ARG(2)), 3); }
SHIM(GetWindowLongW) { RET(handle_get_window_long(ARG(0), (int32_t)ARG(1)), 2); }
SHIM(OpenClipboard) { RET(1, 1); }
SHIM(CloseClipboard) { RET(1, 0); }
SHIM(EmptyClipboard) { RET(1, 0); }
SHIM(GetClipboardData) { RET(0, 1); }
SHIM(SetClipboardData) { RET(ARG(1), 2); }
SHIM(GetMessageA) {
    uint32_t m = ARG(0);
    if (m) {
        memset(MEM + m, 0, 28);
        M32(m + 0) = FAKE_HWND;
        M32(m + 4) = 0; /* WM_NULL */
    }
    usleep(10000);
    RET(1, 4);
}
SHIM(GetMessageW) { shim_GetMessageA(c); }

SHIM(MsgWaitForMultipleObjects) {
    uint32_t nCount = ARG(0);
    uint32_t pHandles = ARG(1);
    uint32_t bWaitAll = ARG(2);
    uint32_t dwMilliseconds = ARG(3);
    uint32_t dwWakeMask = ARG(4);

    pthread_mutex_lock(&g_qlock);
    int has_msg = (g_qtail != g_qhead);
    pthread_mutex_unlock(&g_qlock);

    if (has_msg) {
        RET(nCount, 5); /* WAIT_OBJECT_0 + nCount */
    }

    if (nCount == 0) {
        if (dwMilliseconds > 0 && dwMilliseconds != 0xFFFFFFFFu) {
            usleep((dwMilliseconds > 15 ? 15 : dwMilliseconds) * 1000);
        } else if (dwMilliseconds == 0xFFFFFFFFu) {
            usleep(15000);
        }
        RET(0x102, 5); /* WAIT_TIMEOUT */
    }

    uint32_t res = wait_objects(nCount, (const uint32_t *)(MEM + pHandles), bWaitAll, dwMilliseconds);
    RET(res, 5);
}

SHIM(MsgWaitForMultipleObjectsEx) {
    uint32_t nCount = ARG(0);
    uint32_t pHandles = ARG(1);
    uint32_t dwMilliseconds = ARG(2);
    uint32_t dwWakeMask = ARG(3);
    uint32_t dwFlags = ARG(4);
    int bWaitAll = (dwFlags & 1); /* MWMO_WAITALL */

    pthread_mutex_lock(&g_qlock);
    int has_msg = (g_qtail != g_qhead);
    pthread_mutex_unlock(&g_qlock);

    if (has_msg) {
        RET(nCount, 5);
    }

    if (nCount == 0) {
        if (dwMilliseconds > 0 && dwMilliseconds != 0xFFFFFFFFu) {
            usleep((dwMilliseconds > 15 ? 15 : dwMilliseconds) * 1000);
        } else if (dwMilliseconds == 0xFFFFFFFFu) {
            usleep(15000);
        }
        RET(0x102, 5);
    }

    uint32_t res = wait_objects(nCount, (const uint32_t *)(MEM + pHandles), bWaitAll, dwMilliseconds);
    RET(res, 5);
}
SHIM(GetGUIThreadInfo) {
    uint32_t p = ARG(1);
    if (p) {
        memset(MEM + p, 0, 48);
        M32(p + 0) = 48;
        M32(p + 8) = FAKE_HWND;
        M32(p + 12) = FAKE_HWND;
    }
    RET(1, 2);
}
SHIM(GetMonitorInfoA) {
    uint32_t p = ARG(1);
    if (p) {
        M32(p + 0) = 40;
        M32(p + 4) = 0; M32(p + 8) = 0; M32(p + 12) = (uint32_t)g_screen_w; M32(p + 16) = (uint32_t)g_screen_h;
        M32(p + 20) = 0; M32(p + 24) = 0; M32(p + 28) = (uint32_t)g_screen_w; M32(p + 32) = (uint32_t)g_screen_h;
        M32(p + 36) = 1; /* MONITORINFOF_PRIMARY */
    }
    RET(1, 2);
}
SHIM(EnumWindows) {
    uint32_t proc = ARG(0), lp = ARG(1);
    if (proc) {
        uint32_t args[2] = {FAKE_HWND, lp};
        rt_invoke(c, proc, 2, args);
    }
    RET(1, 2);
}
SHIM(EnumChildWindows) { RET(1, 3); }
SHIM(FlashWindow) { RET(1, 2); }
SHIM(GetDlgItemInt) { if (ARG(2)) M32(ARG(2)) = 1; RET(0, 4); }
SHIM(SetDlgItemInt) { RET(1, 4); }
SHIM(SetDlgItemTextA) { RET(1, 3); }
SHIM(DialogBoxParamA) { RET(0, 5); }
SHIM(EndDialog) { RET(1, 2); }
SHIM(LoadStringA) { if (ARG(2) && ARG(3) > 0) M8(ARG(2)) = 0; RET(0, 4); }
SHIM(LoadImageA) { RET(0x20003, 6); }
SHIM(LoadCursorFromFileA) { RET(0x20002, 1); }
SHIM(DestroyCursor) { RET(1, 1); }
SHIM(DestroyIcon) { RET(1, 1); }
SHIM(CopyIcon) { RET(ARG(0), 1); }
SHIM(CreateIconIndirect) { RET(0x20004, 1); }
SHIM(GetIconInfo) { RET(1, 2); }
SHIM(DrawIconEx) { RET(1, 9); }
SHIM(DrawTextA) { RET(1, 5); }
SHIM(WindowFromPoint) { RET(FAKE_HWND, 1); }
SHIM(ActivateKeyboardLayout) { RET(0x04090409, 2); }
SHIM(GetKeyboardLayoutList) {
    uint32_t p = ARG(1);
    if (p && ARG(0) >= 1) M32(p) = 0x04090409;
    RET(1, 2);
}
SHIM(wsprintfA) {
    uint32_t dst = ARG(0);
    const char *fmt = GSTR(ARG(1));
    char buf[1024];
    int len = snprintf(buf, sizeof(buf), "%s", fmt ? fmt : "");
    if (dst) memcpy(MEM + dst, buf, len + 1);
    RETC(len);
}

/* ---- GDI32 extensions ---- */
SHIM(AddFontMemResourceEx) { RET(0x10001, 4); }
SHIM(BitBlt) { RET(1, 9); }
SHIM(CreateBitmap) { RET(0x20005, 5); }
SHIM(CreateFontA) { RET(0x30001, 14); }
SHIM(CreatePen) { RET(0x40001, 3); }
SHIM(CreateRectRgn) { RET(0x50001, 4); }
SHIM(CreateSolidBrush) { RET(0x60001, 1); }
SHIM(GetBkColor) { RET(0, 1); }
SHIM(GetCharABCWidthsA) {
    uint32_t first = ARG(1), last = ARG(2), lpabc = ARG(3);
    if (lpabc && last >= first) {
        for (uint32_t i = 0; i <= last - first; i++) {
            M32(lpabc + i * 12 + 0) = 0;
            M32(lpabc + i * 12 + 4) = 8;
            M32(lpabc + i * 12 + 8) = 0;
        }
    }
    RET(1, 4);
}
SHIM(GetCharABCWidthsW) {
    uint32_t first = ARG(1), last = ARG(2), lpabc = ARG(3);
    if (lpabc && last >= first) {
        for (uint32_t i = 0; i <= last - first; i++) {
            M32(lpabc + i * 12 + 0) = 0;
            M32(lpabc + i * 12 + 4) = 8;
            M32(lpabc + i * 12 + 8) = 0;
        }
    }
    RET(1, 4);
}
SHIM(GetStockObject) { RET(0x70001, 1); }
SHIM(GetTextColor) { RET(0x00FFFFFF, 1); }
SHIM(GetTextExtentPoint32A) {
    int nlen = (int)ARG(2);
    uint32_t sz = ARG(3);
    if (sz) {
        M32(sz + 0) = (uint32_t)(nlen * 8);
        M32(sz + 4) = 16;
    }
    RET(1, 4);
}
SHIM(PatBlt) { RET(1, 6); }
SHIM(Polygon) { RET(1, 3); }
SHIM(Polyline) { RET(1, 3); }
SHIM(Rectangle) { RET(1, 5); }
SHIM(RemoveFontResourceA) { RET(1, 1); }
SHIM(SetDCBrushColor) { RET(ARG(1), 2); }
SHIM(SetRectRgn) { RET(1, 5); }
SHIM(SetViewportOrgEx) {
    if (ARG(3)) { M32(ARG(3) + 0) = 0; M32(ARG(3) + 4) = 0; }
    RET(1, 4);
}
SHIM(TextOutA) { RET(1, 5); }

/* ---- IMM32 ---- */
SHIM(ImmGetCandidateListCountW) { if (ARG(1)) M32(ARG(1)) = 0; RET(0, 2); }
SHIM(ImmGetCandidateListW) { RET(0, 4); }
SHIM(ImmGetCompositionStringW) { RET(0, 4); }
SHIM(ImmGetContext) { RET(0x1000, 1); }
SHIM(ImmGetConversionStatus) { if (ARG(1)) M32(ARG(1)) = 0; if (ARG(2)) M32(ARG(2)) = 0; RET(1, 3); }
SHIM(ImmGetProperty) { RET(0, 2); }
SHIM(ImmIsUIMessageA) { RET(0, 4); }
SHIM(ImmNotifyIME) { RET(0, 4); }
SHIM(ImmReleaseContext) { RET(1, 2); }
SHIM(ImmSetCandidateWindow) { RET(1, 2); }
SHIM(ImmSetConversionStatus) { RET(1, 3); }

static const ShimDef defs[] = {
#define S(n) {"USER32.dll", #n, shim_##n},
    S(RegisterClassExA) S(CreateWindowExA) S(DestroyWindow) S(ShowWindow) S(UpdateWindow) S(MoveWindow)
    S(SetForegroundWindow) S(GetForegroundWindow) S(IsIconic) S(GetWindowLongA) S(AdjustWindowRect)
    S(GetSystemMetrics) S(SystemParametersInfoA) S(LoadIconA) S(LoadCursorA) S(SetCursor) S(SetCursorPos)
    S(ShowCursor) S(LoadKeyboardLayoutA) S(MapVirtualKeyExA) S(MapVirtualKeyA) S(PeekMessageA) S(TranslateMessage)
    S(DispatchMessageA) S(SendMessageA) S(PostQuitMessage) S(DefWindowProcA) S(MessageBoxA) S(MessageBoxW)
    S(GetTopWindow) S(GetActiveWindow) S(GetWindow) S(UnregisterClassA) S(EndPaint) S(ReleaseDC) S(IsWindowVisible) S(ChangeDisplaySettingsA) S(RegisterClassA) S(GetDC) S(GetClassLongA) S(BeginPaint) S(GetWindowThreadProcessId) S(ClientToScreen) S(ScreenToClient) S(GetCursorPos) S(GetWindowRect) S(GetClientRect)
    S(GetKeyboardLayout) S(ToUnicodeEx) S(TrackMouseEvent) S(SetWindowPos) S(SetWindowLongA)
    S(EnumDisplaySettingsA) S(EnumDisplayMonitors)
    S(AdjustWindowRectEx) S(GetDesktopWindow) S(SetFocus) S(SetRect) S(GetCursorInfo) S(GetAsyncKeyState)
    S(RegisterWindowMessageA) S(RegisterWindowMessageW) S(GetKeyState) S(GetFocus) S(SetActiveWindow)
    S(SetCapture) S(ReleaseCapture) S(GetCapture) S(GetParent) S(GetShellWindow) S(SetTimer) S(KillTimer)
    S(InvalidateRect) S(ValidateRect) S(IsWindowEnabled) S(FindWindowA) S(FindWindowW) S(PostMessageA)
    S(PostMessageW) S(CallWindowProcA) S(CallWindowProcW) S(SetWindowTextA) S(SetWindowTextW)
    S(GetWindowTextA) S(GetWindowTextW) S(SetWindowLongW) S(GetWindowLongW) S(OpenClipboard)
    S(CloseClipboard) S(EmptyClipboard) S(GetClipboardData) S(SetClipboardData) S(GetMessageA)
    S(GetGUIThreadInfo) S(GetMonitorInfoA) S(EnumWindows) S(EnumChildWindows) S(FlashWindow)
    S(GetDlgItemInt) S(SetDlgItemInt) S(SetDlgItemTextA) S(DialogBoxParamA) S(EndDialog) S(LoadStringA)
    S(LoadImageA) S(LoadCursorFromFileA) S(DestroyCursor) S(DestroyIcon) S(CopyIcon) S(CreateIconIndirect)
    S(GetIconInfo) S(DrawIconEx) S(DrawTextA) S(WindowFromPoint) S(ActivateKeyboardLayout)
    S(GetKeyboardLayoutList) S(wsprintfA)
    S(UnregisterClassW) S(RegisterClassW) S(RegisterClassExW) S(CreateWindowExW) S(CreateWindowW) S(CreateWindowA)
    S(DefWindowProcW) S(PeekMessageW) S(DispatchMessageW) S(SendMessageW) S(GetMessageW) S(GetClassLongW)
    S(MsgWaitForMultipleObjects) S(MsgWaitForMultipleObjectsEx)
    S(GetKeyboardState) S(RegisterRawInputDevices) S(GetRawInputData)
    S(IsWindow) S(IsWindowUnicode) S(MapWindowPoints) S(OffsetRect) S(SetProcessDPIAware) S(ChangeDisplaySettingsExW)
    S(EnumDisplayDevicesA) S(EnumDisplaySettingsW) S(GetMonitorInfoW) S(MonitorFromPoint) S(MonitorFromWindow) S(MonitorFromRect)
#undef S
#define S(n) {"GDI32.dll", #n, shim_##n},
    S(CreateDCA) S(DeleteDC) S(ExtEscape)
    S(SetStretchBltMode) S(StretchBlt) S(GetPixel) S(SetPixel) S(CreateCompatibleBitmap) S(GetDeviceCaps)
    S(GetObjectW) S(GetCharacterPlacementA) S(GetCharacterPlacementW) S(SetTextColor) S(SetBkColor) S(SetBkMode) S(GetFontLanguageInfo) S(SetTextAlign) S(SetMapMode) S(CreateCompatibleDC) S(MoveToEx) S(TranslateCharsetInfo) S(GetCurrentObject) S(GetOutlineTextMetricsA)
    S(BitBlt) S(CreateBitmap) S(CreatePen) S(CreateRectRgn) S(CreateSolidBrush)
    S(GetBkColor) S(GetStockObject) S(GetTextColor)
    S(PatBlt) S(Polygon) S(Polyline) S(Rectangle) S(RemoveFontResourceA) S(SetDCBrushColor) S(SetRectRgn) S(SetViewportOrgEx) S(TextOutA)
#undef S
#define S(n) {"IMM32.dll", #n, shim_##n},
    S(ImmGetCandidateListCountW) S(ImmGetCandidateListW) S(ImmGetCompositionStringW) S(ImmGetContext)
    S(ImmGetConversionStatus) S(ImmGetProperty) S(ImmIsUIMessageA) S(ImmNotifyIME) S(ImmReleaseContext)
    S(ImmSetCandidateWindow) S(ImmSetConversionStatus)
#undef S
    {NULL, NULL, NULL}
};

void user32_init(void) { rt_register_shims(defs); }
