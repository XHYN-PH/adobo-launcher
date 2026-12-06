#include <d3d9.h>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include <string>
extern "C" {
#include "rt.h"
#include "perf.h"
}

static void log_dxvk_d3d9_tail(void) {
    const char *save_dir = getenv("DXVK_LOG_PATH");
    if (!save_dir || !save_dir[0] || !strcmp(save_dir, "none")) return;
    char path[1200];
    static const char *const kNames[] = { "app_process64_d3d9.log", "d3d9.log", "left4dead2_d3d9.log" };
    FILE *f = nullptr;
    for (const char *name : kNames) {
        snprintf(path, sizeof(path), "%s/%s", save_dir, name);
        f = fopen(path, "r");
        if (f) break;
    }
    if (!f) return;
    std::vector<std::string> lines;
    char buf[512];
    while (fgets(buf, sizeof(buf), f)) {
        size_t len = strlen(buf);
        while (len > 0 && (buf[len - 1] == '\n' || buf[len - 1] == '\r')) buf[--len] = '\0';
        if (len > 0) lines.emplace_back(buf);
        if (lines.size() > 24) lines.erase(lines.begin());
    }
    fclose(f);
    for (const auto &l : lines) {
        LOG("[DXVK-LOG] %s", l.c_str());
    }
}

IDirect3D9 *rt_dxvk_create_d3d9(unsigned sdk_version) {
    struct AffinityScope {
        AffinityScope() { rt_host_affinity_begin(); }
        ~AffinityScope() { rt_host_affinity_end(); }
    } affinity;
    try {
        return Direct3DCreate9(sdk_version);
    } catch (...) {
        // Preserve the legacy one-retry behavior. This environment variable is
        // not consumed by our selected-loader proxy, so it does not establish
        // a system-driver switch. Driver identity remains the selector's value.
        LOG("[DXVK] Direct3DCreate9 threw; retrying once on the selected Vulkan loader");
        setenv("KISAK_NO_BUNDLED_DRIVER", "1", 1);
        try {
            return Direct3DCreate9(sdk_version);
        } catch (...) {
            LOG("[DXVK] Direct3DCreate9 retry failed; returning null");
            log_dxvk_d3d9_tail();
            if (!strcmp(rt_vulkan_backend(), "system")) {
                LOG("[DXVK] Hint: Stock System Vulkan driver may lack DXVK features (textureCompressionBC / robustness2 / dualSrcBlend). Try Settings -> Drivers & Env -> PanVK (Mali) or RADV (Xclipse).");
            }
            return nullptr;
        }
    }
}
