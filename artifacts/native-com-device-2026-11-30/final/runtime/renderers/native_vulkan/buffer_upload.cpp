#include "buffer_upload.h"
#include <algorithm>
#include <cstring>
#include <new>

namespace native_d3d9 {
namespace {
struct Failure { VkResult result; };
void need(bool ok,VkResult result=VK_ERROR_INITIALIZATION_FAILED) { if(!ok)throw Failure{result}; }
bool same(const BufferUploadInfo &a,const BufferUploadInfo &b) {
    return a.identity==b.identity && a.total_bytes==b.total_bytes && a.type==b.type &&
        a.usage==b.usage && a.fvf==b.fvf && a.pool==b.pool && a.format==b.format;
}
bool descriptor(const BufferUploadInfo &i) {
    return i.identity && i.total_bytes && i.total_bytes<=16u*1024*1024 &&
        (i.pool==D3DPOOL_DEFAULT || i.pool==D3DPOOL_MANAGED) &&
        !(i.pool==D3DPOOL_MANAGED && (i.usage&D3DUSAGE_DYNAMIC)) &&
        ((i.type==D3DRTYPE_VERTEXBUFFER && i.format==D3DFMT_VERTEXDATA) ||
         (i.type==D3DRTYPE_INDEXBUFFER && (i.format==D3DFMT_INDEX16 || i.format==D3DFMT_INDEX32)));
}
struct Reader { ObjectResources *cpu;IUnknown *source; };
HRESULT read_object(void *context,uint64_t since,void *out,size_t size,BufferUploadInfo *info) noexcept {
    auto &r=*static_cast<Reader*>(context);return r.cpu->copy_upload(r.source,since,out,size,info);
}
}
struct BufferGpuState {
    BufferDevice api;VkDeviceSize budget;
    VkPhysicalDeviceMemoryProperties memory{};VkDeviceSize atom=0;
    BufferGpuStats stats;bool initialized=false,closed=false;
    BufferGpuState(BufferDevice a,VkDeviceSize b):api(a),budget(b) {}
    void verify(VkResult r) { if(r==VK_ERROR_DEVICE_LOST)stats.unsafe=true;if(r!=VK_SUCCESS)throw Failure{r}; }
    uint32_t memory_type(uint32_t bits) const {
        constexpr VkMemoryPropertyFlags preferred[]={VK_MEMORY_PROPERTY_HOST_COHERENT_BIT|VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT,VK_MEMORY_PROPERTY_HOST_COHERENT_BIT,0};
        for(auto extra:preferred)for(uint32_t n=0;n<memory.memoryTypeCount;++n) {
            auto flags=memory.memoryTypes[n].propertyFlags;auto required=VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT|extra;
            if((bits&(1u<<n)) && (flags&required)==required)return n;
        }
        throw Failure{VK_ERROR_FEATURE_NOT_PRESENT};
    }
};
BufferVersion::BufferVersion(std::shared_ptr<BufferGpuState> s,BufferUploadInfo i,NativeObjectLease source)
    :state_(std::move(s)),source_(std::move(source)),info_(i) {}
BufferVersion::~BufferVersion() {
    auto &s=*state_;if(s.stats.unsafe)return;
    if(mapped_)s.api.UnmapMemory(s.api.device,memory_);
    if(buffer_) { s.api.DestroyBuffer(s.api.device,buffer_,nullptr);++s.stats.destroyed; }
    if(memory_) { s.api.FreeMemory(s.api.device,memory_,nullptr);++s.stats.destroyed;s.stats.bytes-=allocation_; }
}
BufferUploader::BufferUploader(BufferDevice a,VkDeviceSize b):state_(std::make_shared<BufferGpuState>(a,b)) {}
BufferUploader::~BufferUploader() { close(); }
VkResult BufferUploader::initialize() noexcept {
    auto &s=*state_;auto &a=s.api;
    if(s.closed || s.stats.unsafe)return VK_ERROR_INITIALIZATION_FAILED;if(s.initialized)return VK_SUCCESS;
    try {
        need(a.physical && a.device && a.queue && s.budget);
#define REQUIRED(n) need(a.n!=nullptr);
        BUFFER_INSTANCE_API(REQUIRED) BUFFER_DEVICE_API(REQUIRED)
#undef REQUIRED
        VkPhysicalDeviceProperties p{};a.GetPhysicalDeviceProperties(a.physical,&p);s.atom=p.limits.nonCoherentAtomSize;
        a.GetPhysicalDeviceMemoryProperties(a.physical,&s.memory);need(s.atom && s.atom<=s.budget && s.memory.memoryTypeCount && s.memory.memoryTypeCount<=32);
        s.initialized=true;return VK_SUCCESS;
    } catch(const Failure &e) { return e.result; }
}
VkResult BufferUploader::create(const BufferUploadInfo &i,std::shared_ptr<BufferedResource> *out) noexcept { return create(i,{},out); }
VkResult BufferUploader::create(const BufferUploadInfo &i,NativeObjectLease source,std::shared_ptr<BufferedResource> *out) noexcept {
    if(!out)return VK_ERROR_INITIALIZATION_FAILED;out->reset();auto &s=*state_;auto &a=s.api;
    if(!s.initialized || s.closed || s.stats.unsafe || !descriptor(i))return VK_ERROR_INITIALIZATION_FAILED;
    try {
        auto resource=std::make_shared<BufferedResource>();resource->info_=i;resource->source_=source;
        for(auto &slot:resource->versions_) {
            slot=std::shared_ptr<BufferVersion>(new BufferVersion(state_,i,source));auto &v=*slot;
            VkBufferCreateInfo b{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};b.size=i.total_bytes;b.sharingMode=VK_SHARING_MODE_EXCLUSIVE;
            b.usage=(i.type==D3DRTYPE_INDEXBUFFER?VK_BUFFER_USAGE_INDEX_BUFFER_BIT:VK_BUFFER_USAGE_VERTEX_BUFFER_BIT)|VK_BUFFER_USAGE_TRANSFER_SRC_BIT;
            s.verify(a.CreateBuffer(a.device,&b,nullptr,&v.buffer_));++s.stats.created;
            VkMemoryRequirements req{};a.GetBufferMemoryRequirements(a.device,v.buffer_,&req);
            need(req.size>=i.total_bytes && req.size<=s.budget-s.stats.bytes,VK_ERROR_OUT_OF_DEVICE_MEMORY);
            auto type=s.memory_type(req.memoryTypeBits);v.coherent_=s.memory.memoryTypes[type].propertyFlags&VK_MEMORY_PROPERTY_HOST_COHERENT_BIT;
            VkMemoryAllocateInfo alloc{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};alloc.allocationSize=req.size;alloc.memoryTypeIndex=type;
            s.verify(a.AllocateMemory(a.device,&alloc,nullptr,&v.memory_));v.allocation_=req.size;++s.stats.created;++s.stats.allocations;s.stats.bytes+=req.size;s.stats.peak_bytes=std::max(s.stats.peak_bytes,s.stats.bytes);
            s.verify(a.BindBufferMemory(a.device,v.buffer_,v.memory_,0));void *mapped{};
            s.verify(a.MapMemory(a.device,v.memory_,0,VK_WHOLE_SIZE,0,&mapped));need(mapped);v.mapped_=static_cast<uint8_t*>(mapped);
        }
        *out=std::move(resource);return VK_SUCCESS;
    } catch(const Failure &e) { return e.result; }catch(const std::bad_alloc&) { return VK_ERROR_OUT_OF_HOST_MEMORY; }
}
VkResult BufferUploader::create(ObjectResources &cpu,IUnknown *source,std::shared_ptr<BufferedResource> *out) noexcept {
    if(!out)return VK_ERROR_INITIALIZATION_FAILED;out->reset();BufferUploadInfo info;
    if(cpu.copy_upload(source,0,nullptr,0,&info)!=D3DERR_MOREDATA)return VK_ERROR_INITIALIZATION_FAILED;
    NativeObjectLease lease;auto kind=info.type==D3DRTYPE_INDEXBUFFER?StateObjectKind::IndexBuffer:StateObjectKind::VertexBuffer;
    if(cpu.retain_object(source,kind,&lease)!=D3D_OK)return VK_ERROR_INITIALIZATION_FAILED;return create(info,std::move(lease),out);
}
VkResult BufferUploader::prepare(ObjectResources &cpu,const std::shared_ptr<BufferedResource> &resource,std::shared_ptr<const BufferVersion> *out) noexcept {
    if(!out)return VK_ERROR_INITIALIZATION_FAILED;out->reset();if(!resource || !resource->source_.get())return VK_ERROR_INITIALIZATION_FAILED;
    Reader reader{&cpu,resource->source_.get()};return prepare(resource,read_object,&reader,out);
}
VkResult BufferUploader::prepare(const std::shared_ptr<BufferedResource> &resource,BufferRead read,void *context,std::shared_ptr<const BufferVersion> *out) noexcept {
    if(!out)return VK_ERROR_INITIALIZATION_FAILED;out->reset();auto &s=*state_;
    if(!resource || !read || !s.initialized || s.closed || s.stats.unsafe)return VK_ERROR_INITIALIZATION_FAILED;
    try {
        BufferUploadInfo top;need(read(context,0,nullptr,0,&top)==D3DERR_MOREDATA && same(top,resource->info_) && top.generation);
        std::shared_ptr<BufferVersion> *choice=nullptr;
        for(auto &slot:resource->versions_) {
            need(slot && slot->state_==state_);
            if(slot->generation_==top.generation) { ++s.stats.clean;*out=slot;return VK_SUCCESS; }
            // Most recent idle version minimizes catch-up copies. Holding any
            // draw lease excludes a slot even when its GPU fence already fired.
            if(slot.use_count()==1 && (!choice || slot->generation_>(*choice)->generation_))choice=&slot;
        }
        if(!choice) { ++s.stats.busy;return VK_NOT_READY; }
        auto &v=**choice;auto since=v.generation_;BufferUploadInfo pending;
        need(read(context,v.generation_,nullptr,0,&pending)==D3DERR_MOREDATA && same(top,pending) && pending.generation==top.generation && pending.bytes && pending.offset<=v.size() && pending.bytes<=v.size()-pending.offset);
        // A failed/mismatched copy or flush leaves this idle version invalid,
        // forcing a complete retry rather than exposing partially replaced data.
        v.generation_=0;BufferUploadInfo copied;
        need(read(context,since,v.mapped_+pending.offset,pending.bytes,&copied)==D3D_OK && same(pending,copied) &&
             copied.generation==pending.generation && copied.offset==pending.offset && copied.bytes==pending.bytes);
        if(!v.coherent_) {
            VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};range.memory=v.memory_;
            range.offset=(pending.offset/s.atom)*s.atom;
            auto end=VkDeviceSize(pending.offset)+pending.bytes;
            end=std::min(v.allocation_,((end+s.atom-1)/s.atom)*s.atom);range.size=end-range.offset;
            ++s.stats.flushes;s.verify(s.api.FlushMappedMemoryRanges(s.api.device,1,&range));
        }
        bool held=false;for(auto &slot:resource->versions_)held|=slot.use_count()>1;
        s.stats.renames+=held;++s.stats.updates;s.stats.copied_bytes+=pending.bytes;
        v.generation_=pending.generation;*out=*choice;return VK_SUCCESS;
    } catch(const Failure &e) { return e.result; }
}
bool BufferUploader::close() noexcept { state_->closed=true;return !state_->stats.unsafe && state_->stats.created==state_->stats.destroyed; }
BufferGpuStats BufferUploader::stats() const { return state_->stats; }

BufferBatch::BufferBatch(BufferUploader &u):state_(u.state_) {}
BufferBatch::~BufferBatch() {
    if(!close()) { state_->stats.unsafe=true;targets_.colour.quarantine();targets_.depth.quarantine();pending_=false;cancel(); }
}
VkResult BufferBatch::initialize() noexcept {
    auto &s=*state_;if(closed_ || s.closed || !s.initialized || s.stats.unsafe)return VK_ERROR_INITIALIZATION_FAILED;if(fence_)return VK_SUCCESS;
    VkFenceCreateInfo ci{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};VkResult r=s.api.CreateFence(s.api.device,&ci,nullptr,&fence_);
    if(r==VK_SUCCESS)++s.stats.created;else if(r==VK_ERROR_DEVICE_LOST)s.stats.unsafe=true;return r;
}
VkResult BufferBatch::keep(const std::shared_ptr<const BufferVersion> &v) noexcept {
    if(closed_ || pending_ || state_->closed || state_->stats.unsafe || !fence_ || !v || !v->generation_ || v->state_!=state_)return VK_ERROR_INITIALIZATION_FAILED;
    for(unsigned n=0;n<count_;++n)if(keep_[n]==v)return VK_SUCCESS;
    if(count_==keep_.size())return VK_ERROR_TOO_MANY_OBJECTS;keep_[count_++]=v;recorded_={};return VK_SUCCESS;
}
VkResult BufferBatch::barriers(VkCommandBuffer command,VkPipelineStageFlags stages,VkAccessFlags access) noexcept {
    if(closed_ || pending_ || state_->closed || state_->stats.unsafe || !command || (!count_ && !targets_.colour) || !stages || !access)return VK_ERROR_INITIALIZATION_FAILED;
    constexpr auto allowed=VK_ACCESS_VERTEX_ATTRIBUTE_READ_BIT|VK_ACCESS_INDEX_READ_BIT|VK_ACCESS_TRANSFER_READ_BIT;
    if(access&~allowed)return VK_ERROR_FEATURE_NOT_PRESENT;
    std::array<VkBufferMemoryBarrier,32> barriers{};
    for(unsigned n=0;n<count_;++n) {
        auto &b=barriers[n];b.sType=VK_STRUCTURE_TYPE_BUFFER_MEMORY_BARRIER;b.srcAccessMask=VK_ACCESS_HOST_WRITE_BIT;b.dstAccessMask=access;
        b.srcQueueFamilyIndex=b.dstQueueFamilyIndex=VK_QUEUE_FAMILY_IGNORED;b.buffer=keep_[n]->buffer();b.size=VK_WHOLE_SIZE;
    }
    if(count_)state_->api.CmdPipelineBarrier(command,VK_PIPELINE_STAGE_HOST_BIT,stages,0,0,nullptr,count_,barriers.data(),0,nullptr);recorded_=command;return VK_SUCCESS;
}
VkResult BufferBatch::keep(const TargetPair &pair) noexcept {
    if(closed_ || pending_ || state_->closed || state_->stats.unsafe || !fence_ || !pair.compatible() ||
       pair.colour.device()!=state_->api.device || (pair.depth && pair.depth.device()!=state_->api.device))return VK_ERROR_INITIALIZATION_FAILED;
    targets_=pair;recorded_={};return VK_SUCCESS;
}
VkResult BufferBatch::submit(VkCommandBuffer command) noexcept {
    auto &s=*state_;if(closed_ || pending_ || s.closed || s.stats.unsafe || !fence_ || (!count_ && !targets_.colour) || !command || recorded_!=command)return VK_ERROR_INITIALIZATION_FAILED;
    auto r=s.api.ResetFences(s.api.device,1,&fence_);if(r!=VK_SUCCESS) { if(r==VK_ERROR_DEVICE_LOST)s.stats.unsafe=true;return r; }
    VkSubmitInfo si{VK_STRUCTURE_TYPE_SUBMIT_INFO};si.commandBufferCount=1;si.pCommandBuffers=&command;
    r=s.api.QueueSubmit(s.api.queue,1,&si,fence_);
    if(r==VK_SUCCESS) { pending_=true;++s.stats.submitted; }
    else if(r!=VK_ERROR_OUT_OF_HOST_MEMORY && r!=VK_ERROR_OUT_OF_DEVICE_MEMORY) {
        pending_=true;s.stats.unsafe=true; // unknown submission: retain versions/fence
    }
    return r;
}
VkResult BufferBatch::retire(uint64_t timeout) noexcept {
    auto &s=*state_;if(s.stats.unsafe)return VK_ERROR_DEVICE_LOST;if(!pending_)return VK_SUCCESS;
    auto r=s.api.WaitForFences(s.api.device,1,&fence_,VK_TRUE,timeout);
    if(r==VK_SUCCESS) { pending_=false;++s.stats.retired;cancel(); }
    else if(r!=VK_TIMEOUT && r!=VK_NOT_READY)s.stats.unsafe=true;
    return r;
}
VkResult BufferBatch::cancel() noexcept {
    if(pending_)return VK_NOT_READY;for(auto &v:keep_)v.reset();targets_={};count_=0;recorded_={};return VK_SUCCESS;
}
bool BufferBatch::close(uint64_t timeout) noexcept {
    if(closed_)return !state_->stats.unsafe;
    auto &s=*state_;if(retire(timeout)!=VK_SUCCESS)return false;
    if(fence_ && !s.stats.unsafe) { s.api.DestroyFence(s.api.device,fence_,nullptr);++s.stats.destroyed;fence_={}; }
    pending_=false;cancel();closed_=true;return !s.stats.unsafe;
}
} // namespace native_d3d9
