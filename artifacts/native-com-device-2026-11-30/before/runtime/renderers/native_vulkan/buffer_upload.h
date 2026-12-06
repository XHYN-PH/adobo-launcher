#pragma once
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan.h>
#include "object_resources.h"
#include "render_targets.h"
#include <array>

namespace native_d3d9 {
struct BufferDevice {
    VkPhysicalDevice physical{};VkDevice device{};VkQueue queue{};
#define BUFFER_INSTANCE_API(X) X(GetPhysicalDeviceProperties) X(GetPhysicalDeviceMemoryProperties)
#define BUFFER_DEVICE_API(X) X(CreateBuffer) X(DestroyBuffer) X(GetBufferMemoryRequirements) \
    X(AllocateMemory) X(FreeMemory) X(BindBufferMemory) X(MapMemory) X(UnmapMemory) \
    X(FlushMappedMemoryRanges) X(CreateFence) X(DestroyFence) X(ResetFences) \
    X(WaitForFences) X(QueueSubmit) X(CmdPipelineBarrier)
#define FIELD(n) PFN_vk##n n{};
    BUFFER_INSTANCE_API(FIELD) BUFFER_DEVICE_API(FIELD)
#undef FIELD
};
struct BufferGpuStats {
    uint64_t created=0,destroyed=0,allocations=0,bytes=0,peak_bytes=0;
    uint64_t updates=0,copied_bytes=0,clean=0,busy=0,renames=0,flushes=0;
    uint64_t submitted=0,retired=0;
    bool unsafe=false;
};
struct BufferGpuState;
class BufferVersion {
public:
    ~BufferVersion();
    VkBuffer buffer() const { return buffer_; }
    UINT size() const { return info_.total_bytes; }
    uint64_t identity() const { return info_.identity; }
    uint64_t generation() const { return generation_; }
private:
    friend class BufferUploader;friend class BufferBatch;
    explicit BufferVersion(std::shared_ptr<BufferGpuState>,BufferUploadInfo,NativeObjectLease);
    std::shared_ptr<BufferGpuState> state_;
    NativeObjectLease source_;
    BufferUploadInfo info_;
    VkBuffer buffer_{};VkDeviceMemory memory_{};VkDeviceSize allocation_=0;
    uint8_t *mapped_{};bool coherent_=false;
    uint64_t generation_=0;
};
class BufferedResource {
public:
    uint64_t identity() const { return info_.identity; }
private:
    friend class BufferUploader;
    BufferUploadInfo info_;
    std::array<std::shared_ptr<BufferVersion>,3> versions_;
    NativeObjectLease source_;
};
// Same synchronous, non-consuming metadata/copy contract as
// ObjectResources::copy_upload. Source/query/copy calls and owner methods must
// be serialized together. Callbacks are trusted native readers, not guest APIs.
using BufferRead=HRESULT (*)(void *,uint64_t,void *,size_t,BufferUploadInfo *) noexcept;
class BufferUploader {
public:
    explicit BufferUploader(BufferDevice,VkDeviceSize budget=256ull*1024*1024);
    ~BufferUploader();
    BufferUploader(const BufferUploader&)=delete;
    BufferUploader &operator=(const BufferUploader&)=delete;
    VkResult initialize() noexcept;
    VkResult create(const BufferUploadInfo &,std::shared_ptr<BufferedResource> *) noexcept;
    VkResult create(ObjectResources &,IUnknown *,std::shared_ptr<BufferedResource> *) noexcept;
    VkResult prepare(const std::shared_ptr<BufferedResource> &,BufferRead,void *,
                     std::shared_ptr<const BufferVersion> *) noexcept;
    VkResult prepare(ObjectResources &,const std::shared_ptr<BufferedResource> &,
                     std::shared_ptr<const BufferVersion> *) noexcept;
    // Stops new updates. False while handles remain or work is unsafe: the
    // borrowed VkDevice MUST stay alive through all groups, versions and batches.
    bool close() noexcept;
    BufferGpuStats stats() const;
private:
    friend class BufferBatch;
    std::shared_ptr<BufferGpuState> state_;
    VkResult create(const BufferUploadInfo &,NativeObjectLease,std::shared_ptr<BufferedResource> *) noexcept;
};
// Owner preallocates batches for its frame ring. No allocation in keep/barriers/
// submit/retire. A batch retains immutable versions through its own fence, so
// later CPU writes can rename safely. The owner serializes the borrowed queue,
// keeps command buffers/pools alive until retirement, and calls barriers while
// recording before ending/submitting the command buffer. Buffers are GPU-read
// only; no transfer/storage writes or cross-queue handoff are supported here.
class BufferBatch {
public:
    explicit BufferBatch(BufferUploader &);
    ~BufferBatch();
    BufferBatch(const BufferBatch&)=delete;
    BufferBatch &operator=(const BufferBatch&)=delete;
    VkResult initialize() noexcept;
    VkResult keep(const std::shared_ptr<const BufferVersion> &) noexcept;
    VkResult keep(const TargetPair &) noexcept;
    VkResult barriers(VkCommandBuffer,VkPipelineStageFlags,VkAccessFlags) noexcept;
    VkResult submit(VkCommandBuffer) noexcept;
    VkResult retire(uint64_t timeout_ns=0) noexcept;
    VkResult cancel() noexcept; // discard unsubmitted recording and its leases
    bool close(uint64_t timeout_ns=10000000000ull) noexcept;
    bool pending() const { return pending_; }
private:
    std::shared_ptr<BufferGpuState> state_;
    std::array<std::shared_ptr<const BufferVersion>,32> keep_;
    TargetPair targets_;
    VkFence fence_{};VkCommandBuffer recorded_{};
    unsigned count_=0;bool pending_=false,closed_=false;
};
} // namespace native_d3d9
