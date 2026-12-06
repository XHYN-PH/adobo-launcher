#pragma once
#include <stdio.h>
#include <string.h>

/* Compiled backend identity, not an APK version or a runtime driver selector.
 * Change the key when a backend's cache/config contract becomes incompatible.
 * Only this backend owns the pre-namespace production paths. */
#define RT_DXVK_LEGACY_CACHE_OWNER "gplall-2.6.9-1"
#define RT_DXVK_BACKEND_KEY RT_DXVK_LEGACY_CACHE_OWNER

typedef struct {
    char config_dir[1200], config[1200];
    char state[1200], pipeline[1200], mesa[1200];
} RendererStorage;

static inline int renderer_storage_key(const char *key, size_t limit, int dots) {
    if (!key || !*key || strlen(key) > limit) return 0;
    for (const char *p = key; *p; ++p) {
        int alnum = (*p >= 'a' && *p <= 'z') || (*p >= 'A' && *p <= 'Z') ||
                    (*p >= '0' && *p <= '9');
        if (!alnum && *p != '_' && *p != '-' && !(dots && *p == '.')) return 0;
    }
    return key[0] != '.';
}

/* Plan all paths before publishing any environment variable. A future backend
 * gets separate state/Vulkan/Mesa/config paths even if its formats look alike.
 * This helper does not select, load or claim support for another renderer. */
static inline int renderer_storage_plan(RendererStorage *out, const char *save,
        const char *cache, const char *backend, const char *tag) {
    RendererStorage next = {0};
    char root[1200];
    if (!save || !*save || !renderer_storage_key(backend, 64, 1) ||
        (tag && *tag && !renderer_storage_key(tag, 32, 0))) return 0;
#define STORAGE_PATH(dest, ...) do { \
    int n = snprintf(dest, sizeof(dest), __VA_ARGS__); \
    if (n <= 0 || (size_t)n >= sizeof(dest)) return 0; \
} while (0)
    if (tag && *tag) {
        if (!cache || !*cache) return 0;
        STORAGE_PATH(root, "%s/l4d2-renderer-tests/%s/%s", cache, tag, backend);
        STORAGE_PATH(next.config_dir, "%s", root);
        STORAGE_PATH(next.state, "%s/state", root);
        STORAGE_PATH(next.pipeline, "%s/vk", root);
        STORAGE_PATH(next.mesa, "%s/l4d2-mesa", root);
    } else {
        STORAGE_PATH(next.config_dir, "%s/renderer-backends/%s", save, backend);
        if (!strcmp(backend, RT_DXVK_LEGACY_CACHE_OWNER)) {
            /* Keep existing warm GPLALL data and old-APK rollback intact. */
            STORAGE_PATH(next.state, "%s", save);
            if (cache && *cache) {
                STORAGE_PATH(next.pipeline, "%s/l4d2-pipelines", cache);
                STORAGE_PATH(next.mesa, "%s/l4d2-mesa", cache);
            }
        } else {
            STORAGE_PATH(next.state, "%s/state", next.config_dir);
            if (cache && *cache) {
                STORAGE_PATH(root, "%s/l4d2-renderer-backends/%s", cache, backend);
                STORAGE_PATH(next.pipeline, "%s/vk", root);
                STORAGE_PATH(next.mesa, "%s/mesa", root);
            }
        }
    }
    STORAGE_PATH(next.config, "%s/dxvk.conf", next.config_dir);
#undef STORAGE_PATH
    *out = next;
    return 1;
}
