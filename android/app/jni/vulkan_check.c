#define _GNU_SOURCE
#include <jni.h>
#include <adrenotools/driver.h>
#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <vulkan/vulkan.h>

static void json_escape(const char *src, char *dst, size_t dst_sz) {
    size_t j = 0;
    if (!src) src = "";
    for (size_t i = 0; src[i] && j + 2 < dst_sz; i++) {
        char ch = src[i];
        if (ch == '"' || ch == '\\') {
            if (j + 3 >= dst_sz) break;
            dst[j++] = '\\';
            dst[j++] = ch;
        } else if ((unsigned char)ch >= 32) {
            dst[j++] = ch;
        }
    }
    dst[j] = '\0';
}

JNIEXPORT jstring JNICALL
Java_com_xhyn_adobo_launcher_VulkanProbeBridge_nativeProbeVulkan(
    JNIEnv *env, jclass clazz,
    jstring j_native_lib_dir,
    jstring j_internal_dir,
    jstring j_custom_dir,
    jstring j_driver_lib,
    jboolean j_use_system)
{
    (void)clazz;
    const char *native_lib_dir = j_native_lib_dir ? (*env)->GetStringUTFChars(env, j_native_lib_dir, NULL) : "";
    const char *internal_dir   = j_internal_dir   ? (*env)->GetStringUTFChars(env, j_internal_dir, NULL)   : "";
    const char *custom_dir     = j_custom_dir     ? (*env)->GetStringUTFChars(env, j_custom_dir, NULL)     : "";
    const char *driver_lib     = j_driver_lib     ? (*env)->GetStringUTFChars(env, j_driver_lib, NULL)     : "";

    void *handle = NULL;
    int opened_custom = 0;
    char err_msg[256] = "";

    if (!j_use_system) {
        char hook_dir[1200], drv_dir[1200];
        snprintf(hook_dir, sizeof(hook_dir), "%s/", native_lib_dir);
        if (custom_dir && custom_dir[0]) {
            snprintf(drv_dir, sizeof(drv_dir), "%s/", custom_dir);
        } else {
            snprintf(drv_dir, sizeof(drv_dir), "%s/", native_lib_dir);
        }
        const char *libname = (driver_lib && driver_lib[0]) ? driver_lib : "libvulkan_freedreno.so";
        handle = adrenotools_open_libvulkan(
            RTLD_NOW | RTLD_LOCAL,
            ADRENOTOOLS_DRIVER_CUSTOM,
            internal_dir,
            hook_dir,
            drv_dir,
            libname,
            NULL,
            NULL);
        if (handle) {
            opened_custom = 1;
        } else {
            const char *dl = dlerror();
            snprintf(err_msg, sizeof(err_msg), "Custom driver '%s' load failed: %s", libname, dl ? dl : "unknown");
        }
    } else {
        handle = dlopen("libvulkan.so", RTLD_NOW | RTLD_LOCAL);
        if (!handle) {
            const char *dl = dlerror();
            snprintf(err_msg, sizeof(err_msg), "System libvulkan.so load failed: %s", dl ? dl : "unknown");
        }
    }

    char out[4096];
    if (!handle) {
        char esc[512];
        json_escape(err_msg, esc, sizeof(esc));
        snprintf(out, sizeof(out), "{\"ok\":false,\"error\":\"%s\"}", esc);
        goto done;
    }

    PFN_vkGetInstanceProcAddr get_proc = (PFN_vkGetInstanceProcAddr)dlsym(handle, "vkGetInstanceProcAddr");
    PFN_vkCreateInstance create_inst = get_proc ? (PFN_vkCreateInstance)get_proc(VK_NULL_HANDLE, "vkCreateInstance") : NULL;
    if (!create_inst) {
        snprintf(out, sizeof(out), "{\"ok\":false,\"error\":\"vkGetInstanceProcAddr/vkCreateInstance missing\"}");
        goto done_close;
    }

    VkApplicationInfo app = {
        .sType = VK_STRUCTURE_TYPE_APPLICATION_INFO,
        .pApplicationName = "Adobo GPU Probe",
        .apiVersion = VK_API_VERSION_1_3
    };
    VkInstanceCreateInfo ici = {
        .sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,
        .pApplicationInfo = &app
    };
    VkInstance inst = VK_NULL_HANDLE;
    VkResult vr = create_inst(&ici, NULL, &inst);
    if (vr != VK_SUCCESS) {
        app.apiVersion = VK_API_VERSION_1_1;
        vr = create_inst(&ici, NULL, &inst);
    }
    if (vr != VK_SUCCESS) {
        app.apiVersion = VK_API_VERSION_1_0;
        vr = create_inst(&ici, NULL, &inst);
    }
    if (vr != VK_SUCCESS || !inst) {
        snprintf(out, sizeof(out), "{\"ok\":false,\"error\":\"vkCreateInstance failed (%d)\"}", (int)vr);
        goto done_close;
    }

    PFN_vkDestroyInstance destroy_inst = (PFN_vkDestroyInstance)get_proc(inst, "vkDestroyInstance");
    PFN_vkEnumeratePhysicalDevices enum_devs = (PFN_vkEnumeratePhysicalDevices)get_proc(inst, "vkEnumeratePhysicalDevices");
    PFN_vkGetPhysicalDeviceProperties get_props = (PFN_vkGetPhysicalDeviceProperties)get_proc(inst, "vkGetPhysicalDeviceProperties");
    PFN_vkGetPhysicalDeviceFeatures get_feats = (PFN_vkGetPhysicalDeviceFeatures)get_proc(inst, "vkGetPhysicalDeviceFeatures");
    PFN_vkGetPhysicalDeviceFormatProperties get_fmt = (PFN_vkGetPhysicalDeviceFormatProperties)get_proc(inst, "vkGetPhysicalDeviceFormatProperties");
    PFN_vkGetPhysicalDeviceMemoryProperties get_mem = (PFN_vkGetPhysicalDeviceMemoryProperties)get_proc(inst, "vkGetPhysicalDeviceMemoryProperties");
    PFN_vkEnumerateDeviceExtensionProperties enum_ext = (PFN_vkEnumerateDeviceExtensionProperties)get_proc(inst, "vkEnumerateDeviceExtensionProperties");
    PFN_vkGetPhysicalDeviceProperties2 get_props2 = (PFN_vkGetPhysicalDeviceProperties2)get_proc(inst, "vkGetPhysicalDeviceProperties2");
    PFN_vkGetPhysicalDeviceFeatures2 get_feats2 = (PFN_vkGetPhysicalDeviceFeatures2)get_proc(inst, "vkGetPhysicalDeviceFeatures2");

    VkPhysicalDevice gpu = VK_NULL_HANDLE;
    uint32_t gpu_count = 1;
    if (!enum_devs || !get_props || !get_feats || enum_devs(inst, &gpu_count, &gpu) < 0 || gpu_count == 0 || !gpu) {
        if (destroy_inst) destroy_inst(inst, NULL);
        snprintf(out, sizeof(out), "{\"ok\":false,\"error\":\"No Vulkan physical device found\"}");
        goto done_close;
    }

    VkPhysicalDeviceProperties props;
    memset(&props, 0, sizeof(props));
    get_props(gpu, &props);

    VkPhysicalDeviceFeatures feats;
    memset(&feats, 0, sizeof(feats));
    get_feats(gpu, &feats);

    char drv_name[128] = "", drv_info[256] = "";
    int ext_gpl = 0, feat_gpl = 0, gpl_fast_link = 0, ext_dyn_render = 0, ext_depth_clip = 0, ext_robust2 = 0;

    if (enum_ext) {
        uint32_t n = 0;
        if (enum_ext(gpu, NULL, &n, NULL) == VK_SUCCESS && n > 0 && n < 4096) {
            VkExtensionProperties *exts = (VkExtensionProperties *)calloc(n, sizeof(VkExtensionProperties));
            if (exts && enum_ext(gpu, NULL, &n, exts) >= 0) {
                for (uint32_t i = 0; i < n; i++) {
                    if (!strcmp(exts[i].extensionName, VK_EXT_GRAPHICS_PIPELINE_LIBRARY_EXTENSION_NAME)) ext_gpl = 1;
                    else if (!strcmp(exts[i].extensionName, "VK_KHR_dynamic_rendering")) ext_dyn_render = 1;
                    else if (!strcmp(exts[i].extensionName, "VK_EXT_depth_clip_enable")) ext_depth_clip = 1;
                    else if (!strcmp(exts[i].extensionName, "VK_EXT_robustness2")) ext_robust2 = 1;
                }
            }
            free(exts);
        }
    }

    if (get_props2 && props.apiVersion >= VK_API_VERSION_1_2) {
        VkPhysicalDeviceDriverProperties dp = {.sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_DRIVER_PROPERTIES};
        VkPhysicalDeviceGraphicsPipelineLibraryPropertiesEXT gpl_p = {.sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_GRAPHICS_PIPELINE_LIBRARY_PROPERTIES_EXT};
        if (ext_gpl) dp.pNext = &gpl_p;
        VkPhysicalDeviceProperties2 p2 = {.sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2, .pNext = &dp};
        get_props2(gpu, &p2);
        snprintf(drv_name, sizeof(drv_name), "%s", dp.driverName);
        snprintf(drv_info, sizeof(drv_info), "%s", dp.driverInfo);
        if (ext_gpl) gpl_fast_link = gpl_p.graphicsPipelineLibraryFastLinking ? 1 : 0;
    }

    if (ext_gpl && get_feats2) {
        VkPhysicalDeviceGraphicsPipelineLibraryFeaturesEXT gpl_f = {.sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_GRAPHICS_PIPELINE_LIBRARY_FEATURES_EXT};
        VkPhysicalDeviceFeatures2 f2 = {.sType = VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2, .pNext = &gpl_f};
        get_feats2(gpu, &f2);
        feat_gpl = gpl_f.graphicsPipelineLibrary ? 1 : 0;
    }

    int d16_sampled = 0, d24s8_sampled = 0, d32f_sampled = 0, bc_emulated = !feats.textureCompressionBC;
    if (get_fmt) {
        VkFormatProperties fp;
        get_fmt(gpu, VK_FORMAT_D16_UNORM, &fp);
        d16_sampled = ((fp.optimalTilingFeatures & (VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT)) ==
                       (VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT));
        get_fmt(gpu, VK_FORMAT_D24_UNORM_S8_UINT, &fp);
        d24s8_sampled = ((fp.optimalTilingFeatures & (VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT)) ==
                         (VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT));
        get_fmt(gpu, VK_FORMAT_D32_SFLOAT, &fp);
        d32f_sampled = ((fp.optimalTilingFeatures & (VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT)) ==
                        (VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT));
    }

    uint64_t vram_mb = 0;
    if (get_mem) {
        VkPhysicalDeviceMemoryProperties mp;
        get_mem(gpu, &mp);
        for (uint32_t i = 0; i < mp.memoryHeapCount; i++) {
            if (mp.memoryHeaps[i].flags & VK_MEMORY_HEAP_DEVICE_LOCAL_BIT) {
                vram_mb += (uint64_t)(mp.memoryHeaps[i].size / (1024ULL * 1024ULL));
            }
        }
    }

    char esc_gpu[512], esc_drv[256], esc_info[512];
    json_escape(props.deviceName, esc_gpu, sizeof(esc_gpu));
    json_escape(drv_name, esc_drv, sizeof(esc_drv));
    json_escape(drv_info, esc_info, sizeof(esc_info));

    uint32_t v_maj = VK_VERSION_MAJOR(props.apiVersion);
    uint32_t v_min = VK_VERSION_MINOR(props.apiVersion);
    uint32_t v_pat = VK_VERSION_PATCH(props.apiVersion);

    snprintf(out, sizeof(out),
        "{\"ok\":true,\"customDriver\":%s,\"gpuName\":\"%s\",\"vendorId\":\"0x%04X\",\"deviceId\":\"0x%04X\","
        "\"apiVersion\":\"%u.%u.%u\",\"vulkan13\":%s,\"driverName\":\"%s\",\"driverInfo\":\"%s\","
        "\"vramMb\":%llu,"
        "\"textureCompressionBC\":%s,\"bcCpuFallback\":%s,"
        "\"graphicsPipelineLibrary\":%s,\"gplFastLink\":%s,"
        "\"samplerAnisotropy\":%s,\"independentBlend\":%s,\"depthClamp\":%s,"
        "\"robustBufferAccess\":%s,\"robustness2\":%s,\"dualSrcBlend\":%s,\"geometryShader\":%s,"
        "\"dynamicRendering\":%s,\"depthClipEnable\":%s,"
        "\"depthD16\":%s,\"depthD24S8\":%s,\"depthD32F\":%s}",
        opened_custom ? "true" : "false",
        esc_gpu, props.vendorID, props.deviceID,
        v_maj, v_min, v_pat, (props.apiVersion >= VK_API_VERSION_1_3) ? "true" : "false",
        esc_drv, esc_info,
        (unsigned long long)vram_mb,
        feats.textureCompressionBC ? "true" : "false",
        bc_emulated ? "true" : "false",
        feat_gpl ? "true" : "false",
        gpl_fast_link ? "true" : "false",
        feats.samplerAnisotropy ? "true" : "false",
        feats.independentBlend ? "true" : "false",
        feats.depthClamp ? "true" : "false",
        feats.robustBufferAccess ? "true" : "false",
        ext_robust2 ? "true" : "false",
        feats.dualSrcBlend ? "true" : "false",
        feats.geometryShader ? "true" : "false",
        ext_dyn_render ? "true" : "false",
        ext_depth_clip ? "true" : "false",
        d16_sampled ? "true" : "false",
        d24s8_sampled ? "true" : "false",
        d32f_sampled ? "true" : "false");

    if (destroy_inst) destroy_inst(inst, NULL);

done_close:
    if (handle) dlclose(handle);

done:
    if (j_native_lib_dir) (*env)->ReleaseStringUTFChars(env, j_native_lib_dir, native_lib_dir);
    if (j_internal_dir)   (*env)->ReleaseStringUTFChars(env, j_internal_dir, internal_dir);
    if (j_custom_dir)     (*env)->ReleaseStringUTFChars(env, j_custom_dir, custom_dir);
    if (j_driver_lib)     (*env)->ReleaseStringUTFChars(env, j_driver_lib, driver_lib);
    return (*env)->NewStringUTF(env, out);
}
