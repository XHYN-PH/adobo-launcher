// Development-only captured native COM draw, Clear and optional WSI Present.
// Uses the selected SDL loader; no DXVK draw or live guest engine routing.
#include "bc_decode.h"
#include "context.h"
#include "draw_capture.h"
#include "fixture_data.h"
#include "fixture_pipeline.h"
#include "fixture_present.h"
#include "fixture_shader.h"
#include "fixture_device.h"
#include "buffer_upload.h"
#include "perf.h"
#include "renderer_backend.h"
#include <SDL3/SDL_vulkan.h>
#include <algorithm>
#include <cerrno>
#include <chrono>
#include <cstdio>
#include <deque>
#include <fcntl.h>
#include <memory>
#include <set>
#include <sys/stat.h>
#include <unistd.h>
extern "C" {
#include "rt.h"
int rt_vertex_native_formats(void);
}
bool draw_capture_is_replay();

namespace native_fixture {
using namespace draw_fixture;
// clang-format off
#define INSTANCE_API(X) \
    X(DestroyInstance) \
    X(EnumeratePhysicalDevices) \
    X(GetPhysicalDeviceProperties) \
    X(GetPhysicalDeviceFeatures) \
    X(GetPhysicalDeviceProperties2) \
    X(EnumerateDeviceExtensionProperties) \
    X(GetPhysicalDeviceMemoryProperties) \
    X(GetPhysicalDeviceFormatProperties) \
    X(GetPhysicalDeviceImageFormatProperties) \
    X(GetPhysicalDeviceQueueFamilyProperties) \
    X(CreateDevice) \
    X(GetDeviceProcAddr)
#define DEVICE_API(X) \
    X(DestroyDevice) \
    X(GetDeviceQueue) \
    X(DeviceWaitIdle) \
    X(CreateBuffer) \
    X(DestroyBuffer) \
    X(GetBufferMemoryRequirements) \
    X(AllocateMemory) \
    X(FreeMemory) \
    X(BindBufferMemory) \
    X(MapMemory) \
    X(UnmapMemory) \
    X(FlushMappedMemoryRanges) \
    X(InvalidateMappedMemoryRanges) \
    X(CreateImage) \
    X(DestroyImage) \
    X(GetImageMemoryRequirements) \
    X(BindImageMemory) \
    X(CreateImageView) \
    X(DestroyImageView) \
    X(CreateSampler) \
    X(DestroySampler) \
    X(CreateShaderModule) \
    X(DestroyShaderModule) \
    X(CreateDescriptorSetLayout) \
    X(DestroyDescriptorSetLayout) \
    X(CreateDescriptorPool) \
    X(DestroyDescriptorPool) \
    X(AllocateDescriptorSets) \
    X(UpdateDescriptorSets) \
    X(CreatePipelineLayout) \
    X(DestroyPipelineLayout) \
    X(CreateRenderPass) \
    X(DestroyRenderPass) \
    X(CreateFramebuffer) \
    X(DestroyFramebuffer) \
    X(CreateGraphicsPipelines) \
    X(DestroyPipeline) \
    X(CreateCommandPool) \
    X(DestroyCommandPool) \
    X(AllocateCommandBuffers) \
    X(BeginCommandBuffer) \
    X(EndCommandBuffer) \
    X(CreateFence) \
    X(DestroyFence) \
    X(QueueSubmit) \
    X(WaitForFences) \
    X(ResetFences) \
    X(CmdPipelineBarrier) \
    X(CmdCopyImage) \
    X(CmdCopyBufferToImage) \
    X(CmdCopyImageToBuffer) \
    X(CmdBeginRenderPass) \
    X(CmdEndRenderPass) \
    X(CmdClearAttachments) \
    X(CmdBindPipeline) \
    X(CmdBindDescriptorSets) \
    X(CmdBindVertexBuffers) \
    X(CmdBindIndexBuffer) \
    X(CmdSetViewport) \
    X(CmdSetScissor) \
    X(CmdDrawIndexed)
// clang-format on
struct Buffer {
    VkBuffer buffer{};
    VkDeviceMemory memory{};
    VkDeviceSize allocation{};
    bool coherent{};
};
struct Image {
    VkImage image{};
    VkDeviceMemory memory{};
    VkImageView view{};
    VkFormat format{};
};
struct Upload {
    unsigned image, buffer;
    std::vector<VkBufferImageCopy> regions;
};
struct GeometryBytes {
    native_d3d9::BufferUploadInfo info;
    const void *data;
    static HRESULT read(void *context,uint64_t since,void *out,size_t capacity,native_d3d9::BufferUploadInfo *result) noexcept {
        auto &r=*static_cast<GeometryBytes*>(context);*result=r.info;
        if(since==r.info.generation) { result->bytes=0;return S_FALSE; }
        if(!out || capacity<r.info.total_bytes)return D3DERR_MOREDATA;
        memcpy(out,r.data,r.info.total_bytes);return D3D_OK;
    }
};
class Renderer {
    Stats &stats;
    std::unique_ptr<FixturePresent> presenter;
    std::unique_ptr<native_d3d9::BufferUploader> geometry;
    std::unique_ptr<native_d3d9::BufferBatch> geometry_batch;
    std::vector<std::shared_ptr<native_d3d9::BufferedResource>> geometry_resources;
    native_d3d9::DeviceAudit device_audit;
    IDirect3D9 *command_factory{};
    IDirect3DDevice9 *command_device{};
    const Packet *command_input{};
    const Shaders *command_expected{};
    const FixtureDeviceInputs *command_sources{};
    std::vector<uint8_t> command_pixels;
    native_d3d9::TargetPair attachments;
    unsigned preview_image = UINT32_MAX;
    VkInstance instance{};
    VkPhysicalDevice physical{};
    VkDevice device{};
    VkQueue queue{};
    uint32_t family{};
    VkPhysicalDeviceMemoryProperties memory{};
    VkPhysicalDeviceFeatures enabled_features{};
    float maximum_anisotropy{};
    unsigned reference_anisotropy{};
    std::deque<Buffer> buffers;
    std::deque<Image> images;
    std::vector<VkSampler> samplers;
    std::vector<Upload> uploads;
    VkShaderModule vs{}, ps{};
    VkDescriptorSetLayout sets[2]{};
    VkDescriptorPool descriptor_pool{};
    VkPipelineLayout layout{};
    VkPipeline pipeline{};
    VkRenderPass pass{};
    VkFramebuffer framebuffer{};
    VkCommandPool pool{};
    VkCommandBuffer command{};
    VkFence fence{};
#define FIELD(name) PFN_vk##name name{};
    INSTANCE_API(FIELD)
    DEVICE_API(FIELD)
#undef FIELD
    void check(VkResult result, const char *what) { native_vk::check(result, what); }
    void initialize_geometry() {
        native_d3d9::BufferDevice api;api.physical=physical;api.device=device;api.queue=queue;
#define SET(n) api.n=n;
        BUFFER_INSTANCE_API(SET) BUFFER_DEVICE_API(SET)
#undef SET
        geometry=std::make_unique<native_d3d9::BufferUploader>(api);check(geometry->initialize(),"initialize native geometry uploads");
        geometry_batch=std::make_unique<native_d3d9::BufferBatch>(*geometry);check(geometry_batch->initialize(),"initialize native geometry batch");

    }
    VkBuffer geometry_buffer(const void *data,UINT bytes,D3DFORMAT format) {
        native_d3d9::BufferUploadInfo info;info.identity=geometry_resources.size()+1;info.generation=1;info.total_bytes=info.bytes=bytes;
        info.format=format;info.type=format==D3DFMT_VERTEXDATA?D3DRTYPE_VERTEXBUFFER:D3DRTYPE_INDEXBUFFER;info.pool=D3DPOOL_MANAGED;
        GeometryBytes source{info,data};std::shared_ptr<native_d3d9::BufferedResource> resource;
        check(geometry->create(info,&resource),"create native geometry mirror");std::shared_ptr<const native_d3d9::BufferVersion> version;
        check(geometry->prepare(resource,GeometryBytes::read,&source,&version),"prepare native geometry mirror");
        check(geometry_batch->keep(version),"retain native geometry draw");geometry_resources.push_back(resource);return version->buffer();
    }
    unsigned memory_type(uint32_t bits, uint32_t required, uint32_t preferred) {
        for (unsigned attempt = 0; attempt < 2; ++attempt)
            for (unsigned i = 0; i < memory.memoryTypeCount; ++i) {
                auto flags = memory.memoryTypes[i].propertyFlags;
                if ((bits & (1u << i)) && (flags & required) == required &&
                    (attempt || (flags & preferred) == preferred))
                    return i;
            }
        throw std::runtime_error("no compatible Vulkan memory type");
    }
    void support(VkFormat format, VkFormatFeatureFlags required) {
        VkFormatProperties p{};
        GetPhysicalDeviceFormatProperties(physical, format, &p);
        require((p.optimalTilingFeatures & required) == required,
                "native fixture texture/attachment format unsupported");
    }
    void *map(Buffer &b) {
        void *p{};
        check(MapMemory(device, b.memory, 0, VK_WHOLE_SIZE, 0, &p), "map buffer");
        require(p, "null mapped buffer");
        return p;
    }
    unsigned buffer(size_t size, VkBufferUsageFlags usage, const void *data = nullptr) {
        require(size && size <= MaxBytes && buffers.size() < 96, "native buffer bound");
        buffers.emplace_back();
        auto &b = buffers.back();
        VkBufferCreateInfo ci{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
        ci.size = size;
        ci.usage = usage;
        ci.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
        check(CreateBuffer(device, &ci, nullptr, &b.buffer), "create buffer");
        ++stats.created;
        VkMemoryRequirements req{};
        GetBufferMemoryRequirements(device, b.buffer, &req);
        VkMemoryAllocateInfo ai{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
        ai.allocationSize = req.size;
        ai.memoryTypeIndex = memory_type(req.memoryTypeBits, VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT,
                                         VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
        b.allocation = req.size;
        b.coherent =
            memory.memoryTypes[ai.memoryTypeIndex].propertyFlags & VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
        check(AllocateMemory(device, &ai, nullptr, &b.memory), "allocate buffer");
        ++stats.created;
        ++stats.allocations;
        check(BindBufferMemory(device, b.buffer, b.memory, 0), "bind buffer");
        if (data) {
            auto p = map(b);
            memcpy(p, data, size);
            if (!b.coherent) {
                VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};
                range.memory = b.memory;
                range.size = VK_WHOLE_SIZE;
                check(FlushMappedMemoryRanges(device, 1, &range), "flush upload");
            }
            UnmapMemory(device, b.memory);
        }
        return buffers.size() - 1;
    }
    unsigned image(uint32_t width, uint32_t height, uint32_t levels, VkFormat format, VkImageUsageFlags usage,
                   VkImageAspectFlags aspect, bool alpha_one = false, bool make_view = true,
                   bool luminance = false) {
        require(images.size() < 24, "native image bound");
        images.emplace_back();
        auto &im = images.back();
        im.format = format;
        VkImageCreateInfo ci{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
        ci.imageType = VK_IMAGE_TYPE_2D;
        ci.format = format;
        ci.extent = {width, height, 1};
        ci.mipLevels = levels;
        ci.arrayLayers = 1;
        ci.samples = VK_SAMPLE_COUNT_1_BIT;
        ci.tiling = VK_IMAGE_TILING_OPTIMAL;
        ci.usage = usage;
        ci.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
        ci.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
        check(CreateImage(device, &ci, nullptr, &im.image), "create image");
        ++stats.created;
        VkMemoryRequirements req{};
        GetImageMemoryRequirements(device, im.image, &req);
        VkMemoryAllocateInfo ai{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
        ai.allocationSize = req.size;
        ai.memoryTypeIndex = memory_type(req.memoryTypeBits, 0, VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
        check(AllocateMemory(device, &ai, nullptr, &im.memory), "allocate image");
        ++stats.created;
        ++stats.allocations;
        check(BindImageMemory(device, im.image, im.memory, 0), "bind image");
        if (make_view) {
            VkImageViewCreateInfo vi{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};
            vi.image = im.image;
            vi.viewType = VK_IMAGE_VIEW_TYPE_2D;
            vi.format = format;
            if (alpha_one)
                vi.components.a = VK_COMPONENT_SWIZZLE_ONE;
            if (luminance)
                vi.components = {VK_COMPONENT_SWIZZLE_R, VK_COMPONENT_SWIZZLE_R,
                                  VK_COMPONENT_SWIZZLE_R, VK_COMPONENT_SWIZZLE_ONE};
            vi.subresourceRange = {aspect, 0, levels, 0, 1};
            check(CreateImageView(device, &vi, nullptr, &im.view), "create image view");
            ++stats.created;
        }
        return images.size() - 1;
    }
    unsigned texture(const Packet &p, const Binding &binding) {
        unsigned slot = binding.stage ? binding.source : binding.source + 16;
        const auto &s = p.samplers[slot];
        auto at =
            std::find_if(p.textures.begin(), p.textures.end(), [&](auto &t) { return t.id == s.texture; });
        require(at != p.textures.end(), "active NULL texture outside native fixture subset");
        const auto &t = *at;
        require(t.type == D3DRTYPE_TEXTURE && t.depth == 1 && t.lod == 0 && !s.states[8],
                "texture type/base mip outside subset");
        bool bc = t.format >= D3DFMT_DXT1 && t.format <= D3DFMT_DXT5;
        bool srgb = s.states[10] != 0;
        VkFormat format;
        bool native_bc = bc && enabled_features.textureCompressionBC;
        if (native_bc) {
            format = t.format == D3DFMT_DXT1
                         ? (srgb ? VK_FORMAT_BC1_RGBA_SRGB_BLOCK : VK_FORMAT_BC1_RGBA_UNORM_BLOCK)
                     : t.format == D3DFMT_DXT2 || t.format == D3DFMT_DXT3
                         ? (srgb ? VK_FORMAT_BC2_SRGB_BLOCK : VK_FORMAT_BC2_UNORM_BLOCK)
                         : (srgb ? VK_FORMAT_BC3_SRGB_BLOCK : VK_FORMAT_BC3_UNORM_BLOCK);
            VkFormatProperties properties{};
            GetPhysicalDeviceFormatProperties(physical, format, &properties);
            native_bc =
                (properties.optimalTilingFeatures &
                 (VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT | VK_FORMAT_FEATURE_SAMPLED_IMAGE_FILTER_LINEAR_BIT |
                  VK_FORMAT_FEATURE_TRANSFER_DST_BIT)) ==
                (VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT | VK_FORMAT_FEATURE_SAMPLED_IMAGE_FILTER_LINEAR_BIT |
                 VK_FORMAT_FEATURE_TRANSFER_DST_BIT);
        }
        if (!native_bc && (bc || t.format == D3DFMT_A8R8G8B8 || t.format == D3DFMT_X8R8G8B8))
            format = srgb ? VK_FORMAT_B8G8R8A8_SRGB : VK_FORMAT_B8G8R8A8_UNORM;
        else if (!native_bc && t.format == D3DFMT_A16B16G16R16 && !srgb)
            format = VK_FORMAT_R16G16B16A16_UNORM;
        else if (!native_bc && t.format == D3DFMT_L8 && !srgb)
            format = VK_FORMAT_R8_UNORM;
        else if (!native_bc)
            throw std::runtime_error("texture layout outside native world subset");
        support(format, VK_FORMAT_FEATURE_SAMPLED_IMAGE_BIT |
                            VK_FORMAT_FEATURE_SAMPLED_IMAGE_FILTER_LINEAR_BIT |
                            VK_FORMAT_FEATURE_TRANSFER_DST_BIT);
        auto im = image(t.width, t.height, t.levels, format,
                        VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT,
                        VK_IMAGE_ASPECT_COLOR_BIT, t.format == D3DFMT_X8R8G8B8, true,
                        t.format == D3DFMT_L8);
        std::vector<uint8_t> bytes;
        std::vector<VkBufferImageCopy> regions;
        for (unsigned mip = 0; mip < t.levels; ++mip) {
            auto level = std::find_if(t.subresources.begin(), t.subresources.end(),
                                      [&](auto &x) { return x.mip == mip && !x.face; });
            require(level != t.subresources.end(), "texture mip missing");
            unsigned w = std::max(1u, t.width >> mip), h = std::max(1u, t.height >> mip);
            auto data = bc && !native_bc ? rt_bc_decode_bgra(t.format, w, h, level->data) : level->data;
            // VkBufferImageCopy offsets are four-byte aligned even for L8 mips.
            bytes.resize((bytes.size() + 3) & ~size_t(3));
            require(bytes.size() + data.size() <= MaxBytes, "texture upload bound");
            VkBufferImageCopy region{};
            region.bufferOffset = bytes.size();
            region.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, mip, 0, 1};
            region.imageExtent = {w, h, 1};
            regions.push_back(region);
            bytes.insert(bytes.end(), data.begin(), data.end());
        }
        draw_capture_log("NATIVE_TEXTURE id=%u format=%u VkFormat=%u BC=%s", t.id, t.format, format,
                         native_bc ? "native"
                         : bc      ? "CPU"
                                   : "none");
        auto staging = buffer(bytes.size(), VK_BUFFER_USAGE_TRANSFER_SRC_BIT, bytes.data());
        uploads.push_back({im, staging, std::move(regions)});
        return im;
    }
    VkSampler sampler(const Packet &p, const Binding &b) {
        const auto &s = p.samplers[b.stage ? b.source : b.source + 16];
        auto address = [](unsigned x) {
            switch (x) {
            case 1:
                return VK_SAMPLER_ADDRESS_MODE_REPEAT;
            case 2:
                return VK_SAMPLER_ADDRESS_MODE_MIRRORED_REPEAT;
            case 3:
                return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
            case 4:
                return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER;
            default:
                throw std::runtime_error("sampler address outside subset");
            }
        };
        require(s.states[4] >= 1 && s.states[4] <= 2 && s.states[5] >= 1 && s.states[5] <= 2 &&
                    s.states[6] <= 2,
                "anisotropic sampler not implemented");
        require(!s.states[3], "custom border colour not implemented");
        VkSamplerCreateInfo ci{VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO};
        ci.magFilter = s.states[4] == 2 ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
        ci.minFilter = s.states[5] == 2 ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
        ci.mipmapMode = s.states[6] == 2 ? VK_SAMPLER_MIPMAP_MODE_LINEAR : VK_SAMPLER_MIPMAP_MODE_NEAREST;
        ci.addressModeU = address(s.states[0]);
        ci.addressModeV = address(s.states[1]);
        ci.addressModeW = address(s.states[2]);
        ci.mipLodBias = real(s.states[7]);
        auto tex =
            std::find_if(p.textures.begin(), p.textures.end(), [&](auto &t) { return t.id == s.texture; });
        require(tex != p.textures.end(), "sampler texture missing");
        ci.minLod = 0;
        ci.maxLod = tex->levels == 1 ? 1.f : s.states[6] ? 16.f : 0.f;
        if (tex->levels > 1 && s.states[6] && s.states[5] > D3DTEXF_POINT &&
            enabled_features.samplerAnisotropy && reference_anisotropy) {
            require(reference_anisotropy <= maximum_anisotropy, "reference anisotropy exceeds device limit");
            ci.anisotropyEnable = VK_TRUE;
            ci.maxAnisotropy = float(reference_anisotropy);
        }
        ci.borderColor = VK_BORDER_COLOR_FLOAT_TRANSPARENT_BLACK;
        samplers.push_back({});
        check(CreateSampler(device, &ci, nullptr, &samplers.back()), "create sampler");
        ++stats.created;
        return samplers.back();
    }
    void transition(VkImage image, uint32_t levels, VkImageLayout old, VkImageLayout next,
                    VkAccessFlags source, VkAccessFlags dest, VkPipelineStageFlags from,
                    VkPipelineStageFlags to) {
        VkImageMemoryBarrier b{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
        b.srcAccessMask = source;
        b.dstAccessMask = dest;
        b.oldLayout = old;
        b.newLayout = next;
        b.srcQueueFamilyIndex = b.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
        b.image = image;
        b.subresourceRange = {VK_IMAGE_ASPECT_COLOR_BIT, 0, levels, 0, 1};
        CmdPipelineBarrier(command, from, to, 0, 0, nullptr, 0, nullptr, 1, &b);
    }

  public:
    explicit Renderer(Stats &s) : stats(s) {}
    void initialize(unsigned numeric_profile, SDL_Window *window = nullptr) {
        auto proc = reinterpret_cast<PFN_vkGetInstanceProcAddr>(SDL_Vulkan_GetVkGetInstanceProcAddr());
        require(proc, "selected loader missing");
        auto create = reinterpret_cast<PFN_vkCreateInstance>(proc(nullptr, "vkCreateInstance"));
        require(create, "create instance missing");
        auto version =
            reinterpret_cast<PFN_vkEnumerateInstanceVersion>(proc(nullptr, "vkEnumerateInstanceVersion"));
        uint32_t api = VK_API_VERSION_1_0;
        if (version)
            check(version(&api), "loader version");
        require(api >= VK_API_VERSION_1_1, "native fixture requires Vulkan 1.1");
        VkApplicationInfo app{VK_STRUCTURE_TYPE_APPLICATION_INFO};
        app.pApplicationName = "L4D2 native draw fixture";
        app.apiVersion = std::min(api, uint32_t(VK_API_VERSION_1_2));
        PresentOptions presentation;
        if (window)
            presentation = presentation_extensions(proc);
        VkInstanceCreateInfo ci{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO};
        ci.enabledExtensionCount = presentation.extensions.size();
        ci.ppEnabledExtensionNames = presentation.extensions.data();
        ci.pApplicationInfo = &app;
        check(create(&ci, nullptr, &instance), "create native fixture instance");
        ++stats.created;
#define LOAD(name)                                                                                           \
    name = reinterpret_cast<PFN_vk##name>(proc(instance, "vk" #name));                                       \
    require(name, "instance dispatch " #name);
        INSTANCE_API(LOAD)
#undef LOAD
        DestroyDevice = reinterpret_cast<PFN_vkDestroyDevice>(proc(instance, "vkDestroyDevice"));
        if (window)
            presenter =
                std::make_unique<FixturePresent>(stats, window, instance, proc, std::move(presentation));
        std::array<VkPhysicalDevice, 16> physicals{};
        uint32_t count = physicals.size();
        check(EnumeratePhysicalDevices(instance, &count, physicals.data()), "enumerate GPUs");
        for (unsigned i = 0; i < count && !physical; ++i) {
            VkPhysicalDeviceProperties properties{};
            GetPhysicalDeviceProperties(physicals[i], &properties);
            if (properties.apiVersion < VK_API_VERSION_1_1)
                continue;
            uint32_t n = 0;
            GetPhysicalDeviceQueueFamilyProperties(physicals[i], &n, nullptr);
            require(n && n <= 64, "queue family bound");
            std::array<VkQueueFamilyProperties, 64> q{};
            GetPhysicalDeviceQueueFamilyProperties(physicals[i], &n, q.data());
            for (unsigned j = 0; j < n; ++j)
                if (q[j].queueCount && (q[j].queueFlags & VK_QUEUE_GRAPHICS_BIT) &&
                    (!presenter || presenter->supports(physicals[i], j))) {
                    physical = physicals[i];
                    family = j;
                    break;
                }
        }
        require(physical, "no Vulkan graphics device");
        VkPhysicalDeviceProperties selected_properties{};
        GetPhysicalDeviceProperties(physical, &selected_properties);
        bool core_float_controls =
            std::min(app.apiVersion, selected_properties.apiVersion) >= VK_API_VERSION_1_2;
        const char *float_extension = VK_KHR_SHADER_FLOAT_CONTROLS_EXTENSION_NAME;
        std::vector<const char *> device_extensions;
        if (presenter) {
            presenter->prepare(physical);
            device_extensions = {VK_KHR_SWAPCHAIN_EXTENSION_NAME, presenter->maintenance};
        }
        if (numeric_profile == 2) {
            if (!core_float_controls) {
                uint32_t n = 0;
                check(EnumerateDeviceExtensionProperties(physical, nullptr, &n, nullptr),
                      "count device extensions");
                require(n <= 512, "device extension bound");
                std::vector<VkExtensionProperties> extensions(n);
                check(EnumerateDeviceExtensionProperties(physical, nullptr, &n, extensions.data()),
                      "device extensions");
                require(std::any_of(extensions.begin(), extensions.end(),
                                    [&](auto &x) { return !strcmp(x.extensionName, float_extension); }),
                        "reference numeric profile requires float controls");
            }
            VkPhysicalDeviceFloatControlsProperties floats{
                VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FLOAT_CONTROLS_PROPERTIES};
            VkPhysicalDeviceProperties2 properties{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_PROPERTIES_2};
            properties.pNext = &floats;
            GetPhysicalDeviceProperties2(physical, &properties);
            require(floats.shaderSignedZeroInfNanPreserveFloat32,
                    "reference numeric profile requires f32 signed-zero/Inf/NaN preservation");
            draw_capture_log("NATIVE_FLOAT_CONTROLS SignedZeroInfNanPreserveFloat32=1 core=%u",
                             core_float_controls);
        }
        GetPhysicalDeviceMemoryProperties(physical, &memory);
        VkPhysicalDeviceFeatures features{};
        GetPhysicalDeviceFeatures(physical, &features);
        VkPhysicalDeviceFeatures enabled{};
        enabled.robustBufferAccess = features.robustBufferAccess;
        enabled.textureCompressionBC = features.textureCompressionBC;
        enabled.samplerAnisotropy = features.samplerAnisotropy;
        enabled_features = enabled;
        float priority = 1;
        VkDeviceQueueCreateInfo q{VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO};
        q.queueFamilyIndex = family;
        q.queueCount = 1;
        q.pQueuePriorities = &priority;
        VkDeviceCreateInfo dc{VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO};
        dc.queueCreateInfoCount = 1;
        dc.pQueueCreateInfos = &q;
        dc.pEnabledFeatures = &enabled;
        if (numeric_profile == 2 && !core_float_controls) {
            device_extensions.push_back(float_extension);
        }
        dc.enabledExtensionCount = device_extensions.size();
        dc.ppEnabledExtensionNames = device_extensions.data();
        if (presenter)
            dc.pNext = &presenter->feature;
        check(CreateDevice(physical, &dc, nullptr, &device), "create native fixture device");
        ++stats.created;
#define LOAD(name)                                                                                           \
    name = reinterpret_cast<PFN_vk##name>(GetDeviceProcAddr(device, "vk" #name));                            \
    require(name, "device dispatch " #name);
        DEVICE_API(LOAD)
#undef LOAD
        GetDeviceQueue(device, family, 0, &queue);
        if (presenter)
            presenter->attach(device, queue, family, GetDeviceProcAddr);
        VkPhysicalDeviceProperties properties{};
        GetPhysicalDeviceProperties(physical, &properties);
        maximum_anisotropy = properties.limits.maxSamplerAnisotropy;
        draw_capture_log("NATIVE_DEVICE driver=%s GPU=%s api=%u.%u profile=%s "
                         "validation=off",
                         rt_vulkan_backend(), properties.deviceName, VK_VERSION_MAJOR(properties.apiVersion),
                         VK_VERSION_MINOR(properties.apiVersion), profile_name(numeric_profile));
    }
    std::vector<uint8_t> clear_pixels;
    bool check_clear_pixels=false;
    static HRESULT clear_device(void *opaque,const native_d3d9::DeviceClear &c) noexcept {
        auto &self=*static_cast<Renderer*>(opaque);
        try { self.clear_targets(c);return D3D_OK; }
        catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }
        catch(const std::exception &e) { draw_capture_log("NATIVE_COM_CLEAR_FAILED %s",e.what());return self.geometry->stats().unsafe?D3DERR_DEVICELOST:D3DERR_NOTAVAILABLE; }
    }
    void clear_targets(const native_d3d9::DeviceClear &c) {
        auto &pair=c.targets;auto desc=pair.colour.desc();
        VkRenderPass clear_pass{};VkFramebuffer clear_frame{};VkCommandPool clear_pool{};
        struct Cleanup {
            Renderer &r;VkRenderPass &pass;VkFramebuffer &frame;VkCommandPool &pool;
            ~Cleanup() {
                if(r.geometry_batch->pending() || r.geometry->stats().unsafe) { r.stats.cleanup_failed=true;return; }
                r.geometry_batch->cancel();
                if(pool) { r.DestroyCommandPool(r.device,pool,nullptr);++r.stats.destroyed; }
                if(frame) { r.DestroyFramebuffer(r.device,frame,nullptr);++r.stats.destroyed; }
                if(pass) { r.DestroyRenderPass(r.device,pass,nullptr);++r.stats.destroyed; }
            }
        } cleanup{*this,clear_pass,clear_frame,clear_pool};
        check(geometry_batch->keep(pair),"retain clear targets");
        VkAttachmentDescription a[2]{};auto count=pair.depth?2u:1u;
        for(unsigned n=0;n<count;++n) {
            auto &lease=n?pair.depth:pair.colour;
            a[n].format=lease.format();a[n].samples=VK_SAMPLE_COUNT_1_BIT;
            a[n].loadOp=lease.layout()==VK_IMAGE_LAYOUT_UNDEFINED?VK_ATTACHMENT_LOAD_OP_DONT_CARE:VK_ATTACHMENT_LOAD_OP_LOAD;
            a[n].stencilLoadOp=a[n].loadOp;a[n].storeOp=a[n].stencilStoreOp=VK_ATTACHMENT_STORE_OP_STORE;
            a[n].initialLayout=lease.layout();a[n].finalLayout=n?VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL:VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;
        }
        VkAttachmentReference colour{0,VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL},depth{1,VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL};
        VkSubpassDescription sub{};sub.pipelineBindPoint=VK_PIPELINE_BIND_POINT_GRAPHICS;sub.colorAttachmentCount=1;sub.pColorAttachments=&colour;sub.pDepthStencilAttachment=pair.depth?&depth:nullptr;
        VkSubpassDependency dependencies[2]{};
        dependencies[0]={VK_SUBPASS_EXTERNAL,0,VK_PIPELINE_STAGE_ALL_COMMANDS_BIT,VK_PIPELINE_STAGE_ALL_GRAPHICS_BIT,VK_ACCESS_MEMORY_WRITE_BIT,VK_ACCESS_COLOR_ATTACHMENT_READ_BIT|VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT|VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT|VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT,0};
        dependencies[1]={0,VK_SUBPASS_EXTERNAL,VK_PIPELINE_STAGE_ALL_GRAPHICS_BIT,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT|VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT,VK_ACCESS_TRANSFER_READ_BIT,0};
        VkRenderPassCreateInfo rp{VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO};rp.attachmentCount=count;rp.pAttachments=a;rp.subpassCount=1;rp.pSubpasses=&sub;rp.dependencyCount=2;rp.pDependencies=dependencies;
        check(CreateRenderPass(device,&rp,nullptr,&clear_pass),"create clear pass");++stats.created;
        VkImageView views[]{pair.colour.view(),pair.depth.view()};
        VkFramebufferCreateInfo fb{VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};fb.renderPass=clear_pass;fb.attachmentCount=count;fb.pAttachments=views;fb.width=desc.Width;fb.height=desc.Height;fb.layers=1;
        check(CreateFramebuffer(device,&fb,nullptr,&clear_frame),"create clear framebuffer");++stats.created;
        VkCommandPoolCreateInfo cp{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};cp.queueFamilyIndex=family;
        check(CreateCommandPool(device,&cp,nullptr,&clear_pool),"create clear pool");++stats.created;
        VkCommandBuffer cmd{};VkCommandBufferAllocateInfo alloc{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};alloc.commandPool=clear_pool;alloc.level=VK_COMMAND_BUFFER_LEVEL_PRIMARY;alloc.commandBufferCount=1;
        check(AllocateCommandBuffers(device,&alloc,&cmd),"allocate clear commands");
        VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};begin.flags=VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;check(BeginCommandBuffer(cmd,&begin),"begin clear");
        check(geometry_batch->barriers(cmd,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_ACCESS_TRANSFER_READ_BIT),"record clear batch");
        VkRenderPassBeginInfo rb{VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};rb.renderPass=clear_pass;rb.framebuffer=clear_frame;rb.renderArea.extent={desc.Width,desc.Height};CmdBeginRenderPass(cmd,&rb,VK_SUBPASS_CONTENTS_INLINE);
        VkClearAttachment clear[2]{};unsigned clears=0;
        if(c.flags&D3DCLEAR_TARGET) { auto &x=clear[clears++];x.aspectMask=VK_IMAGE_ASPECT_COLOR_BIT;x.clearValue.color={{float((c.colour>>16)&255)/255,float((c.colour>>8)&255)/255,float(c.colour&255)/255,float(c.colour>>24)/255}}; }
        if(c.flags&(D3DCLEAR_ZBUFFER|D3DCLEAR_STENCIL)) { auto &x=clear[clears++];x.aspectMask=(c.flags&D3DCLEAR_ZBUFFER?VK_IMAGE_ASPECT_DEPTH_BIT:0)|(c.flags&D3DCLEAR_STENCIL?VK_IMAGE_ASPECT_STENCIL_BIT:0);x.clearValue.depthStencil={c.depth,c.stencil}; }
        const auto &v=pair.viewport;std::array<VkClearRect,32> rects{};unsigned used=0;
        for(uint64_t n=0;n<(c.count?c.count:1u);++n) {
            int32_t l=v.X,t=v.Y,r=v.X+v.Width,b=v.Y+v.Height;
            if(c.count) { l=std::max(l,c.rects[n].x1);t=std::max(t,c.rects[n].y1);r=std::min(r,c.rects[n].x2);b=std::min(b,c.rects[n].y2); }
            if(l>=r || t>=b)continue;
            rects[used++]={{{l,t},{uint32_t(r-l),uint32_t(b-t)}},0,1};
            if(used==rects.size()) { CmdClearAttachments(cmd,clears,clear,used,rects.data());used=0; }
        }
        if(used)CmdClearAttachments(cmd,clears,clear,used,rects.data());CmdEndRenderPass(cmd);
        unsigned readback=UINT32_MAX;
        if(check_clear_pixels) {
            readback=buffer(size_t(desc.Width)*desc.Height*4,VK_BUFFER_USAGE_TRANSFER_DST_BIT);
            VkBufferImageCopy copy{};copy.imageSubresource={VK_IMAGE_ASPECT_COLOR_BIT,0,0,1};copy.imageExtent={desc.Width,desc.Height,1};
            CmdCopyImageToBuffer(cmd,pair.colour.image(),VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,buffers[readback].buffer,1,&copy);
            VkBufferMemoryBarrier host{VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER};host.srcAccessMask=VK_ACCESS_TRANSFER_WRITE_BIT;host.dstAccessMask=VK_ACCESS_HOST_READ_BIT;host.srcQueueFamilyIndex=host.dstQueueFamilyIndex=VK_QUEUE_FAMILY_IGNORED;host.buffer=buffers[readback].buffer;host.size=VK_WHOLE_SIZE;
            CmdPipelineBarrier(cmd,VK_PIPELINE_STAGE_TRANSFER_BIT,VK_PIPELINE_STAGE_HOST_BIT,0,0,nullptr,1,&host,0,nullptr);
        }
        check(EndCommandBuffer(cmd),"end clear");check(geometry_batch->submit(cmd),"submit clear");check(geometry_batch->retire(10000000000ull),"retire clear");
        pair.colour.commit_layout(a[0].finalLayout);if(pair.depth)pair.depth.commit_layout(a[1].finalLayout);
        if(check_clear_pixels) {
            clear_pixels.resize(size_t(desc.Width)*desc.Height*4);auto &b=buffers[readback];void *mapped=map(b);
            if(!b.coherent) { VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};range.memory=b.memory;range.size=VK_WHOLE_SIZE;check(InvalidateMappedMemoryRanges(device,1,&range),"invalidate clear readback"); }
            std::memcpy(clear_pixels.data(),mapped,clear_pixels.size());UnmapMemory(device,b.memory);
        }
    }
    static HRESULT present_device(void *opaque,const native_d3d9::TargetLease &back) noexcept {
        auto &self=*static_cast<Renderer*>(opaque);
        try {
            require(self.presenter && back.layout()==VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,"native Present backbuffer layout");auto d=back.desc();
            bool shown=self.presenter->draw(back.image(),d.Width,d.Height,self.present_crop);
            self.presenter->drain(); // Synchronous private backend: source retires before return.
            return shown?D3D_OK:D3DERR_WASSTILLDRAWING;
        } catch(const std::exception &e) { draw_capture_log("NATIVE_COM_PRESENT_FAILED %s",e.what());return D3DERR_NOTAVAILABLE; }
    }
    Rect present_crop{};
    static bool present_frame(void *opaque,Rect crop) {
        auto &self=*static_cast<Renderer*>(opaque);self.present_crop=crop;
        auto r=self.command_device->Present(nullptr,nullptr,nullptr,nullptr);require(r==D3D_OK || r==D3DERR_WASSTILLDRAWING,"native device Present failed");return r==D3D_OK;
    }
    static HRESULT indexed_device(void *opaque,const native_d3d9::DeviceDraw &draw) noexcept {
        auto &self=*static_cast<Renderer*>(opaque);
        try {
            require(self.command_sources && self.command_input && self.command_expected && !self.stats.draws,"private device replay draw contract");
            auto p=self.command_sources->recover(*self.command_input,draw);
            IUnknown *v=nullptr,*f=nullptr;device_need(draw.state.get_shader(native_d3d9::ShaderBank::Vertex,&v));ComRef<IUnknown> vs(v);
            device_need(draw.state.get_shader(native_d3d9::ShaderBank::Pixel,&f));ComRef<IUnknown> ps(f);
            native_d3d9::ShaderCompiler compiler;std::shared_ptr<const native_d3d9::ShaderProgram> program;std::string messages;
            device_need(compiler.compile(static_cast<IDirect3DVertexShader9*>(v),static_cast<IDirect3DPixelShader9*>(f),native_d3d9::ShaderProfile(self.command_expected->profile),&program,&messages));
            const auto &expected=*self.command_expected;
            require(program->vs==expected.vs && program->ps==expected.ps && program->attributes==expected.attributes && program->bindings==expected.bindings,"device COM shader runtime identity");
            auto compiled=expected;compiled.vs=program->vs;compiled.ps=program->ps;compiled.attributes=program->attributes;compiled.bindings=program->bindings;
            self.attachments=draw.targets;
            self.command_pixels=self.raster(p,compiled,true);
            draw_capture_log("NATIVE_COM_DRAW indexed=1 input_roundtrip=1 runtime_shader_identity=1 captured_textures=1");return D3D_OK;
        } catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }
        catch(const std::exception &e) { draw_capture_log("NATIVE_COM_DRAW_FAILED %s",e.what());return D3DERR_NOTAVAILABLE; }
    }
    std::vector<uint8_t> render(const Packet &p,const Shaders &s,bool resident=false) {
        if(!resident)return raster(p,s,false);
        validate(p);initialize_geometry();
        native_d3d9::TargetDevice api;api.physical=physical;api.device=device;
#define SET(n) api.n=n;
        TARGET_INSTANCE_API(SET) TARGET_DEVICE_API(SET)
#undef SET
        native_d3d9::DeviceOptions options{api,p.width,p.height,indexed_device,this,&device_audit,clear_device,presenter?present_device:nullptr};
        device_need(native_d3d9::create_device_factory(D3D_SDK_VERSION,options,&command_factory));
        D3DPRESENT_PARAMETERS params{};params.BackBufferWidth=p.width;params.BackBufferHeight=p.height;params.BackBufferFormat=D3DFORMAT(p.format);params.BackBufferCount=1;params.SwapEffect=D3DSWAPEFFECT_DISCARD;params.Windowed=TRUE;params.EnableAutoDepthStencil=TRUE;params.AutoDepthStencilFormat=D3DFMT_D24S8;
        device_need(command_factory->CreateDevice(0,D3DDEVTYPE_HAL,nullptr,D3DCREATE_HARDWARE_VERTEXPROCESSING,&params,&command_device));
        // Exercise real full/partial clears before replay. Ignore scissor state;
        // D3D9 Clear clips rectangle arrays to the viewport instead.
        D3DVIEWPORT9 full{0,0,p.width,p.height,0,1};device_need(command_device->SetViewport(&full));
        device_need(command_device->Clear(0,nullptr,D3DCLEAR_TARGET|D3DCLEAR_ZBUFFER|D3DCLEAR_STENCIL,0xff123456,0.125f,0x5a));
        D3DVIEWPORT9 small{2,3,7,5,0,1};device_need(command_device->SetViewport(&small));
        RECT ignored_scissor{0,0,1,1};device_need(command_device->SetScissorRect(&ignored_scissor));device_need(command_device->SetRenderState(D3DRS_SCISSORTESTENABLE,TRUE));
        D3DRECT rects[]={{-2,-2,5,5},{7,5,20,20},{-20,-20,-1,-1}};check_clear_pixels=true;
        device_need(command_device->Clear(3,rects,D3DCLEAR_TARGET,0xffabcdef,1,0));check_clear_pixels=false;
        for(unsigned y=0;y<p.height;++y)for(unsigned x=0;x<p.width;++x) {
            uint32_t expected=((x>=2 && x<5 && y>=3 && y<5) || (x>=7 && x<9 && y>=5 && y<8))?0xffabcdef:0xff123456;
            uint32_t pixel=0;std::memcpy(&pixel,clear_pixels.data()+(size_t(y)*p.width+x)*4,4);require(pixel==expected,"native partial Clear/load/viewport/scissor readback");
        }
        clear_pixels.clear();draw_capture_log("NATIVE_CLEAR_GPU full=1 partial=1 viewport_clip=1 ignores_scissor=1 preserved_outside=1");
        device_need(command_device->SetViewport(&full));device_need(command_device->Clear(0,nullptr,D3DCLEAR_TARGET|D3DCLEAR_ZBUFFER|D3DCLEAR_STENCIL,0,real(p.clear_depth),0));
        FixtureDeviceInputs sources(command_device,p);command_input=&p;command_expected=&s;command_sources=&sources;
        device_need(command_device->BeginScene());
        device_need(command_device->DrawIndexedPrimitive(D3DPRIMITIVETYPE(p.draw.topology),p.draw.base,p.draw.min_vertex,p.draw.vertices,p.draw.start_index,p.draw.primitives));
        device_need(command_device->EndScene());command_sources=nullptr;command_input=nullptr;command_expected=nullptr;
        return std::move(command_pixels);
    }
    std::vector<uint8_t> raster(const Packet &p,const Shaders &s,bool resident) {
        validate(p);
        reference_anisotropy = s.reference_anisotropy;
        draw_capture_log("NATIVE_REFERENCE samplerAnisotropy=%u BC_feature=%u anisotropy_feature=%u",
                         reference_anisotropy, enabled_features.textureCompressionBC,
                         enabled_features.samplerAnisotropy);
        require(p.category <= 2 && p.draw.indexed && p.draw.topology == D3DPT_TRIANGLELIST && !p.seed_depth,
                "native fixture requires an indexed world/body/menu triangle list");
        require(p.format == D3DFMT_A8R8G8B8 || p.format == D3DFMT_X8R8G8B8, "native colour target subset");
        for (auto key : {D3DRS_ALPHATESTENABLE, D3DRS_FOGENABLE,
                         D3DRS_CLIPPLANEENABLE, D3DRS_DEPTHBIAS, D3DRS_SLOPESCALEDEPTHBIAS})
            require(!state(p, key), "render state outside native world/body subset");
        require(state(p, D3DRS_FILLMODE) == D3DFILL_SOLID && state(p, D3DRS_CLIPPING),
                "raster state outside subset");
        auto ib =
            std::find_if(p.buffers.begin(), p.buffers.end(), [&](auto &b) { return b.id == p.indices; });
        require(ib != p.buffers.end(), "index buffer missing");
        unsigned index_size = ib->format == D3DFMT_INDEX16 ? 2 : 4;
        uint32_t high = 0;
        for (uint64_t i = 0; i < uint64_t(p.draw.primitives) * 3; ++i) {
            uint32_t n = 0;
            memcpy(&n, ib->data.data() + (p.draw.start_index + i) * index_size, index_size);
            high = std::max(high, n);
        }
        require(int64_t(high) + p.draw.base >= 0 && int64_t(high) + p.draw.base < 1048576,
                "canonical vertex bound");
        std::vector<VkVertexInputBindingDescription> vbindings;
        std::vector<VkVertexInputAttributeDescription> attributes;
        std::vector<VkBuffer> vertex_buffers;
        std::vector<VkDeviceSize> offsets;
        for (const auto &a : s.attributes) {
            auto count = uint32_t(int64_t(high) + p.draw.base + 1);
            auto data = vertices(p, a, count);
            unsigned components = attribute_components(p, a);
            // Preserve the declaration's implicit components. An explicit
            // float4 containing (x,y,0,1) is not the same vertex-input contract
            // as float2 with Vulkan-provided z/w, including shader optimization.
            if (components < 4) {
                for (uint32_t i = 0; i < count; ++i)
                    for (unsigned c = 0; c < components; ++c)
                        data[size_t(i) * components + c] = data[size_t(i) * 4 + c];
                data.resize(size_t(count) * components);
            }
            const VkFormat formats[]{VK_FORMAT_R32_SFLOAT, VK_FORMAT_R32G32_SFLOAT,
                                      VK_FORMAT_R32G32B32_SFLOAT, VK_FORMAT_R32G32B32A32_SFLOAT};
            auto format = formats[components - 1];
            VkFormatProperties properties{};
            GetPhysicalDeviceFormatProperties(physical, format, &properties);
            require(properties.bufferFeatures & VK_FORMAT_FEATURE_VERTEX_BUFFER_BIT,
                    "native vertex input format unsupported");
            auto gpu_buffer=resident?geometry_buffer(data.data(),data.size()*4,D3DFMT_VERTEXDATA):
                buffers[buffer(data.size()*4,VK_BUFFER_USAGE_VERTEX_BUFFER_BIT,data.data())].buffer;
            unsigned slot = vbindings.size();
            vbindings.push_back({slot, components * 4, VK_VERTEX_INPUT_RATE_VERTEX});
            attributes.push_back({a.location, slot, format, 0});
            vertex_buffers.push_back(gpu_buffer);
            offsets.push_back(0);
        }
        auto index_buffer=resident?geometry_buffer(ib->data.data(),ib->data.size(),D3DFORMAT(ib->format)):
            buffers[buffer(ib->data.size(),VK_BUFFER_USAGE_INDEX_BUFFER_BIT,ib->data.data())].buffer;
        VkDescriptorSet descriptor_sets[2]{};
        std::vector<VkDescriptorSetLayoutBinding> set_bindings[2];
        std::map<VkDescriptorType, unsigned> type_counts;
        auto descriptor_type = [](unsigned kind) {
            return kind == 2   ? VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER
                   : kind == 0 ? VK_DESCRIPTOR_TYPE_SAMPLED_IMAGE
                               : VK_DESCRIPTOR_TYPE_SAMPLER;
        };
        for (auto &b : s.bindings) {
            auto type = descriptor_type(b.type);
            set_bindings[b.set].push_back(
                {b.binding, type, 1, b.stage ? VK_SHADER_STAGE_FRAGMENT_BIT : VK_SHADER_STAGE_VERTEX_BIT,
                 nullptr});
            ++type_counts[type];
        }
        for (unsigned i = 0; i < 2; ++i) {
            VkDescriptorSetLayoutCreateInfo ci{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO};
            ci.bindingCount = set_bindings[i].size();
            ci.pBindings = set_bindings[i].data();
            check(CreateDescriptorSetLayout(device, &ci, nullptr, &sets[i]), "create descriptor layout");
            ++stats.created;
        }
        std::vector<VkDescriptorPoolSize> sizes;
        for (auto &n : type_counts)
            sizes.push_back({n.first, n.second});
        VkDescriptorPoolCreateInfo pi{VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO};
        pi.maxSets = 2;
        pi.poolSizeCount = sizes.size();
        pi.pPoolSizes = sizes.data();
        check(CreateDescriptorPool(device, &pi, nullptr, &descriptor_pool), "create descriptor pool");
        ++stats.created;
        VkDescriptorSetAllocateInfo allocate{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO};
        allocate.descriptorPool = descriptor_pool;
        allocate.descriptorSetCount = 2;
        allocate.pSetLayouts = sets;
        check(AllocateDescriptorSets(device, &allocate, descriptor_sets), "allocate descriptors");
        std::vector<VkWriteDescriptorSet> writes;
        std::vector<VkDescriptorBufferInfo> bi(s.bindings.size());
        std::vector<VkDescriptorImageInfo> ii(s.bindings.size());
        for (unsigned i = 0; i < s.bindings.size(); ++i) {
            auto &b = s.bindings[i];
            VkWriteDescriptorSet w{VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET};
            w.dstSet = descriptor_sets[b.set];
            w.dstBinding = b.binding;
            w.descriptorCount = 1;
            w.descriptorType = descriptor_type(b.type);
            if (b.type == 2) {
                auto data = constants(p, b);
                auto index = buffer(data.size(), VK_BUFFER_USAGE_UNIFORM_BUFFER_BIT, data.data());
                bi[i] = {buffers[index].buffer, 0, data.size()};
                w.pBufferInfo = &bi[i];
            } else if (b.type == 0) {
                auto index = texture(p, b);
                ii[i].imageView = images[index].view;
                ii[i].imageLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
                w.pImageInfo = &ii[i];
            } else {
                ii[i].sampler = sampler(p, b);
                w.pImageInfo = &ii[i];
            }
            writes.push_back(w);
        }
        UpdateDescriptorSets(device, writes.size(), writes.data(), 0, nullptr);
        VkPipelineLayoutCreateInfo li{VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO};
        li.setLayoutCount = 2;
        li.pSetLayouts = sets;
        check(CreatePipelineLayout(device, &li, nullptr, &layout), "create pipeline layout");
        ++stats.created;
        auto colour_format =
            state(p, D3DRS_SRGBWRITEENABLE) ? VK_FORMAT_B8G8R8A8_SRGB : VK_FORMAT_B8G8R8A8_UNORM;
        support(colour_format, VK_FORMAT_FEATURE_COLOR_ATTACHMENT_BIT | VK_FORMAT_FEATURE_TRANSFER_SRC_BIT);
        Image colour_attachment{},depth_attachment{};
        if(command_device) {
            require(attachments.compatible(),"device target pair missing");
            check(geometry_batch->keep(attachments),"retain native draw targets");
            colour_attachment.image=attachments.colour.image();colour_attachment.view=attachments.colour.view(state(p,D3DRS_SRGBWRITEENABLE)!=0);
            depth_attachment.image=attachments.depth.image();depth_attachment.view=attachments.depth.view();
        } else {
            colour_attachment=images[image(p.width,p.height,1,colour_format,VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT|VK_IMAGE_USAGE_TRANSFER_SRC_BIT,VK_IMAGE_ASPECT_COLOR_BIT)];
        }
        if (presenter) {
            support(VK_FORMAT_B8G8R8A8_UNORM, VK_FORMAT_FEATURE_TRANSFER_DST_BIT |
                                                  VK_FORMAT_FEATURE_TRANSFER_SRC_BIT |
                                                  VK_FORMAT_FEATURE_BLIT_SRC_BIT);
            preview_image = image(p.width, p.height, 1, VK_FORMAT_B8G8R8A8_UNORM,
                                  VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT,
                                  VK_IMAGE_ASPECT_COLOR_BIT, false, false);
        }
        VkFormat depth_format = VK_FORMAT_D24_UNORM_S8_UINT;
        support(depth_format, VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT);
        if(!command_device)depth_attachment=images[image(p.width,p.height,1,depth_format,VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT,VK_IMAGE_ASPECT_DEPTH_BIT|VK_IMAGE_ASPECT_STENCIL_BIT)];
        VkAttachmentDescription attachments[2]{};
        attachments[0].format = colour_format;
        attachments[1].format = depth_format;
        for (auto &a : attachments) {
            a.samples = VK_SAMPLE_COUNT_1_BIT;
            a.loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR;
            a.storeOp = VK_ATTACHMENT_STORE_OP_STORE;
            a.stencilLoadOp = VK_ATTACHMENT_LOAD_OP_CLEAR;
            a.stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
            a.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
        }
        if(command_device) {
            require(this->attachments.colour.layout()==VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL && this->attachments.depth.layout()==VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL,"device draw requires initialized attachments");
            for(auto &a:attachments) { a.loadOp=a.stencilLoadOp=VK_ATTACHMENT_LOAD_OP_LOAD;a.stencilStoreOp=VK_ATTACHMENT_STORE_OP_STORE; }
            attachments[0].initialLayout=this->attachments.colour.layout();attachments[1].initialLayout=this->attachments.depth.layout();
        }
        attachments[0].finalLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;
        attachments[1].finalLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
        VkAttachmentReference cr{0, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL},
            dr{1, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL};
        VkSubpassDescription sub{};
        sub.pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS;
        sub.colorAttachmentCount = 1;
        sub.pColorAttachments = &cr;
        sub.pDepthStencilAttachment = &dr;
        VkSubpassDependency dependencies[2]{};
        dependencies[0].srcSubpass = VK_SUBPASS_EXTERNAL;
        dependencies[0].dstSubpass = 0;
        dependencies[0].srcStageMask = VK_PIPELINE_STAGE_ALL_COMMANDS_BIT;
        dependencies[0].srcAccessMask = VK_ACCESS_MEMORY_WRITE_BIT;
        dependencies[0].dstStageMask =
            VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT | VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT;
        dependencies[0].dstAccessMask =
            VK_ACCESS_COLOR_ATTACHMENT_READ_BIT | VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_READ_BIT | VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT;
        dependencies[1].srcSubpass = 0;
        dependencies[1].dstSubpass = VK_SUBPASS_EXTERNAL;
        dependencies[1].srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT;
        dependencies[1].dstStageMask = VK_PIPELINE_STAGE_TRANSFER_BIT;
        dependencies[1].srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
        dependencies[1].dstAccessMask = VK_ACCESS_TRANSFER_READ_BIT;
        VkRenderPassCreateInfo rp{VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO};
        rp.attachmentCount = 2;
        rp.pAttachments = attachments;
        rp.subpassCount = 1;
        rp.pSubpasses = &sub;
        rp.dependencyCount = 2;
        rp.pDependencies = dependencies;
        check(CreateRenderPass(device, &rp, nullptr, &pass), "create render pass");
        ++stats.created;
        VkImageView views[]{colour_attachment.view, depth_attachment.view};
        VkFramebufferCreateInfo fb{VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};
        fb.renderPass = pass;
        fb.attachmentCount = 2;
        fb.pAttachments = views;
        fb.width = p.width;
        fb.height = p.height;
        fb.layers = 1;
        check(CreateFramebuffer(device, &fb, nullptr, &framebuffer), "create framebuffer");
        ++stats.created;
        auto module = [&](auto &code, VkShaderModule &shader) {
            VkShaderModuleCreateInfo ci{VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO};
            ci.codeSize = code.size() * 4;
            ci.pCode = code.data();
            check(CreateShaderModule(device, &ci, nullptr, &shader), "create shader module");
            ++stats.created;
        };
        module(s.vs, vs);
        module(s.ps, ps);
        VkPipelineShaderStageCreateInfo stages[2]{{VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO},
                                                  {VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO}};
        stages[0].stage = VK_SHADER_STAGE_VERTEX_BIT;
        stages[0].module = vs;
        stages[1].stage = VK_SHADER_STAGE_FRAGMENT_BIT;
        stages[1].module = ps;
        for (auto &st : stages)
            st.pName = "main";
        VkPipelineVertexInputStateCreateInfo vertex{
            VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO};
        vertex.vertexBindingDescriptionCount = vbindings.size();
        vertex.pVertexBindingDescriptions = vbindings.data();
        vertex.vertexAttributeDescriptionCount = attributes.size();
        vertex.pVertexAttributeDescriptions = attributes.data();
        VkPipelineInputAssemblyStateCreateInfo assembly{
            VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO};
        assembly.topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
        VkPipelineViewportStateCreateInfo viewport{VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO};
        viewport.viewportCount = viewport.scissorCount = 1;
        VkPipelineRasterizationStateCreateInfo raster{
            VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO};
        raster.polygonMode = VK_POLYGON_MODE_FILL;
        raster.frontFace = VK_FRONT_FACE_CLOCKWISE;
        raster.lineWidth = 1;
        raster.cullMode = state(p, D3DRS_CULLMODE) == D3DCULL_CCW  ? VK_CULL_MODE_BACK_BIT
                          : state(p, D3DRS_CULLMODE) == D3DCULL_CW ? VK_CULL_MODE_FRONT_BIT
                                                                   : VK_CULL_MODE_NONE;
        VkPipelineMultisampleStateCreateInfo multi{VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO};
        multi.rasterizationSamples = VK_SAMPLE_COUNT_1_BIT;
        VkPipelineDepthStencilStateCreateInfo ds{VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO};
        ds.depthTestEnable = state(p, D3DRS_ZENABLE) != 0;
        ds.depthWriteEnable = state(p, D3DRS_ZWRITEENABLE);
        ds.depthCompareOp = VkCompareOp(state(p, D3DRS_ZFUNC) - 1);
        ds.stencilTestEnable = state(p, D3DRS_STENCILENABLE) != 0;
        if (ds.stencilTestEnable) {
            ds.front = fixture_stencil(p, false);
            ds.back = fixture_stencil(p, true);
        }
        auto blend = fixture_blend(p);
        VkPipelineColorBlendStateCreateInfo blending{
            VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO};
        blending.attachmentCount = 1;
        blending.pAttachments = &blend;
        DWORD factor = state(p, D3DRS_BLENDFACTOR);
        blending.blendConstants[0] = ((factor >> 16) & 255) / 255.f;
        blending.blendConstants[1] = ((factor >> 8) & 255) / 255.f;
        blending.blendConstants[2] = (factor & 255) / 255.f;
        blending.blendConstants[3] = (factor >> 24) / 255.f;
        VkDynamicState dynamic_states[]{VK_DYNAMIC_STATE_VIEWPORT, VK_DYNAMIC_STATE_SCISSOR};
        VkPipelineDynamicStateCreateInfo dynamic{VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO};
        dynamic.dynamicStateCount = 2;
        dynamic.pDynamicStates = dynamic_states;
        VkGraphicsPipelineCreateInfo gp{VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO};
        gp.stageCount = 2;
        gp.pStages = stages;
        gp.pVertexInputState = &vertex;
        gp.pInputAssemblyState = &assembly;
        gp.pViewportState = &viewport;
        gp.pRasterizationState = &raster;
        gp.pMultisampleState = &multi;
        gp.pDepthStencilState = &ds;
        gp.pColorBlendState = &blending;
        gp.pDynamicState = &dynamic;
        gp.layout = layout;
        gp.renderPass = pass;
        check(CreateGraphicsPipelines(device, VK_NULL_HANDLE, 1, &gp, nullptr, &pipeline),
              "create native fixture pipeline");
        ++stats.created;
        VkCommandPoolCreateInfo cp{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
        cp.queueFamilyIndex = family;
        check(CreateCommandPool(device, &cp, nullptr, &pool), "create command pool");
        ++stats.created;
        VkCommandBufferAllocateInfo ca{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};
        ca.commandPool = pool;
        ca.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY;
        ca.commandBufferCount = 1;
        check(AllocateCommandBuffers(device, &ca, &command), "allocate command buffer");
        auto readback = buffer(size_t(p.width) * p.height * 4, VK_BUFFER_USAGE_TRANSFER_DST_BIT);
        VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
        begin.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
        check(BeginCommandBuffer(command, &begin), "begin native draw");
        VkMemoryBarrier host{VK_STRUCTURE_TYPE_MEMORY_BARRIER};
        host.srcAccessMask = VK_ACCESS_HOST_WRITE_BIT;
        host.dstAccessMask = VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT | VK_ACCESS_INDEX_READ_BIT |
                             VK_ACCESS_UNIFORM_READ_BIT | VK_ACCESS_TRANSFER_READ_BIT;
        CmdPipelineBarrier(command, VK_PIPELINE_STAGE_HOST_BIT,
                           VK_PIPELINE_STAGE_VERTEX_INPUT_BIT | VK_PIPELINE_STAGE_VERTEX_SHADER_BIT |
                               VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT | VK_PIPELINE_STAGE_TRANSFER_BIT,
                           0, 1, &host, 0, nullptr, 0, nullptr);
        if(geometry_batch)check(geometry_batch->barriers(command,VK_PIPELINE_STAGE_VERTEX_INPUT_BIT,
            VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT|VK_ACCESS_INDEX_READ_BIT),"native geometry read barriers");
        for (auto &u : uploads) {
            auto im = images[u.image].image;
            auto levels = u.regions.size();
            transition(im, levels, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 0,
                       VK_ACCESS_TRANSFER_WRITE_BIT, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT,
                       VK_PIPELINE_STAGE_TRANSFER_BIT);
            CmdCopyBufferToImage(command, buffers[u.buffer].buffer, im, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
                                 u.regions.size(), u.regions.data());
            transition(im, levels, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL,
                       VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL, VK_ACCESS_TRANSFER_WRITE_BIT,
                       VK_ACCESS_SHADER_READ_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
                       VK_PIPELINE_STAGE_VERTEX_SHADER_BIT | VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT);
        }
        VkClearValue clear[2]{};
        clear[1].depthStencil = {real(p.clear_depth), 0};
        VkRenderPassBeginInfo rb{VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};
        rb.renderPass = pass;
        rb.framebuffer = framebuffer;
        rb.renderArea.extent = {p.width, p.height};
        rb.clearValueCount = 2;
        rb.pClearValues = clear;
        CmdBeginRenderPass(command, &rb, VK_SUBPASS_CONTENTS_INLINE);
        CmdBindPipeline(command, VK_PIPELINE_BIND_POINT_GRAPHICS, pipeline);
        CmdBindDescriptorSets(command, VK_PIPELINE_BIND_POINT_GRAPHICS, layout, 0, 2, descriptor_sets, 0,
                              nullptr);
        CmdBindVertexBuffers(command, 0, vertex_buffers.size(), vertex_buffers.data(), offsets.data());
        CmdBindIndexBuffer(command, index_buffer, 0,
                           index_size == 2 ? VK_INDEX_TYPE_UINT16 : VK_INDEX_TYPE_UINT32);
        VkViewport vp{float(p.viewport.X) + .5f, float(p.viewport.Y + p.viewport.Height) + .5f,
                      float(p.viewport.Width),   -float(p.viewport.Height),
                      p.viewport.MinZ,           p.viewport.MaxZ};
        CmdSetViewport(command, 0, 1, &vp);
        int32_t left = p.viewport.X, top = p.viewport.Y, right = left + p.viewport.Width,
                bottom = top + p.viewport.Height;
        if (state(p, D3DRS_SCISSORTESTENABLE)) {
            left = std::max(left, p.scissor.left);
            top = std::max(top, p.scissor.top);
            right = std::min(right, p.scissor.right);
            bottom = std::min(bottom, p.scissor.bottom);
        }
        left = std::clamp(left, 0, int(p.width));
        top = std::clamp(top, 0, int(p.height));
        right = std::clamp(right, left, int(p.width));
        bottom = std::clamp(bottom, top, int(p.height));
        VkRect2D scissor{{left, top}, {uint32_t(right - left), uint32_t(bottom - top)}};
        CmdSetScissor(command, 0, 1, &scissor);
        CmdDrawIndexed(command, p.draw.primitives * 3, 1, p.draw.start_index, p.draw.base, 0);
        ++stats.draws;
        CmdEndRenderPass(command);
        if (presenter) {
            auto preview = images[preview_image].image;
            transition(preview, 1, VK_IMAGE_LAYOUT_UNDEFINED, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 0,
                       VK_ACCESS_TRANSFER_WRITE_BIT, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT,
                       VK_PIPELINE_STAGE_TRANSFER_BIT);
            VkImageCopy copy{};
            copy.srcSubresource = copy.dstSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
            copy.extent = {p.width, p.height, 1};
            // Raw compatible-format copy preserves encoded attachment bytes.
            // UNORM blits must not decode sRGB into the SDR compositor target.
            CmdCopyImage(command, colour_attachment.image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, preview,
                         VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1, &copy);
            transition(preview, 1, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                       VK_ACCESS_TRANSFER_WRITE_BIT, VK_ACCESS_TRANSFER_READ_BIT,
                       VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT);
        }
        VkBufferImageCopy copy{};
        copy.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, 0, 0, 1};
        copy.imageExtent = {p.width, p.height, 1};
        CmdCopyImageToBuffer(command, colour_attachment.image, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                             buffers[readback].buffer, 1, &copy);
        VkBufferMemoryBarrier read{VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER};
        read.srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
        read.dstAccessMask = VK_ACCESS_HOST_READ_BIT;
        read.srcQueueFamilyIndex = read.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
        read.buffer = buffers[readback].buffer;
        read.size = VK_WHOLE_SIZE;
        CmdPipelineBarrier(command, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_HOST_BIT, 0, 0, nullptr,
                           1, &read, 0, nullptr);
        check(EndCommandBuffer(command), "end native draw");
        if(geometry_batch) {
            check(geometry_batch->submit(command),"submit resident native draw");
            check(geometry_batch->retire(10000000000ull),"retire resident native draw");
        } else {
            VkFenceCreateInfo fc{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};
            check(CreateFence(device, &fc, nullptr, &fence), "create draw fence");++stats.created;
            VkSubmitInfo submit{VK_STRUCTURE_TYPE_SUBMIT_INFO};submit.commandBufferCount=1;submit.pCommandBuffers=&command;
            check(QueueSubmit(queue,1,&submit,fence),"submit real world draw");
            check(WaitForFences(device,1,&fence,VK_TRUE,10000000000ull),"wait real world draw");
        }
        ++stats.completed;
        auto &b = buffers[readback];
        auto mapped = map(b);
        if (!b.coherent) {
            VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};
            range.memory = b.memory;
            range.size = VK_WHOLE_SIZE;
            check(InvalidateMappedMemoryRanges(device, 1, &range), "invalidate readback");
        }
        std::vector<uint8_t> out(size_t(p.width) * p.height * 4);
        memcpy(out.data(), mapped, out.size());
        UnmapMemory(device, b.memory);
        return out;
    }
    void display(const Packet &p, const std::vector<uint8_t> &pixels) {
        require(presenter && preview_image < images.size(), "native presentation source missing");
        uint32_t left = p.width, top = p.height, right = 0, bottom = 0;
        for (unsigned y = 0; y < p.height; ++y)
            for (unsigned x = 0; x < p.width; ++x) {
                auto at = (size_t(y) * p.width + x) * 4;
                if (pixels[at] || pixels[at + 1] || pixels[at + 2]) {
                    left = std::min(left, x);
                    top = std::min(top, y);
                    right = std::max(right, x + 1);
                    bottom = std::max(bottom, y + 1);
                }
            }
        require(left < right && top < bottom, "empty native preview crop");
        left = left > 8 ? left - 8 : 0;
        top = top > 8 ? top - 8 : 0;
        right = std::min(p.width, right + 8);
        bottom = std::min(p.height, bottom + 8);
        presenter->run(images[preview_image].image, p.width, p.height,
                       {left, top, right - left, bottom - top},command_device?present_frame:nullptr,this);
    }
    ~Renderer() {
        if (presenter && !presenter->close()) {
            draw_capture_log("NATIVE_CLEANUP_FAILED retain device/resources after incomplete WSI retirement");
            return;
        }
        if (device && DeviceWaitIdle)
            DeviceWaitIdle(device);
#define DESTROY(field, api)                                                                                  \
    if (field) {                                                                                             \
        api(device, field, nullptr);                                                                         \
        ++stats.destroyed;                                                                                   \
    }
        if (device) {
            if(geometry_batch) { if(!geometry_batch->close())stats.cleanup_failed=true;geometry_batch.reset(); }
            geometry_resources.clear();
            if(geometry) {
                if(!geometry->close())stats.cleanup_failed=true;auto g=geometry->stats();
                stats.created+=g.created;stats.destroyed+=g.destroyed;stats.allocations+=g.allocations;
                draw_capture_log("NATIVE_BUFFERS allocations=%llu updates=%llu copied_bytes=%llu clean=%llu busy=%llu renames=%llu submitted=%llu retired=%llu live=%llu unsafe=%u",
                    (unsigned long long)g.allocations,(unsigned long long)g.updates,(unsigned long long)g.copied_bytes,
                    (unsigned long long)g.clean,(unsigned long long)g.busy,(unsigned long long)g.renames,
                    (unsigned long long)g.submitted,(unsigned long long)g.retired,(unsigned long long)(g.created-g.destroyed),g.unsafe);
                geometry.reset();
            }
            DESTROY(fence, DestroyFence)
            DESTROY(pool, DestroyCommandPool)
            DESTROY(pipeline, DestroyPipeline)
            DESTROY(descriptor_pool, DestroyDescriptorPool)
            DESTROY(layout, DestroyPipelineLayout) for (auto x : sets) if (x) {
                DestroyDescriptorSetLayout(device, x, nullptr);
                ++stats.destroyed;
            }
            DESTROY(framebuffer, DestroyFramebuffer)
            DESTROY(pass, DestroyRenderPass)
            attachments={};
            if(command_device) { command_device->Release();command_device=nullptr; }
            if(command_factory) {
                command_factory->Release();command_factory=nullptr;auto &a=device_audit;auto &t=a.targets;
                stats.created+=t.created;stats.destroyed+=t.destroyed;stats.allocations+=t.allocations;
                if(t.created!=t.destroyed || t.unsafe || a.live_objects || a.live_textures)stats.cleanup_failed=true;
                draw_capture_log("NATIVE_TARGETS allocations=%llu targets=%llu live=%llu unsafe=%u",
                    (unsigned long long)t.allocations,(unsigned long long)t.targets,(unsigned long long)(t.created-t.destroyed),t.unsafe);
                draw_capture_log("NATIVE_FRAME clears=%llu/%llu presents=%llu/%llu",
                    (unsigned long long)a.cleared,(unsigned long long)a.clears,(unsigned long long)a.presented,(unsigned long long)a.presents);
                draw_capture_log("NATIVE_COM factories=%llu/%llu devices=%llu/%llu indexed=%llu completed=%llu unavailable=%llu live_objects=%llu live_textures=%llu",
                    (unsigned long long)a.factories_created,(unsigned long long)a.factories_destroyed,(unsigned long long)a.devices_created,(unsigned long long)a.devices_destroyed,
                    (unsigned long long)a.indexed,(unsigned long long)a.completed,(unsigned long long)a.unavailable,(unsigned long long)a.live_objects,(unsigned long long)a.live_textures);
            }
            DESTROY(vs, DestroyShaderModule) DESTROY(ps, DestroyShaderModule) for (auto x : samplers) if (x) {
                DestroySampler(device, x, nullptr);
                ++stats.destroyed;
            }
            for (auto &i : images) {
                DESTROY(i.view, DestroyImageView) DESTROY(i.image, DestroyImage) DESTROY(i.memory, FreeMemory)
            }
            for (auto &b : buffers) {
                DESTROY(b.buffer, DestroyBuffer) DESTROY(b.memory, FreeMemory)
            }
            if (DestroyDevice) {
                DestroyDevice(device, nullptr);
                ++stats.destroyed;
            }
        }
#undef DESTROY
        if (instance && DestroyInstance) {
            DestroyInstance(instance, nullptr);
            ++stats.destroyed;
        }
        draw_capture_log("NATIVE_TEARDOWN created=%llu destroyed=%llu live=%llu allocations=%llu draws=%llu "
                         "completed=%llu",
                         (unsigned long long)stats.created, (unsigned long long)stats.destroyed,
                         (unsigned long long)(stats.created - stats.destroyed),
                         (unsigned long long)stats.allocations, (unsigned long long)stats.draws,
                         (unsigned long long)stats.completed);
    }
};
static void publish(const std::string &path, const std::vector<uint8_t> &bytes) {
    int fd = open(path.c_str(), O_WRONLY | O_CREAT | O_EXCL, 0600);
    require(fd >= 0, "native output exists/unwritable");
    size_t at = 0;
    while (at < bytes.size()) {
        ssize_t n = write(fd, bytes.data() + at, bytes.size() - at);
        if (n <= 0) {
            close(fd);
            unlink(path.c_str());
            throw std::runtime_error("native output write");
        }
        at += n;
    }
    if (fsync(fd)) {
        close(fd);
        unlink(path.c_str());
        throw std::runtime_error("native output sync");
    }
    close(fd);
}
} // namespace native_fixture

int rt_native_vulkan_fixture(void *window) {
    using namespace native_fixture;
    Stats stats;
    bool rendered = false, passed = false, pixels_passed = false;
    const bool preview = !strcmp(rt_renderer_mode(), "fixture-present");
    unsigned maximum = 0, numeric_profile = 0;
    uint64_t different = 0, coverage = 0;
    std::string directory = draw_capture_directory();
    try {
        require(draw_capture_is_replay(),
                "native fixture requires private draw capture replay configuration");
        struct stat input{};
        int status = stat((directory + "/fixture.l4draw").c_str(), &input);
        require(status == 0 || errno == ENOENT, "native fixture input inaccessible");
        std::string stem = status == 0 ? "fixture" : "opaque";
        auto encoded = draw_fixture_read(directory + "/" + stem + ".l4draw");
        auto p = draw_fixture::decode(encoded.data(), encoded.size());
        require(p.driver == (!strcmp(rt_vulkan_backend(), "turnip") ? 2u : 1u) &&
                    p.native_vertices == unsigned(rt_vertex_native_formats()),
                "native fixture driver/capability identity");
        Shaders pack;
        if(rt_renderer_runtime_shaders()) {
            native_d3d9::ShaderCompiler compiler;
            pack=compile_shaders(compiler,p,rt_renderer_shader_profile(),rt_renderer_reference_anisotropy());
            auto compiled=compiler.stats();
            draw_capture_log("NATIVE_COMPILER source=runtime version=vkd3d-2.2 profile=%u compilations=%llu hits=%llu offline_pack_reads=0",pack.profile,(unsigned long long)compiled.compilations,(unsigned long long)compiled.hits);
        } else pack=decode(draw_fixture_read(directory + "/" + stem + ".l4vk"), encoded);
        draw_capture_log(
            "NATIVE_INPUT file=%s category=%s vertices=%u triangles=%u shader_inputs=%zu preview=%u",
            stem.c_str(), p.category == 2 ? "menu" : p.category == 1 ? "body" : "world", p.draw.vertices, p.draw.primitives,
            pack.attributes.size(), preview);
        numeric_profile = pack.profile;
        {
            Renderer renderer(stats);
            renderer.initialize(numeric_profile, preview ? static_cast<SDL_Window *>(window) : nullptr);
            auto image = renderer.render(p, pack,rt_renderer_resident_buffers());
            rendered = true;
            require(image.size() == p.reference.size(), "native readback size");
            for (size_t i = 0; i < image.size(); ++i) {
                auto error = unsigned(std::abs(int(image[i]) - int(p.reference[i])));
                maximum = std::max(maximum, error);
                different += error != 0;
            }
            for (size_t i = 0; i < image.size(); i += 4)
                coverage += image[i] || image[i + 1] || image[i + 2];
            publish(directory + "/native.raw", image);
            const uint64_t minimum_coverage = p.category == 2 ? 64 : 4096;
            pixels_passed = maximum <= 2 && coverage >= minimum_coverage && stats.completed == 1;
            draw_capture_log("NATIVE_READBACK pixel_pass=%u max_error=%u tolerance=2 coverage=%llu",
                             pixels_passed, maximum, (unsigned long long)coverage);
            if (preview) {
                require(pixels_passed, "native preview pixel gate failed; no image substituted");
                renderer.display(p, image);
            }
        }
        passed = pixels_passed && stats.created == stats.destroyed && !stats.cleanup_failed &&
                 (!preview || (stats.presents && stats.present_requests == stats.present_completions));
        draw_capture_log("NATIVE_COMPARE rendered=1 passed=%u max_error=%u tolerance=2 different_bytes=%llu "
                         "coverage=%llu DXVK_calls=0",
                         passed, maximum, (unsigned long long)different, (unsigned long long)coverage);
    } catch (const std::exception &e) {
        draw_capture_log("NATIVE_FAILED %s", e.what());
    }
    FILE *f = fopen((directory + "/native-result.json").c_str(), "wx");
    if (f) {
        fprintf(f,
                "{\"rendered\":%s,\"passed\":%s,\"renderer\":\"native-vulkan\",\"driver\":\"%s\",\"profile\":"
                "\"%s\",\"max_error\":%u,\"tolerance\":2,\"different_bytes\":%llu,\"coverage\":%llu,"
                "\"draws\":%llu,\"completed\":%llu,\"live_handles\":%llu,\"preview\":%s,\"presents\":%llu,"
                "\"present_requests\":%llu,\"present_completions\":%llu,\"rebuilds\":%llu,\"background\":%"
                "llu,\"foreground\":%llu,\"taps\":%llu,\"cleanup_failed\":%s,\"validation_layers\":false}\n",
                rendered ? "true" : "false", passed ? "true" : "false", rt_vulkan_backend(),
                profile_name(numeric_profile), maximum, (unsigned long long)different,
                (unsigned long long)coverage, (unsigned long long)stats.draws,
                (unsigned long long)stats.completed, (unsigned long long)(stats.created - stats.destroyed),
                preview ? "true" : "false", (unsigned long long)stats.presents,
                (unsigned long long)stats.present_requests, (unsigned long long)stats.present_completions,
                (unsigned long long)stats.rebuilds, (unsigned long long)stats.background,
                (unsigned long long)stats.foreground, (unsigned long long)stats.taps,
                stats.cleanup_failed ? "true" : "false");
        fclose(f);
    }
    return passed ? 0 : 1;
}
