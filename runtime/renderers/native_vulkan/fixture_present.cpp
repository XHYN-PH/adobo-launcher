#include "fixture_present.h"
#include "draw_capture.h"
#include "perf.h"
#include "renderer_backend.h"
#include <SDL3/SDL_vulkan.h>
#include <algorithm>
#include <atomic>
#include <cstring>
#include <stdexcept>
#include <string>
#include <utility>

namespace native_fixture {
namespace {
void need(bool value, const char *reason) {
    if (!value)
        throw std::runtime_error(reason);
}
using native_vk::check;
bool SDLCALL watch_event(void *data, SDL_Event *event) {
    auto &state = *static_cast<FixturePresent::Lifecycle *>(data);
    if (event->type == SDL_EVENT_WILL_ENTER_BACKGROUND) {
        state.paused = true;
        ++state.background;
    }
    if (event->type == SDL_EVENT_DID_ENTER_FOREGROUND) {
        state.paused = false;
        ++state.foreground;
    }
    return true;
}

} // namespace
Rect fit_rect(uint32_t width, uint32_t height, uint32_t tw, uint32_t th) {
    need(width && height && tw && th, "zero preview extent");
    uint64_t w = tw, h = uint64_t(tw) * height / width;
    if (h > th) {
        h = th;
        w = uint64_t(th) * width / height;
    }
    w = std::max(uint64_t(1), w);
    h = std::max(uint64_t(1), h);
    return {uint32_t((tw - w) / 2), uint32_t((th - h) / 2), uint32_t(w), uint32_t(h)};
}
bool present_enqueued(VkResult result) {
    return result == VK_SUCCESS || result == VK_SUBOPTIMAL_KHR || result == VK_ERROR_OUT_OF_DATE_KHR ||
           result == VK_ERROR_SURFACE_LOST_KHR;
}
PresentOptions presentation_extensions(PFN_vkGetInstanceProcAddr proc) {
    PresentOptions result;
    uint32_t count{};
    auto sdl = SDL_Vulkan_GetInstanceExtensions(&count);
    need(sdl && count, "SDL presentation extensions missing");
    result.extensions.assign(sdl, sdl + count);
    auto enumerate = reinterpret_cast<PFN_vkEnumerateInstanceExtensionProperties>(
        proc(nullptr, "vkEnumerateInstanceExtensionProperties"));
    need(enumerate, "instance extension enumeration missing");
    check(enumerate(nullptr, &count, nullptr), "count instance extensions");
    need(count <= 1024, "instance extension bound");
    std::vector<VkExtensionProperties> extensions(count);
    check(enumerate(nullptr, &count, extensions.data()), "instance extensions");
    auto has = [&](const char *name) {
        return std::any_of(extensions.begin(), extensions.end(),
                           [&](auto &e) { return !strcmp(e.extensionName, name); });
    };
    auto append = [&](const char *name) {
        if (std::none_of(result.extensions.begin(), result.extensions.end(),
                         [&](auto x) { return !strcmp(x, name); }))
            result.extensions.push_back(name);
    };
    need(has(VK_KHR_GET_SURFACE_CAPABILITIES_2_EXTENSION_NAME), "surface capabilities2 unavailable");
    append(VK_KHR_GET_SURFACE_CAPABILITIES_2_EXTENSION_NAME);
    result.khr = has(VK_KHR_SURFACE_MAINTENANCE_1_EXTENSION_NAME);
    result.ext = has(VK_EXT_SURFACE_MAINTENANCE_1_EXTENSION_NAME);
    if (result.khr)
        append(VK_KHR_SURFACE_MAINTENANCE_1_EXTENSION_NAME);
    if (result.ext)
        append(VK_EXT_SURFACE_MAINTENANCE_1_EXTENSION_NAME);
    need(result.khr || result.ext, "native fixture preview requires surface maintenance1");
    return result;
}
FixturePresent::FixturePresent(Stats &s, SDL_Window *w, VkInstance i, PFN_vkGetInstanceProcAddr proc,
                               PresentOptions opts)
    : stats(s), window(w), instance(i), options(std::move(opts)) {
#define LOAD(name)                                                                                           \
    name = reinterpret_cast<PFN_vk##name>(proc(instance, "vk" #name));                                       \
    need(name, "presentation instance dispatch " #name);
    PRESENT_INSTANCE_API(LOAD)
#undef LOAD
    watch_installed = SDL_AddEventWatch(watch_event, &lifecycle);
    need(watch_installed, "fixture SDL lifecycle watcher unavailable");
    SDL_SetEventEnabled(SDL_EVENT_WILL_ENTER_BACKGROUND, true);
    SDL_SetEventEnabled(SDL_EVENT_DID_ENTER_FOREGROUND, true);
    if (!restore_surface()) {
        SDL_RemoveEventWatch(watch_event, &lifecycle);
        watch_installed = false;
        throw std::runtime_error("SDL native fixture surface unavailable");
    }
}
FixturePresent::~FixturePresent() {
    if (watch_installed)
        SDL_RemoveEventWatch(watch_event, &lifecycle);
    close();
}
bool FixturePresent::restore_surface() {
    if (surface)
        return true;
    if (!SDL_Vulkan_CreateSurface(window, instance, nullptr, &surface))
        return false;
    ++stats.created;
    return true;
}
bool FixturePresent::supports(VkPhysicalDevice physical, uint32_t queue_family) {
    VkBool32 supported{};
    check(GetPhysicalDeviceSurfaceSupportKHR(physical, queue_family, surface, &supported),
          "fixture present queue support");
    return supported;
}
void FixturePresent::prepare(VkPhysicalDevice physical) {
    gpu = physical;
    uint32_t count{};
    check(EnumerateDeviceExtensionProperties(gpu, nullptr, &count, nullptr), "count WSI device extensions");
    need(count <= 1024, "WSI device extension bound");
    std::vector<VkExtensionProperties> exts(count);
    check(EnumerateDeviceExtensionProperties(gpu, nullptr, &count, exts.data()), "WSI device extensions");
    auto has = [&](const char *name) {
        return std::any_of(exts.begin(), exts.end(), [&](auto &e) { return !strcmp(e.extensionName, name); });
    };
    need(has(VK_KHR_SWAPCHAIN_EXTENSION_NAME), "fixture swapchain unavailable");
    if (options.khr && has(VK_KHR_SWAPCHAIN_MAINTENANCE_1_EXTENSION_NAME))
        maintenance = VK_KHR_SWAPCHAIN_MAINTENANCE_1_EXTENSION_NAME;
    else if (options.ext && has(VK_EXT_SWAPCHAIN_MAINTENANCE_1_EXTENSION_NAME))
        maintenance = VK_EXT_SWAPCHAIN_MAINTENANCE_1_EXTENSION_NAME;
    need(maintenance, "native fixture preview requires swapchain maintenance1 present fences");
    VkPhysicalDeviceFeatures2 features{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2};
    features.pNext = &feature;
    GetPhysicalDeviceFeatures2(gpu, &features);
    need(feature.swapchainMaintenance1, "swapchain maintenance1 feature unavailable");
    draw_capture_log("WSI_CAPABILITY extension=%s present_fences=1", maintenance);
}
void FixturePresent::attach(VkDevice d, VkQueue q, uint32_t f, PFN_vkGetDeviceProcAddr proc) {
    device = d;
    queue = q;
    family = f;
#define LOAD(name)                                                                                           \
    name = reinterpret_cast<PFN_vk##name>(proc(device, "vk" #name));                                         \
    need(name, "presentation device dispatch " #name);
    PRESENT_DEVICE_API(LOAD)
#undef LOAD
    ReleaseSwapchainImages = reinterpret_cast<PFN_vkReleaseSwapchainImagesKHR>(
        proc(device, !strcmp(maintenance, VK_KHR_SWAPCHAIN_MAINTENANCE_1_EXTENSION_NAME)
                         ? "vkReleaseSwapchainImagesKHR"
                         : "vkReleaseSwapchainImagesEXT"));
    need(ReleaseSwapchainImages, "swapchain image release unavailable");
    for (auto &frame : frames) {
        VkCommandPoolCreateInfo pool{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
        pool.queueFamilyIndex = family;
        check(CreateCommandPool(device, &pool, nullptr, &frame.pool), "create preview command pool");
        ++stats.created;
        VkCommandBufferAllocateInfo buffer{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};
        buffer.commandPool = frame.pool;
        buffer.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY;
        buffer.commandBufferCount = 1;
        check(AllocateCommandBuffers(device, &buffer, &frame.command), "allocate preview command buffer");
        VkSemaphoreCreateInfo sem{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO};
        for (auto ptr : {&frame.acquired, &frame.rendered}) {
            check(CreateSemaphore(device, &sem, nullptr, ptr), "create preview semaphore");
            ++stats.created;
        }
        VkFenceCreateInfo fence{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};
        for (auto ptr : {&frame.acquire, &frame.submit, &frame.present}) {
            check(CreateFence(device, &fence, nullptr, ptr), "create preview fence");
            ++stats.created;
        }
    }
}
bool FixturePresent::retire(Frame &frame, uint64_t timeout) {
    for (auto pair : {std::make_pair(&frame.submit_pending, frame.submit),
                      std::make_pair(&frame.acquire_pending, frame.acquire),
                      std::make_pair(&frame.present_pending, frame.present)}) {
        if (!*pair.first)
            continue;
        auto result = WaitForFences(device, 1, &pair.second, VK_TRUE, timeout);
        if (result == VK_TIMEOUT)
            return false;
        check(result, "retire preview GPU/present fence");
        if (pair.first == &frame.present_pending)
            ++stats.present_completions;
        *pair.first = false;
    }
    return true;
}
void FixturePresent::drain() {
    for (auto &frame : frames) {
        need(retire(frame, 10000000000ull), "preview completion fence timeout; retain in-flight resources");
        if (frame.acquired_image) {
            need(frame.index < image_count, "invalid acquired image; retain resources");
            VkReleaseSwapchainImagesInfoKHR release{VK_STRUCTURE_TYPE_RELEASE_SWAPCHAIN_IMAGES_INFO_KHR};
            release.swapchain = swapchain;
            release.imageIndexCount = 1;
            release.pImageIndices = &frame.index;
            check(ReleaseSwapchainImages(device, &release), "release unpresented acquired image");
            frame.acquired_image = false;
        }
    }
}
void FixturePresent::release_swapchain() {
    drain();
    if (swapchain) {
        DestroySwapchainKHR(device, swapchain, nullptr);
        ++stats.destroyed;
        swapchain = {};
    }
    image_count = 0;
}
void FixturePresent::release_surface() {
    release_swapchain();
    if (surface) {
        SDL_Vulkan_DestroySurface(instance, surface, nullptr);
        ++stats.destroyed;
        surface = {};
    }
}
void FixturePresent::rebuild() {
    release_swapchain();
    VkSurfaceCapabilitiesKHR caps{};
    check(GetPhysicalDeviceSurfaceCapabilitiesKHR(gpu, surface, &caps), "fixture surface capabilities");
    need(caps.supportedUsageFlags & VK_IMAGE_USAGE_TRANSFER_DST_BIT,
         "surface transfer destination unavailable");
    need(caps.supportedTransforms & VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR,
         "fixture preview requires compositor identity transform");
    extent = caps.currentExtent;
    if (extent.width == UINT32_MAX) {
        int w{}, h{};
        SDL_GetWindowSizeInPixels(window, &w, &h);
        extent = {
            std::clamp(uint32_t(std::max(0, w)), caps.minImageExtent.width, caps.maxImageExtent.width),
            std::clamp(uint32_t(std::max(0, h)), caps.minImageExtent.height, caps.maxImageExtent.height)};
    }
    if (!extent.width || !extent.height)
        return;
    std::array<VkSurfaceFormatKHR, 128> formats{};
    uint32_t count = formats.size();
    check(GetPhysicalDeviceSurfaceFormatsKHR(gpu, surface, &count, formats.data()),
          "fixture surface formats");
    format = VK_FORMAT_UNDEFINED;
    for (unsigned i = 0; i < count; ++i)
        if (formats[i].colorSpace == VK_COLOR_SPACE_SRGB_NONLINEAR_KHR &&
            (formats[i].format == VK_FORMAT_B8G8R8A8_UNORM ||
             formats[i].format == VK_FORMAT_R8G8B8A8_UNORM)) {
            format = formats[i].format;
            break;
        }
    if (count == 1 && formats[0].format == VK_FORMAT_UNDEFINED &&
        formats[0].colorSpace == VK_COLOR_SPACE_SRGB_NONLINEAR_KHR)
        format = VK_FORMAT_B8G8R8A8_UNORM;
    need(format != VK_FORMAT_UNDEFINED, "byte-preserving UNORM/sRGB-nonlinear preview format unavailable");
    VkFormatProperties fp{};
    GetPhysicalDeviceFormatProperties(gpu, format, &fp);
    need(fp.optimalTilingFeatures & VK_FORMAT_FEATURE_BLIT_DST_BIT, "surface blit destination unavailable");
    uint32_t n = caps.minImageCount + 1;
    if (caps.maxImageCount)
        n = std::min(n, caps.maxImageCount);
    need(n && n <= images.size(), "fixture swapchain image bound");
    VkSwapchainCreateInfoKHR ci{VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR};
    ci.surface = surface;
    ci.minImageCount = n;
    ci.imageFormat = format;
    ci.imageColorSpace = VK_COLOR_SPACE_SRGB_NONLINEAR_KHR;
    ci.imageExtent = extent;
    ci.imageArrayLayers = 1;
    ci.imageUsage = VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    ci.imageSharingMode = VK_SHARING_MODE_EXCLUSIVE;
    ci.preTransform = VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR;
    ci.compositeAlpha = VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR;
    if (!(caps.supportedCompositeAlpha & ci.compositeAlpha))
        ci.compositeAlpha = VK_COMPOSITE_ALPHA_INHERIT_BIT_KHR;
    need(caps.supportedCompositeAlpha & ci.compositeAlpha, "opaque/inherited compositor alpha unavailable");
    draw_capture_log("WSI_ALPHA supported=%u selected=%u", caps.supportedCompositeAlpha, ci.compositeAlpha);
    ci.presentMode = VK_PRESENT_MODE_FIFO_KHR;
    ci.clipped = VK_TRUE;
    check(CreateSwapchainKHR(device, &ci, nullptr, &swapchain), "create fixture swapchain");
    ++stats.created;
    image_count = images.size();
    check(GetSwapchainImagesKHR(device, swapchain, &image_count, images.data()), "fixture swapchain images");
    need(image_count, "empty fixture swapchain");
    ++stats.rebuilds;
    rt_perf_display(extent.width, extent.height);
    draw_capture_log("WSI_REBUILD count=%llu extent=%ux%u format=%u images=%u transfer_only=1",
                     (unsigned long long)stats.rebuilds, extent.width, extent.height, format, image_count);
}
bool FixturePresent::draw(VkImage source, uint32_t width, uint32_t height, Rect crop) {
    if (!swapchain)
        return false;
    need(crop.width && crop.height && uint64_t(crop.x) + crop.width <= width &&
             uint64_t(crop.y) + crop.height <= height,
         "preview source crop bound");
    auto &frame = frames[frame_index];
    if (!retire(frame, 100000000))
        return false;
    check(ResetFences(device, 1, &frame.acquire), "reset preview acquire fence");
    auto result =
        AcquireNextImageKHR(device, swapchain, 100000000, frame.acquired, frame.acquire, &frame.index);
    if (result == VK_TIMEOUT || result == VK_NOT_READY)
        return false;
    if (result == VK_ERROR_OUT_OF_DATE_KHR) {
        rebuild();
        return false;
    }
    if (result == VK_ERROR_SURFACE_LOST_KHR) {
        release_surface();
        return false;
    }
    need(result == VK_SUCCESS || result == VK_SUBOPTIMAL_KHR, "fixture acquire failed");
    frame.acquire_pending = frame.acquired_image = true;
    need(frame.index < image_count, "preview acquired image bound");
    check(ResetCommandPool(device, frame.pool, 0), "reset retired preview command pool");
    VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
    begin.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    check(BeginCommandBuffer(frame.command, &begin), "begin preview commands");
    VkImageMemoryBarrier barrier{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
    barrier.srcQueueFamilyIndex = barrier.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.image = images[frame.index];
    barrier.subresourceRange = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
    barrier.oldLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    barrier.newLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
    barrier.dstAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
    CmdPipelineBarrier(frame.command, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, 0, 0,
                       nullptr, 0, nullptr, 1, &barrier);
    VkClearColorValue black{{0, 0, 0, 1}};
    CmdClearColorImage(frame.command, images[frame.index], VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, &black, 1,
                       &barrier.subresourceRange);
    barrier.oldLayout = barrier.newLayout;
    barrier.srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
    CmdPipelineBarrier(frame.command, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT, 0, 0,
                       nullptr, 0, nullptr, 1, &barrier);
    auto box = fit_rect(crop.width, crop.height, extent.width, extent.height);
    VkImageBlit blit{};
    blit.srcSubresource = blit.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
    blit.srcOffsets[0] = {int32_t(crop.x), int32_t(crop.y), 0};
    blit.srcOffsets[1] = {int32_t(crop.x + crop.width), int32_t(crop.y + crop.height), 1};
    blit.dstOffsets[0] = {int32_t(box.x), int32_t(box.y), 0};
    blit.dstOffsets[1] = {int32_t(box.x + box.width), int32_t(box.y + box.height), 1};
    CmdBlitImage(frame.command, source, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, images[frame.index],
                 VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &blit, VK_FILTER_NEAREST);
    barrier.oldLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
    barrier.newLayout = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR;
    barrier.srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
    barrier.dstAccessMask = 0;
    CmdPipelineBarrier(frame.command, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, 0,
                       0, nullptr, 0, nullptr, 1, &barrier);
    check(EndCommandBuffer(frame.command), "end preview commands");
    check(ResetFences(device, 1, &frame.submit), "reset preview submission fence");
    VkPipelineStageFlags stage = VK_PIPELINE_STAGE_TRANSFER_BIT;
    VkSubmitInfo submit{VK_STRUCTURE_TYPE_SUBMIT_INFO};
    submit.waitSemaphoreCount = 1;
    submit.pWaitSemaphores = &frame.acquired;
    submit.pWaitDstStageMask = &stage;
    submit.commandBufferCount = 1;
    submit.pCommandBuffers = &frame.command;
    submit.signalSemaphoreCount = 1;
    submit.pSignalSemaphores = &frame.rendered;
    check(QueueSubmit(queue, 1, &submit, frame.submit), "submit preview blit");
    frame.submit_pending = true;
    check(ResetFences(device, 1, &frame.present), "reset retired preview present fence");
    VkSwapchainPresentFenceInfoKHR completion{VK_STRUCTURE_TYPE_SWAPCHAIN_PRESENT_FENCE_INFO_KHR};
    completion.swapchainCount = 1;
    completion.pFences = &frame.present;
    VkPresentInfoKHR show{VK_STRUCTURE_TYPE_PRESENT_INFO_KHR};
    show.pNext = &completion;
    show.waitSemaphoreCount = 1;
    show.pWaitSemaphores = &frame.rendered;
    show.swapchainCount = 1;
    show.pSwapchains = &swapchain;
    show.pImageIndices = &frame.index;
    const auto start = rt_perf_now();
    result = QueuePresentKHR(queue, &show);
    if (present_enqueued(result)) {
        frame.present_pending = true;
        frame.acquired_image = false;
        ++stats.present_requests;
    } else if (result != VK_ERROR_OUT_OF_HOST_MEMORY && result != VK_ERROR_OUT_OF_DEVICE_MEMORY) {
        abandoned = stats.cleanup_failed = true;
    }
    frame_index = (frame_index + 1) % frames.size();
    if (result == VK_ERROR_OUT_OF_DATE_KHR) {
        rebuild();
        return false;
    }
    if (result == VK_ERROR_SURFACE_LOST_KHR) {
        release_surface();
        return false;
    }
    need(result == VK_SUCCESS || result == VK_SUBOPTIMAL_KHR, "fixture present failed");
    ++stats.presents;
    rt_renderer_native_presented();
    rt_perf_frame(start, 0);
    if (stats.presents == 1 || stats.presents % 300 == 0)
        draw_capture_log("WSI_PRESENT frames=%llu present_completions=%llu zoom_crop=%u,%u,%u,%u",
                         (unsigned long long)stats.presents, (unsigned long long)stats.present_completions,
                         crop.x, crop.y, crop.width, crop.height);
    return true;
}
void FixturePresent::run(VkImage source, uint32_t width, uint32_t height, Rect crop,
                         bool (*frame)(void *,Rect),void *context) {
    bool quit = false, resize = true, zoom = false;
    uint64_t wait_start = 0;
    draw_capture_log("WSI_READY input=%ux%u native_crop=%u,%u,%u,%u zoom=0", width, height, crop.x, crop.y,
                     crop.width, crop.height);
    while (!quit) {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT ||
                (event.type == SDL_EVENT_KEY_DOWN &&
                 (event.key.scancode == SDL_SCANCODE_ESCAPE || event.key.scancode == SDL_SCANCODE_AC_BACK)))
                quit = true;
            if (event.type == SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED)
                resize = true;
            if (event.type == SDL_EVENT_FINGER_DOWN) {
                zoom = !zoom;
                ++stats.taps;
                draw_capture_log("WSI_TAP zoom=%u", zoom);
            }
        }
        if (quit)
            break;
        auto background = lifecycle.background.exchange(0);
        if (background) {
            stats.background += background;
            release_surface();
            draw_capture_log("WSI_BACKGROUND count=%llu", (unsigned long long)stats.background);
        }
        auto foreground = lifecycle.foreground.exchange(0);
        if (foreground) {
            stats.foreground += foreground;
            resize = true;
        }
        if (lifecycle.paused) {
            wait_start = 0;
            SDL_Delay(20);
            continue;
        }
        if (!surface) {
            if (!restore_surface()) {
                if (!wait_start)
                    wait_start = SDL_GetTicks();
                if ((SDL_GetWindowFlags(window) & SDL_WINDOW_INPUT_FOCUS) &&
                    SDL_GetTicks() - wait_start > 5000)
                    throw std::runtime_error("fixture SDL surface restore timeout");
                SDL_Delay(20);
                continue;
            }
            need(supports(gpu, family), "restored fixture surface no longer supports queue");
            wait_start = 0;
            resize = true;
        }
        if (resize) {
            rebuild();
            resize = false;
        }
        auto region=zoom?crop:Rect{0,0,width,height};
        if (!(frame?frame(context,region):draw(source,width,height,region)))
            SDL_Delay(1);
    }
    drain();
    draw_capture_log("WSI_COMPLETE presents=%llu requests=%llu completions=%llu rebuilds=%llu "
                     "background=%llu foreground=%llu taps=%llu",
                     (unsigned long long)stats.presents, (unsigned long long)stats.present_requests,
                     (unsigned long long)stats.present_completions, (unsigned long long)stats.rebuilds,
                     (unsigned long long)stats.background, (unsigned long long)stats.foreground,
                     (unsigned long long)stats.taps);
}
bool FixturePresent::close() noexcept {
    if (closed)
        return true;
    if (abandoned)
        return false;
    try {
        release_surface();
        if (device)
            for (auto &frame : frames) {
                for (auto fence : {frame.acquire, frame.submit, frame.present})
                    if (fence) {
                        DestroyFence(device, fence, nullptr);
                        ++stats.destroyed;
                    }
                for (auto sem : {frame.acquired, frame.rendered})
                    if (sem) {
                        DestroySemaphore(device, sem, nullptr);
                        ++stats.destroyed;
                    }
                if (frame.pool) {
                    DestroyCommandPool(device, frame.pool, nullptr);
                    ++stats.destroyed;
                }
                frame = {};
            }
        closed = true;
        return true;
    } catch (const std::exception &e) {
        abandoned = stats.cleanup_failed = true;
        draw_capture_log("WSI_CLEANUP_FAILED %s; retain potentially in-flight native handles", e.what());
        return false;
    }
}
} // namespace native_fixture
