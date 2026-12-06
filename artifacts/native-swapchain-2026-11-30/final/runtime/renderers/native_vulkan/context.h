#pragma once
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include <SDL3/SDL.h>
#include <array>
#include <cstdint>

namespace native_vk {
struct DiagnosticLog {
    DiagnosticLog();
    ~DiagnosticLog();
};
void diagnostic(const char *format, ...) __attribute__((format(printf, 1, 2)));
constexpr unsigned FrameCount = 2, MaxImages = 16;
#define INSTANCE_FUNCTIONS(X) \
    X(DestroyInstance) X(EnumeratePhysicalDevices) X(GetPhysicalDeviceProperties) \
    X(GetPhysicalDeviceQueueFamilyProperties) X(GetPhysicalDeviceSurfaceSupportKHR) \
    X(GetPhysicalDeviceSurfaceCapabilitiesKHR) X(GetPhysicalDeviceSurfaceFormatsKHR) \
    X(EnumerateDeviceExtensionProperties) X(CreateDevice) X(GetDeviceProcAddr)
#define DEVICE_FUNCTIONS(X) \
    X(DestroyDevice) X(GetDeviceQueue) X(DeviceWaitIdle) X(CreateSwapchainKHR) \
    X(DestroySwapchainKHR) X(GetSwapchainImagesKHR) X(AcquireNextImageKHR) X(QueuePresentKHR) \
    X(CreateImageView) X(DestroyImageView) X(CreateRenderPass) X(DestroyRenderPass) \
    X(CreateFramebuffer) X(DestroyFramebuffer) X(CreateCommandPool) X(DestroyCommandPool) \
    X(ResetCommandPool) X(AllocateCommandBuffers) X(BeginCommandBuffer) X(EndCommandBuffer) \
    X(CmdBeginRenderPass) X(CmdEndRenderPass) X(CmdClearAttachments) \
    X(CreateSemaphore) X(DestroySemaphore) X(CreateFence) X(DestroyFence) \
    X(WaitForFences) X(ResetFences) X(QueueSubmit)

struct Frame {
    VkCommandPool pool{};
    VkCommandBuffer command{};
    VkSemaphore acquired{};
    VkFence fence{};
};
struct Image {
    VkImage image{}; // borrowed from swapchain
    VkImageView view{};
    VkFramebuffer framebuffer{};
    VkSemaphore rendered{}; // indexed by acquired image, never by frame slot
};
struct Context {
#define FIELD(name) PFN_vk##name name{};
    INSTANCE_FUNCTIONS(FIELD)
    DEVICE_FUNCTIONS(FIELD)
#undef FIELD
    SDL_Window *window{};
    VkInstance instance{};
    VkSurfaceKHR surface{};
    VkPhysicalDevice gpu{};
    VkDevice device{};
    VkQueue graphics{}, present{};
    uint32_t graphics_family{}, present_family{};
    VkSwapchainKHR swapchain{};
    VkRenderPass render_pass{};
    VkExtent2D extent{};
    VkSurfaceTransformFlagBitsKHR transform{};
    std::array<Frame, FrameCount> frames{};
    std::array<Image, MaxImages> images{};
    uint32_t image_count{}, frame_index{};
    uint64_t created{}, destroyed{}, presented{}, suboptimal{}, out_of_date{}, rebuilds{}, idle_waits{};
    uint64_t background_events{}, foreground_events{}, input_events{};
    bool suboptimal_reported{}, tap{};
    ~Context();
    void initialize(SDL_Window *);
    void create_surface();
    bool try_create_surface();
    void release_surface();
    void rebuild(const char *reason);
    void release_swapchain();
    void wait_idle();
    bool draw();
    void report(const char *reason) const;
};
void check(VkResult, const char *);
} // namespace native_vk
