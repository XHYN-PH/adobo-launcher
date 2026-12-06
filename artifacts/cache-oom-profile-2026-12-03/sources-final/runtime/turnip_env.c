#include "stall_trace.h"
#include "vulkan_trace.h"
#define _GNU_SOURCE
#include "rt.h"
#include "turnip_policy.h"
#include <adrenotools/driver.h>
#include <dlfcn.h>
#include <stdlib.h>
#include <unistd.h>
#include <vulkan/vulkan.h>
#include <SDL3/SDL_hints.h>

static PFN_vkGetInstanceProcAddr selected_proc;
static const char *backend = "system";
static int native_formats;
static char g_vk_gpu_name[VK_MAX_PHYSICAL_DEVICE_NAME_SIZE] = "Unknown GPU";
static uint32_t g_vk_api_ver = 0;
/* Loader and namespace handles stay alive for all SDL/DXVK objects. */
static void *system_loader, *custom_loader, *proxy_loader;

struct DriverInfo {
    uint32_t vendor, api;
    char name[VK_MAX_PHYSICAL_DEVICE_NAME_SIZE];
    int native_formats, gpl, gpl_fast_link, gpl_interpolation, fp16_linear, u16_linear;
    VkDriverId id;
};

static int probe(PFN_vkGetInstanceProcAddr proc, struct DriverInfo *out, int custom) {
    PFN_vkCreateInstance create = (PFN_vkCreateInstance)proc(VK_NULL_HANDLE, "vkCreateInstance");
    if (!create) {
        if (custom) LOG("vulkan: probe failed (missing vkCreateInstance)");
        return 0;
    }
    VkApplicationInfo app = {.sType=VK_STRUCTURE_TYPE_APPLICATION_INFO,
        .pApplicationName="L4D2 driver probe", .apiVersion=custom ? VK_API_VERSION_1_1 : VK_API_VERSION_1_0};
    VkInstanceCreateInfo ci = {.sType=VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO, .pApplicationInfo=&app};
    VkInstance inst = VK_NULL_HANDLE;
    VkResult vr = create(&ci, NULL, &inst);
    if (vr != VK_SUCCESS) {
        if (custom) LOG("vulkan: custom driver vkCreateInstance failed (VkResult=%d)", (int)vr);
        return 0;
    }
    PFN_vkDestroyInstance destroy = (PFN_vkDestroyInstance)proc(inst, "vkDestroyInstance");
    PFN_vkEnumeratePhysicalDevices enumerate = (PFN_vkEnumeratePhysicalDevices)proc(inst, "vkEnumeratePhysicalDevices");
    PFN_vkGetPhysicalDeviceProperties properties = (PFN_vkGetPhysicalDeviceProperties)proc(inst, "vkGetPhysicalDeviceProperties");
    PFN_vkGetPhysicalDeviceFormatProperties formats = (PFN_vkGetPhysicalDeviceFormatProperties)proc(inst, "vkGetPhysicalDeviceFormatProperties");
    PFN_vkEnumerateDeviceExtensionProperties extensions = (PFN_vkEnumerateDeviceExtensionProperties)proc(inst, "vkEnumerateDeviceExtensionProperties");
    VkPhysicalDevice gpu = VK_NULL_HANDLE;
    uint32_t count = 1;
    int ok = 0;
    VkResult er = enumerate ? enumerate(inst, &count, &gpu) : VK_ERROR_INITIALIZATION_FAILED;
    if (enumerate && properties && formats && er >= 0 && count && gpu) {
        VkPhysicalDeviceProperties p;
        properties(gpu, &p);
        out->vendor = p.vendorID; out->api = p.apiVersion;
        snprintf(out->name, sizeof(out->name), "%s", p.deviceName);
        VkFormatProperties weights, bytes, fp16_props, u16_props;
        formats(gpu, VK_FORMAT_R16G16_SSCALED, &weights);
        formats(gpu, VK_FORMAT_R8G8B8A8_USCALED, &bytes);
        formats(gpu, VK_FORMAT_R16G16B16A16_SFLOAT, &fp16_props);
        formats(gpu, VK_FORMAT_R16G16B16A16_UNORM, &u16_props);
        out->native_formats = (weights.bufferFeatures & bytes.bufferFeatures & VK_FORMAT_FEATURE_VERTEX_BUFFER_BIT) != 0;
        out->fp16_linear = (fp16_props.optimalTilingFeatures & VK_FORMAT_FEATURE_SAMPLED_IMAGE_FILTER_LINEAR_BIT) != 0;
        out->u16_linear = (u16_props.optimalTilingFeatures & VK_FORMAT_FEATURE_SAMPLED_IMAGE_FILTER_LINEAR_BIT) != 0;
        uint32_t n = 0;
        if (extensions && extensions(gpu, NULL, &n, NULL) == VK_SUCCESS && n && n < 4096) {
            VkExtensionProperties *list = calloc(n, sizeof(*list));
            if (list && extensions(gpu, NULL, &n, list) >= 0)
                for (uint32_t i=0; i<n; ++i)
                    if (!strcmp(list[i].extensionName, VK_EXT_GRAPHICS_PIPELINE_LIBRARY_EXTENSION_NAME)) out->gpl=1;
            free(list);
        }
        if (custom) {
            PFN_vkGetPhysicalDeviceProperties2 props2 = (PFN_vkGetPhysicalDeviceProperties2)proc(inst, "vkGetPhysicalDeviceProperties2");
            PFN_vkGetPhysicalDeviceFeatures2 feats2 = (PFN_vkGetPhysicalDeviceFeatures2)proc(inst, "vkGetPhysicalDeviceFeatures2");
            if (props2 && p.apiVersion >= VK_API_VERSION_1_2) {
                VkPhysicalDeviceDriverProperties driver = {.sType=VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DRIVER_PROPERTIES};
                VkPhysicalDeviceGraphicsPipelineLibraryPropertiesEXT gpl = {.sType=VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_GRAPHICS_PIPELINE_LIBRARY_PROPERTIES_EXT};
                if (out->gpl) driver.pNext = &gpl;
                VkPhysicalDeviceProperties2 pp = {.sType=VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, .pNext=&driver};
                props2(gpu, &pp); out->id = driver.driverID;
                out->gpl_fast_link = gpl.graphicsPipelineLibraryFastLinking;
                out->gpl_interpolation = gpl.graphicsPipelineLibraryIndependentInterpolationDecoration;
            }
            if (out->gpl && feats2) {
                VkPhysicalDeviceGraphicsPipelineLibraryFeaturesEXT gpl = {.sType=VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_GRAPHICS_PIPELINE_LIBRARY_FEATURES_EXT};
                VkPhysicalDeviceFeatures2 ff = {.sType=VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2, .pNext=&gpl};
                feats2(gpu, &ff); out->gpl = gpl.graphicsPipelineLibrary;
            } else out->gpl=0;
        }
        ok = 1;
    } else if (custom) {
        LOG("vulkan: custom driver vkEnumeratePhysicalDevices failed (VkResult=%d, count=%u)", (int)er, (unsigned)count);
    }
    if (destroy) destroy(inst, NULL);
    return ok;
}

static int try_custom_vulkan(const char *libs, const char *internal, const char *driver_dir,
                             const char *driver_lib, struct DriverInfo *info, int require_turnip_id) {
    char hook_dir[1200], drv_dir[1200];
    snprintf(hook_dir, sizeof(hook_dir), "%s/", libs);
    snprintf(drv_dir, sizeof(drv_dir), "%s/", driver_dir);
    custom_loader = adrenotools_open_libvulkan(RTLD_NOW | RTLD_LOCAL,
        ADRENOTOOLS_DRIVER_CUSTOM, internal, hook_dir, drv_dir, driver_lib, NULL, NULL);
    if (!custom_loader) {
        LOG("vulkan: AdrenoTools loader creation failed (%s): %s", driver_lib, dlerror());
        return 0;
    }
    PFN_vkGetInstanceProcAddr proc = (PFN_vkGetInstanceProcAddr)dlsym(custom_loader, "vkGetInstanceProcAddr");
    struct DriverInfo custom = {0};
    if (!proc || !probe(proc, &custom, 1) || custom.api < VK_API_VERSION_1_1) {
        LOG("vulkan: custom driver '%s' probe failed or API < 1.1", driver_lib);
        return 0;
    }
    if (require_turnip_id && (custom.vendor != info->vendor || custom.id != VK_DRIVER_ID_MESA_TURNIP)) {
        return 0;
    }
    char proxy[1200];
    snprintf(proxy, sizeof(proxy), "%s/libl4d2_vulkan.so", libs);
    proxy_loader = dlopen(proxy, RTLD_NOW | RTLD_LOCAL);
    void (*set_proc)(PFN_vkGetInstanceProcAddr) = proxy_loader ? dlsym(proxy_loader, "l4d2_vulkan_set_proc") : NULL;
    if (!set_proc) {
        LOG("vulkan: proxy unavailable; retaining fallback driver");
        return 0;
    }
    set_proc(proc);
    void (*set_trace)(L4D2VkTraceCallback) = dlsym(proxy_loader, "l4d2_vulkan_set_trace_callback");
    if (set_trace) set_trace(rt_stall_enabled && !rt_stall_frame_only ? rt_stall_vulkan : NULL);
    /* SDL3 caches its environment; setting the C environment alone after JNI initialization
     * does not update SDL hints. */
    if (!SDL_SetHintWithPriority(SDL_HINT_VULKAN_LIBRARY, proxy, SDL_HINT_OVERRIDE)) {
        LOG("vulkan: SDL loader selection failed; retaining fallback driver");
        return 0;
    }
    setenv("L4D2_VULKAN_LIBRARY", proxy, 1);
    selected_proc = proc;
    *info = custom;
    native_formats = info->native_formats;
    backend = (custom.id == VK_DRIVER_ID_MESA_TURNIP) ? "turnip"
            : (custom.id == VK_DRIVER_ID_MESA_RADV || custom.vendor == 0x1002u) ? "radv"
            : (custom.id == VK_DRIVER_ID_MESA_PANVK) ? "panvk"
            : "custom";
    return 1;
}

static void hook_system_vulkan_proxy(const char *libs, PFN_vkGetInstanceProcAddr proc) {
    if (!libs || !libs[0] || !proc) return;
    char proxy[1200];
    snprintf(proxy, sizeof(proxy), "%s/libl4d2_vulkan.so", libs);
    proxy_loader = dlopen(proxy, RTLD_NOW | RTLD_LOCAL);
    void (*set_proc)(PFN_vkGetInstanceProcAddr) = proxy_loader ? dlsym(proxy_loader, "l4d2_vulkan_set_proc") : NULL;
    if (!set_proc) return;
    set_proc(proc);
    void (*set_trace)(L4D2VkTraceCallback) = dlsym(proxy_loader, "l4d2_vulkan_set_trace_callback");
    if (set_trace) set_trace(rt_stall_enabled && !rt_stall_frame_only ? rt_stall_vulkan : NULL);
    SDL_SetHintWithPriority(SDL_HINT_VULKAN_LIBRARY, proxy, SDL_HINT_OVERRIDE);
    setenv("L4D2_VULKAN_LIBRARY", proxy, 1);
}

void rt_vulkan_init(void) {
    system_loader = dlopen("libvulkan.so", RTLD_NOW | RTLD_LOCAL);
    if (!system_loader) { LOG("vulkan: system loader unavailable: %s", dlerror()); return; }
    selected_proc = (PFN_vkGetInstanceProcAddr)dlsym(system_loader, "vkGetInstanceProcAddr");
    struct DriverInfo info = {0};
    if (!selected_proc || !probe(selected_proc, &info, 0)) {
        LOG("vulkan: system GPU probe failed; retaining system loader"); return;
    }
    native_formats = info.native_formats;
    char marker[1200];
    snprintf(marker, sizeof(marker), "%s/system_vulkan.txt", g_game_dir);
    int force_system = access(marker, F_OK) == 0;
    const char *libs = getenv("L4D2_NATIVE_LIB_DIR");
    const char *internal = getenv("L4D2_INTERNAL_DIR");
    const char *custom_dir = getenv("L4D2_CUSTOM_DRIVER_DIR");
    const char *custom_lib = getenv("L4D2_CUSTOM_DRIVER_LIB");
    int loaded = 0;
    if (!force_system && libs && internal && custom_dir && custom_dir[0] && custom_lib && custom_lib[0]) {
        LOG("vulkan: probing imported custom driver '%s' from '%s'", custom_lib, custom_dir);
        loaded = try_custom_vulkan(libs, internal, custom_dir, custom_lib, &info, 0);
        if (loaded) LOG("vulkan: using custom driver '%s' (%s)", custom_lib, backend);
        else LOG("vulkan: custom driver unavailable/unsupported; falling back");
    }
    if (!loaded && rt_try_turnip(info.vendor, info.name, force_system) && libs && internal) {
        LOG("vulkan: probing DD-Turnip 1.0.0 for '%s' (all supported Adreno models)", info.name);
        loaded = try_custom_vulkan(libs, internal, libs, "libvulkan_freedreno.so", &info, 1);
        if (!loaded) {
            LOG("vulkan: DD-Turnip unavailable/unsupported; retaining system driver");
        }
    }
    if (!loaded) {
        hook_system_vulkan_proxy(libs, selected_proc);
    }
    snprintf(g_vk_gpu_name, sizeof(g_vk_gpu_name), "%s", info.name);
    g_vk_api_ver = info.api;
    LOG("vulkan: backend=%s GPU='%s' API=%u.%u.%u native_formats=%d GPL=%d fast_link=%d independent_interp=%d fp16_lin=%d u16_lin=%d",
        backend, info.name, VK_API_VERSION_MAJOR(info.api), VK_API_VERSION_MINOR(info.api),
        VK_API_VERSION_PATCH(info.api), native_formats, info.gpl, info.gpl_fast_link, info.gpl_interpolation,
        info.fp16_linear, info.u16_linear);
}
const char *rt_vulkan_backend(void) { return backend; }
int rt_vertex_native_formats(void) { return native_formats; }
const char *rt_vulkan_gpu_name(void) { return g_vk_gpu_name; }
uint32_t rt_vulkan_api_version(void) { return g_vk_api_ver; }
