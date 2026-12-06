#include "context.h"
#include "pattern.h"
#include <algorithm>
#include <stdexcept>
extern "C" {
#include "rt.h"
}
#include "perf.h"
#include "renderer_backend.h"

namespace native_vk {
void Context::rebuild(const char *why) {
    wait_idle();
    release_swapchain();
    VkSurfaceCapabilitiesKHR caps{};
    check(GetPhysicalDeviceSurfaceCapabilitiesKHR(gpu, surface, &caps), "surface capabilities");
    if (!(caps.supportedUsageFlags & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT))
        throw std::runtime_error("surface cannot be a colour attachment");
    // The initial probe uses compositor rotation. Pre-rotated game rendering
    // needs its own tested projection/input transform in later milestones.
    if (!(caps.supportedTransforms & VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR))
        throw std::runtime_error("probe requires identity surface transform");
    transform = VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR;
    int width{}, height{};
    SDL_GetWindowSizeInPixels(window, &width, &height);
    extent = caps.currentExtent;
    if (extent.width == UINT32_MAX) {
        extent.width = std::clamp(uint32_t(std::max(0, width)), caps.minImageExtent.width, caps.maxImageExtent.width);
        extent.height = std::clamp(uint32_t(std::max(0, height)), caps.minImageExtent.height, caps.maxImageExtent.height);
    }
    if (!extent.width || !extent.height) return;
    std::array<VkSurfaceFormatKHR, 128> formats{};
    uint32_t count = formats.size();
    check(GetPhysicalDeviceSurfaceFormatsKHR(gpu, surface, &count, formats.data()), "surface formats (bounded to 128)");
    if (!count) throw std::runtime_error("surface has no formats");
    VkSurfaceFormatKHR format = formats[0];
    if (count == 1 && format.format == VK_FORMAT_UNDEFINED)
        format.format = VK_FORMAT_B8G8R8A8_UNORM;
    for (uint32_t n = 0; n < count; ++n)
        if (formats[n].colorSpace == VK_COLOR_SPACE_SRGB_NONLINEAR_KHR &&
            (formats[n].format == VK_FORMAT_B8G8R8A8_UNORM || formats[n].format == VK_FORMAT_R8G8B8A8_UNORM)) {
            format = formats[n]; break;
        }
    uint32_t image_total = caps.minImageCount + 1;
    if (caps.maxImageCount) image_total = std::min(image_total, caps.maxImageCount);
    if (!image_total || image_total > MaxImages) throw std::runtime_error("swapchain image bound exceeds 16");
    VkCompositeAlphaFlagBitsKHR alpha = VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR;
    for (auto candidate : {VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR, VK_COMPOSITE_ALPHA_PRE_MULTIPLIED_BIT_KHR,
                           VK_COMPOSITE_ALPHA_POST_MULTIPLIED_BIT_KHR, VK_COMPOSITE_ALPHA_INHERIT_BIT_KHR})
        if (caps.supportedCompositeAlpha & candidate) { alpha = candidate; break; }
    uint32_t families[]{graphics_family, present_family};
    VkSwapchainCreateInfoKHR ci{VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR};
    ci.surface = surface; ci.minImageCount = image_total;
    ci.imageFormat = format.format; ci.imageColorSpace = format.colorSpace;
    ci.imageExtent = extent; ci.imageArrayLayers = 1; ci.imageUsage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
    ci.imageSharingMode = graphics_family == present_family ? VK_SHARING_MODE_EXCLUSIVE : VK_SHARING_MODE_CONCURRENT;
    if (ci.imageSharingMode == VK_SHARING_MODE_CONCURRENT) { ci.queueFamilyIndexCount = 2; ci.pQueueFamilyIndices = families; }
    ci.preTransform = transform; ci.compositeAlpha = alpha;
    ci.presentMode = VK_PRESENT_MODE_FIFO_KHR; ci.clipped = VK_TRUE;
    check(CreateSwapchainKHR(device, &ci, nullptr, &swapchain), "vkCreateSwapchainKHR"); ++created;
    std::array<VkImage, MaxImages> handles{};
    image_count = handles.size();
    check(GetSwapchainImagesKHR(device, swapchain, &image_count, handles.data()), "swapchain images (bounded to 16)");
    if (!image_count) throw std::runtime_error("swapchain has no images");
    VkAttachmentDescription attachment{};
    attachment.format = format.format; attachment.samples = VK_SAMPLE_COUNT_1_BIT;
    attachment.loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR; attachment.storeOp = VK_ATTACHMENT_STORE_OP_STORE;
    attachment.stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE; attachment.stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
    attachment.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED; attachment.finalLayout = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR;
    VkAttachmentReference colour{0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL};
    VkSubpassDescription subpass{};
    subpass.pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS; subpass.colorAttachmentCount = 1;
    subpass.pColorAttachments = &colour;
    VkSubpassDependency dependency{};
    dependency.srcSubpass = VK_SUBPASS_EXTERNAL; dependency.dstSubpass = 0;
    dependency.srcStageMask = dependency.dstStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    dependency.dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
    VkRenderPassCreateInfo pass{VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO};
    pass.attachmentCount = 1; pass.pAttachments = &attachment; pass.subpassCount = 1; pass.pSubpasses = &subpass;
    pass.dependencyCount = 1; pass.pDependencies = &dependency;
    check(CreateRenderPass(device, &pass, nullptr, &render_pass), "vkCreateRenderPass"); ++created;
    for (uint32_t n = 0; n < image_count; ++n) {
        auto &image = images[n];
        image.image = handles[n];
        VkImageViewCreateInfo view{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};
        view.image = image.image; view.viewType = VK_IMAGE_VIEW_TYPE_2D; view.format = format.format;
        view.subresourceRange = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 1, 0, 1};
        check(CreateImageView(device, &view, nullptr, &image.view), "vkCreateImageView"); ++created;
        VkFramebufferCreateInfo fb{VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};
        fb.renderPass = render_pass; fb.attachmentCount = 1; fb.pAttachments = &image.view;
        fb.width = extent.width; fb.height = extent.height; fb.layers = 1;
        check(CreateFramebuffer(device, &fb, nullptr, &image.framebuffer), "vkCreateFramebuffer"); ++created;
        VkSemaphoreCreateInfo sem{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO};
        check(CreateSemaphore(device, &sem, nullptr, &image.rendered), "vkCreateSemaphore present"); ++created;
    }
    ++rebuilds;
    rt_perf_display(extent.width, extent.height);
    const auto content = content_rect(extent.width, extent.height);
    diagnostic("[NATIVE-VK] swapchain reason=%s rebuild=%llu extent=%ux%u SDL=%dx%d current_transform=%u selected_transform=%u format=%u images=%u content=%u,%u,%u,%u rotation=compositor",
        why, (unsigned long long)rebuilds, extent.width, extent.height, width, height,
        caps.currentTransform, transform, format.format, image_count, content.x, content.y, content.w, content.h);
}

bool Context::draw() {
    if (!swapchain) return false;
    auto &frame = frames[frame_index];
    auto result = WaitForFences(device, 1, &frame.fence, VK_TRUE, 100000000);
    if (result == VK_TIMEOUT) return false;
    check(result, "frame fence wait");
    uint32_t index{};
    result = AcquireNextImageKHR(device, swapchain, 100000000, frame.acquired, {}, &index);
    if (result == VK_TIMEOUT || result == VK_NOT_READY) return false;
    if (result == VK_ERROR_OUT_OF_DATE_KHR) { ++out_of_date; rebuild("acquire-out-of-date"); return false; }
    if (result == VK_ERROR_SURFACE_LOST_KHR) {
        release_surface();
        diagnostic("[NATIVE-VK] acquire surface lost; restore after SDL lifecycle pump");
        return false;
    }
    if (result == VK_SUBOPTIMAL_KHR) {
        ++suboptimal;
        if (!suboptimal_reported) { diagnostic("[NATIVE-VK] suboptimal acquire retained; rebuild on resize/out-of-date"); suboptimal_reported = true; }
    } else check(result, "vkAcquireNextImageKHR");
    if (index >= image_count) throw std::runtime_error("acquired image outside swapchain bounds");
    auto &image = images[index];
    check(ResetCommandPool(device, frame.pool, 0), "vkResetCommandPool after frame fence");
    VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
    begin.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    check(BeginCommandBuffer(frame.command, &begin), "vkBeginCommandBuffer");
    VkClearValue black{};
    black.color.float32[3] = 1;
    VkRenderPassBeginInfo pass{VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};
    pass.renderPass = render_pass; pass.framebuffer = image.framebuffer;
    pass.renderArea.extent = extent; pass.clearValueCount = 1; pass.pClearValues = &black;
    CmdBeginRenderPass(frame.command, &pass, VK_SUBPASS_CONTENTS_INLINE);
    auto clear = [&](Rect rect, float red, float green, float blue) {
        VkClearAttachment colour{};
        colour.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT; colour.colorAttachment = 0;
        colour.clearValue.color = {{red, green, blue, 1}};
        VkClearRect region{{{int32_t(rect.x), int32_t(rect.y)}, {rect.w, rect.h}}, 0, 1};
        CmdClearAttachments(frame.command, 1, &colour, 1, &region);
    };
    const auto box = content_rect(extent.width, extent.height);
    clear(box, tap ? 0.20f : 0.06f, 0.08f, 0.16f);
    clear(corner_rect(box, 0), 1, 0, 0);
    clear(corner_rect(box, 1), 0, 1, 0);
    clear(corner_rect(box, 2), 0, 0, 1);
    clear(corner_rect(box, 3), 1, 1, 0);
    const uint32_t bar = std::max(1u, box.w / 40), range = box.w - bar + 1;
    clear({box.x + uint32_t((SDL_GetTicks() / 8) % range), box.y + box.h / 3,
           bar, std::max(1u, box.h / 3)}, 1, 1, 1);
    CmdEndRenderPass(frame.command);
    check(EndCommandBuffer(frame.command), "vkEndCommandBuffer");
    // Reset only after acquiring/recording successfully: timeout/out-of-date
    // paths must leave a signaled fence available for the next attempt.
    check(ResetFences(device, 1, &frame.fence), "vkResetFences");
    VkPipelineStageFlags stage = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
    VkSubmitInfo submit{VK_STRUCTURE_TYPE_SUBMIT_INFO};
    submit.waitSemaphoreCount = 1; submit.pWaitSemaphores = &frame.acquired; submit.pWaitDstStageMask = &stage;
    submit.commandBufferCount = 1; submit.pCommandBuffers = &frame.command;
    submit.signalSemaphoreCount = 1; submit.pSignalSemaphores = &image.rendered;
    check(QueueSubmit(graphics, 1, &submit, frame.fence), "vkQueueSubmit");
    VkPresentInfoKHR show{VK_STRUCTURE_TYPE_PRESENT_INFO_KHR};
    show.waitSemaphoreCount = 1; show.pWaitSemaphores = &image.rendered;
    show.swapchainCount = 1; show.pSwapchains = &swapchain; show.pImageIndices = &index;
    const uint64_t start = rt_perf_now();
    result = QueuePresentKHR(present, &show);
    frame_index = (frame_index + 1) % FrameCount;
    if (result == VK_ERROR_OUT_OF_DATE_KHR) { ++out_of_date; rebuild("present-out-of-date"); return false; }
    if (result == VK_ERROR_SURFACE_LOST_KHR) {
        release_surface();
        diagnostic("[NATIVE-VK] present surface lost; restore after SDL lifecycle pump");
        return false;
    }
    if (result == VK_SUBOPTIMAL_KHR) ++suboptimal;
    else check(result, "vkQueuePresentKHR");
    ++presented;
    rt_renderer_native_presented();
    if (presented == 1)
        diagnostic("Renderer first successful present: requested=%s active=%s driver=%s mode=renderer-probe",
            rt_renderer_requested(), rt_renderer_active(), rt_vulkan_backend());
    rt_perf_frame(start, 0);
    if (!(presented % 300)) report("sample");
    return true;
}
} // namespace native_vk
