/* Host platform layer on SDL3: window (Vulkan surface for DXVK), event pump.
 * The same code runs on desktop Linux and on Android. */
#include "game.h"
#include "rt.h"
#include "performance.h"
#include "renderer_backend.h"
#include <SDL3/SDL.h>
#ifndef __ANDROID__
#include <fcntl.h>
#endif

static SDL_Window *g_window;
static int g_frames;
static uint64_t g_movie_skip_release;
static void load_key_script(void);
static bool g_memory_watch_installed;

/* SDL dispatches lifecycle/low-memory notifications directly to watchers;
 * they are deliberately not queued for SDL_PollEvent. No SDL/GPU calls here. */
static bool platform_memory_watch(void *unused, SDL_Event *event) {
    (void)unused;
    if (event->type == SDL_EVENT_LOW_MEMORY) {
        extern size_t rt_file_cache_trim(void);
        size_t bytes = rt_file_cache_trim();
        LOG("[MEM] low-memory: directory-name cache trimmed logical_bytes=%zu", bytes);
    }
    return true;
}

void platform_movie_closed(void) {
    if (g_movie_skip_release) {
        extern void user32_key_event(uint32_t, uint32_t, int);
        user32_key_event(0x1b, 0x01, 0);
        g_movie_skip_release = 0;
    }
}

void platform_init(void) {
    if (rt_renderer_probe_selected())
        SDL_SetHint(SDL_HINT_ANDROID_BLOCK_ON_PAUSE, "0");
    SDL_SetHint(SDL_HINT_TOUCH_MOUSE_EVENTS, "0");
    SDL_SetHint(SDL_HINT_MOUSE_TOUCH_EVENTS, "0");
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_GAMEPAD | SDL_INIT_EVENTS))
        rt_fatal("SDL_Init: %s", SDL_GetError());
    g_memory_watch_installed = SDL_AddEventWatch(platform_memory_watch, NULL);
    if (!g_memory_watch_installed) LOG("[MEM] optional memory watcher unavailable: %s", SDL_GetError());
    int w = 1280, h = 720;
    SDL_WindowFlags flags = SDL_WINDOW_VULKAN;
    if (getenv("LB_WINDOW")) sscanf(getenv("LB_WINDOW"), "%dx%d", &w, &h);  /* desktop testing */
#ifdef __ANDROID__
    flags |= SDL_WINDOW_FULLSCREEN;
    const SDL_DisplayMode *dm = SDL_GetDesktopDisplayMode(SDL_GetPrimaryDisplay());
    if (dm) { w = dm->w; h = dm->h; }
#endif
    g_window = SDL_CreateWindow(GAME_TITLE, w, h, flags);
    if (!g_window) rt_fatal("SDL_CreateWindow: %s", SDL_GetError());
    extern void user32_set_screen(int, int);
    user32_set_screen(w, h);
    extern const char *rt_vulkan_backend(void);
    LOG("platform: SDL %d, window %dx%d, Vulkan=%s", SDL_GetVersion(), w, h, rt_vulkan_backend());
    extern void touch_init(void);
    touch_init();
    load_key_script();
}

void *platform_window(void) { return g_window; }
void platform_shutdown(void) {
    if (g_memory_watch_installed) {
        SDL_RemoveEventWatch(platform_memory_watch, NULL);
        g_memory_watch_installed = false;
    }
    if (g_window) { SDL_DestroyWindow(g_window); g_window = NULL; }
    SDL_Quit();
}

/* Scripted input for automated runs: LB_KEYS="frame:Key[:frames],..." holds
 * the SDL-named key (e.g. Return, Space, Left) from that frame on. */
typedef struct { int frame, len; SDL_Scancode sc; int text; } KeyEv;
static KeyEv g_script[256];
static int g_nscript;
static bool g_keys[SDL_SCANCODE_COUNT];
static int g_padonly;  /* LB_PADONLY=1: scripted keys drive only the virtual XInput pad */

static void load_key_script(void) {
    const char *s = getenv("LB_KEYS");
    g_padonly = getenv("LB_PADONLY") && *getenv("LB_PADONLY") == '1';
    while (s && *s && g_nscript < 256) {
        char name[32] = "";
        int fr = 0, len = 10, n = 0;
        if (sscanf(s, "%d:%31[^:,]%n", &fr, name, &n) < 2) break;
        s += n;
        if (*s == ':') { s++; len = (int)strtol(s, (char **)&s, 10); }
        SDL_Scancode sc = SDL_GetScancodeFromName(name);
        if (sc != SDL_SCANCODE_UNKNOWN) g_script[g_nscript++] = (KeyEv){fr, len, sc, 0};
        else LOG("LB_KEYS: unknown key %s", name);
        if (*s == ',') s++;
    }
}

/* SDL scancode -> Windows virtual-key code */
static uint32_t vk_of(SDL_Scancode s) {
    if (s >= SDL_SCANCODE_A && s <= SDL_SCANCODE_Z) return 'A' + (s - SDL_SCANCODE_A);
    if (s >= SDL_SCANCODE_1 && s <= SDL_SCANCODE_9) return '1' + (s - SDL_SCANCODE_1);
    if (s >= SDL_SCANCODE_F1 && s <= SDL_SCANCODE_F12) return 0x70 + (s - SDL_SCANCODE_F1);
    switch (s) {
    case SDL_SCANCODE_0: return '0';
    case SDL_SCANCODE_RETURN: return 0x0D;
    case SDL_SCANCODE_ESCAPE: return 0x1B;
    case SDL_SCANCODE_BACKSPACE: return 0x08;
    case SDL_SCANCODE_TAB: return 0x09;
    case SDL_SCANCODE_SPACE: return 0x20;
    case SDL_SCANCODE_LSHIFT: case SDL_SCANCODE_RSHIFT: return 0x10;
    case SDL_SCANCODE_LCTRL: case SDL_SCANCODE_RCTRL: return 0x11;
    case SDL_SCANCODE_LALT: case SDL_SCANCODE_RALT: return 0x12;
    case SDL_SCANCODE_LEFT: return 0x25;
    case SDL_SCANCODE_UP: return 0x26;
    case SDL_SCANCODE_RIGHT: return 0x27;
    case SDL_SCANCODE_DOWN: return 0x28;
    case SDL_SCANCODE_PAGEUP: return 0x21;
    case SDL_SCANCODE_PAGEDOWN: return 0x22;
    case SDL_SCANCODE_END: return 0x23;
    case SDL_SCANCODE_HOME: return 0x24;
    case SDL_SCANCODE_INSERT: return 0x2D;
    case SDL_SCANCODE_DELETE: return 0x2E;
    case SDL_SCANCODE_GRAVE: return 0xC0;       /* ~ / ` for console */
    case SDL_SCANCODE_MINUS: return 0xBD;
    case SDL_SCANCODE_EQUALS: return 0xBB;
    case SDL_SCANCODE_LEFTBRACKET: return 0xDB;
    case SDL_SCANCODE_RIGHTBRACKET: return 0xDD;
    case SDL_SCANCODE_SEMICOLON: return 0xBA;
    case SDL_SCANCODE_APOSTROPHE: return 0xDE;
    case SDL_SCANCODE_COMMA: return 0xBC;
    case SDL_SCANCODE_PERIOD: return 0xBE;
    case SDL_SCANCODE_SLASH: return 0xBF;
    case SDL_SCANCODE_BACKSLASH: return 0xDC;
    case SDL_SCANCODE_CAPSLOCK: return 0x14;
    case SDL_SCANCODE_NUMLOCKCLEAR: return 0x90;
    case SDL_SCANCODE_SCROLLLOCK: return 0x91;
    case SDL_SCANCODE_PRINTSCREEN: return 0x2C;
    case SDL_SCANCODE_PAUSE: return 0x13;
    case SDL_SCANCODE_LGUI: return 0x5B;
    case SDL_SCANCODE_RGUI: return 0x5C;
    case SDL_SCANCODE_APPLICATION: return 0x5D;
    case SDL_SCANCODE_KP_0: return 0x60;
    case SDL_SCANCODE_KP_1: return 0x61;
    case SDL_SCANCODE_KP_2: return 0x62;
    case SDL_SCANCODE_KP_3: return 0x63;
    case SDL_SCANCODE_KP_4: return 0x64;
    case SDL_SCANCODE_KP_5: return 0x65;
    case SDL_SCANCODE_KP_6: return 0x66;
    case SDL_SCANCODE_KP_7: return 0x67;
    case SDL_SCANCODE_KP_8: return 0x68;
    case SDL_SCANCODE_KP_9: return 0x69;
    case SDL_SCANCODE_KP_MULTIPLY: return 0x6A;
    case SDL_SCANCODE_KP_PLUS: return 0x6B;
    case SDL_SCANCODE_KP_MINUS: return 0x6D;
    case SDL_SCANCODE_KP_PERIOD: return 0x6E;
    case SDL_SCANCODE_KP_DIVIDE: return 0x6F;
    case SDL_SCANCODE_KP_ENTER: return 0x0D;
    default: return 0;
    }
}

static void key_event(SDL_Scancode sc, int down) {
    extern void user32_key_event(uint32_t vk, uint32_t sc, int down);
    uint32_t vk = vk_of(sc);
    /* PC scan code: approximate with the DirectInput code, which matches set 1 */
    extern uint32_t dinput_dik_of(int sdl_scancode);
    user32_key_event(vk, dinput_dik_of(sc), down);
}

/* Emits key events for scripted keys whose state changed this frame. */
static void script_events(void) {
    static bool prev[SDL_SCANCODE_COUNT];
    if (!g_nscript) return;
    bool cur[SDL_SCANCODE_COUNT] = {0};
    for (int i = 0; i < g_nscript; i++)
        if (g_frames >= g_script[i].frame && g_frames < g_script[i].frame + g_script[i].len) cur[g_script[i].sc] = 1;
    for (int i = 0; i < g_nscript; i++) {
        SDL_Scancode sc = g_script[i].sc;
        if (cur[sc] != prev[sc]) {
            if (!g_padonly || g_script[i].text) key_event(sc, cur[sc]);
            if (!g_script[i].text) {  /* typed text drives the keyboard only, not the virtual pad */
                SDL_Event e = {0};
                e.type = cur[sc] ? SDL_EVENT_KEY_DOWN : SDL_EVENT_KEY_UP;
                e.key.scancode = sc;
                e.key.key = SDL_GetKeyFromScancode(sc, SDL_KMOD_NONE, false);
                extern void input_handle_event(const SDL_Event *e);
                input_handle_event(&e);
            }
            prev[sc] = cur[sc];
        }
    }
    /* drop typed keys that are over (their release was just sent) */
    int n = 0;
    for (int i = 0; i < g_nscript; i++)
        if (!g_script[i].text || g_frames < g_script[i].frame + g_script[i].len) g_script[n++] = g_script[i];
    g_nscript = n;
}

/* Phone keyboard: the keyboard button (touch.cpp) shows or hides it. The game
 * reads keys only through DirectInput (and turns them into characters with
 * ToUnicode), so each typed character becomes a short scripted key press,
 * with Shift held around capitals and symbols, one after another. */
static int g_text_on, g_text_hidden_frames, g_text_next;
int platform_text_input(int toggle) {
    if (toggle < 0) return g_text_on;
    g_text_on = !g_text_on;
    g_text_hidden_frames = 0;
    if (g_text_on) SDL_StartTextInput(g_window); else SDL_StopTextInput(g_window);
    LOG("keyboard %s", g_text_on ? "shown" : "hidden");
    return g_text_on;
}
static void type_key(SDL_Scancode sc, int shift) {
    if (g_nscript > 250) return;
    if (g_text_next < g_frames + 1) g_text_next = g_frames + 1;
    if (shift) {
        g_script[g_nscript++] = (KeyEv){g_text_next, 4, SDL_SCANCODE_LSHIFT, 1};
        g_script[g_nscript++] = (KeyEv){g_text_next + 1, 2, sc, 1};
        g_text_next += 5;
    } else {
        g_script[g_nscript++] = (KeyEv){g_text_next, 2, sc, 1};
        g_text_next += 3;
    }
}
/* US layout */
static void type_char(unsigned ch) {
    static const char shifted_digits[] = ")!@#$%^&*(";
    static const struct { char c, s; SDL_Scancode sc; } sym[] = {
        {' ', 0, SDL_SCANCODE_SPACE}, {'-', 0, SDL_SCANCODE_MINUS}, {'_', 1, SDL_SCANCODE_MINUS},
        {'=', 0, SDL_SCANCODE_EQUALS}, {'+', 1, SDL_SCANCODE_EQUALS}, {'\'', 0, SDL_SCANCODE_APOSTROPHE},
        {'"', 1, SDL_SCANCODE_APOSTROPHE}, {',', 0, SDL_SCANCODE_COMMA}, {'<', 1, SDL_SCANCODE_COMMA},
        {'.', 0, SDL_SCANCODE_PERIOD}, {'>', 1, SDL_SCANCODE_PERIOD}, {'/', 0, SDL_SCANCODE_SLASH},
        {'?', 1, SDL_SCANCODE_SLASH}, {';', 0, SDL_SCANCODE_SEMICOLON}, {':', 1, SDL_SCANCODE_SEMICOLON},
        {'[', 0, SDL_SCANCODE_LEFTBRACKET}, {']', 0, SDL_SCANCODE_RIGHTBRACKET}, {'`', 0, SDL_SCANCODE_GRAVE},
        {'~', 1, SDL_SCANCODE_GRAVE}, {'\n', 0, SDL_SCANCODE_RETURN},
    };
    if (ch >= 'a' && ch <= 'z') { type_key((SDL_Scancode)(SDL_SCANCODE_A + ch - 'a'), 0); return; }
    if (ch >= 'A' && ch <= 'Z') { type_key((SDL_Scancode)(SDL_SCANCODE_A + ch - 'A'), 1); return; }
    if (ch == '0') { type_key(SDL_SCANCODE_0, 0); return; }
    if (ch >= '1' && ch <= '9') { type_key((SDL_Scancode)(SDL_SCANCODE_1 + ch - '1'), 0); return; }
    for (int i = 0; i < 10; i++)
        if (ch == (unsigned char)shifted_digits[i]) { type_key(i ? (SDL_Scancode)(SDL_SCANCODE_1 + i - 1) : SDL_SCANCODE_0, 1); return; }
    for (unsigned i = 0; i < sizeof sym / sizeof sym[0]; i++)
        if (ch == (unsigned char)sym[i].c) { type_key(sym[i].sc, sym[i].s); return; }
}
/* While the phone keyboard is up: characters arrive as SDL_EVENT_TEXT_INPUT (the
 * key events SDL makes up for them are pressed and released at once, too
 * fast for DirectInput polling), Backspace and Enter as key presses. Returns
 * 1 when the event was used. */
static int text_event(const SDL_Event *e) {
    if (!g_text_on) return 0;
    if (e->type == SDL_EVENT_TEXT_INPUT) {
        for (const unsigned char *p = (const unsigned char *)e->text.text; *p; p++)
            if (*p < 0x80) type_char(*p);
        return 1;
    }
    if (e->type == SDL_EVENT_KEY_DOWN || e->type == SDL_EVENT_KEY_UP) {
        SDL_Scancode sc = e->key.scancode;
        int special = sc == SDL_SCANCODE_BACKSPACE || sc == SDL_SCANCODE_RETURN || sc == SDL_SCANCODE_ESCAPE ||
                      sc == SDL_SCANCODE_TAB || sc == SDL_SCANCODE_DELETE ||
                      (sc >= SDL_SCANCODE_RIGHT && sc <= SDL_SCANCODE_UP);
        if (special && e->type == SDL_EVENT_KEY_DOWN && !e->key.repeat) type_key(sc, 0);
        return special || SDL_GetKeyFromScancode(sc, SDL_KMOD_NONE, false) < 0x80 || sc == SDL_SCANCODE_LSHIFT || sc == SDL_SCANCODE_RSHIFT;
    }
    return 0;
}
const bool *platform_keys(int *n);
/* Shift as the game should see it (ToUnicode gets the game's own key state). */
int platform_shift_down(void) {
    const bool *ks = platform_keys(NULL);
    return ks[SDL_SCANCODE_LSHIFT] || ks[SDL_SCANCODE_RSHIFT];
}

const bool *platform_keys(int *n) {
    int nk;
    const bool *ks = SDL_GetKeyboardState(&nk);
    if (!g_nscript || g_padonly) { if (n) *n = nk; return ks; }
    memcpy(g_keys, ks, nk < SDL_SCANCODE_COUNT ? nk : SDL_SCANCODE_COUNT);
    for (int i = 0; i < g_nscript; i++)
        if (g_frames >= g_script[i].frame && g_frames < g_script[i].frame + g_script[i].len) g_keys[g_script[i].sc] = 1;
    if (n) *n = SDL_SCANCODE_COUNT;
    return g_keys;
}

/* Interactive test input: LB_KEYFIFO=path, lines "Key[:frames]" are queued
 * at the current frame (desktop testing only). */
static void poll_key_fifo(void) {
#ifndef __ANDROID__
    static FILE *fifo;
    static int tried;
    if (!tried) {
        tried = 1;
        const char *p = getenv("LB_KEYFIFO");
        if (p) {
            int fd = open(p, O_RDONLY | O_NONBLOCK);
            if (fd >= 0) fifo = fdopen(fd, "r");
        }
    }
    if (!fifo) return;
    char line[64];
    while (fgets(line, sizeof line, fifo)) {
        char name[32] = "";
        int len = 8;
        if (!strncmp(line, "dump ", 5)) {  /* "dump <file>": save the exe's data sections */
            line[strcspn(line, "\n")] = 0;
            FILE *d = fopen(line + 5, "wb");
            if (d) { fwrite(MEM + 0x934000, 1, 0x20E2490, d); fclose(d); }
            LOG("keyfifo: dumped data to %s at frame %d", line + 5, g_frames);
            continue;
        }
        if (sscanf(line, "%31[^:\n]:%d", name, &len) < 1) continue;
        SDL_Scancode sc = SDL_GetScancodeFromName(name);
        if (sc == SDL_SCANCODE_UNKNOWN || g_nscript >= 256) continue;
        g_script[g_nscript++] = (KeyEv){g_frames + 1, len, sc, 0};
        LOG("keyfifo: %s at frame %d", name, g_frames + 1);
    }
    clearerr(fifo);
#endif
}

static void map_window_to_guest(float fx, float fy, int *ox, int *oy) {
    extern void user32_get_screen(int *w, int *h);
    extern void bridge_view_rect(float *x0, float *y0, float *x1, float *y1);
    int ww = 0, wh = 0, rw = 1280, rh = 720;
    SDL_GetWindowSize(g_window, &ww, &wh);
    user32_get_screen(&rw, &rh);
    float nx = ww > 0 ? fx / (float)ww : 0.0f;
    float ny = wh > 0 ? fy / (float)wh : 0.0f;
    float vx0 = 0.0f, vy0 = 0.0f, vx1 = 1.0f, vy1 = 1.0f;
    bridge_view_rect(&vx0, &vy0, &vx1, &vy1);
    if (vx1 > vx0 && vy1 > vy0) {
        nx = (nx - vx0) / (vx1 - vx0);
        ny = (ny - vy0) / (vy1 - vy0);
    }
    if (nx < 0.0f) nx = 0.0f; else if (nx > 1.0f) nx = 1.0f;
    if (ny < 0.0f) ny = 0.0f; else if (ny > 1.0f) ny = 1.0f;
    *ox = (int)(nx * (float)rw + 0.5f);
    *oy = (int)(ny * (float)rh + 0.5f);
}

void platform_present_hook(void) {
    extern void user32_sync_relative_mouse(void);
    extern void touch_frame_tick(void);
    user32_sync_relative_mouse();
    touch_frame_tick();
    static float s_xrel_acc = 0.0f, s_yrel_acc = 0.0f, s_wheel_acc = 0.0f;
    SDL_Event e;
    if (g_movie_skip_release && SDL_GetTicks() >= g_movie_skip_release) platform_movie_closed();
    poll_key_fifo();
    while (SDL_PollEvent(&e)) {
        extern int bink_fullscreen_active(void);
        static int movie_tap;
        if (e.type == SDL_EVENT_FINGER_DOWN && bink_fullscreen_active()) {
            extern void user32_key_event(uint32_t, uint32_t, int);
            user32_key_event(0x1b, 0x01, 1); // Tap anywhere to skip an intro.
            // Android may deliver DOWN and UP in the same SDL batch. Keep
            // Escape down long enough for the movie loop to sample it.
            g_movie_skip_release = SDL_GetTicks() + 200;
            movie_tap = 1;
            continue;
        }
        if (e.type == SDL_EVENT_FINGER_UP && movie_tap) {
            movie_tap = 0;
            continue;
        }
        if (e.type == SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED ||
            e.type == SDL_EVENT_WINDOW_RESIZED ||
            e.type == SDL_EVENT_WINDOW_DISPLAY_CHANGED ||
            e.type == SDL_EVENT_DISPLAY_ORIENTATION ||
            e.type == SDL_EVENT_WINDOW_EXPOSED) {
            extern void bridge_on_window_resized(void);
            bridge_on_window_resized();
        }
        if (e.type == SDL_EVENT_WINDOW_FOCUS_LOST ||
            e.type == SDL_EVENT_WILL_ENTER_BACKGROUND) {
            rt_performance_focus(0);
            extern void touch_cancel_input(void);
            extern void user32_release_inputs(void);
            touch_cancel_input();
            user32_release_inputs();
        }
        if (e.type == SDL_EVENT_WINDOW_FOCUS_GAINED ||
            e.type == SDL_EVENT_DID_ENTER_FOREGROUND) rt_performance_focus(1);
        if (e.type == SDL_EVENT_QUIT) {
            LOG("quit requested");
            fflush(NULL);
            exit(0);
        }
        if (text_event(&e)) continue;
        extern int user32_is_cursor_visible(void);
        extern int user32_is_radial_menu_open(void);
        extern void user32_clear_vk_silent(uint32_t vk);
        extern int user32_radial_is_orders(void);
        extern void user32_radial_close_silent(void);
        extern void user32_radial_switch_silent(int want_orders);
        extern void user32_radial_commit(void);
        static SDL_Scancode s_rad_held_sc = 0;
        static SDL_Scancode s_rad_latch_sc = 0;
        static uint64_t s_rad_down_ms = 0;
        static int s_rad_moved = 0, s_rad_move_acc = 0, s_rad_switched = 0;
        {
            int rad_now = user32_is_radial_menu_open();
            if (!rad_now && (s_rad_latch_sc || s_rad_held_sc) &&
                (SDL_GetTicks() - s_rad_down_ms) > 150) {
                s_rad_latch_sc = 0;
                s_rad_held_sc = 0;
                s_rad_moved = 0;
                s_rad_move_acc = 0;
                s_rad_switched = 0;
                user32_clear_vk_silent('Z');
                user32_clear_vk_silent('X');
            }
        }
        if (e.type == SDL_EVENT_KEY_DOWN || e.type == SDL_EVENT_KEY_UP) {
            int in_radial = user32_is_radial_menu_open();
            int vis = user32_is_cursor_visible();
            SDL_Scancode sc = e.key.scancode;
            int is_rad_key = (sc == SDL_SCANCODE_Z || sc == SDL_SCANCODE_X);
            if (!g_text_on && is_rad_key && (!vis || in_radial)) {
                if (e.type == SDL_EVENT_KEY_DOWN) {
                    extern void input_note_kbmouse_activity(void);
                    input_note_kbmouse_activity();
                    if (e.key.repeat) continue;
                    uint64_t now = SDL_GetTicks();
                    if (!in_radial && s_rad_latch_sc == 0) {
                        s_rad_held_sc = sc;
                        s_rad_down_ms = now;
                        s_rad_moved = 0;
                        s_rad_move_acc = 0;
                        s_rad_switched = 0;
                        key_event(sc, 1);
                    } else {
                        if (now - s_rad_down_ms < 250 && !s_rad_moved) {
                            continue;
                        }
                        if (s_rad_moved) {
                            if (s_rad_switched) user32_radial_commit();
                            else if (s_rad_latch_sc) key_event(s_rad_latch_sc, 0);
                            else key_event(sc, 0);
                            s_rad_latch_sc = 0;
                            s_rad_held_sc = 0;
                            s_rad_moved = 0;
                            s_rad_move_acc = 0;
                            s_rad_switched = 1; /* swallow matching KEY_UP */
                        } else {
                            int cur_orders = user32_radial_is_orders();
                            int want_orders = (sc == SDL_SCANCODE_Z);
                            if ((want_orders && cur_orders && !s_rad_switched) ||
                                (!want_orders && !cur_orders && !s_rad_switched)) {
                                user32_radial_switch_silent(!want_orders);
                                s_rad_latch_sc = sc;
                                s_rad_held_sc = sc;
                                s_rad_down_ms = now;
                                s_rad_moved = 0;
                                s_rad_move_acc = 0;
                                s_rad_switched = 1;
                                user32_clear_vk_silent('Z');
                                user32_clear_vk_silent('X');
                            } else if ((want_orders && !cur_orders) || (!want_orders && cur_orders)) {
                                if (!s_rad_switched) {
                                    user32_radial_switch_silent(want_orders);
                                    s_rad_latch_sc = sc;
                                    s_rad_held_sc = sc;
                                    s_rad_down_ms = now;
                                    s_rad_moved = 0;
                                    s_rad_move_acc = 0;
                                    s_rad_switched = 1;
                                    user32_clear_vk_silent('Z');
                                    user32_clear_vk_silent('X');
                                } else {
                                    user32_radial_close_silent();
                                    s_rad_latch_sc = 0;
                                    s_rad_held_sc = 0;
                                    s_rad_moved = 0;
                                    s_rad_move_acc = 0;
                                    s_rad_switched = 1;
                                    user32_clear_vk_silent('Z');
                                    user32_clear_vk_silent('X');
                                }
                            } else {
                                user32_radial_close_silent();
                                s_rad_latch_sc = 0;
                                s_rad_held_sc = 0;
                                s_rad_moved = 0;
                                s_rad_move_acc = 0;
                                s_rad_switched = 1;
                                user32_clear_vk_silent('Z');
                                user32_clear_vk_silent('X');
                            }
                        }
                    }
                    continue;
                } else { /* SDL_EVENT_KEY_UP for Z/X */
                    if (s_rad_switched) {
                        if (s_rad_latch_sc == 0) s_rad_switched = 0;
                        user32_clear_vk_silent(vk_of(sc));
                        continue;
                    }
                    if (s_rad_held_sc == sc) {
                        uint64_t dt = SDL_GetTicks() - s_rad_down_ms;
                        s_rad_held_sc = 0;
                        if (dt < 220 && !s_rad_moved && (!vis || in_radial)) {
                            s_rad_latch_sc = sc;
                            continue;
                        }
                        s_rad_latch_sc = 0;
                        s_rad_moved = 0;
                        s_rad_move_acc = 0;
                        key_event(sc, 0);
                        continue;
                    }
                    if (s_rad_latch_sc != 0) continue;
                }
            } else if (!g_text_on && e.type == SDL_EVENT_KEY_DOWN && sc == SDL_SCANCODE_ESCAPE &&
                       in_radial && s_rad_latch_sc != 0) {
                user32_radial_close_silent();
                user32_clear_vk_silent('Z');
                user32_clear_vk_silent('X');
                s_rad_latch_sc = 0;
                s_rad_held_sc = 0;
                s_rad_moved = 0;
                s_rad_move_acc = 0;
                s_rad_switched = 0;
                continue;
            }
            if (e.type == SDL_EVENT_KEY_DOWN) {
                extern void input_note_kbmouse_activity(void);
                input_note_kbmouse_activity();
                /* Do not re-fire key binds (e.g. +mouse_menu Orders/QA) on OS key auto-repeat while in-game. */
                if (e.key.repeat && (!vis || in_radial)) continue;
            }
            key_event(e.key.scancode, e.type == SDL_EVENT_KEY_DOWN);
        } else if (e.type == SDL_EVENT_MOUSE_MOTION && e.motion.which != SDL_TOUCH_MOUSEID) {
            extern void user32_mouse_motion(int x, int y, int xrel, int yrel);
            int x = 0, y = 0;
            map_window_to_guest(e.motion.x, e.motion.y, &x, &y);
            s_xrel_acc += e.motion.xrel;
            s_yrel_acc += e.motion.yrel;
            int dx = (int)s_xrel_acc;
            int dy = (int)s_yrel_acc;
            s_xrel_acc -= (float)dx;
            s_yrel_acc -= (float)dy;
            if (dx != 0 || dy != 0) {
                extern void input_note_kbmouse_activity(void);
                input_note_kbmouse_activity();
                if (user32_is_radial_menu_open()) {
                    s_rad_move_acc += (dx < 0 ? -dx : dx) + (dy < 0 ? -dy : dy);
                    if (s_rad_move_acc >= 20) s_rad_moved = 1;
                }
            }
            user32_mouse_motion(x, y, dx, dy);
        } else if ((e.type == SDL_EVENT_MOUSE_BUTTON_DOWN || e.type == SDL_EVENT_MOUSE_BUTTON_UP) &&
                   e.button.which != SDL_TOUCH_MOUSEID) {
            if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN && s_rad_latch_sc != 0 && user32_is_radial_menu_open()) {
                if (e.button.button == SDL_BUTTON_LEFT) {
                    if (s_rad_switched) user32_radial_commit();
                    else key_event(s_rad_latch_sc, 0);
                    s_rad_latch_sc = 0;
                    s_rad_held_sc = 0;
                    s_rad_moved = 0;
                    s_rad_move_acc = 0;
                    s_rad_switched = 0;
                    continue;
                } else if (e.button.button == SDL_BUTTON_RIGHT) {
                    user32_radial_close_silent();
                    user32_clear_vk_silent('Z');
                    user32_clear_vk_silent('X');
                    s_rad_latch_sc = 0;
                    s_rad_held_sc = 0;
                    s_rad_moved = 0;
                    s_rad_move_acc = 0;
                    s_rad_switched = 0;
                    continue;
                }
            }
            if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN) {
                extern void input_note_kbmouse_activity(void);
                input_note_kbmouse_activity();
            }
            extern void user32_mouse_button(int button, int down, int x, int y);
            int x = 0, y = 0;
            map_window_to_guest(e.button.x, e.button.y, &x, &y);
            user32_mouse_button(e.button.button, e.type == SDL_EVENT_MOUSE_BUTTON_DOWN, x, y);
        } else if (e.type == SDL_EVENT_MOUSE_WHEEL) {
            float mx = 0, my = 0;
            SDL_GetMouseState(&mx, &my);
            int x = 0, y = 0;
            map_window_to_guest(mx, my, &x, &y);
            s_wheel_acc += e.wheel.y;
            int wd = (int)s_wheel_acc;
            s_wheel_acc -= (float)wd;
            if (wd != 0) {
                extern void user32_mouse_wheel(int delta, int x, int y);
                user32_mouse_wheel(wd, x, y);
            }
        }
        extern void input_handle_event(const SDL_Event *e);
        input_handle_event(&e);
        extern void touch_handle_event(const SDL_Event *e);
        touch_handle_event(&e);
    }
    script_events();
#ifdef __ANDROID__
    /* closed with the phone's Back key or its own button: follow it */
    if (g_text_on) {
        g_text_hidden_frames = SDL_ScreenKeyboardShown(g_window) ? 0 : g_text_hidden_frames + 1;
        if (g_text_hidden_frames > 60) platform_text_input(1);
    }
#endif
    g_frames++;
#ifdef GAME_SKYRIM
    /* bGamepadEnable (Controls menu toggle, not read from the INI at boot):
     * always on, the phone's pad and touch overlay are XInput pads. */
    M8(0x12C3650) = 1;
#endif
    if (g_frames % 300 == 0) LOG("frame %d", g_frames);
    {   /* canary: the main thread's static TLS pointer (TEB slot 0 +0x2C) */
        static uint32_t last;
        uint32_t v = M32(GUEST_TEB_BASE + 0x2C);
        if (last && v != last)
            fprintf(stderr, "frame %d: main TEB+0x2C changed %08x -> %08x (TEB+0x24 tid %u, +0x1000 %08x)\n",
                    g_frames, last, v, M32(GUEST_TEB_BASE + 0x24), M32(GUEST_TEB_BASE + 0x1000));
        last = v;
    }
}
void platform_window_size(int *w, int *h) { if (g_window) SDL_GetWindowSize(g_window, w, h); }
int platform_frame_count(void) { return g_frames; }
