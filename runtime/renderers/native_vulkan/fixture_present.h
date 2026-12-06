#pragma once
#include "context.h"
#include <atomic>
#include <vector>

namespace native_fixture {
struct Stats {
    uint64_t created{}, destroyed{}, allocations{}, draws{}, completed{};
    uint64_t presents{}, present_requests{}, present_completions{}, rebuilds{}, background{}, foreground{},
        taps{};
    bool cleanup_failed{};
};
struct Rect {
    uint32_t x{}, y{}, width{}, height{};
};
Rect fit_rect(uint32_t width, uint32_t height, uint32_t target_width, uint32_t target_height);
bool present_enqueued(VkResult result);
struct PresentOptions {
    std::vector<const char *> extensions;
    bool khr{}, ext{};
};
PresentOptions presentation_extensions(PFN_vkGetInstanceProcAddr);
// The renderer owns the instance/device/source image. This owns WSI and frame
// resources on that same device, with explicit present-resource completion.
struct FixturePresent {
    Stats &stats;
    SDL_Window *window;
    VkInstance instance;
    VkPhysicalDevice gpu{};
    VkDevice device{};
    VkQueue queue{};
    uint32_t family{}, frame_index{}, image_count{};
    VkSurfaceKHR surface{};
    VkSwapchainKHR swapchain{};
    VkExtent2D extent{};
    VkFormat format{};
    PresentOptions options;
    const char *maintenance{};
    VkPhysicalDeviceSwapchainMaintenance1FeaturesKHR feature{
        VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_SWAPCHAIN_MAINTENANCE_1_FEATURES_KHR};
    struct Frame {
        VkCommandPool pool{};
        VkCommandBuffer command{};
        VkSemaphore acquired{}, rendered{};
        VkFence acquire{}, submit{}, present{};
        bool acquire_pending{}, submit_pending{}, present_pending{}, acquired_image{};
        uint32_t index{};
    };
    std::array<Frame, 2> frames{};
    std::array<VkImage, 16> images{};
    bool closed{}, abandoned{};
    struct Lifecycle {
        std::atomic<bool> paused{false};
        std::atomic<unsigned> background{0}, foreground{0};
    } lifecycle;
    bool watch_installed{};
#define PRESENT_INSTANCE_API(X)                                                                              \
    X(GetPhysicalDeviceSurfaceSupportKHR)                                                                    \
    X(GetPhysicalDeviceSurfaceCapabilitiesKHR)                                                               \
    X(GetPhysicalDeviceSurfaceFormatsKHR) X(GetPhysicalDeviceFormatProperties)                               \
        X(EnumerateDeviceExtensionProperties) X(GetPhysicalDeviceFeatures2)
#define PRESENT_DEVICE_API(X)                                                                                \
    X(CreateSwapchainKHR)                                                                                    \
    X(DestroySwapchainKHR)                                                                                   \
    X(GetSwapchainImagesKHR) X(AcquireNextImageKHR) X(QueuePresentKHR) X(CreateCommandPool)                  \
        X(DestroyCommandPool) X(ResetCommandPool) X(AllocateCommandBuffers) X(BeginCommandBuffer)            \
            X(EndCommandBuffer) X(CreateSemaphore) X(DestroySemaphore) X(CreateFence) X(DestroyFence)        \
                X(WaitForFences) X(ResetFences) X(QueueSubmit) X(CmdPipelineBarrier) X(CmdClearColorImage)   \
                    X(CmdBlitImage)
#define FIELD(name) PFN_vk##name name{};
    PRESENT_INSTANCE_API(FIELD)
    PRESENT_DEVICE_API(FIELD)
#undef FIELD
    PFN_vkReleaseSwapchainImagesKHR ReleaseSwapchainImages{};
    FixturePresent(Stats &, SDL_Window *, VkInstance, PFN_vkGetInstanceProcAddr, PresentOptions);
    ~FixturePresent();
    bool supports(VkPhysicalDevice, uint32_t);
    void prepare(VkPhysicalDevice);
    void attach(VkDevice, VkQueue, uint32_t, PFN_vkGetDeviceProcAddr);
    bool retire(Frame &, uint64_t timeout);
    void drain();
    void release_swapchain();
    void release_surface();
    bool restore_surface();
    void rebuild();
    bool draw(VkImage source, uint32_t width, uint32_t height, Rect crop);
    void run(VkImage source, uint32_t width, uint32_t height, Rect crop,
             bool (*frame)(void *,Rect)=nullptr,void *context=nullptr);
    bool close() noexcept;
};
} // namespace native_fixture
