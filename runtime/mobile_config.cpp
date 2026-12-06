#include "rt.h"
#include "mobile_config_data.h"
#include <errno.h>
#include <fcntl.h>
#include <unistd.h>

static void install_if_missing(const char *relative, const char *contents, size_t length) {
    char path[1200];
    snprintf(path, sizeof(path), "%s/%s", g_game_dir, relative);
    int fd = open(path, O_WRONLY | O_CREAT | O_EXCL, 0644);
    if (fd < 0) {
        if (errno != EEXIST) LOG("mobile config: cannot create %s: %s", path, strerror(errno));
        return;
    }
    size_t offset = 0;
    while (offset < length) {
        ssize_t n = write(fd, contents + offset, length - offset);
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) { close(fd); unlink(path); LOG("mobile config: write failed"); return; }
        offset += (size_t)n;
    }
    close(fd);
    LOG("mobile config: installed editable defaults at %s", path);
}

#include <string.h>

static void write_file_exact(const char *path, const char *contents, size_t length) {
    int fd = open(path, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        LOG("mobile config: cannot write %s: %s", path, strerror(errno));
        return;
    }
    size_t offset = 0;
    while (offset < length) {
        ssize_t n = write(fd, contents + offset, length - offset);
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) { close(fd); LOG("mobile config: write failed"); return; }
        offset += (size_t)n;
    }
    close(fd);
    LOG("mobile config: installed editable defaults at %s", path);
}

static void install_or_upgrade_mobile_cfg(const char *contents, size_t length) {
    char path[1200];
    snprintf(path, sizeof(path), "%s/left4dead2/cfg/l4d2_android.cfg", g_game_dir);
    FILE *f = fopen(path, "r");
    if (f) {
        char buf[2048];
        size_t n = fread(buf, 1, sizeof(buf) - 1, f);
        buf[n] = '\0';
        fclose(f);
        /* Upgrade older l4d2_android.cfg snapshots cleanly when new defaults are added */
        if (!strstr(buf, "bind Y_BUTTON +use") && !strstr(buf, "cl_cloud_settings") && !strstr(buf, "mat_antialias")) return;
    }
    write_file_exact(path, contents, length);
}

static void install_or_upgrade_joystick(const char *contents, size_t length) {
    char path[1200];
    snprintf(path, sizeof(path), "%s/left4dead2/cfg/joystick.cfg", g_game_dir);
    FILE *f = fopen(path, "r");
    if (f) {
        char buf[1024];
        size_t n = fread(buf, 1, sizeof(buf) - 1, f);
        buf[n] = '\0';
        fclose(f);
        if (strstr(buf, "X_BUTTON")) return;
    }
    write_file_exact(path, contents, length);
}

static void strip_appended_joy_binds(const char *relative) {
    char path[1200];
    snprintf(path, sizeof(path), "%s/%s", g_game_dir, relative);
    FILE *f = fopen(path, "r");
    if (!f) return;
    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    if (sz < 0 || sz > 262144) { fclose(f); return; }
    fseek(f, 0, SEEK_SET);
    char *buf = (char *)malloc((size_t)sz + 1);
    if (!buf) { fclose(f); return; }
    size_t n = fread(buf, 1, (size_t)sz, f);
    buf[n] = '\0';
    fclose(f);

    /* Remove controller block appended by older builds; GameUI's "Use Defaults"
     * parses config_default.cfg into a 1-key-per-action map so controller lines
     * at the bottom overwrite SPACE, e, r, q, f, 3..5, and MOUSE1..MOUSE3. */
    char *cut = strstr(buf, "\nbind \"A_BUTTON\" \"+jump\"");
    if (!cut) cut = strstr(buf, "\r\nbind \"A_BUTTON\" \"+jump\"");
    if (cut) {
        size_t new_len = (size_t)(cut - buf);
        while (new_len > 0 && (buf[new_len - 1] == '\n' || buf[new_len - 1] == '\r')) new_len--;
        buf[new_len++] = '\n';
        write_file_exact(path, buf, new_len);
        LOG("mobile config: stripped controller block from %s", path);
    }
    free(buf);
}

static void disable_360controller_unbindall(void) {
    char path[1200];
    snprintf(path, sizeof(path), "%s/left4dead2/cfg/360controller.cfg", g_game_dir);
    FILE *f = fopen(path, "r");
    if (!f) return;
    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    if (sz < 0 || sz > 262144) { fclose(f); return; }
    fseek(f, 0, SEEK_SET);
    char *buf = (char *)malloc((size_t)sz + 1);
    if (!buf) { fclose(f); return; }
    size_t n = fread(buf, 1, (size_t)sz, f);
    buf[n] = '\0';
    fclose(f);

    const char *p = buf;
    while (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') p++;
    if (!strncasecmp(p, "unbindall", 9) &&
        (p[9] == '\0' || p[9] == ' ' || p[9] == '\t' || p[9] == '\r' || p[9] == '\n')) {
        size_t prefix = (size_t)(p - buf);
        size_t rest = strlen(p + 9);
        static const char k_comment[] = "// unbindall (disabled for hybrid input)";
        char *out = (char *)malloc(prefix + sizeof(k_comment) + rest + 1);
        if (out) {
            memcpy(out, buf, prefix);
            memcpy(out + prefix, k_comment, sizeof(k_comment) - 1);
            memcpy(out + prefix + sizeof(k_comment) - 1, p + 9, rest);
            write_file_exact(path, out, prefix + sizeof(k_comment) - 1 + rest);
            free(out);
            LOG("mobile config: disabled unbindall in %s", path);
        }
    }
    free(buf);
}

static int is_controller_key_name(const char *k) {
    static const char *const k_pad_keys[] = {
        "A_BUTTON", "B_BUTTON", "X_BUTTON", "Y_BUTTON",
        "R_TRIGGER", "L_TRIGGER", "R_SHOULDER", "L_SHOULDER",
        "STICK1", "STICK2", "UP", "DOWN", "LEFT", "RIGHT",
        "BACK", "START", "S1_UP", "S1_DOWN"
    };
    for (size_t i = 0; i < sizeof(k_pad_keys) / sizeof(k_pad_keys[0]); i++) {
        if (!strcasecmp(k, k_pad_keys[i])) return 1;
    }
    return 0;
}

static const char *parse_cfg_token(const char *p, char *out, size_t out_sz) {
    while (*p == ' ' || *p == '\t') p++;
    if (!*p || *p == '\r' || *p == '\n') return NULL;
    size_t len = 0;
    if (*p == '"') {
        p++;
        while (*p && *p != '"' && *p != '\r' && *p != '\n') {
            if (len + 1 < out_sz) out[len++] = *p;
            p++;
        }
        if (*p == '"') p++;
    } else {
        while (*p && *p != ' ' && *p != '\t' && *p != '\r' && *p != '\n') {
            if (len + 1 < out_sz) out[len++] = *p;
            p++;
        }
    }
    out[len] = '\0';
    return p;
}

/* Repair missing keyboard/mouse or controller bindings in config.cfg without
 * overwriting any custom user bindings. Optionally writes semicolon-separated
 * bind lines into out_cmds for live in-memory re-application. */
extern "C" int rt_repair_hybrid_cfg(char *out_cmds, size_t out_cap) {
    if (out_cmds && out_cap > 0) out_cmds[0] = '\0';
    char path[1200];
    snprintf(path, sizeof(path), "%s/left4dead2/cfg/config.cfg", g_game_dir);
    FILE *f = fopen(path, "r");
    if (!f) return 0;
    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    if (sz < 0 || sz > 524288) { fclose(f); return 0; }
    fseek(f, 0, SEEK_SET);
    char *buf = (char *)malloc((size_t)sz + 1);
    if (!buf) { fclose(f); return 0; }
    size_t n = fread(buf, 1, (size_t)sz, f);
    buf[n] = '\0';
    fclose(f);

    struct BindEntry { char key[32]; char cmd[64]; };
    static const struct BindEntry k_joy_defaults[] = {
        {"A_BUTTON", "+jump"},
        {"B_BUTTON", "+reload"},
        {"X_BUTTON", "+use"},
        {"Y_BUTTON", "lastinv"},
        {"R_TRIGGER", "+attack"},
        {"L_TRIGGER", "+attack2"},
        {"L_SHOULDER", "toggle_duck"},
        {"R_SHOULDER", "+lookspin"},
        {"STICK1", "vocalize smartlook"},
        {"STICK2", "+zoom"},
        {"UP", "impulse 100"},
        {"LEFT", "slot3"},
        {"RIGHT", "slot4"},
        {"DOWN", "slot5"},
        {"BACK", "togglescores"},
        {"START", "gameui_activate"},
    };
    static const struct BindEntry k_kbm_defaults[] = {
        {"w", "+forward"},
        {"s", "+back"},
        {"a", "+moveleft"},
        {"d", "+moveright"},
        {"SPACE", "+jump"},
        {"CTRL", "+duck"},
        {"e", "+use"},
        {"r", "+reload"},
        {"f", "impulse 100"},
        {"t", "impulse 201"},
        {"c", "+voicerecord"},
        {"z", "+mouse_menu Orders"},
        {"x", "+mouse_menu QA"},
        {"y", "messagemode"},
        {"u", "messagemode2"},
        {"q", "lastinv"},
        {"1", "slot1"},
        {"2", "slot2"},
        {"3", "slot3"},
        {"4", "slot4"},
        {"5", "slot5"},
        {"MOUSE1", "+attack"},
        {"MOUSE2", "+attack2"},
        {"MOUSE3", "+zoom"},
        {"TAB", "+showscores"},
        {"`", "toggleconsole"},
    };

    bool joy_bound[sizeof(k_joy_defaults) / sizeof(k_joy_defaults[0])] = {};
    bool kbm_action_bound[sizeof(k_kbm_defaults) / sizeof(k_kbm_defaults[0])] = {};
    bool kbm_key_bound[sizeof(k_kbm_defaults) / sizeof(k_kbm_defaults[0])] = {};

    const char *cur = buf;
    while (*cur) {
        const char *eol = strchr(cur, '\n');
        size_t linelen = eol ? (size_t)(eol - cur) : strlen(cur);
        char line[512];
        if (linelen < sizeof(line)) {
            memcpy(line, cur, linelen);
            line[linelen] = '\0';
            char verb[32], key[64], cmd[128];
            const char *p = parse_cfg_token(line, verb, sizeof(verb));
            if (p && !strcasecmp(verb, "bind")) {
                p = parse_cfg_token(p, key, sizeof(key));
                if (p) p = parse_cfg_token(p, cmd, sizeof(cmd));
                if (p && key[0] && cmd[0]) {
                    if (is_controller_key_name(key)) {
                        for (size_t i = 0; i < sizeof(k_joy_defaults) / sizeof(k_joy_defaults[0]); i++) {
                            if (!strcasecmp(key, k_joy_defaults[i].key)) joy_bound[i] = true;
                        }
                    } else {
                        for (size_t i = 0; i < sizeof(k_kbm_defaults) / sizeof(k_kbm_defaults[0]); i++) {
                            if (!strcasecmp(cmd, k_kbm_defaults[i].cmd)) kbm_action_bound[i] = true;
                            if (!strcasecmp(key, k_kbm_defaults[i].key)) kbm_key_bound[i] = true;
                        }
                    }
                }
            }
        }
        if (!eol) break;
        cur = eol + 1;
    }
    free(buf);

    char append_buf[2048];
    size_t append_len = 0;
    size_t cmd_len = 0;
    int repaired = 0;

    auto add_bind = [&](const char *key, const char *cmd) {
        repaired++;
        int w = snprintf(append_buf + append_len, sizeof(append_buf) - append_len,
                         "bind \"%s\" \"%s\"\n", key, cmd);
        if (w > 0 && append_len + (size_t)w < sizeof(append_buf)) append_len += (size_t)w;
        if (out_cmds && out_cap > 0 && cmd_len + 1 < out_cap) {
            int cw = snprintf(out_cmds + cmd_len, out_cap - cmd_len,
                              "bind \"%s\" \"%s\"\n", key, cmd);
            if (cw > 0 && cmd_len + (size_t)cw < out_cap) cmd_len += (size_t)cw;
        }
    };

    for (size_t i = 0; i < sizeof(k_kbm_defaults) / sizeof(k_kbm_defaults[0]); i++) {
        if (!kbm_action_bound[i] && !kbm_key_bound[i]) {
            add_bind(k_kbm_defaults[i].key, k_kbm_defaults[i].cmd);
        }
    }
    for (size_t i = 0; i < sizeof(k_joy_defaults) / sizeof(k_joy_defaults[0]); i++) {
        if (!joy_bound[i]) {
            add_bind(k_joy_defaults[i].key, k_joy_defaults[i].cmd);
        }
    }

    if (!repaired) return 0;

    int fd = open(path, O_WRONLY | O_APPEND);
    if (fd >= 0) {
        const char nl = '\n';
        (void)write(fd, &nl, 1);
        size_t offset = 0;
        while (offset < append_len) {
            ssize_t w = write(fd, append_buf + offset, append_len - offset);
            if (w < 0 && errno == EINTR) continue;
            if (w <= 0) break;
            offset += (size_t)w;
        }
        close(fd);
        LOG("mobile config: repaired %d missing hybrid binds in %s", repaired, path);
    }
    return repaired;
}

static void upgrade_default_player_name(void) {
    char path[1200];
    snprintf(path, sizeof(path), "%s/left4dead2/cfg/config.cfg", g_game_dir);
    FILE *f = fopen(path, "r");
    if (!f) return;
    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    if (sz < 0 || sz > 524288) { fclose(f); return; }
    fseek(f, 0, SEEK_SET);
    char *buf = (char *)malloc((size_t)sz + 1);
    if (!buf) { fclose(f); return; }
    size_t n = fread(buf, 1, (size_t)sz, f);
    buf[n] = '\0';
    fclose(f);

    static const char k_old[] = "name \"Survivor\"";
    static const char k_new[] = "name \"XHYN_PH\"";
    char *hit = strstr(buf, k_old);
    if (hit) {
        size_t old_len = sizeof(k_old) - 1;
        size_t new_len = sizeof(k_new) - 1;
        size_t pre = (size_t)(hit - buf);
        size_t post = strlen(hit + old_len);
        char *out = (char *)malloc(pre + new_len + post + 1);
        if (out) {
            memcpy(out, buf, pre);
            memcpy(out + pre, k_new, new_len);
            memcpy(out + pre + new_len, hit + old_len, post);
            write_file_exact(path, out, pre + new_len + post);
            free(out);
            LOG("mobile config: upgraded default player name to XHYN_PH");
        }
    }
    free(buf);
}

extern "C" void rt_install_mobile_config(void) {
    install_or_upgrade_mobile_cfg(k_mobile_config, sizeof(k_mobile_config) - 1);
    static const char k_joy_cfg[] =
        "joystick 1\n"
        "joy_advanced 1\n"
        "joy_name \"L4D Xbox360 Joystick Configuration\"\n"
        "joy_advaxisx 3\njoy_advaxisy 1\njoy_advaxisz 0\n"
        "joy_advaxisr 2\njoy_advaxisu 4\njoy_advaxisv 0\n"
        "joy_forwardsensitivity -1.0\njoy_sidesensitivity 1.0\n"
        "joy_pitchsensitivity 1.0\njoy_yawsensitivity -1.5\n"
        "joy_forwardthreshold 0.1\njoy_sidethreshold 0.1\n"
        "joyadvancedupdate\n+jlook\n"
        "bind \"A_BUTTON\" \"+jump\"\n"
        "bind \"B_BUTTON\" \"+reload\"\n"
        "bind \"X_BUTTON\" \"+use\"\n"
        "bind \"Y_BUTTON\" \"lastinv\"\n"
        "bind \"R_TRIGGER\" \"+attack\"\n"
        "bind \"L_TRIGGER\" \"+attack2\"\n"
        "bind \"L_SHOULDER\" \"toggle_duck\"\n"
        "bind \"R_SHOULDER\" \"+lookspin\"\n"
        "bind \"STICK1\" \"vocalize smartlook\"\n"
        "bind \"STICK2\" \"+zoom\"\n"
        "bind \"UP\" \"impulse 100\"\n"
        "bind \"LEFT\" \"slot3\"\n"
        "bind \"RIGHT\" \"slot4\"\n"
        "bind \"DOWN\" \"slot5\"\n"
        "bind \"BACK\" \"togglescores\"\n"
        "bind \"START\" \"gameui_activate\"\n";
    install_or_upgrade_joystick(k_joy_cfg, sizeof(k_joy_cfg) - 1);
    strip_appended_joy_binds("left4dead2/cfg/config_default.cfg");
    disable_360controller_unbindall();
    upgrade_default_player_name();
    rt_repair_hybrid_cfg(nullptr, 0);
    static const char movies[] = "media/valve.bik\nmedia/l4d2_intro.bik\n";
    install_if_missing("left4dead2/media/startupvids.txt", movies, sizeof(movies) - 1);
}
