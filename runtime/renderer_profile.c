#define _GNU_SOURCE
#include "rt.h"
#include "renderer_profile.h"
#include "renderer_backend.h"
#include "renderer_storage.h"
#include "perf.h"
#include <errno.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>
#ifdef __ANDROID__
#include <SDL3/SDL.h>
#endif

/* Private, startup-only overrides for reproducible renderer comparisons.
 * Normal play never creates this file. Cache tags cannot escape the cache dir. */
static struct {
    int gpl, mesa_cache;
    int threads, latency, interval;
    char pace[32];
    char tag[33], autotune[24];
} profile = {.gpl=-1, .mesa_cache=1, .threads=-1, .latency=-1, .interval=-1};
static int diagnostic;
static RendererStorage storage;

static int storage_mkdirs(const char *path) {
    char copy[1200];
    int n = snprintf(copy, sizeof(copy), "%s", path);
    if (n <= 0 || (size_t)n >= sizeof(copy)) return 0;
    for (char *p = copy + 1; ; ++p) {
        if (*p && *p != '/') continue;
        char ch = *p;
        *p = 0;
        struct stat st;
        int ok = (!mkdir(copy, 0700) || errno == EEXIST) &&
                 !stat(copy, &st) && S_ISDIR(st.st_mode);
        *p = ch;
        if (!ok) return 0;
        if (!ch) return 1;
    }
}

static FILE *storage_open(const char *path, char temp[1280]) {
    int n = snprintf(temp, 1280, "%s.tmp-XXXXXX", path);
    if (n <= 0 || n >= 1280) return NULL;
    int fd = mkstemp(temp);
    if (fd < 0) return NULL;
    FILE *f = fdopen(fd, "w");
    if (!f) { close(fd); unlink(temp); }
    return f;
}

static int storage_commit(FILE *f, const char *temp, const char *path) {
    int ok = !ferror(f) && !fflush(f) && !fsync(fileno(f));
    if (fclose(f)) ok = 0;
    if (ok) ok = !rename(temp, path);
    if (!ok) unlink(temp);
    return ok;
}

/* Compatibility readback for launcher/export tools and rollback, never the
 * renderer's config input. Publication failure cannot select a stale config. */
static void storage_config_readback(void) {
    if (strcmp(RT_DXVK_BACKEND_KEY, RT_DXVK_LEGACY_CACHE_OWNER)) return;
    char path[1200], temp[1280], block[4096];
    int n = snprintf(path, sizeof(path), "%s/dxvk.conf", g_save_dir);
    if (n <= 0 || (size_t)n >= sizeof(path)) return;
    FILE *in = fopen(storage.config, "r");
    if (!in) return;
    FILE *out = storage_open(path, temp);
    if (!out) { fclose(in); LOG("Renderer config readback unavailable"); return; }
    size_t count;
    int ok = 1;
    while ((count = fread(block, 1, sizeof(block), in))) {
        if (fwrite(block, 1, count, out) != count) { ok = 0; break; }
    }
    if (ferror(in)) ok = 0;
    fclose(in);
    if (!ok) { fclose(out); unlink(temp); }
    else ok = storage_commit(out, temp, path);
    if (!ok) LOG("Renderer config readback publication failed");
}

void rt_renderer_prepare(void) {
#ifdef __ANDROID__
    const char *files = SDL_GetAndroidInternalStoragePath();
    const char *cache = SDL_GetAndroidCachePath();
#else
    const char *files = NULL, *cache = NULL;
#endif
    char path[1200], line[160];
    FILE *f = NULL;
    if (files) {
        snprintf(path, sizeof(path), "%s/renderer-test.conf", files);
        f = fopen(path, "r");
    }
    diagnostic = f != NULL;
    while (f && fgets(line, sizeof(line), f)) {
        /* Never interpret the prefix of a truncated renderer/mode request. */
        if (!strchr(line, '\n') && !feof(f)) {
            int ch;
            while ((ch = fgetc(f)) != '\n' && ch != EOF) {}
            char *equals = strchr(line, '=');
            if (equals) snprintf(equals + 1, sizeof(line) - (size_t)(equals + 1 - line), "<overlong>");
        }
        if (rt_renderer_option(line)) continue;
        int n; char value[80], tail;
        if (sscanf(line, "gpl=%d", &n) == 1 && n >= -1 && n <= 1) profile.gpl = n;
        if (sscanf(line, "mesa_cache=%d", &n) == 1 && (n == 0 || n == 1)) profile.mesa_cache = n;
        if (sscanf(line, "compiler_threads=%d %c", &n, &tail) == 1 && n >= 1 && n <= 4) profile.threads = n;
        if (sscanf(line, "max_frame_latency=%d %c", &n, &tail) == 1 && n >= 1 && n <= 3) profile.latency = n;
        if (sscanf(line, "present_interval=%d %c", &n, &tail) == 1 && n >= 0 && n <= 1) profile.interval = n;
        if (sscanf(line, "frame_pace=%79s %c", value, &tail) == 1 &&
            (!strcmp(value, "max-frame-latency") || !strcmp(value, "low-latency")))
            snprintf(profile.pace, sizeof(profile.pace), "%s", value);

        if (sscanf(line, "cache_tag=%79s %c", value, &tail) == 1 && strlen(value) <= 32 &&
            strspn(value, "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_-") == strlen(value))
            snprintf(profile.tag, sizeof(profile.tag), "%s", value);
        if (sscanf(line, "autotune=%79s %c", value, &tail) == 1 &&
            (!strcmp(value, "profiled") || !strcmp(value, "bandwidth") || !strcmp(value, "prefer_sysmem")))
            snprintf(profile.autotune, sizeof(profile.autotune), "%s", value);
    }
    if (f) fclose(f);
    setenv("MESA_SHADER_CACHE_MAX_SIZE", "256M", 1);
    setenv("MESA_SHADER_CACHE_DISABLE", profile.mesa_cache ? "false" : "true", 1);
    // These must precede the first Turnip instance, including the driver probe.
    const char *env_autotune = getenv("L4D2_TU_AUTOTUNE_ALGO");
    const char *algo = (env_autotune && env_autotune[0]) ? env_autotune : profile.autotune;
    if (algo && algo[0]) setenv("TU_AUTOTUNE_ALGO", algo, 1);

    const char *mesa_cache_sz = getenv("L4D2_MESA_CACHE_MAX_SIZE");
    if (mesa_cache_sz && mesa_cache_sz[0]) {
        setenv("MESA_SHADER_CACHE_MAX_SIZE", mesa_cache_sz, 1);
    }

    const char *vk_no_error = getenv("L4D2_VK_NO_ERROR");
    if (vk_no_error && !strcmp(vk_no_error, "1")) {
        setenv("MESA_NO_ERROR", "1", 1);
    }
    const char *tu_dbg = getenv("L4D2_TU_DEBUG");
    if (tu_dbg && tu_dbg[0]) {
        setenv("TU_DEBUG", tu_dbg, 1);
    }
    const char *wsi_mode = getenv("L4D2_MESA_WSI_PRESENT_MODE");
    if (wsi_mode && wsi_mode[0]) {
        setenv("MESA_VK_WSI_PRESENT_MODE", wsi_mode, 1);
    }

    const char *extra_env = getenv("L4D2_TURNIP_EXTRA_ENV");
    if (extra_env && extra_env[0]) {
        char *copy = strdup(extra_env);
        if (copy) {
            char *savep = NULL;
            for (char *tok = strtok_r(copy, "\n;", &savep); tok; tok = strtok_r(NULL, "\n;", &savep)) {
                while (*tok == ' ' || *tok == '\t') tok++;
                if (!*tok || *tok == '#') continue;
                char *eq = strchr(tok, '=');
                if (!eq || eq == tok) continue;
                *eq = '\0';
                char *val = eq + 1;
                char *endk = eq - 1;
                while (endk > tok && (*endk == ' ' || *endk == '\t')) *endk-- = '\0';
                while (*val == ' ' || *val == '\t') val++;
                size_t vlen = strlen(val);
                while (vlen > 0 && (val[vlen - 1] == '\r' || val[vlen - 1] == ' ' || val[vlen - 1] == '\t'))
                    val[--vlen] = '\0';
                if (tok[0]) setenv(tok, val, 1);
            }
            free(copy);
        }
    }
    /* Host-owned paths are applied last, before the first driver instance.
     * User driver options cannot redirect this backend into another's cache. */
    if (!renderer_storage_plan(&storage, g_save_dir, cache, RT_DXVK_BACKEND_KEY, profile.tag))
        rt_fatal("Renderer storage paths are invalid or too long");
    if (!storage_mkdirs(storage.config_dir))
        rt_fatal("Renderer backend config directory unavailable: %s", storage.config_dir);
    if (storage_mkdirs(storage.state)) setenv("DXVK_STATE_CACHE_PATH", storage.state, 1);
    else { unsetenv("DXVK_STATE_CACHE_PATH"); setenv("DXVK_STATE_CACHE", "0", 1); }
    unsetenv("DXVK_PIPELINE_CACHE_PATH");
    if (storage.pipeline[0] && storage_mkdirs(storage.pipeline))
        setenv("DXVK_PIPELINE_CACHE_PATH", storage.pipeline, 1);
    unsetenv("MESA_SHADER_CACHE_DIR");
    if (storage.mesa[0] && storage_mkdirs(storage.mesa)) {
        setenv("MESA_SHADER_CACHE_DIR", storage.mesa, 1);
    } else setenv("MESA_SHADER_CACHE_DISABLE", "true", 1);
    setenv("DXVK_APPLICATION_NAME", "L4D2-Android", 1);
    LOG("Renderer storage: backend=%s config=%s state=%s pipeline=%s mesa=%s",
        RT_DXVK_BACKEND_KEY, storage.config, storage.state,
        getenv("DXVK_PIPELINE_CACHE_PATH") ? getenv("DXVK_PIPELINE_CACHE_PATH") : "disabled",
        getenv("MESA_SHADER_CACHE_DIR") ? getenv("MESA_SHADER_CACHE_DIR") : "disabled");
    LOG("Renderer preparation: Mesa cache=%d tag='%s' autotune='%s' TU_DEBUG='%s' post_upscaler=%s gamma=%s bright=%s vib=%s",
        profile.mesa_cache, profile.tag, (algo && algo[0]) ? algo : "driver-default",
        (tu_dbg && tu_dbg[0]) ? tu_dbg : "",
        getenv("L4D2_POST_UPSCALER") ? getenv("L4D2_POST_UPSCALER") : "0",
        getenv("L4D2_POST_GAMMA") ? getenv("L4D2_POST_GAMMA") : "2.2",
        getenv("L4D2_POST_BRIGHTNESS") ? getenv("L4D2_POST_BRIGHTNESS") : "1.0",
        getenv("L4D2_POST_VIBRANCE") ? getenv("L4D2_POST_VIBRANCE") : "0.0");
}

static const char *env_or(const char *name, const char *fallback) {
    const char *v = getenv(name);
    return (v && v[0]) ? v : fallback;
}

void rt_renderer_configure(void) {
    const char *bk = rt_vulkan_backend();
    int turnip = !strcmp(bk, "turnip");
    int is_radv = !strcmp(bk, "radv");
    const char *env_gpl = getenv("L4D2_DXVK_GPL");
    const char *gpl = (env_gpl && env_gpl[0]) ? env_gpl
        : (!turnip || profile.gpl == 0 ? "False" : profile.gpl == 1 ? "True" : "Auto");
    const char *env_async = getenv("L4D2_DXVK_ASYNC");
    int enable_async = (env_async && !strcmp(env_async, "1"));
    const char *frame_pace = env_or("L4D2_DXVK_FRAME_PACE", "max-frame-latency");
    if (profile.pace[0]) frame_pace = profile.pace;
    const char *max_lat = env_or("L4D2_DXVK_MAX_FRAME_LATENCY", "1");
    const char *pres_int = env_or("L4D2_DXVK_PRESENT_INTERVAL", "0");
    char latency_value[8], interval_value[8];
    if (profile.latency >= 1) { snprintf(latency_value, sizeof(latency_value), "%d", profile.latency); max_lat = latency_value; }
    if (profile.interval >= 0) { snprintf(interval_value, sizeof(interval_value), "%d", profile.interval); pres_int = interval_value; }
    const char *aniso = env_or("L4D2_DXVK_ANISO", "-1");
    if (is_radv && strcmp(aniso, "-1") != 0 && !strcmp(aniso, "4")) {
        /* Forced samplerAnisotropy on single-mip lightmaps breaks bilinear filtering on RADV Xclipse */
        aniso = "-1";
    }
    const char *max_mem = env_or("L4D2_DXVK_MAX_MEM", "2048");
    const char *float_emu = env_or("L4D2_DXVK_FLOAT_EMU", "Auto");
    const char *shad_env = getenv("L4D2_DXVK_SHADOW_SAMPLERS");
    const char *shad_samp = (shad_env && !strcmp(shad_env, "0")) ? "False" : "True";
    const char *threads_env = getenv("L4D2_COMPILER_THREADS");
    int comp_threads = (threads_env && atoi(threads_env) >= 1 && atoi(threads_env) <= 4) ? atoi(threads_env) : 4;

    if (profile.threads >= 1) comp_threads = profile.threads;

    char temp[1280];
    setenv("DXVK_WSI_DRIVER", "SDL3", 1);
    FILE *df = storage_open(storage.config, temp);
    if (!df) rt_fatal("Renderer backend config write failed: %s", storage.config);
    if (df) {
        fprintf(df, "# L4D2 ARM64 / SDL3 / Adobo Launcher DXVK config\n"
            "dxvk.enableAsync = %s\n"
            "dxvk.enableGraphicsPipelineLibrary = %s\n"
            "dxvk.gplAsyncCache = True\n"
            "dxvk.framePace = %s\n"
            "dxvk.numCompilerThreads = %d\n"
            "d3d9.maxFrameLatency = %s\n"
            "d3d9.presentInterval = %s\n"
            "d3d9.samplerAnisotropy = %s\n"
            "d3d9.maxAvailableMemory = %s\n"
            "d3d9.floatEmulation = %s\n"
            "d3d9.enableShadowSamplers = %s\n"
            "d3d9.hideAmdGpu = %s\n",
            enable_async ? "True" : "False",
            gpl, frame_pace, comp_threads,
            max_lat, pres_int, aniso, max_mem, float_emu, shad_samp,
            is_radv ? "True" : "False");
        const char *custom_conf = getenv("L4D2_DXVK_CUSTOM_CONF");
        if (custom_conf && custom_conf[0]) {
            fprintf(df, "\n# Custom user dxvk.conf overrides\n%s\n", custom_conf);
        }
        if (!storage_commit(df, temp, storage.config))
            rt_fatal("Renderer backend config publication failed: %s", storage.config);
    }
    storage_config_readback();
    setenv("DXVK_CONFIG_FILE", storage.config, 1);
    setenv("DXVK_ASYNC", enable_async ? "1" : "0", 1);
    setenv("DXVK_FRAME_PACE", frame_pace, 1);
    const char *state_cache_env = getenv("L4D2_DXVK_STATE_CACHE");
    if (state_cache_env && !strcmp(state_cache_env, "0")) {
        setenv("DXVK_STATE_CACHE", "0", 1);
    }
    const char *dbg_log = getenv("L4D2_DEBUG_LOGGING");
    int full_dxvk_log = diagnostic || (dbg_log && !strcmp(dbg_log, "1"));
    if (full_dxvk_log) {
        setenv("DXVK_LOG_PATH", g_save_dir, 1);
        setenv("DXVK_LOG_LEVEL", "info", 1);
    } else {
        setenv("DXVK_LOG_PATH", "none", 1);
        setenv("DXVK_LOG_LEVEL", "none", 1);
    }
    LOG("Renderer: SDL3 / DXVK-GPLALL 2.6.9-1 / %s async=%d GPL=%s pace=%s threads=%d",
        rt_vulkan_backend(), enable_async, gpl, frame_pace, comp_threads);
    rt_renderer_select();
}
