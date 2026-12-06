#include "context.h"
#include <SDL3/SDL_vulkan.h>
#include <cstring>
#include <cstdarg>
#include <cstdio>
#include <stdexcept>
#include <string>
extern "C" {
#include "rt.h"
}
#include "perf.h"

namespace native_vk {
namespace {
FILE *diagnostic_file;
size_t diagnostic_bytes;
}
DiagnosticLog::DiagnosticLog() {
    char path[1200];
    snprintf(path, sizeof(path), "%s/native_probe.log", g_save_dir);
    diagnostic_file = fopen(path, "w");
    diagnostic_bytes = 0;
}
DiagnosticLog::~DiagnosticLog() {
    if (diagnostic_file) fclose(diagnostic_file);
    diagnostic_file = nullptr;
}
void diagnostic(const char *format, ...) {
    char message[1200];
    va_list arguments;
    va_start(arguments, format);
    vsnprintf(message, sizeof(message), format, arguments);
    va_end(arguments);
    LOG("%s", message);
    // Probe-only, bounded diagnostic output. Reserve the final record even if
    // a long unattended probe reaches its ordinary 124 KiB log limit.
    if (diagnostic_file && (diagnostic_bytes < 124 * 1024 ||
                           strstr(message, "teardown ") || strstr(message, "FAILED:"))) {
        int written = fprintf(diagnostic_file, "%s\n", message);
        if (written > 0) diagnostic_bytes += size_t(written);
        fflush(diagnostic_file);
    }
}
void check(VkResult result, const char *operation) {
    if (result != VK_SUCCESS)
        throw std::runtime_error(std::string(operation) + " result=" + std::to_string(result));
}
void Context::create_surface() {
    if (!try_create_surface())
        throw std::runtime_error(std::string("SDL_Vulkan_CreateSurface: ") + SDL_GetError());
}
bool Context::try_create_surface() {
    if (!SDL_Vulkan_CreateSurface(window, instance, nullptr, &surface)) return false;
    ++created;
    return true;
}
void Context::initialize(SDL_Window *w) {
    window = w;
    auto proc = reinterpret_cast<PFN_vkGetInstanceProcAddr>(SDL_Vulkan_GetVkGetInstanceProcAddr());
    if (!proc) throw std::runtime_error("SDL-selected Vulkan loader has no vkGetInstanceProcAddr");
    auto create = reinterpret_cast<PFN_vkCreateInstance>(proc(nullptr, "vkCreateInstance"));
    if (!create) throw std::runtime_error("SDL-selected Vulkan loader has no vkCreateInstance");
    auto version = reinterpret_cast<PFN_vkEnumerateInstanceVersion>(proc(nullptr, "vkEnumerateInstanceVersion"));
    uint32_t loader_version = VK_API_VERSION_1_0;
    if (version) check(version(&loader_version), "vkEnumerateInstanceVersion");
    if (loader_version < VK_API_VERSION_1_1)
        throw std::runtime_error("native Android presentation probe requires a Vulkan 1.1 loader");
    uint32_t count{};
    const char *const *extensions = SDL_Vulkan_GetInstanceExtensions(&count);
    if (!extensions || !count) throw std::runtime_error(SDL_GetError());
    VkApplicationInfo app{VK_STRUCTURE_TYPE_APPLICATION_INFO};
    app.pApplicationName = "L4D2 native presentation probe";
    // Android's selected-loader surface-format path needs the core properties2
    // dispatch provided by 1.1. A 1.0 instance reached a null loader callback
    // with DD-Turnip; do not assume a non-null WSI entry point is sufficient.
    app.apiVersion = VK_API_VERSION_1_1;
    VkInstanceCreateInfo ci{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO};
    ci.pApplicationInfo = &app;
    ci.enabledExtensionCount = count;
    ci.ppEnabledExtensionNames = extensions;
    check(create(&ci, nullptr, &instance), "vkCreateInstance");
    ++created;
#define LOAD(name) name = reinterpret_cast<PFN_vk##name>(proc(instance, "vk" #name)); \
    if (!name) throw std::runtime_error("missing instance function vk" #name);
    INSTANCE_FUNCTIONS(LOAD)
#undef LOAD
    // Resolve destruction before creating a device, including partial startup.
    DestroyDevice = reinterpret_cast<PFN_vkDestroyDevice>(proc(instance, "vkDestroyDevice"));
    create_surface();
    std::array<VkPhysicalDevice, 16> devices{};
    count = devices.size();
    check(EnumeratePhysicalDevices(instance, &count, devices.data()), "vkEnumeratePhysicalDevices (bounded to 16)");
    bool found = false;
    for (uint32_t n = 0; n < count && !found; ++n) {
        VkPhysicalDeviceProperties properties{};
        GetPhysicalDeviceProperties(devices[n], &properties);
        if (properties.apiVersion < VK_API_VERSION_1_1) continue;
        std::array<VkExtensionProperties, 1024> exts{};
        uint32_t ext_count = exts.size();
        check(EnumerateDeviceExtensionProperties(devices[n], nullptr, &ext_count, exts.data()), "device extensions");
        bool swap = false;
        for (uint32_t x = 0; x < ext_count; ++x)
            swap |= !strcmp(exts[x].extensionName, VK_KHR_SWAPCHAIN_EXTENSION_NAME);
        if (!swap) continue;
        std::array<VkQueueFamilyProperties, 64> queues{};
        uint32_t queue_count = 0;
        GetPhysicalDeviceQueueFamilyProperties(devices[n], &queue_count, nullptr);
        if (!queue_count || queue_count > queues.size()) continue;
        GetPhysicalDeviceQueueFamilyProperties(devices[n], &queue_count, queues.data());
        uint32_t g = UINT32_MAX, p = UINT32_MAX;
        for (uint32_t q = 0; q < queue_count; ++q) {
            VkBool32 supported{};
            check(GetPhysicalDeviceSurfaceSupportKHR(devices[n], q, surface, &supported), "surface queue support");
            if (queues[q].queueCount && (queues[q].queueFlags & VK_QUEUE_GRAPHICS_BIT)) g = q;
            if (queues[q].queueCount && supported) p = q;
            if (queues[q].queueCount && supported && (queues[q].queueFlags & VK_QUEUE_GRAPHICS_BIT)) {
                g = p = q;
                break;
            }
        }
        if (g != UINT32_MAX && p != UINT32_MAX) {
            gpu = devices[n]; graphics_family = g; present_family = p; found = true;
        }
    }
    if (!found) throw std::runtime_error("no graphics/presentation queues with VK_KHR_swapchain");
    const float priority = 1.0f;
    VkDeviceQueueCreateInfo queues[2]{{VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO},
                                     {VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO}};
    queues[0].queueFamilyIndex = graphics_family;
    queues[1].queueFamilyIndex = present_family;
    for (auto &queue : queues) { queue.queueCount = 1; queue.pQueuePriorities = &priority; }
    const char *swap_extension = VK_KHR_SWAPCHAIN_EXTENSION_NAME;
    VkDeviceCreateInfo dc{VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO};
    dc.queueCreateInfoCount = graphics_family == present_family ? 1 : 2;
    dc.pQueueCreateInfos = queues;
    dc.enabledExtensionCount = 1;
    dc.ppEnabledExtensionNames = &swap_extension;
    check(CreateDevice(gpu, &dc, nullptr, &device), "vkCreateDevice");
    ++created;
#define LOAD(name) name = reinterpret_cast<PFN_vk##name>(GetDeviceProcAddr(device, "vk" #name)); \
    if (!name) throw std::runtime_error("missing device function vk" #name);
    DEVICE_FUNCTIONS(LOAD)
#undef LOAD
    GetDeviceQueue(device, graphics_family, 0, &graphics);
    GetDeviceQueue(device, present_family, 0, &present);
    VkPhysicalDeviceProperties properties{};
    GetPhysicalDeviceProperties(gpu, &properties);
    diagnostic("[NATIVE-VK] context driver=%s GPU='%s' api=%u.%u.%u queues=%u/%u frame_slots=%u",
        rt_vulkan_backend(), properties.deviceName, VK_VERSION_MAJOR(properties.apiVersion),
        VK_VERSION_MINOR(properties.apiVersion), VK_VERSION_PATCH(properties.apiVersion),
        graphics_family, present_family, FrameCount);
    for (auto &frame : frames) {
        VkCommandPoolCreateInfo pool{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
        pool.queueFamilyIndex = graphics_family;
        check(CreateCommandPool(device, &pool, nullptr, &frame.pool), "vkCreateCommandPool"); ++created;
        VkCommandBufferAllocateInfo buffer{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};
        buffer.commandPool = frame.pool;
        buffer.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY;
        buffer.commandBufferCount = 1;
        check(AllocateCommandBuffers(device, &buffer, &frame.command), "vkAllocateCommandBuffers");
        VkSemaphoreCreateInfo sem{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO};
        check(CreateSemaphore(device, &sem, nullptr, &frame.acquired), "vkCreateSemaphore acquire"); ++created;
        VkFenceCreateInfo fence{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};
        fence.flags = VK_FENCE_CREATE_SIGNALED_BIT;
        check(CreateFence(device, &fence, nullptr, &frame.fence), "vkCreateFence"); ++created;
    }
    rebuild("startup");
}
void Context::wait_idle() {
    if (device && DeviceWaitIdle) {
        ++idle_waits;
        check(DeviceWaitIdle(device), "vkDeviceWaitIdle (rebuild/teardown only)");
    }
}
void Context::release_swapchain() {
    for (auto &image : images) {
        if (image.framebuffer) { DestroyFramebuffer(device, image.framebuffer, nullptr); ++destroyed; }
        if (image.view) { DestroyImageView(device, image.view, nullptr); ++destroyed; }
        if (image.rendered) { DestroySemaphore(device, image.rendered, nullptr); ++destroyed; }
        image = {};
    }
    if (render_pass) { DestroyRenderPass(device, render_pass, nullptr); ++destroyed; render_pass = {}; }
    if (swapchain) { DestroySwapchainKHR(device, swapchain, nullptr); ++destroyed; swapchain = {}; }
    image_count = 0;
}
void Context::release_surface() {
    wait_idle();
    release_swapchain();
    if (surface) {
        SDL_Vulkan_DestroySurface(instance, surface, nullptr);
        ++destroyed; surface = {};
    }
}
Context::~Context() {
    // Core Vulkan has no present-completion fence. Per-image semaphore reuse is
    // guaranteed during steady presentation; teardown uses the conventional
    // idle boundary. Present-fence maintenance extensions are a later gate.
    if (device && DeviceWaitIdle) { ++idle_waits; DeviceWaitIdle(device); }
    if (device) {
        release_swapchain();
        for (auto &frame : frames) {
            if (frame.fence) { DestroyFence(device, frame.fence, nullptr); ++destroyed; }
            if (frame.acquired) { DestroySemaphore(device, frame.acquired, nullptr); ++destroyed; }
            if (frame.pool) { DestroyCommandPool(device, frame.pool, nullptr); ++destroyed; }
        }
        if (DestroyDevice) { DestroyDevice(device, nullptr); ++destroyed; }
    }
    if (surface) { SDL_Vulkan_DestroySurface(instance, surface, nullptr); ++destroyed; }
    if (instance && DestroyInstance) { DestroyInstance(instance, nullptr); ++destroyed; }
    report("teardown");
}
void Context::report(const char *why) const {
    diagnostic("[NATIVE-VK] %s presents=%llu rebuilds=%llu suboptimal=%llu out_of_date=%llu background=%llu foreground=%llu input=%llu handles_created=%llu handles_destroyed=%llu live=%llu idle_waits=%llu app_vk_memory_allocations=0",
        why, (unsigned long long)presented, (unsigned long long)rebuilds, (unsigned long long)suboptimal,
        (unsigned long long)out_of_date, (unsigned long long)background_events, (unsigned long long)foreground_events,
        (unsigned long long)input_events, (unsigned long long)created, (unsigned long long)destroyed,
        (unsigned long long)(created - destroyed), (unsigned long long)idle_waits);
}
} // namespace native_vk
