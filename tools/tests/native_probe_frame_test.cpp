/* Real Context::draw(), with only dispatch/platform calls fault-injected.
 * This checks host ordering/bounds, not driver or GPU execution. */
#include "native-draw.inc"
#include <cassert>
#include <vector>

int g_log_level = 0;
static uint64_t tick;
extern "C" Uint64 SDL_GetTicks(void) { return tick += 16; }
extern "C" uint64_t rt_perf_now(void) { return tick * 1000000; }
static unsigned successful, measured, rebuilds, releases, surfaces, resets, submits;
extern "C" void rt_perf_frame(uint64_t, int32_t result) { assert(!result); ++measured; }
extern "C" void rt_renderer_native_presented(void) { ++successful; }
extern "C" const char *rt_renderer_requested(void) { return "native-vulkan"; }
extern "C" const char *rt_renderer_active(void) { return "native-vulkan"; }
extern "C" const char *rt_vulkan_backend(void) { return "mock"; }
namespace native_vk {
void diagnostic(const char *, ...) {}
void check(VkResult result, const char *operation) {
    if (result != VK_SUCCESS) throw std::runtime_error(operation);
}
Context::~Context() {}
void Context::report(const char *) const {}
void Context::rebuild(const char *) { ++::rebuilds; }
void Context::release_surface() { ++releases; }
void Context::create_surface() { ++surfaces; }
}
using namespace native_vk;
template<class T> T h(unsigned n) { return (T)(uintptr_t)n; }
static VkResult fence_result, acquire_result, end_result, submit_result, present_result;
static uint32_t acquired;
static unsigned stage;
static Context *current;
static void reset_faults() {
    fence_result = acquire_result = end_result = submit_result = present_result = VK_SUCCESS;
    stage = 0;
}
int main() {
    // Letterboxing and all corners stay inside the content for extreme/tiny
    // extents, including dimensions that overflow 32-bit aspect products.
    for (uint32_t width : {1u, 2u, 16u, 1080u, 2400u, UINT32_MAX})
        for (uint32_t height : {1u, 9u, 720u, 1080u, 2400u, UINT32_MAX}) {
            auto b = content_rect(width, height);
            assert(b.w && b.h && uint64_t(b.x) + b.w <= width && uint64_t(b.y) + b.h <= height);
            for (unsigned corner = 0; corner < 4; ++corner) {
                auto r = corner_rect(b, corner);
                assert(r.w && r.h && r.x >= b.x && r.y >= b.y &&
                       uint64_t(r.x) + r.w <= uint64_t(b.x) + b.w &&
                       uint64_t(r.y) + r.h <= uint64_t(b.y) + b.h);
            }
        }
    auto box = content_rect(2400, 1080);
    assert(box.x == 240 && box.y == 0 && box.w == 1920 && box.h == 1080);
    Context c;
    current = &c;
    c.swapchain = h<VkSwapchainKHR>(1); c.extent = {2400, 1080}; c.image_count = 3;
    for (unsigned i = 0; i < FrameCount; ++i) {
        c.frames[i].pool = h<VkCommandPool>(10 + i); c.frames[i].command = h<VkCommandBuffer>(20 + i);
        c.frames[i].acquired = h<VkSemaphore>(30 + i); c.frames[i].fence = h<VkFence>(40 + i);
    }
    for (unsigned i = 0; i < c.image_count; ++i) c.images[i].rendered = h<VkSemaphore>(50 + i);
    c.WaitForFences = [](VkDevice, uint32_t n, const VkFence *f, VkBool32 all, uint64_t timeout) -> VkResult {
        assert(n == 1 && all && timeout == 100000000 && *f == current->frames[current->frame_index].fence);
        assert(stage == 0); stage = 1; return fence_result;
    };
    c.AcquireNextImageKHR = [](VkDevice, VkSwapchainKHR, uint64_t timeout, VkSemaphore sem, VkFence, uint32_t *image) -> VkResult {
        assert(stage == 1 && timeout == 100000000 && sem == current->frames[current->frame_index].acquired);
        stage = 2; *image = acquired; return acquire_result;
    };
    c.ResetCommandPool = [](VkDevice, VkCommandPool pool, VkCommandPoolResetFlags) -> VkResult {
        assert(stage == 2 && pool == current->frames[current->frame_index].pool); stage = 3; return VK_SUCCESS;
    };
    c.BeginCommandBuffer = [](VkCommandBuffer command, const VkCommandBufferBeginInfo *) -> VkResult {
        assert(stage == 3 && command == current->frames[current->frame_index].command); stage = 4; return VK_SUCCESS;
    };
    c.CmdBeginRenderPass = [](VkCommandBuffer, const VkRenderPassBeginInfo *, VkSubpassContents) { assert(stage == 4); };
    c.CmdClearAttachments = [](VkCommandBuffer, uint32_t a, const VkClearAttachment *, uint32_t n, const VkClearRect *r) {
        assert(stage == 4 && a == 1 && n == 1 && r->rect.extent.width && r->rect.extent.height);
        assert(r->rect.offset.x >= 0 && r->rect.offset.y >= 0);
        assert(uint64_t(r->rect.offset.x) + r->rect.extent.width <= current->extent.width);
        assert(uint64_t(r->rect.offset.y) + r->rect.extent.height <= current->extent.height);
    };
    c.CmdEndRenderPass = [](VkCommandBuffer) { assert(stage == 4); };
    c.EndCommandBuffer = [](VkCommandBuffer) -> VkResult { assert(stage == 4); stage = 5; return end_result; };
    c.ResetFences = [](VkDevice, uint32_t n, const VkFence *f) -> VkResult {
        assert(stage == 5 && n == 1 && *f == current->frames[current->frame_index].fence);
        ++resets; stage = 6; return VK_SUCCESS;
    };
    c.QueueSubmit = [](VkQueue, uint32_t n, const VkSubmitInfo *info, VkFence fence) -> VkResult {
        assert(stage == 6 && n == 1 && fence == current->frames[current->frame_index].fence);
        assert(info->waitSemaphoreCount == 1 && info->commandBufferCount == 1 && info->signalSemaphoreCount == 1);
        assert(*info->pWaitSemaphores == current->frames[current->frame_index].acquired);
        assert(*info->pCommandBuffers == current->frames[current->frame_index].command);
        assert(*info->pSignalSemaphores == current->images[acquired].rendered);
        assert(*info->pWaitDstStageMask == VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT);
        ++submits; stage = 7; return submit_result;
    };
    c.QueuePresentKHR = [](VkQueue, const VkPresentInfoKHR *info) -> VkResult {
        assert(stage == 7 && info->waitSemaphoreCount == 1 && *info->pImageIndices == acquired);
        assert(*info->pWaitSemaphores == current->images[acquired].rendered); stage = 8; return present_result;
    };
    for (unsigned i = 0; i < 120; ++i) {
        reset_faults(); acquired = (i * 2 + 1) % c.image_count;
        assert(c.draw()); assert(stage == 8 && c.frame_index == (i + 1) % FrameCount);
    }
    assert(successful == 120 && measured == 120 && resets == 120 && submits == 120 && !rebuilds);
    reset_faults(); fence_result = VK_TIMEOUT; assert(!c.draw() && stage == 1 && resets == 120);
    reset_faults(); acquire_result = VK_TIMEOUT; assert(!c.draw() && stage == 2 && resets == 120);
    reset_faults(); acquire_result = VK_ERROR_OUT_OF_DATE_KHR; assert(!c.draw() && rebuilds == 1 && resets == 120);
    reset_faults(); acquire_result = VK_ERROR_SURFACE_LOST_KHR;
    assert(!c.draw() && releases == 1 && surfaces == 0 && rebuilds == 1 && resets == 120);
    reset_faults(); acquire_result = VK_SUBOPTIMAL_KHR; assert(c.draw() && rebuilds == 1);
    reset_faults(); present_result = VK_SUBOPTIMAL_KHR; assert(c.draw() && rebuilds == 1);
    reset_faults(); present_result = VK_ERROR_OUT_OF_DATE_KHR; assert(!c.draw() && rebuilds == 2);
    for (unsigned fault = 0; fault < 4; ++fault) {
        reset_faults(); unsigned previous_resets = resets;
        if (fault == 0) acquired = c.image_count;
        if (fault == 1) end_result = VK_ERROR_OUT_OF_HOST_MEMORY;
        if (fault == 2) submit_result = VK_ERROR_DEVICE_LOST;
        if (fault == 3) present_result = VK_ERROR_DEVICE_LOST;
        bool threw = false;
        try { c.draw(); } catch (const std::exception &) { threw = true; }
        assert(threw);
        if (fault <= 1) assert(resets == previous_resets);
        acquired = 0;
    }
    assert(c.idle_waits == 0 && successful == 122 && measured == 122);
    puts("Native frame ordering, per-image semaphores, bounded clear rectangles, timeouts, resize/loss and fault propagation passed");
}
