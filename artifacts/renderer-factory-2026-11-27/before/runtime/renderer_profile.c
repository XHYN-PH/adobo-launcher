#define _GNU_SOURCE
#include "rt.h"
#include "renderer_profile.h"
#include "perf.h"
#include <errno.h>
#include <stdlib.h>
#include <sys/stat.h>
#ifdef __ANDROID__
#include <SDL3/SDL.h>
#endif

/* Private, startup-only overrides for reproducible renderer comparisons.
 * Normal play never creates this file. Cache tags cannot escape the cache dir. */
static struct {
    int gpl, mesa_cache;
    char tag[33], autotune[24], state_path[1200];
} profile = {-1, 1, "", "", ""};
static int diagnostic;

static int cache_dir(char *out, size_t size, const char *root, const char *leaf) {
    int n = snprintf(out, size, "%s/%s", root, leaf);
    return n > 0 && (size_t)n < size && (!mkdir(out, 0700) || errno == EEXIST);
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
        int n; char value[80], tail;
        if (sscanf(line, "gpl=%d", &n) == 1 && n >= -1 && n <= 1) profile.gpl = n;
        if (sscanf(line, "mesa_cache=%d", &n) == 1 && (n == 0 || n == 1)) profile.mesa_cache = n;
        if (sscanf(line, "cache_tag=%79s %c", value, &tail) == 1 && strlen(value) <= 32 &&
            strspn(value, "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_-") == strlen(value))
            snprintf(profile.tag, sizeof(profile.tag), "%s", value);
        if (sscanf(line, "autotune=%79s %c", value, &tail) == 1 &&
            (!strcmp(value, "profiled") || !strcmp(value, "bandwidth") || !strcmp(value, "prefer_sysmem")))
            snprintf(profile.autotune, sizeof(profile.autotune), "%s", value);
    }
    if (f) fclose(f);
    if (cache) {
        char root[1200];
        snprintf(root, sizeof(root), "%s", cache);
        if (profile.tag[0]) {
            char tests[1200], tagged[1200];
            if (cache_dir(tests, sizeof(tests), cache, "l4d2-renderer-tests") &&
                cache_dir(tagged, sizeof(tagged), tests, profile.tag)) {
                snprintf(root, sizeof(root), "%s", tagged);
                if (cache_dir(path, sizeof(path), root, "vk")) setenv("DXVK_PIPELINE_CACHE_PATH", path, 1);
                if (!cache_dir(profile.state_path, sizeof(profile.state_path), root, "state"))
                    profile.state_path[0] = 0;
            }
        }
        if (cache_dir(path, sizeof(path), root, "l4d2-mesa")) {
            setenv("MESA_SHADER_CACHE_DIR", path, 1);
            setenv("MESA_SHADER_CACHE_MAX_SIZE", "256M", 1);
            setenv("MESA_SHADER_CACHE_DISABLE", profile.mesa_cache ? "false" : "true", 1);
        }
    }
    // These must precede the first Turnip instance, including the driver probe.
    if (profile.autotune[0]) setenv("TU_AUTOTUNE_ALGO", profile.autotune, 1);
    setenv("DXVK_APPLICATION_NAME", "L4D2-Android", 1);
    LOG("Renderer preparation: Mesa cache=%d tag='%s' autotune='%s'", profile.mesa_cache,
        profile.tag, profile.autotune[0] ? profile.autotune : "driver-default");
}

void rt_renderer_configure(void) {
    int turnip = !strcmp(rt_vulkan_backend(), "turnip");
    const char *gpl = !turnip || profile.gpl == 0 ? "False" : profile.gpl == 1 ? "True" : "Auto";
    char path[1200];
    setenv("DXVK_WSI_DRIVER", "SDL3", 1);
    mkdir(g_save_dir, 0777);
    snprintf(path, sizeof(path), "%s/dxvk.conf", g_save_dir);
    FILE *df = fopen(path, "w");
    if (df) {
        fprintf(df, "# L4D2 ARM64 / SDL3 / selected Vulkan driver\n"
            "dxvk.enableAsync = False\ndxvk.enableGraphicsPipelineLibrary = %s\n"
            "dxvk.gplAsyncCache = True\n", gpl);
        fputs("dxvk.framePace = max-frame-latency\n"
              "dxvk.numCompilerThreads = 4\n"
              "d3d9.maxFrameLatency = 1\n"
              "d3d9.presentInterval = 0\n"
              "d3d9.samplerAnisotropy = 4\n"
              "d3d9.maxAvailableMemory = 2048\n"
              "d3d9.floatEmulation = Strict\n"
              "d3d9.enableShadowSamplers = False\n", df);
        fclose(df);
    }
    setenv("DXVK_CONFIG_FILE", path, 1);
    setenv("DXVK_ASYNC", "0", 1);
    setenv("DXVK_FRAME_PACE", "max-frame-latency", 1);
    setenv("DXVK_STATE_CACHE_PATH", profile.state_path[0] ? profile.state_path : g_save_dir, 1);
    setenv("DXVK_LOG_PATH", g_save_dir, 1);
    setenv("DXVK_LOG_LEVEL", diagnostic ? "info" : "warn", 1);
    LOG("Renderer: SDL3 / DXVK-GPLALL 2.6.9-1 / %s legacy-async=off GPL=%s", rt_vulkan_backend(), gpl);
}
