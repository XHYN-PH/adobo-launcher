#include "native-present.inc"
#include <cassert>
#include <cstdarg>
#include <iostream>
#include <random>
#include <string>
#include <vector>
using namespace native_fixture;
namespace {
std::vector<std::string> actions;
VkResult acquire_result = VK_SUCCESS, present_result = VK_SUCCESS, end_result = VK_SUCCESS;
VkFence wait_timeout{};
uint32_t acquired_index = 1;
bool maintenance_available = true, maintenance_feature = true, device_ext = false;
unsigned instance_mode=0;
unsigned native_presents{};
template <class T> T handle(uintptr_t x) { return reinterpret_cast<T>(x); }
void reset() {
    actions.clear();
    acquire_result = present_result = end_result = VK_SUCCESS;
    wait_timeout = {};
    acquired_index = 1;
    maintenance_available = maintenance_feature = true;
    device_ext = false;
    native_presents = 0;
}
size_t at(const char *name) {
    auto i = std::find(actions.begin(), actions.end(), name);
    assert(i != actions.end());
    return i - actions.begin();
}
template <class F> void rejects(F f) {
    bool rejected = false;
    try {
        f();
    } catch (const std::exception &) {
        rejected = true;
    }
    assert(rejected);
}
VkResult VKAPI_PTR wait(VkDevice, uint32_t n, const VkFence *p, VkBool32 all, uint64_t) {
    assert(n == 1 && all);
    actions.push_back("wait" + std::to_string(uintptr_t(*p)));
    return *p == wait_timeout ? VK_TIMEOUT : VK_SUCCESS;
}
VkResult VKAPI_PTR reset_fence(VkDevice, uint32_t n, const VkFence *p) {
    assert(n == 1);
    actions.push_back("reset" + std::to_string(uintptr_t(*p)));
    return VK_SUCCESS;
}
VkResult VKAPI_PTR acquire(VkDevice, VkSwapchainKHR, uint64_t, VkSemaphore sem, VkFence fence,
                           uint32_t *index) {
    assert(sem && fence);
    actions.push_back("acquire");
    *index = acquired_index;
    return acquire_result;
}
VkResult VKAPI_PTR reset_pool(VkDevice, VkCommandPool, VkCommandPoolResetFlags) {
    actions.push_back("pool");
    return VK_SUCCESS;
}
VkResult VKAPI_PTR begin(VkCommandBuffer, const VkCommandBufferBeginInfo *) {
    actions.push_back("begin");
    return VK_SUCCESS;
}
VkResult VKAPI_PTR end(VkCommandBuffer) {
    actions.push_back("end");
    return end_result;
}
void VKAPI_PTR barrier(VkCommandBuffer, VkPipelineStageFlags, VkPipelineStageFlags, VkDependencyFlags,
                       uint32_t, const VkMemoryBarrier *, uint32_t, const VkBufferMemoryBarrier *, uint32_t n,
                       const VkImageMemoryBarrier *b) {
    assert(n == 1 && b->srcQueueFamilyIndex == VK_QUEUE_FAMILY_IGNORED);
    actions.push_back("barrier");
}
void VKAPI_PTR clear(VkCommandBuffer, VkImage, VkImageLayout l, const VkClearColorValue *, uint32_t n,
                     const VkImageSubresourceRange *) {
    assert(n == 1 && l == VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL);
    actions.push_back("clear");
}
void VKAPI_PTR blit(VkCommandBuffer, VkImage, VkImageLayout, VkImage, VkImageLayout, uint32_t n,
                    const VkImageBlit *b, VkFilter filter) {
    assert(n == 1 && filter == VK_FILTER_NEAREST);
    assert(b->srcOffsets[1].x > b->srcOffsets[0].x && b->dstOffsets[1].x <= 2400);
    actions.push_back("blit");
}
VkResult VKAPI_PTR submit(VkQueue, uint32_t n, const VkSubmitInfo *s, VkFence f) {
    assert(n == 1 && f && s->waitSemaphoreCount == 1 &&
           *s->pWaitDstStageMask == VK_PIPELINE_STAGE_TRANSFER_BIT);
    actions.push_back("submit");
    return VK_SUCCESS;
}
VkResult VKAPI_PTR present(VkQueue, const VkPresentInfoKHR *p) {
    auto f = static_cast<const VkSwapchainPresentFenceInfoKHR *>(p->pNext);
    assert(f && f->sType == VK_STRUCTURE_TYPE_SWAPCHAIN_PRESENT_FENCE_INFO_KHR && f->swapchainCount == 1 &&
           *f->pFences);
    actions.push_back("present");
    return present_result;
}
VkResult VKAPI_PTR release(VkDevice, const VkReleaseSwapchainImagesInfoKHR *p) {
    assert(p->imageIndexCount == 1 && *p->pImageIndices < 2);
    actions.push_back("release-image");
    return VK_SUCCESS;
}
void VKAPI_PTR destroy_swap(VkDevice, VkSwapchainKHR, const VkAllocationCallbacks *) {
    actions.push_back("destroy-swap");
}
void VKAPI_PTR destroy_fence(VkDevice, VkFence, const VkAllocationCallbacks *) {
    actions.push_back("destroy-fence");
}
void VKAPI_PTR destroy_sem(VkDevice, VkSemaphore, const VkAllocationCallbacks *) {
    actions.push_back("destroy-sem");
}
void VKAPI_PTR destroy_pool(VkDevice, VkCommandPool, const VkAllocationCallbacks *) {
    actions.push_back("destroy-pool");
}
VkResult VKAPI_PTR enumerate(VkPhysicalDevice, const char *, uint32_t *n, VkExtensionProperties *p) {
    if (!p) {
        *n = maintenance_available ? 2 : 1;
        return VK_SUCCESS;
    }
    strcpy(p[0].extensionName, VK_KHR_SWAPCHAIN_EXTENSION_NAME);
    if (maintenance_available)
        strcpy(p[1].extensionName, device_ext ? VK_EXT_SWAPCHAIN_MAINTENANCE_1_EXTENSION_NAME : VK_KHR_SWAPCHAIN_MAINTENANCE_1_EXTENSION_NAME);
    return VK_SUCCESS;
}
void VKAPI_PTR features(VkPhysicalDevice, VkPhysicalDeviceFeatures2 *p) {
    static_cast<VkPhysicalDeviceSwapchainMaintenance1FeaturesKHR *>(p->pNext)->swapchainMaintenance1 =
        maintenance_feature;
}
struct Test {
    Stats stats;
    FixturePresent ctx;
    Test() : ctx(stats, nullptr, {}, nullptr, {}) {
        ctx.device = handle<VkDevice>(1);
        ctx.queue = handle<VkQueue>(2);
        ctx.swapchain = handle<VkSwapchainKHR>(3);
        ctx.image_count = 2;
        ctx.images[0] = handle<VkImage>(4);
        ctx.images[1] = handle<VkImage>(5);
        ctx.extent = {2400, 1080};
        ctx.WaitForFences = wait;
        ctx.ResetFences = reset_fence;
        ctx.AcquireNextImageKHR = acquire;
        ctx.ResetCommandPool = reset_pool;
        ctx.BeginCommandBuffer = begin;
        ctx.EndCommandBuffer = end;
        ctx.CmdPipelineBarrier = barrier;
        ctx.CmdClearColorImage = clear;
        ctx.CmdBlitImage = blit;
        ctx.QueueSubmit = submit;
        ctx.QueuePresentKHR = present;
        ctx.ReleaseSwapchainImages = release;
        ctx.DestroySwapchainKHR = destroy_swap;
        ctx.DestroyFence = destroy_fence;
        ctx.DestroySemaphore = destroy_sem;
        ctx.DestroyCommandPool = destroy_pool;
        ctx.EnumerateDeviceExtensionProperties = enumerate;
        ctx.GetPhysicalDeviceFeatures2 = features;
        ctx.options.khr = true;
        uintptr_t i = 10;
        for (auto &f : ctx.frames) {
            f.pool = handle<VkCommandPool>(i++);
            f.command = handle<VkCommandBuffer>(i++);
            f.acquired = handle<VkSemaphore>(i++);
            f.rendered = handle<VkSemaphore>(i++);
            f.acquire = handle<VkFence>(i++);
            f.submit = handle<VkFence>(i++);
            f.present = handle<VkFence>(i++);
        }
        stats.created = 13;
    }
    bool draw() { return ctx.draw(handle<VkImage>(100), 1600, 720, {0, 0, 1600, 720}); }
};
} // namespace
static VkResult VKAPI_PTR instance_extensions(const char *,uint32_t *n,VkExtensionProperties *p) {
    const char *names[2]{VK_KHR_GET_SURFACE_CAPABILITIES_2_EXTENSION_NAME,
        instance_mode==1?VK_EXT_SURFACE_MAINTENANCE_1_EXTENSION_NAME:VK_KHR_SURFACE_MAINTENANCE_1_EXTENSION_NAME};
    if(!p){*n=instance_mode==2?1:2;return VK_SUCCESS;}
    for(unsigned i=0;i<*n;++i)strcpy(p[i].extensionName,names[i]);return VK_SUCCESS;
}
static PFN_vkVoidFunction VKAPI_PTR instance_proc(VkInstance,const char *){return reinterpret_cast<PFN_vkVoidFunction>(instance_extensions);}
extern "C" {
const char *const *SDL_Vulkan_GetInstanceExtensions(Uint32 *count){static const char *names[]{VK_KHR_SURFACE_EXTENSION_NAME};*count=1;return names;}
uint64_t rt_perf_now() { return 1; }
void rt_perf_frame(uint64_t, int32_t) {}
void rt_renderer_native_presented() { ++native_presents; }
}
void draw_capture_log(const char *, ...) {}
namespace native_vk {
void check(VkResult r, const char *) {
    if (r != VK_SUCCESS)
        throw std::runtime_error("VkResult");
}
} // namespace native_vk
namespace native_fixture {
FixturePresent::FixturePresent(Stats &s, SDL_Window *w, VkInstance i, PFN_vkGetInstanceProcAddr,
                               PresentOptions p)
    : stats(s), window(w), instance(i), options(std::move(p)) {}
FixturePresent::~FixturePresent() { close(); }
void FixturePresent::rebuild() {
    actions.push_back("rebuild");
    release_swapchain();
    swapchain = handle<VkSwapchainKHR>(3);
    image_count = 2;
    ++stats.created;
    ++stats.rebuilds;
}
void FixturePresent::release_surface() { release_swapchain(); }
} // namespace native_fixture
int main() {
    instance_mode=0; auto khr=presentation_extensions(instance_proc);assert(khr.khr&&!khr.ext);
    instance_mode=1; auto ext=presentation_extensions(instance_proc);assert(ext.ext&&!ext.khr);
    instance_mode=2; rejects([&]{presentation_extensions(instance_proc);});

    reset();
    {
        Test t;
        assert(t.draw());
        assert(at("submit") < at("present"));
        assert(t.ctx.frames[0].present_pending);
        assert(native_presents == 1);
        assert(t.draw());
        actions.clear();
        assert(t.draw());
        assert(at("wait15") < at("pool") && at("wait16") < at("pool"));
        assert(t.ctx.close());
        assert(t.stats.present_requests == 3 && t.stats.present_completions == 3 &&
               t.stats.created == t.stats.destroyed);
    }
    for (auto error : {VK_TIMEOUT, VK_NOT_READY, VK_ERROR_OUT_OF_DATE_KHR, VK_ERROR_SURFACE_LOST_KHR}) {
        reset();
        Test t;
        acquire_result = error;
        assert(!t.draw());
        assert(std::find(actions.begin(), actions.end(), "submit") == actions.end());
        assert(t.ctx.close());
    }
    reset();
    {
        Test t;
        t.ctx.frames[0].submit_pending = true;
        wait_timeout = t.ctx.frames[0].submit;
        assert(!t.draw());
        assert(actions.size() == 1);
        wait_timeout = {};
        assert(t.ctx.close());
    }
    reset();
    {
        Test t;
        t.ctx.frames[0].present_pending = true;
        t.stats.present_requests = 1;
        wait_timeout = t.ctx.frames[0].present;
        assert(!t.draw());
        assert(actions.size() == 1);
        wait_timeout = {};
        assert(t.ctx.close());
        assert(t.stats.present_completions == 1);
    }
    for (auto error : {VK_ERROR_OUT_OF_DATE_KHR, VK_ERROR_SURFACE_LOST_KHR}) {
        reset();
        Test t;
        present_result = error;
        assert(!t.draw());
        assert(at("wait16") < at("destroy-swap"));
        assert(t.stats.present_requests == 1 && t.stats.present_completions == 1);
        assert(t.ctx.close());
    }
    reset();
    {
        Test t;
        present_result = VK_ERROR_OUT_OF_DEVICE_MEMORY;
        rejects([&] { t.draw(); });
        assert(t.ctx.close());
        assert(at("wait15") < at("release-image") && at("release-image") < at("destroy-swap"));
        assert(t.stats.present_requests == 0 && t.stats.present_completions == 0);
    }
    reset();
    {
        Test t;
        end_result = VK_ERROR_OUT_OF_HOST_MEMORY;
        rejects([&] { t.draw(); });
        assert(t.ctx.close());
        assert(at("wait14") < at("release-image"));
        assert(std::find(actions.begin(), actions.end(), "submit") == actions.end());
    }
    reset();
    {
        Test t;
        present_result = VK_ERROR_DEVICE_LOST;
        rejects([&] { t.draw(); });
        assert(!t.ctx.close() && t.stats.cleanup_failed);
        assert(std::find(actions.begin(), actions.end(), "destroy-swap") == actions.end());
    }
    reset();
    {
        Test t;
        acquired_index = 2;
        rejects([&] { t.draw(); });
        assert(!t.ctx.close() && t.stats.cleanup_failed);
        assert(std::find(actions.begin(), actions.end(), "release-image") == actions.end());
    }
    reset();
    {
        Test t;
        t.ctx.frames[0].present_pending = true;
        wait_timeout = t.ctx.frames[0].present;
        assert(!t.ctx.close() && t.stats.cleanup_failed);
        assert(t.stats.destroyed == 0);
    }
    reset();
    {
        Test t;
        t.ctx.prepare(handle<VkPhysicalDevice>(1));
        assert(t.ctx.feature.swapchainMaintenance1 && t.ctx.maintenance);
    }
    reset();
    {
        Test t;
        maintenance_feature = false;
        rejects([&] { t.ctx.prepare(handle<VkPhysicalDevice>(1)); });
    }
    reset();
    {
        Test t;
        maintenance_available = false;
        rejects([&] { t.ctx.prepare(handle<VkPhysicalDevice>(1)); });
    }
    reset();
    { Test t; t.ctx.options.khr=false; t.ctx.options.ext=true; device_ext=true;
      t.ctx.prepare(handle<VkPhysicalDevice>(1));
      assert(!strcmp(t.ctx.maintenance,VK_EXT_SWAPCHAIN_MAINTENANCE_1_EXTENSION_NAME)); }
    std::mt19937 random(412);
    for (unsigned i = 0; i < 10000; ++i) {
        uint32_t w = random() | 1, h = random() | 1, tw = random() | 1, th = random() | 1;
        auto r = fit_rect(w, h, tw, th);
        assert(r.width && r.height && uint64_t(r.x) + r.width <= tw && uint64_t(r.y) + r.height <= th);
    }
    auto r = fit_rect(1600, 720, 2400, 1080);
    assert(!r.x && !r.y && r.width == 2400 && r.height == 1080);
    std::cout << "Actual presenter: GPU/present retirement before reuse/destruction; transfer-stage acquire; "
                 "timeout/out-of-date/surface-loss/OOM/record/device-loss paths; bounded crop; capability "
                 "rejection; 10000 aspect-fit cases passed\n";
}
