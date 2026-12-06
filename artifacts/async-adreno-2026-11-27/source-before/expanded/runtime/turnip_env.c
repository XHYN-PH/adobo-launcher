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
/* Loader and namespace handles stay alive for all SDL/DXVK objects. */
static void *system_loader, *custom_loader, *proxy_loader;

struct DriverInfo {
    uint32_t vendor, api;
    char name[VK_MAX_PHYSICAL_DEVICE_NAME_SIZE];
    int native_formats, gpl;
    VkDriverId id;
};

static int probe(PFN_vkGetInstanceProcAddr proc, struct DriverInfo *out, int custom) {
    PFN_vkCreateInstance create = (PFN_vkCreateInstance)proc(VK_NULL_HANDLE, "vkCreateInstance");
    if (!create) return 0;
    VkApplicationInfo app = {.sType=VK_STRUCTURE_TYPE_APPLICATION_INFO,
        .pApplicationName="L4D2 driver probe", .apiVersion=custom ? VK_API_VERSION_1_1 : VK_API_VERSION_1_0};
    VkInstanceCreateInfo ci = {.sType=VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO, .pApplicationInfo=&app};
    VkInstance inst = VK_NULL_HANDLE;
    if (create(&ci, NULL, &inst) != VK_SUCCESS) return 0;
    PFN_vkDestroyInstance destroy = (PFN_vkDestroyInstance)proc(inst, "vkDestroyInstance");
    PFN_vkEnumeratePhysicalDevices enumerate = (PFN_vkEnumeratePhysicalDevices)proc(inst, "vkEnumeratePhysicalDevices");
    PFN_vkGetPhysicalDeviceProperties properties = (PFN_vkGetPhysicalDeviceProperties)proc(inst, "vkGetPhysicalDeviceProperties");
    PFN_vkGetPhysicalDeviceFormatProperties formats = (PFN_vkGetPhysicalDeviceFormatProperties)proc(inst, "vkGetPhysicalDeviceFormatProperties");
    PFN_vkEnumerateDeviceExtensionProperties extensions = (PFN_vkEnumerateDeviceExtensionProperties)proc(inst, "vkEnumerateDeviceExtensionProperties");
    VkPhysicalDevice gpu = VK_NULL_HANDLE;
    uint32_t count = 1;
    int ok = 0;
    if (enumerate && properties && formats && enumerate(inst, &count, &gpu) >= 0 && count && gpu) {
        VkPhysicalDeviceProperties p;
        properties(gpu, &p);
        out->vendor = p.vendorID; out->api = p.apiVersion;
        snprintf(out->name, sizeof(out->name), "%s", p.deviceName);
        VkFormatProperties weights, bytes;
        formats(gpu, VK_FORMAT_R16G16_SSCALED, &weights);
        formats(gpu, VK_FORMAT_R8G8B8A8_USCALED, &bytes);
        out->native_formats = (weights.bufferFeatures & bytes.bufferFeatures & VK_FORMAT_FEATURE_VERTEX_BUFFER_BIT) != 0;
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
                VkPhysicalDeviceProperties2 pp = {.sType=VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, .pNext=&driver};
                props2(gpu, &pp); out->id = driver.driverID;
            }
            if (out->gpl && feats2) {
                VkPhysicalDeviceGraphicsPipelineLibraryFeaturesEXT gpl = {.sType=VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_GRAPHICS_PIPELINE_LIBRARY_FEATURES_EXT};
                VkPhysicalDeviceFeatures2 ff = {.sType=VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2, .pNext=&gpl};
                feats2(gpu, &ff); out->gpl = gpl.graphicsPipelineLibrary;
            } else out->gpl=0;
        }
        ok = 1;
    }
    if (destroy) destroy(inst, NULL);
    return ok;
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
    if (rt_try_turnip(info.vendor, info.name, force_system) && libs && internal) {
        LOG("vulkan: probing DD-Turnip 1.0.0 for '%s' (all supported Adreno models)", info.name);
        char driver_dir[1200];
        snprintf(driver_dir, sizeof(driver_dir), "%s/", libs);
        custom_loader = adrenotools_open_libvulkan(RTLD_NOW | RTLD_LOCAL,
            ADRENOTOOLS_DRIVER_CUSTOM, internal, driver_dir, driver_dir,
            "libvulkan_freedreno.so", NULL, NULL);
        if (!custom_loader) LOG("vulkan: AdrenoTools loader creation failed: %s", dlerror());
        PFN_vkGetInstanceProcAddr proc = custom_loader ?
            (PFN_vkGetInstanceProcAddr)dlsym(custom_loader, "vkGetInstanceProcAddr") : NULL;
        struct DriverInfo custom = {0};
        if (proc && probe(proc, &custom, 1) && custom.id == VK_DRIVER_ID_MESA_TURNIP &&
            custom.vendor == info.vendor && custom.api >= VK_API_VERSION_1_3) {
            char proxy[1200];
            snprintf(proxy, sizeof(proxy), "%s/libl4d2_vulkan.so", libs);
            proxy_loader = dlopen(proxy, RTLD_NOW | RTLD_LOCAL);
            void (*set_proc)(PFN_vkGetInstanceProcAddr) = proxy_loader ? dlsym(proxy_loader, "l4d2_vulkan_set_proc") : NULL;
            if (set_proc) {
                set_proc(proc);
                // SDL3 caches its environment; setting the C environment
                // alone after JNI initialization does not update SDL hints.
                if (SDL_SetHintWithPriority(SDL_HINT_VULKAN_LIBRARY, proxy, SDL_HINT_OVERRIDE)) {
                    setenv("L4D2_VULKAN_LIBRARY", proxy, 1);
                    selected_proc = proc; info = custom; native_formats = info.native_formats;
                    backend = "turnip";
                } else LOG("vulkan: SDL loader selection failed; retaining system driver");
            } else LOG("vulkan: proxy unavailable; retaining system driver");
        } else LOG("vulkan: DD-Turnip unavailable/unsupported; retaining system driver");
    }
    LOG("vulkan: backend=%s GPU='%s' API=%u.%u.%u native_formats=%d GPL=%d async=off",
        backend, info.name, VK_API_VERSION_MAJOR(info.api), VK_API_VERSION_MINOR(info.api),
        VK_API_VERSION_PATCH(info.api), native_formats, info.gpl);
}
const char *rt_vulkan_backend(void) { return backend; }
int rt_vertex_native_formats(void) { return native_formats; }
