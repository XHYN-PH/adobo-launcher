/* Input: XInput 1.3 shims backed by SDL game controllers, plus a virtual
 * pad fed by the keyboard (desktop) and the touch overlay (Android). */
#include "rt.h"
#include <SDL3/SDL.h>
#include <pthread.h>

static pthread_mutex_t g_pad_lock = PTHREAD_MUTEX_INITIALIZER;
static SDL_Gamepad *g_pads[4];
static SDL_Joystick *g_raw_joys[4];
static volatile int g_hybrid_want_joy = 0;
static volatile int g_joy_enabled_cached = 0;

int input_joystick_enabled(void) { return g_joy_enabled_cached; }
void input_note_kbmouse_activity(void);
static struct {
    uint16_t buttons;
    uint8_t lt, rt;
    int16_t lx, ly, rx, ry;
} g_virt;
static uint32_t g_packet;
static int g_nintendo;  /* swap A/B and X/Y on physical controllers */

void input_set_nintendo(int on) { g_nintendo = on; g_packet++; }

/* Skip Cutscenes: story cutscenes are levels of their own. While one is
 * playing or starting, pad 0 taps Start, which skips it, and A, which also
 * gets past the "press any key" screen of the level loading next. */
static int g_skip_cutscenes;
void input_set_skip_cutscenes(int on) { g_skip_cutscenes = on; }
/* The level being played: world (0x960894) +0x12C; level +0x64 flags, where
 * 0x20 intro, 0x40 cutscene/midtro and 0x80 outro mark cutscene levels. */
static int in_cutscene_level(void) {
#ifndef GAME_BATMAN
    return 0;  /* no cutscene skip for Marvel */
#endif
    uint32_t w = M32(0x960894), lv = w >= 0x10000 ? M32(w + 0x12C) : 0;
    if (lv < 0x10000) lv = M32(0xACA89C);  /* none yet: the one being started */
    return lv >= 0x10000 && (M8(lv + 0x64) & 0xE0);
}
static uint16_t skip_tap(void) {
    if (!g_skip_cutscenes || !in_cutscene_level()) return 0;
    uint32_t t = SDL_GetTicks() % 300;  /* Start at 0-60 ms, A at 150-210 ms */
    return t < 60 ? 0x10 : (t >= 150 && t < 210) ? 0x1000 : 0;
}

static const struct { SDL_Keycode key; uint16_t bit; } k_keymap[] = {
    {SDLK_UP, 0x1}, {SDLK_DOWN, 0x2}, {SDLK_LEFT, 0x4}, {SDLK_RIGHT, 0x8},
    {SDLK_RETURN, 0x10}, {SDLK_ESCAPE, 0x20}, {SDLK_SPACE, 0x1000}, {SDLK_LCTRL, 0x2000},
    {SDLK_LSHIFT, 0x4000}, {SDLK_TAB, 0x8000}, {SDLK_Q, 0x100}, {SDLK_E, 0x200},
};

uint32_t dinput_dik_of(int s) {
    if (s >= SDL_SCANCODE_A && s <= SDL_SCANCODE_Z) {
        static const uint8_t az[26] = {0x1E, 0x30, 0x2E, 0x20, 0x12, 0x21, 0x22, 0x23, 0x17, 0x24, 0x25, 0x26, 0x32,
                                       0x31, 0x18, 0x19, 0x10, 0x13, 0x1F, 0x14, 0x16, 0x2F, 0x11, 0x2D, 0x15, 0x2C};
        return az[s - SDL_SCANCODE_A];
    }
    if (s >= SDL_SCANCODE_1 && s <= SDL_SCANCODE_9) return (uint8_t)(0x02 + (s - SDL_SCANCODE_1));
    if (s >= SDL_SCANCODE_F1 && s <= SDL_SCANCODE_F10) return (uint8_t)(0x3B + (s - SDL_SCANCODE_F1));
    switch (s) {
    case SDL_SCANCODE_0: return 0x0B;
    case SDL_SCANCODE_RETURN: return 0x1C;
    case SDL_SCANCODE_ESCAPE: return 0x01;
    case SDL_SCANCODE_BACKSPACE: return 0x0E;
    case SDL_SCANCODE_TAB: return 0x0F;
    case SDL_SCANCODE_SPACE: return 0x39;
    case SDL_SCANCODE_MINUS: return 0x0C;
    case SDL_SCANCODE_EQUALS: return 0x0D;
    case SDL_SCANCODE_LEFTBRACKET: return 0x1A;
    case SDL_SCANCODE_RIGHTBRACKET: return 0x1B;
    case SDL_SCANCODE_SEMICOLON: return 0x27;
    case SDL_SCANCODE_APOSTROPHE: return 0x28;
    case SDL_SCANCODE_GRAVE: return 0x29;
    case SDL_SCANCODE_BACKSLASH: return 0x2B;
    case SDL_SCANCODE_COMMA: return 0x33;
    case SDL_SCANCODE_PERIOD: return 0x34;
    case SDL_SCANCODE_SLASH: return 0x35;
    case SDL_SCANCODE_LCTRL: return 0x1D;
    case SDL_SCANCODE_RCTRL: return 0x9D;
    case SDL_SCANCODE_LSHIFT: return 0x2A;
    case SDL_SCANCODE_RSHIFT: return 0x36;
    case SDL_SCANCODE_LALT: return 0x38;
    case SDL_SCANCODE_RALT: return 0xB8;
    case SDL_SCANCODE_UP: return 0xC8;
    case SDL_SCANCODE_DOWN: return 0xD0;
    case SDL_SCANCODE_LEFT: return 0xCB;
    case SDL_SCANCODE_RIGHT: return 0xCD;
    case SDL_SCANCODE_F11: return 0x57;
    case SDL_SCANCODE_F12: return 0x58;
    case SDL_SCANCODE_PAGEUP: return 0xC9;
    case SDL_SCANCODE_PAGEDOWN: return 0xD1;
    case SDL_SCANCODE_HOME: return 0xC7;
    case SDL_SCANCODE_END: return 0xCF;
    case SDL_SCANCODE_INSERT: return 0xD2;
    case SDL_SCANCODE_DELETE: return 0xD3;
    case SDL_SCANCODE_CAPSLOCK: return 0x3A;
    case SDL_SCANCODE_NUMLOCKCLEAR: return 0x45;
    case SDL_SCANCODE_SCROLLLOCK: return 0x46;
    case SDL_SCANCODE_KP_DIVIDE: return 0xB5;
    case SDL_SCANCODE_KP_MULTIPLY: return 0x37;
    case SDL_SCANCODE_KP_MINUS: return 0x4A;
    case SDL_SCANCODE_KP_PLUS: return 0x4E;
    case SDL_SCANCODE_KP_ENTER: return 0x9C;
    case SDL_SCANCODE_KP_1: return 0x4F;
    case SDL_SCANCODE_KP_2: return 0x50;
    case SDL_SCANCODE_KP_3: return 0x51;
    case SDL_SCANCODE_KP_4: return 0x4B;
    case SDL_SCANCODE_KP_5: return 0x4C;
    case SDL_SCANCODE_KP_6: return 0x4D;
    case SDL_SCANCODE_KP_7: return 0x47;
    case SDL_SCANCODE_KP_8: return 0x48;
    case SDL_SCANCODE_KP_9: return 0x49;
    case SDL_SCANCODE_KP_0: return 0x52;
    case SDL_SCANCODE_KP_PERIOD: return 0x53;
    case SDL_SCANCODE_LGUI: return 0xDB;
    case SDL_SCANCODE_RGUI: return 0xDC;
    case SDL_SCANCODE_APPLICATION: return 0xDD;
    default: return 0;
    }
}

void input_set_virtual(uint16_t buttons, int16_t lx, int16_t ly, int16_t rx, int16_t ry, uint8_t lt, uint8_t rt) {
    g_virt.buttons = buttons;
    g_virt.lx = lx; g_virt.ly = ly; g_virt.rx = rx; g_virt.ry = ry;
    g_virt.lt = lt; g_virt.rt = rt;
    g_packet++;
}

void input_set_mouse_trigger(int left_button, int down) {
    if (left_button) {
        g_virt.rt = down ? 255 : 0;
    } else {
        g_virt.lt = down ? 255 : 0;
    }
    g_packet++;
}

void input_handle_event(const SDL_Event *e) {
    switch (e->type) {
    case SDL_EVENT_GAMEPAD_BUTTON_DOWN:
    case SDL_EVENT_JOYSTICK_BUTTON_DOWN:
        g_hybrid_want_joy = 1;
        break;
    case SDL_EVENT_GAMEPAD_AXIS_MOTION:
        if (e->gaxis.value > 6500 || e->gaxis.value < -6500) g_hybrid_want_joy = 1;
        break;
    case SDL_EVENT_JOYSTICK_AXIS_MOTION:
        if (e->jaxis.value > 6500 || e->jaxis.value < -6500) g_hybrid_want_joy = 1;
        break;
    case SDL_EVENT_JOYSTICK_HAT_MOTION:
        if (e->jhat.value != 0) g_hybrid_want_joy = 1;
        break;
    case SDL_EVENT_GAMEPAD_ADDED:
    case SDL_EVENT_JOYSTICK_ADDED: {
        SDL_JoystickID jid = e->type == SDL_EVENT_GAMEPAD_ADDED ? e->gdevice.which : e->jdevice.which;
        pthread_mutex_lock(&g_pad_lock);
        int already = 0;
        for (int i = 0; i < 4; i++) {
            SDL_Joystick *j = g_pads[i] ? SDL_GetGamepadJoystick(g_pads[i]) : g_raw_joys[i];
            if (j && SDL_GetJoystickID(j) == jid) { already = 1; break; }
        }
        if (!already) {
            for (int i = 0; i < 4; i++) {
                if (!g_pads[i] && !g_raw_joys[i]) {
                    if (SDL_IsGamepad(jid)) g_pads[i] = SDL_OpenGamepad(jid);
                    else g_raw_joys[i] = SDL_OpenJoystick(jid);
                    break;
                }
            }
        }
        pthread_mutex_unlock(&g_pad_lock);
        break;
    }
    case SDL_EVENT_GAMEPAD_REMOVED:
    case SDL_EVENT_JOYSTICK_REMOVED: {
        SDL_JoystickID jid = e->type == SDL_EVENT_GAMEPAD_REMOVED ? e->gdevice.which : e->jdevice.which;
        pthread_mutex_lock(&g_pad_lock);
        for (int i = 0; i < 4; i++) {
            if (g_pads[i] && SDL_GetJoystickID(SDL_GetGamepadJoystick(g_pads[i])) == jid) {
                SDL_CloseGamepad(g_pads[i]);
                g_pads[i] = NULL;
            }
            if (g_raw_joys[i] && SDL_GetJoystickID(g_raw_joys[i]) == jid) {
                SDL_CloseJoystick(g_raw_joys[i]);
                g_raw_joys[i] = NULL;
            }
        }
        pthread_mutex_unlock(&g_pad_lock);
        break;
    }
    case SDL_EVENT_KEY_DOWN:
    case SDL_EVENT_KEY_UP:
#ifndef __ANDROID__
        for (unsigned i = 0; i < sizeof k_keymap / sizeof k_keymap[0]; i++)
            if (k_keymap[i].key == e->key.key) {
                if (e->type == SDL_EVENT_KEY_DOWN) g_virt.buttons |= k_keymap[i].bit;
                else g_virt.buttons &= (uint16_t)~k_keymap[i].bit;
                g_packet++;
            }
        {
            /* WASD = left stick; tracked from events so scripted keys work too */
            static int held[4];
            static const SDL_Keycode wasd[4] = {SDLK_W, SDLK_A, SDLK_S, SDLK_D};
            for (int i = 0; i < 4; i++)
                if (e->key.key == wasd[i]) held[i] = e->type == SDL_EVENT_KEY_DOWN;
            g_virt.lx = (int16_t)((held[3] ? 32767 : 0) - (held[1] ? 32767 : 0));
            g_virt.ly = (int16_t)((held[0] ? 32767 : 0) - (held[2] ? 32767 : 0));
            g_packet++;
        }
#endif
        break;
    }
}

/* Opens every attached game controller not yet open (covers pads present at
 * launch, which never produce a DEVICEADDED event for us). */
static void scan_pads(void) {
    static uint32_t last;
    uint32_t now = SDL_GetTicks();
    if (last && now - last < 1000) return;
    last = now;
    int n = 0;
    SDL_JoystickID *ids = SDL_GetJoysticks(&n);
    static int lastn = -1;
    if (n != lastn) { lastn = n; LOG("input: SDL_GetJoysticks=%d", n); }
    pthread_mutex_lock(&g_pad_lock);
    for (int j = 0; j < n; j++) {
        SDL_JoystickID jid = ids[j];
        int already_open = 0;
        for (int i = 0; i < 4; i++) {
            SDL_Joystick *joy = g_pads[i] ? SDL_GetGamepadJoystick(g_pads[i]) : g_raw_joys[i];
            if (joy && SDL_GetJoystickID(joy) == jid) {
                already_open = 1;
                break;
            }
        }
        if (already_open) continue;

        int slot = -1;
        for (int i = 0; i < 4; i++) {
            if (!g_pads[i] && !g_raw_joys[i]) { slot = i; break; }
        }
        if (slot >= 0) {
            if (SDL_IsGamepad(jid)) {
                SDL_Gamepad *gc = SDL_OpenGamepad(jid);
                if (gc) {
                    g_pads[slot] = gc;
                    LOG("input: gamepad %d opened in slot %d: %s", j, slot, SDL_GetGamepadName(gc));
                    g_packet++;
                }
            } else {
                SDL_Joystick *jy = SDL_OpenJoystick(jid);
                if (jy) {
                    g_raw_joys[slot] = jy;
                    LOG("input: raw joystick %d opened in slot %d: %s (axes=%d btns=%d hats=%d)",
                        j, slot, SDL_GetJoystickName(jy),
                        SDL_GetNumJoystickAxes(jy), SDL_GetNumJoystickButtons(jy), SDL_GetNumJoystickHats(jy));
                    g_packet++;
                }
            }
        }
    }
    pthread_mutex_unlock(&g_pad_lock);
    SDL_free(ids);
}

/* Pad 0 buttons (physical + virtual) for the keyboard-polling shim. */
uint16_t input_pad0_buttons(void) {
    uint16_t b = g_virt.buttons;
    pthread_mutex_lock(&g_pad_lock);
    SDL_Gamepad *p = g_pads[0];
    if (p) {
        static const struct { SDL_GamepadButton b; uint16_t bit; } m[] = {
            {SDL_GAMEPAD_BUTTON_DPAD_UP, 0x1}, {SDL_GAMEPAD_BUTTON_DPAD_DOWN, 0x2},
            {SDL_GAMEPAD_BUTTON_DPAD_LEFT, 0x4}, {SDL_GAMEPAD_BUTTON_DPAD_RIGHT, 0x8},
            {SDL_GAMEPAD_BUTTON_START, 0x10}, {SDL_GAMEPAD_BUTTON_BACK, 0x20},
            {SDL_GAMEPAD_BUTTON_SOUTH, 0x1000}, {SDL_GAMEPAD_BUTTON_EAST, 0x2000},
        };
        for (unsigned i = 0; i < sizeof m / sizeof m[0]; i++)
            if (SDL_GetGamepadButton(p, m[i].b)) b |= m[i].bit;
    }
    pthread_mutex_unlock(&g_pad_lock);
    return b;
}

static void fill_state(int idx, uint32_t g) {
    scan_pads();
    uint16_t b = 0;
    uint8_t lt = 0, rt = 0;
    int16_t lx = 0, ly = 0, rx = 0, ry = 0;
    pthread_mutex_lock(&g_pad_lock);
    SDL_Gamepad *p = g_pads[idx];
    SDL_Joystick *raw = g_raw_joys[idx];
    if (p) {
        static const struct { SDL_GamepadButton b; uint16_t bit; } map[] = {
            {SDL_GAMEPAD_BUTTON_DPAD_UP, 0x1}, {SDL_GAMEPAD_BUTTON_DPAD_DOWN, 0x2},
            {SDL_GAMEPAD_BUTTON_DPAD_LEFT, 0x4}, {SDL_GAMEPAD_BUTTON_DPAD_RIGHT, 0x8},
            {SDL_GAMEPAD_BUTTON_START, 0x10}, {SDL_GAMEPAD_BUTTON_BACK, 0x20},
            {SDL_GAMEPAD_BUTTON_LEFT_STICK, 0x40}, {SDL_GAMEPAD_BUTTON_RIGHT_STICK, 0x80},
            {SDL_GAMEPAD_BUTTON_LEFT_SHOULDER, 0x100}, {SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER, 0x200},
            {SDL_GAMEPAD_BUTTON_SOUTH, 0x1000}, {SDL_GAMEPAD_BUTTON_EAST, 0x2000},
            {SDL_GAMEPAD_BUTTON_WEST, 0x4000}, {SDL_GAMEPAD_BUTTON_NORTH, 0x8000},
        };
        for (unsigned i = 0; i < sizeof map / sizeof map[0]; i++)
            if (SDL_GetGamepadButton(p, map[i].b)) b |= map[i].bit;
        if (g_nintendo)
            b = (uint16_t)((b & 0x0FFF) | ((b & 0x1000) << 1) | ((b & 0x2000) >> 1) |
                           ((b & 0x4000) << 1) | ((b & 0x8000) >> 1));
        int16_t raw_lt = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_LEFT_TRIGGER);
        int16_t raw_rt = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER);
        if (raw_lt > 0) lt = (uint8_t)(raw_lt >> 7);
        if (raw_rt > 0) rt = (uint8_t)(raw_rt >> 7);
        int16_t raw_lx = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_LEFTX);
        int16_t raw_ly = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_LEFTY);
        int16_t raw_rx = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_RIGHTX);
        int16_t raw_ry = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_RIGHTY);
        lx = raw_lx;
        ly = (raw_ly == -32768) ? 32767 : (int16_t)(-raw_ly);
        rx = raw_rx;
        ry = (raw_ry == -32768) ? 32767 : (int16_t)(-raw_ry);
    } else if (raw) {
        /* Fallback mapping for generic Android Bluetooth/USB HID controllers lacking SDL GamepadDB entry */
        int nb = SDL_GetNumJoystickButtons(raw);
        static const struct { int btn; uint16_t bit; } rmap[] = {
            {0, 0x1000}, {1, 0x2000}, {2, 0x4000}, {3, 0x8000}, /* A/B/X/Y */
            {4, 0x0100}, {5, 0x0200}, /* LB/RB */
            {6, 0x0020}, {7, 0x0010}, /* Select/Start */
            {8, 0x0040}, {9, 0x0080}, /* L3/R3 */
        };
        for (unsigned i = 0; i < sizeof rmap / sizeof rmap[0]; i++)
            if (rmap[i].btn < nb && SDL_GetJoystickButton(raw, rmap[i].btn)) b |= rmap[i].bit;
        if (SDL_GetNumJoystickHats(raw) > 0) {
            uint8_t hat = SDL_GetJoystickHat(raw, 0);
            if (hat & SDL_HAT_UP) b |= 0x1;
            if (hat & SDL_HAT_DOWN) b |= 0x2;
            if (hat & SDL_HAT_LEFT) b |= 0x4;
            if (hat & SDL_HAT_RIGHT) b |= 0x8;
        }
        int na = SDL_GetNumJoystickAxes(raw);
        int16_t raw_lx = na > 0 ? SDL_GetJoystickAxis(raw, 0) : 0;
        int16_t raw_ly = na > 1 ? SDL_GetJoystickAxis(raw, 1) : 0;
        int16_t raw_rx = na > 2 ? SDL_GetJoystickAxis(raw, 2) : 0;
        int16_t raw_ry = na > 3 ? SDL_GetJoystickAxis(raw, 3) : 0;
        lx = raw_lx;
        ly = (raw_ly == -32768) ? 32767 : (int16_t)(-raw_ly);
        rx = raw_rx;
        ry = (raw_ry == -32768) ? 32767 : (int16_t)(-raw_ry);
        if (na > 5) {
            int32_t a4 = (int32_t)SDL_GetJoystickAxis(raw, 4) + 32768;
            int32_t a5 = (int32_t)SDL_GetJoystickAxis(raw, 5) + 32768;
            lt = (uint8_t)(a4 >> 8);
            rt = (uint8_t)(a5 >> 8);
        }
    }
    pthread_mutex_unlock(&g_pad_lock);
    if (idx == 0) {
        b |= g_virt.buttons | skip_tap();
        if (g_virt.lt) lt = g_virt.lt;
        if (g_virt.rt) rt = g_virt.rt;
        if (g_virt.lx || g_virt.ly) { lx = g_virt.lx; ly = g_virt.ly; }
        if (g_virt.rx || g_virt.ry) { rx = g_virt.rx; ry = g_virt.ry; }
    }
    { /* a new packet number whenever ANY reported state changes */
        static uint16_t last_b[4];
        static int16_t last_lx[4], last_ly[4], last_rx[4], last_ry[4];
        static uint8_t last_lt[4], last_rt[4];
        if (b != last_b[idx & 3] ||
            lx != last_lx[idx & 3] || ly != last_ly[idx & 3] ||
            rx != last_rx[idx & 3] || ry != last_ry[idx & 3] ||
            lt != last_lt[idx & 3] || rt != last_rt[idx & 3]) {
            last_b[idx & 3] = b;
            last_lx[idx & 3] = lx; last_ly[idx & 3] = ly;
            last_rx[idx & 3] = rx; last_ry[idx & 3] = ry;
            last_lt[idx & 3] = lt; last_rt[idx & 3] = rt;
            g_packet++;
        }
    }
    M32(g) = g_packet;
    M16(g + 4) = b;
    M8(g + 6) = lt;
    M8(g + 7) = rt;
    M16(g + 8) = (uint16_t)lx;
    M16(g + 10) = (uint16_t)ly;
    M16(g + 12) = (uint16_t)rx;
    M16(g + 14) = (uint16_t)ry;
}

static int connected(uint32_t i) { return i == 0 || (i < 4 && (g_pads[i] || g_raw_joys[i])); }

static int pad0_has_live_input(void) {
    int active = 0;
    pthread_mutex_lock(&g_pad_lock);
    SDL_Gamepad *p = g_pads[0];
    SDL_Joystick *raw = g_raw_joys[0];
    if (p) {
        for (int b = 0; b < SDL_GAMEPAD_BUTTON_COUNT; b++) {
            if (SDL_GetGamepadButton(p, (SDL_GamepadButton)b)) { active = 1; break; }
        }
        if (!active) {
            for (int a = 0; a < SDL_GAMEPAD_AXIS_COUNT; a++) {
                int v = SDL_GetGamepadAxis(p, (SDL_GamepadAxis)a);
                if (v > 6500 || v < -6500) { active = 1; break; }
            }
        }
    } else if (raw) {
        int nb = SDL_GetNumJoystickButtons(raw);
        for (int b = 0; b < nb && b < 16; b++) {
            if (SDL_GetJoystickButton(raw, b)) { active = 1; break; }
        }
        if (!active && SDL_GetNumJoystickHats(raw) > 0 && SDL_GetJoystickHat(raw, 0) != 0) active = 1;
        if (!active) {
            int na = SDL_GetNumJoystickAxes(raw);
            for (int a = 0; a < na && a < 4; a++) {
                int v = SDL_GetJoystickAxis(raw, a);
                if (v > 6500 || v < -6500) { active = 1; break; }
            }
        }
    }
    pthread_mutex_unlock(&g_pad_lock);
    return active;
}

static volatile int g_config_repair_pending = 0;

static pthread_mutex_t g_cmd_lock = PTHREAD_MUTEX_INITIALIZER;
static char g_queued_cmds[2048];

void rt_queue_console_cmd(const char *cmd) {
    if (!cmd || !cmd[0]) return;
    pthread_mutex_lock(&g_cmd_lock);
    size_t cur = strlen(g_queued_cmds);
    size_t add = strlen(cmd);
    if (cur + add + 2 < sizeof(g_queued_cmds)) {
        if (cur > 0 && g_queued_cmds[cur - 1] != '\n') {
            g_queued_cmds[cur++] = '\n';
        }
        memcpy(g_queued_cmds + cur, cmd, add + 1);
    }
    pthread_mutex_unlock(&g_cmd_lock);
}

static uint32_t get_engine_client(CPU *c) {
    static uint32_t s_engine_client = 0;
    static uint32_t s_iface_guest = 0;
    if (!s_engine_client) {
        uint32_t ci = rt_import_opt("engine.dll", "CreateInterface");
        if (ci) {
            if (!s_iface_guest) {
                s_iface_guest = gmalloc(32);
                if (s_iface_guest) strcpy((char *)(MEM + s_iface_guest), "VEngineClient013");
            }
            if (s_iface_guest) {
                uint32_t saved_r[8];
                memcpy(saved_r, c->r, sizeof(saved_r));
                uint32_t args[2] = { s_iface_guest, 0 };
                s_engine_client = rt_invoke(c, ci, 2, args);
                memcpy(c->r, saved_r, sizeof(saved_r));
            }
        }
    }
    return s_engine_client;
}

static void run_console_cmd_list(CPU *c, const char *cmds) {
    static uint32_t s_cmd_guest = 0;
    uint32_t ec = get_engine_client(c);
    if (!ec || !cmds || !cmds[0]) return;
    uint32_t vt = M32(ec);
    uint32_t exec_cmd = vt ? M32(vt + 103 * 4) : 0;
    if (!exec_cmd) return;
    if (!s_cmd_guest) s_cmd_guest = gmalloc(256);
    if (!s_cmd_guest) return;

    const char *p = cmds;
    while (*p) {
        const char *eol = strchr(p, '\n');
        size_t len = eol ? (size_t)(eol - p) : strlen(p);
        if (len > 0 && len < 255) {
            memcpy(MEM + s_cmd_guest, p, len);
            MEM[s_cmd_guest + len] = '\0';
            uint32_t saved_r[8];
            memcpy(saved_r, c->r, sizeof(saved_r));
            c->r[1] = ec;
            uint32_t arg = s_cmd_guest;
            rt_invoke(c, exec_cmd, 1, &arg);
            memcpy(c->r, saved_r, sizeof(saved_r));
        }
        if (!eol) break;
        p = eol + 1;
    }
}

void input_note_config_written(void) {
    __atomic_store_n(&g_config_repair_pending, 1, __ATOMIC_RELEASE);
}

void input_note_kbmouse_activity(void) {
    if (!pad0_has_live_input()) g_hybrid_want_joy = 0;
}

extern int rt_repair_hybrid_cfg(char *out_cmds, size_t out_cap);

static void apply_repaired_cfg_live(CPU *c) {
    char cmds[2048];
    int n = rt_repair_hybrid_cfg(cmds, sizeof(cmds));
    if (n <= 0 || !cmds[0]) return;
    run_console_cmd_list(c, cmds);
    LOG("input: applied %d repaired hybrid bind(s) live", n);
}

void rt_hybrid_sync_cpu(CPU *c) {
    static int s_busy = 0;
    static uint32_t s_joy_var = 0;
    static uint32_t s_joy_name_guest = 0;
    if (!c || !MEM || s_busy) return;
    s_busy = 1;

    if (__atomic_exchange_n(&g_config_repair_pending, 0, __ATOMIC_ACQ_REL)) {
        apply_repaired_cfg_live(c);
    }

    if (g_queued_cmds[0]) {
        char qbuf[2048];
        qbuf[0] = '\0';
        pthread_mutex_lock(&g_cmd_lock);
        if (g_queued_cmds[0]) {
            snprintf(qbuf, sizeof(qbuf), "%s", g_queued_cmds);
            g_queued_cmds[0] = '\0';
        }
        pthread_mutex_unlock(&g_cmd_lock);
        if (qbuf[0]) {
            run_console_cmd_list(c, qbuf);
            LOG("input: executed queued console cmd(s)");
        }
    }

    if (pad0_has_live_input()) g_hybrid_want_joy = 1;

    if (!s_joy_var) {
        uint32_t gp = rt_import("vstdlib.dll", "g_pCVar");
        uint32_t icvar = gp ? M32(gp) : 0;
        uint32_t icvar_vt = icvar ? M32(icvar) : 0;
        uint32_t find_var = icvar_vt ? M32(icvar_vt + 12 * 4) : 0;
        if (find_var) {
            if (!s_joy_name_guest) {
                s_joy_name_guest = gmalloc(16);
                if (s_joy_name_guest) strcpy((char *)(MEM + s_joy_name_guest), "joystick");
            }
            if (s_joy_name_guest) {
                uint32_t saved_r[8];
                memcpy(saved_r, c->r, sizeof(saved_r));
                c->r[1] = icvar;
                uint32_t arg = s_joy_name_guest;
                s_joy_var = rt_invoke(c, find_var, 1, &arg);
                memcpy(c->r, saved_r, sizeof(saved_r));
            }
        }
    }

    if (s_joy_var) {
        uint32_t parent = M32(s_joy_var + 0x1Cu);
        uint32_t target = parent ? parent : s_joy_var;
        int cur = (int)M32(target + 0x30u);
        g_joy_enabled_cached = cur ? 1 : 0;
        int want = g_hybrid_want_joy ? 1 : 0;
        if (cur != want) {
            uint32_t vt = M32(target);
            uint32_t set_int = vt ? M32(vt + 14 * 4) : 0;
            if (set_int) {
                uint32_t saved_r[8];
                memcpy(saved_r, c->r, sizeof(saved_r));
                c->r[1] = target;
                uint32_t v = (uint32_t)want;
                rt_invoke(c, set_int, 1, &v);
                memcpy(c->r, saved_r, sizeof(saved_r));
                g_joy_enabled_cached = (int)M32(target + 0x30u) ? 1 : 0;
                LOG("input: hybrid switched joystick %d -> %d", cur, g_joy_enabled_cached);
            }
        }
    }
    s_busy = 0;
}

#ifdef __ANDROID__
#include <jni.h>
#include <SDL3/SDL_system.h>

static void call_activity_void(const char *method_name) {
    JNIEnv *env = (JNIEnv *)SDL_GetAndroidJNIEnv();
    if (!env) return;
    jobject act = (jobject)SDL_GetAndroidActivity();
    if (!act) return;
    jclass cls = (*env)->GetObjectClass(env, act);
    if (cls) {
        jmethodID mid = (*env)->GetMethodID(env, cls, method_name, "()V");
        if (mid) {
            (*env)->CallVoidMethod(env, act, mid);
            if ((*env)->ExceptionCheck(env)) (*env)->ExceptionClear(env);
        }
        (*env)->DeleteLocalRef(env, cls);
    }
    (*env)->DeleteLocalRef(env, act);
}

void platform_open_mods_manager(void) {
    call_activity_void("showAddonManager");
}

void platform_open_lan_browser(void) {
    call_activity_void("showLanServerBrowser");
}

extern int net_get_local_ipv4(char *out_ip, size_t cap, uint32_t *out_nbo, uint32_t *out_bcast_nbo);

JNIEXPORT jstring JNICALL
Java_com_valvesoftware_l4d2_L4D2Activity_nativeGetLanIp(JNIEnv *env, jobject thiz) {
    (void)thiz;
    char ip[64] = "127.0.0.1";
    net_get_local_ipv4(ip, sizeof(ip), NULL, NULL);
    return (*env)->NewStringUTF(env, ip);
}

JNIEXPORT void JNICALL
Java_com_valvesoftware_l4d2_L4D2Activity_injectConsoleCommand(JNIEnv *env, jobject thiz, jstring jcmd) {
    (void)thiz;
    if (!jcmd) return;
    const char *utf = (*env)->GetStringUTFChars(env, jcmd, NULL);
    if (utf) {
        rt_queue_console_cmd(utf);
        (*env)->ReleaseStringUTFChars(env, jcmd, utf);
    }
}

static void trigger_rumble(int duration_ms, int intensity_255) {
    JNIEnv *env = (JNIEnv *)SDL_GetAndroidJNIEnv();
    if (!env) return;
    jobject act = (jobject)SDL_GetAndroidActivity();
    if (!act) return;

    static jclass s_cls;
    static jmethodID s_mid;
    if (!s_cls) {
        jclass local = (*env)->GetObjectClass(env, act);
        if (local) {
            s_cls = (jclass)(*env)->NewGlobalRef(env, local);
            (*env)->DeleteLocalRef(env, local);
        }
    }
    if (s_cls && !s_mid) {
        s_mid = (*env)->GetMethodID(env, s_cls, "vibrateDevice", "(II)V");
    }
    if (s_cls && s_mid) {
        (*env)->CallVoidMethod(env, act, s_mid, (jint)duration_ms, (jint)intensity_255);
        if ((*env)->ExceptionCheck(env)) {
            (*env)->ExceptionClear(env);
        }
    }
    (*env)->DeleteLocalRef(env, act);
}
#else
void platform_open_mods_manager(void) {}
void platform_open_lan_browser(void) {}
static void trigger_rumble(int duration_ms, int intensity_255) { (void)duration_ms; (void)intensity_255; }
#endif

SHIM(XInputGetState) {
    uint32_t i = ARG(0);
    { static int once[4]; if (i < 4 && !once[i]++) LOG("input: XInputGetState(%u) first call", i); }
    { static uint32_t n0, t0; if (i == 0) { n0++; uint32_t t = SDL_GetTicks(); if (t - t0 > 2000) { LOG("input: XInputGetState(0) %u calls in %u ms", n0, t - t0); n0 = 0; t0 = t; } } }
    if (!connected(i)) RET(1167, 2);
    fill_state((int)i, ARG(1));
    RET(0, 2);
}
SHIM(XInputSetState) {
    uint32_t i = ARG(0);
    if (!connected(i)) RET(1167, 2);
    uint32_t vib_addr = ARG(1);
    uint16_t left = M16(vib_addr);
    uint16_t right = M16(vib_addr + 2);

    if (i < 4 && g_pads[i])
        SDL_RumbleGamepad(g_pads[i], left, right, 200);

    uint32_t max_speed = left > right ? left : right;
    int intensity = (int)((max_speed * 255) / 65535);
    if (intensity > 0) {
        LOG("input: rumble pad %u (L=%u R=%u) -> vibrate 200ms intensity %d/255",
            i, left, right, intensity);
        trigger_rumble(200, intensity);
    } else {
        trigger_rumble(0, 0);
    }
    RET(0, 2);
}
SHIM(XInputGetCapabilities) {
    uint32_t i = ARG(0);
    if (!connected(i)) RET(1167, 3);
    uint32_t g = ARG(2);
    memset(MEM + g, 0, 20);
    M8(g) = 1;       /* XINPUT_DEVTYPE_GAMEPAD */
    M8(g + 1) = 1;   /* XINPUT_DEVSUBTYPE_GAMEPAD */
    M16(g + 4) = 0xF3FF;
    M8(g + 6) = 0xFF; M8(g + 7) = 0xFF;
    M16(g + 8) = 0xFFC0; M16(g + 10) = 0xFFC0; M16(g + 12) = 0xFFC0; M16(g + 14) = 0xFFC0;
    M16(g + 16) = 0xFF; M16(g + 18) = 0xFF;
    RET(0, 3);
}

/* #108 is XInputGetCapabilitiesEx(1, userIndex, flags, XINPUT_CAPABILITIES_EX*),
 * not GetStateEx: 4 stdcall args; vendor/product ids follow the 20-byte caps. */
SHIM(XInputGetCapabilitiesEx) {
    uint32_t i = ARG(1), g = ARG(3);
    if (!connected(i)) RET(1167, 4);
    memset(MEM + g, 0, 32);
    M8(g) = 1; M8(g + 1) = 1;
    M16(g + 4) = 0xF3FF;
    M8(g + 6) = 0xFF; M8(g + 7) = 0xFF;
    M16(g + 8) = 0xFFC0; M16(g + 10) = 0xFFC0; M16(g + 12) = 0xFFC0; M16(g + 14) = 0xFFC0;
    M16(g + 16) = 0xFF; M16(g + 18) = 0xFF;
    M16(g + 20) = 0x045E;  /* vendor: Microsoft */
    M16(g + 22) = 0x028E;  /* product: Xbox 360 controller */
    RET(0, 4);
}

/* Pads the game is told about: pad 0 (touch overlay, keyboard, first SDL
 * controller) always, plus any further SDL controllers. */
int input_pad_count(void) {
    int n = 1;
    while (n < 4 && g_pads[n]) n++;
    return n;
}

/* Replaces the game's IsXInputDevice (0x51E280, cdecl, GUID *guidProduct),
 * which asks WMI for "IG_" device ids. Our pads use the 360 pad's product id. */
#ifdef GAME_BATMAN
void f_51E280(CPU *c) {
    RETC(M32(ARG(0)) == 0x028E045Eu);
}
#endif

static const ShimDef defs[] = {
    {"XINPUT1_3.dll", "#2", shim_XInputGetState},
    {"XINPUT1_3.dll", "#3", shim_XInputSetState},
    {"XINPUT1_3.dll", "#4", shim_XInputGetCapabilities},
    {"XINPUT1_3.dll", "#108", shim_XInputGetCapabilitiesEx},
    {"XINPUT1_3.dll", "XInputGetState", shim_XInputGetState},
    {"XINPUT1_3.dll", "XInputSetState", shim_XInputSetState},
    {"XINPUT1_3.dll", "XInputGetCapabilities", shim_XInputGetCapabilities},
    {"XINPUT1_3.dll", "XInputGetStateEx", shim_XInputGetState},
    {"XINPUT1_4.dll", "#2", shim_XInputGetState},
    {"XINPUT1_4.dll", "#3", shim_XInputSetState},
    {"XINPUT1_4.dll", "#4", shim_XInputGetCapabilities},
    {"XINPUT1_4.dll", "#108", shim_XInputGetCapabilitiesEx},
    {"XINPUT1_4.dll", "XInputGetState", shim_XInputGetState},
    {"XINPUT1_4.dll", "XInputSetState", shim_XInputSetState},
    {"XINPUT1_4.dll", "XInputGetCapabilities", shim_XInputGetCapabilities},
    {"XINPUT1_4.dll", "XInputGetStateEx", shim_XInputGetState},
    {"XINPUT9_1_0.dll", "XInputGetState", shim_XInputGetState},
    {"XINPUT9_1_0.dll", "XInputSetState", shim_XInputSetState},
    {"XINPUT9_1_0.dll", "XInputGetCapabilities", shim_XInputGetCapabilities},
    {"xinput9_1_0.dll", "XInputGetState", shim_XInputGetState},
    {"xinput9_1_0.dll", "XInputSetState", shim_XInputSetState},
    {"xinput9_1_0.dll", "XInputGetCapabilities", shim_XInputGetCapabilities},
    {NULL, NULL, NULL}
};

void input_init(void) { rt_register_shims(defs); }
