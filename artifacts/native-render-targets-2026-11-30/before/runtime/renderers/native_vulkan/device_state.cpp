#include "device_state.h"
#include <algorithm>
#include <atomic>
#include <bitset>
#include <cstring>
#include <stdexcept>
#include <utility>

namespace native_d3d9 {
struct DeviceObjectRegistry {
    struct Entry { IUnknown *object{};StateObjectInfo info{};unsigned leases=0;uint64_t identity=0; };
    std::array<Entry,1024> entries;
    uint64_t next_identity=1;
};
namespace {
constexpr unsigned Objects=1024,Streams=16,VsFloat=256,PsFloat=224,Other=16;
static_assert(sizeof(int)==4 && sizeof(BOOL)==4,"D3D9 constant register ABI");
using Registry=DeviceObjectRegistry;
class ObjectLease {
public:
    ObjectLease()=default;
    ObjectLease(std::shared_ptr<Registry> r,unsigned i):registry_(std::move(r)),index_(i) { retain(); }
    ObjectLease(const ObjectLease &v):registry_(v.registry_),index_(v.index_) { retain(); }
    ObjectLease(ObjectLease &&v) noexcept { swap(v); }
    ObjectLease &operator=(ObjectLease v) noexcept { swap(v);return *this; }
    ~ObjectLease() {
        if(registry_) {
            auto &e=registry_->entries[index_];auto *object=e.object;auto release=e.info.release_private;
            --e.leases;release(object); // Producer may now unregister its final object.
        }
    }
    void swap(ObjectLease &v) noexcept { registry_.swap(v.registry_);std::swap(index_,v.index_); }
    IUnknown *get() const { return registry_?registry_->entries[index_].object:nullptr; }
    IUnknown *acquire() const { auto *p=get();if(p)p->AddRef();return p; }
private:
    void retain() { if(registry_) { auto &e=registry_->entries[index_];++e.leases;e.info.retain_private(e.object); } }
    std::shared_ptr<Registry> registry_;
    unsigned index_=0;
};
struct Extra {
    ObjectLease vertex,pixel,declaration,indices;
    struct Stream { ObjectLease buffer;UINT offset=0,stride=0;DWORD frequency=1; };
    std::array<Stream,Streams> streams;
    // Raw float bits preserve NaN payloads/signalling bits and signed zero even
    // when snapshots are copied; this storage never performs shader arithmetic.
    std::array<std::array<uint32_t,4>,VsFloat> vf{};
    std::array<std::array<uint32_t,4>,PsFloat> pf{};
    std::array<std::array<int,4>,Other> vi{},pi{};
    std::array<BOOL,Other> vb{},pb{};
};
struct Mask {
    bool vertex=false,pixel=false,input=false,indices=false,viewport=false,scissor=false;
    std::bitset<Streams> streams,frequencies;
    std::bitset<UiStages> textures;
    std::array<std::bitset<14>,UiStages> samplers;
    std::array<std::bitset<33>,UiStages> stages;
    std::bitset<256> render;
    std::bitset<VsFloat> vf;
    std::bitset<PsFloat> pf;
    std::bitset<Other> vi,pi,vb,pb;
};
bool bank_valid(ShaderBank b) { return b==ShaderBank::Vertex || b==ShaderBank::Pixel; }
unsigned constant_limit(ShaderBank b,ConstantKind k) {
    if(!bank_valid(b))return 0;
    if(k==ConstantKind::Float)return b==ShaderBank::Vertex?VsFloat:PsFloat;
    if(k==ConstantKind::Int || k==ConstantKind::Bool)return Other;
    return 0;
}
template<size_t N> void range(std::bitset<N> &bits,unsigned first,unsigned count) { for(unsigned i=0;i<count;++i)bits.set(first+i); }
template<class Array,size_t N> void selected(Array &to,const Array &from,const std::bitset<N> &bits) {
    for(unsigned i=0;i<N;++i)if(bits[i])to[i]=from[i];
}
}
struct DeviceStateSnapshot::Data {
    std::weak_ptr<DeviceState::State> owner;
    uint64_t epoch=0;
    UiValues ui;
    Extra extra;
    Mask mask;
};
struct DeviceState::State {
    IDirect3DDevice9 *device;
    TextureResources &cpu;
    UINT width,height;
    std::shared_ptr<Registry> registry=std::make_shared<Registry>();
    std::unique_ptr<UiState> live,scratch;
    Extra extra;
    std::unique_ptr<DeviceStateSnapshot::Data> recording;
    uint32_t blocks=0;
    uint64_t epoch=1;
    bool closed=false;
    State(IDirect3DDevice9 *d,TextureResources &c,UINT w,UINT h):device(d),cpu(c),width(w),height(h),
        live(std::make_unique<UiState>(c,w,h)),scratch(std::make_unique<UiState>(c,w,h)) {}
    Extra &destination() { return recording?recording->extra:extra; }
    UiState &ui() { return recording?*scratch:*live; }
    void record_ui() { if(recording)recording->ui=scratch->values_; }
    HRESULT resolve(IUnknown *p,StateObjectKind kind,ObjectLease *out,StateObjectInfo *info=nullptr) {
        if(!p) { *out={};if(info)*info={kind};return D3D_OK; }
        for(unsigned i=0;i<Objects;++i) {
            auto &e=registry->entries[i];
            if(e.object==p) {
                if(e.info.kind!=kind)return D3DERR_INVALIDCALL;
                *out=ObjectLease(registry,i);if(info)*info=e.info;return D3D_OK;
            }
        }
        return D3DERR_INVALIDCALL;
    }
    static void copy_selected(DeviceStateSnapshot::Data &to,const UiValues &ui,const Extra &extra,const Mask &m) {
        if(m.vertex)to.extra.vertex=extra.vertex;
        if(m.pixel)to.extra.pixel=extra.pixel;
        if(m.input) { to.extra.declaration=extra.declaration;to.ui.fvf=ui.fvf; }
        if(m.indices)to.extra.indices=extra.indices;
        if(m.viewport)to.ui.viewport=ui.viewport;if(m.scissor)to.ui.scissor=ui.scissor;
        for(unsigned i=0;i<Streams;++i) {
            if(m.streams[i]) { to.extra.streams[i].buffer=extra.streams[i].buffer;to.extra.streams[i].offset=extra.streams[i].offset;to.extra.streams[i].stride=extra.streams[i].stride; }
            if(m.frequencies[i])to.extra.streams[i].frequency=extra.streams[i].frequency;
        }
        selected(to.ui.textures,ui.textures,m.textures);selected(to.ui.render,ui.render,m.render);
        for(unsigned i=0;i<UiStages;++i) { selected(to.ui.samplers[i],ui.samplers[i],m.samplers[i]);selected(to.ui.stages[i],ui.stages[i],m.stages[i]); }
        selected(to.extra.vf,extra.vf,m.vf);selected(to.extra.pf,extra.pf,m.pf);
        selected(to.extra.vi,extra.vi,m.vi);selected(to.extra.pi,extra.pi,m.pi);
        selected(to.extra.vb,extra.vb,m.vb);selected(to.extra.pb,extra.pb,m.pb);
    }
    void capture_recorded(DeviceStateSnapshot::Data &to) const { copy_selected(to,live->values_,extra,to.mask); }
    void apply(const DeviceStateSnapshot::Data &from) {
        auto &ui=live->values_;auto &e=extra;const auto &m=from.mask;
        if(m.vertex)e.vertex=from.extra.vertex;if(m.pixel)e.pixel=from.extra.pixel;
        if(m.input) { e.declaration=from.extra.declaration;ui.fvf=from.ui.fvf; }
        if(m.indices)e.indices=from.extra.indices;
        if(m.viewport)ui.viewport=from.ui.viewport;if(m.scissor)ui.scissor=from.ui.scissor;
        for(unsigned i=0;i<Streams;++i) {
            if(m.streams[i]) { e.streams[i].buffer=from.extra.streams[i].buffer;e.streams[i].offset=from.extra.streams[i].offset;e.streams[i].stride=from.extra.streams[i].stride; }
            if(m.frequencies[i])e.streams[i].frequency=from.extra.streams[i].frequency;
        }
        selected(ui.textures,from.ui.textures,m.textures);selected(ui.render,from.ui.render,m.render);
        for(unsigned i=0;i<UiStages;++i) { selected(ui.samplers[i],from.ui.samplers[i],m.samplers[i]);selected(ui.stages[i],from.ui.stages[i],m.stages[i]); }
        selected(e.vf,from.extra.vf,m.vf);selected(e.pf,from.extra.pf,m.pf);
        selected(e.vi,from.extra.vi,m.vi);selected(e.pi,from.extra.pi,m.pi);
        selected(e.vb,from.extra.vb,m.vb);selected(e.pb,from.extra.pb,m.pb);
    }
};
class RecordedStateBlock final:public IDirect3DStateBlock9 {
public:
    RecordedStateBlock(std::shared_ptr<DeviceState::State> owner,std::unique_ptr<DeviceStateSnapshot::Data> data)
        :state_(std::move(owner)),data_(std::move(data)) { state_->device->AddRef();++state_->blocks; }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid,void **out) override {
        if(!out)return E_POINTER;*out=nullptr;
        if(iid!=__uuidof(IUnknown) && iid!=__uuidof(IDirect3DStateBlock9))return E_NOINTERFACE;
        *out=static_cast<IDirect3DStateBlock9*>(this);AddRef();return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++references_; }
    ULONG STDMETHODCALLTYPE Release() override {
        ULONG left=--references_;if(!left) { auto *d=state_->device;delete this;d->Release(); }return left;
    }
    HRESULT STDMETHODCALLTYPE GetDevice(IDirect3DDevice9 **out) override {
        if(!out)return D3DERR_INVALIDCALL;*out=state_->device;(*out)->AddRef();return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE Capture() override {
        if(state_->closed)return D3DERR_DEVICELOST;
        if(state_->recording || data_->epoch!=state_->epoch)return D3DERR_INVALIDCALL;
        state_->capture_recorded(*data_);return D3D_OK;
    }
    HRESULT STDMETHODCALLTYPE Apply() override {
        if(state_->closed)return D3DERR_DEVICELOST;
        if(state_->recording || data_->epoch!=state_->epoch)return D3DERR_INVALIDCALL;
        state_->apply(*data_);return D3D_OK;
    }
private:
    ~RecordedStateBlock() { --state_->blocks;data_.reset(); }
    std::atomic<ULONG> references_{1};
    std::shared_ptr<DeviceState::State> state_;
    std::unique_ptr<DeviceStateSnapshot::Data> data_;
};
DeviceStateSnapshot::DeviceStateSnapshot():data_(std::make_unique<Data>()) {}
ObjectRegistration::~ObjectRegistration() { clear(); }
ObjectRegistration::ObjectRegistration(ObjectRegistration &&v) noexcept
    :registry_(std::move(v.registry_)),object_(std::exchange(v.object_,nullptr)),identity_(v.identity_) {}
ObjectRegistration &ObjectRegistration::operator=(ObjectRegistration &&v) noexcept {
    if(this!=&v) { clear();registry_=std::move(v.registry_);object_=std::exchange(v.object_,nullptr);identity_=v.identity_; }return *this;
}
void ObjectRegistration::clear() noexcept {
    if(auto registry=registry_.lock())for(auto &e:registry->entries)
        if(e.object==object_ && e.identity==identity_) {
            // A producer cannot die while the state still owns a private ref.
            if(!e.leases)e={};break;
        }
    object_=nullptr;registry_.reset();
}
DeviceStateSnapshot::~DeviceStateSnapshot()=default;
DeviceStateSnapshot::DeviceStateSnapshot(DeviceStateSnapshot&&) noexcept=default;
DeviceStateSnapshot &DeviceStateSnapshot::operator=(DeviceStateSnapshot&&) noexcept=default;
DeviceState::DeviceState(IDirect3DDevice9 *d,TextureResources &c,UINT w,UINT h):state_(std::make_shared<State>(d,c,w,h)) {
    if(!d)throw std::invalid_argument("device state owner");
}
DeviceState::~DeviceState() { state_->closed=true;state_->recording.reset();state_->extra={};state_->live.reset();state_->scratch.reset(); }
HRESULT DeviceState::register_object(IUnknown *object,StateObjectInfo info) noexcept {
    auto &s=*state_;
    if(!object || !info.retain_private || !info.release_private)return D3DERR_INVALIDCALL;
    switch(info.kind) {
    case StateObjectKind::VertexBuffer:case StateObjectKind::IndexBuffer:
        if(!info.bytes || info.bytes>UINT32_MAX || (info.pool!=D3DPOOL_DEFAULT && info.pool!=D3DPOOL_MANAGED && info.pool!=D3DPOOL_SYSTEMMEM))return D3DERR_INVALIDCALL;break;
    case StateObjectKind::VertexShader:case StateObjectKind::PixelShader:case StateObjectKind::Declaration:
        if(info.bytes || info.pool!=D3DPOOL_MANAGED)return D3DERR_INVALIDCALL;break;
    default:return D3DERR_INVALIDCALL;
    }
    for(auto &e:s.registry->entries)if(e.object==object)return D3DERR_INVALIDCALL;
    for(auto &e:s.registry->entries)if(!e.object) { e={object,info,0,s.registry->next_identity++};return D3D_OK; }
    return D3DERR_OUTOFVIDEOMEMORY;
}
HRESULT DeviceState::register_producer(IUnknown *p,StateObjectInfo info,ObjectRegistration *out) noexcept {
    if(!out || out->object_)return D3DERR_INVALIDCALL;
    HRESULT r=register_object(p,info);if(r!=D3D_OK)return r;
    out->registry_=state_->registry;out->object_=p;
    for(const auto &e:state_->registry->entries)if(e.object==p) { out->identity_=e.identity;break; }
    return D3D_OK;
}
HRESULT DeviceState::unregister_object(IUnknown *p) noexcept {
    for(auto &e:state_->registry->entries)if(e.object==p && p) {
        if(e.leases)return D3DERR_INVALIDCALL;e={};return D3D_OK;
    }
    return D3DERR_INVALIDCALL;
}
HRESULT DeviceState::set_shader(ShaderBank bank,IUnknown *p) noexcept {
    if(!bank_valid(bank))return D3DERR_INVALIDCALL;auto &s=*state_;ObjectLease lease;
    HRESULT r=s.resolve(p,bank==ShaderBank::Vertex?StateObjectKind::VertexShader:StateObjectKind::PixelShader,&lease);if(r!=D3D_OK)return r;
    if(bank==ShaderBank::Vertex) { s.destination().vertex=std::move(lease);if(s.recording)s.recording->mask.vertex=true; }
    else { s.destination().pixel=std::move(lease);if(s.recording)s.recording->mask.pixel=true; }return D3D_OK;
}
HRESULT DeviceState::get_shader(ShaderBank bank,IUnknown **out) const noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;if(!bank_valid(bank))return D3DERR_INVALIDCALL;
    *out=(bank==ShaderBank::Vertex?state_->extra.vertex:state_->extra.pixel).acquire();return D3D_OK;
}
HRESULT DeviceState::set_declaration(IUnknown *p) noexcept {
    auto &s=*state_;ObjectLease lease;HRESULT r=s.resolve(p,StateObjectKind::Declaration,&lease);if(r!=D3D_OK)return r;
    s.destination().declaration=std::move(lease);s.ui().set_fvf(0);s.record_ui();if(s.recording)s.recording->mask.input=true;return D3D_OK;
}
HRESULT DeviceState::get_declaration(IUnknown **out) const noexcept { if(!out)return D3DERR_INVALIDCALL;*out=state_->extra.declaration.acquire();return D3D_OK; }
HRESULT DeviceState::set_indices(IUnknown *p) noexcept {
    auto &s=*state_;ObjectLease lease;HRESULT r=s.resolve(p,StateObjectKind::IndexBuffer,&lease);if(r!=D3D_OK)return r;
    s.destination().indices=std::move(lease);if(s.recording)s.recording->mask.indices=true;return D3D_OK;
}
HRESULT DeviceState::get_indices(IUnknown **out) const noexcept { if(!out)return D3DERR_INVALIDCALL;*out=state_->extra.indices.acquire();return D3D_OK; }
HRESULT DeviceState::set_stream(UINT stream,IUnknown *p,UINT offset,UINT stride) noexcept {
    if(stream>=Streams || stride>2048)return D3DERR_INVALIDCALL;
    auto &s=*state_;ObjectLease lease;StateObjectInfo info{};HRESULT r=s.resolve(p,StateObjectKind::VertexBuffer,&lease,&info);
    if(r!=D3D_OK || (p && offset>info.bytes))return D3DERR_INVALIDCALL;
    auto &v=s.destination().streams[stream];v.buffer=std::move(lease);v.offset=offset;v.stride=stride;
    if(s.recording)s.recording->mask.streams.set(stream);return D3D_OK;
}
HRESULT DeviceState::get_stream(UINT stream,IUnknown **out,UINT *offset,UINT *stride) const noexcept {
    if(out)*out=nullptr;if(!out || !offset || !stride || stream>=Streams)return D3DERR_INVALIDCALL;
    const auto &v=state_->extra.streams[stream];*out=v.buffer.acquire();*offset=v.offset;*stride=v.stride;return D3D_OK;
}
HRESULT DeviceState::set_frequency(UINT stream,DWORD value) noexcept {
    DWORD flags=value&0xc0000000u;
    if(stream>=Streams || !(value&0x3fffffffu) || flags==0xc0000000u || (stream==0 && flags==D3DSTREAMSOURCE_INSTANCEDATA))return D3DERR_INVALIDCALL;
    state_->destination().streams[stream].frequency=value;if(state_->recording)state_->recording->mask.frequencies.set(stream);return D3D_OK;
}
HRESULT DeviceState::get_frequency(UINT stream,DWORD *out) const noexcept { if(stream>=Streams || !out)return D3DERR_INVALIDCALL;*out=state_->extra.streams[stream].frequency;return D3D_OK; }
HRESULT DeviceState::set_constants(ShaderBank bank,ConstantKind kind,UINT first,const void *data,UINT count) noexcept {
    unsigned limit=constant_limit(bank,kind);if(!limit || first>limit || count>limit-first || (count && !data))return D3DERR_INVALIDCALL;
    auto &s=*state_;auto &e=s.destination();bool vs=bank==ShaderBank::Vertex;
    if(kind==ConstantKind::Float) { void *to=vs?static_cast<void*>(e.vf.data()):static_cast<void*>(e.pf.data());if(count)std::memcpy(static_cast<uint8_t*>(to)+first*16,data,size_t(count)*16);
        if(s.recording) { if(vs)range(s.recording->mask.vf,first,count);else range(s.recording->mask.pf,first,count); } }
    if(kind==ConstantKind::Int) { auto &to=vs?e.vi:e.pi;if(count)std::memcpy(to.data()+first,data,size_t(count)*16);
        if(s.recording)range(vs?s.recording->mask.vi:s.recording->mask.pi,first,count); }
    if(kind==ConstantKind::Bool) { auto &to=vs?e.vb:e.pb;const auto *from=static_cast<const BOOL*>(data);
        for(unsigned i=0;i<count;++i) { BOOL v;std::memcpy(&v,from+i,4);to[first+i]=v?TRUE:FALSE; }
        if(s.recording)range(vs?s.recording->mask.vb:s.recording->mask.pb,first,count); }
    return D3D_OK;
}
HRESULT DeviceState::get_constants(ShaderBank bank,ConstantKind kind,UINT first,void *data,UINT count) const noexcept {
    unsigned limit=constant_limit(bank,kind);if(!limit || first>limit || count>limit-first || (count && !data))return D3DERR_INVALIDCALL;
    const auto &e=state_->extra;bool vs=bank==ShaderBank::Vertex;
    if(count) {
        const void *from=kind==ConstantKind::Float?(vs?static_cast<const void*>(e.vf.data()):static_cast<const void*>(e.pf.data())):
            kind==ConstantKind::Int?static_cast<const void*>((vs?e.vi:e.pi).data()):static_cast<const void*>((vs?e.vb:e.pb).data());
        size_t stride=kind==ConstantKind::Bool?4:16;std::memcpy(data,static_cast<const uint8_t*>(from)+first*stride,size_t(count)*stride);
    }
    return D3D_OK;
}
HRESULT DeviceState::set_texture(DWORD n,IDirect3DBaseTexture9 *p) noexcept {
    auto &s=*state_;HRESULT r=s.ui().set_texture(n,p);if(r==D3D_OK) { s.record_ui();if(s.recording)s.recording->mask.textures.set(n); }return r;
}
HRESULT DeviceState::get_texture(DWORD n,IDirect3DBaseTexture9 **p) const noexcept { return state_->live->get_texture(n,p); }
HRESULT DeviceState::set_sampler(DWORD a,DWORD b,DWORD c) noexcept { auto &s=*state_;HRESULT r=s.ui().set_sampler(a,b,c);if(r==D3D_OK) { s.record_ui();if(s.recording)s.recording->mask.samplers[a].set(b); }return r; }
HRESULT DeviceState::get_sampler(DWORD a,DWORD b,DWORD *c) const noexcept { return state_->live->get_sampler(a,b,c); }
HRESULT DeviceState::set_stage(DWORD a,DWORD b,DWORD c) noexcept { auto &s=*state_;HRESULT r=s.ui().set_stage(a,b,c);if(r==D3D_OK) { s.record_ui();if(s.recording)s.recording->mask.stages[a].set(b); }return r; }
HRESULT DeviceState::get_stage(DWORD a,DWORD b,DWORD *c) const noexcept { return state_->live->get_stage(a,b,c); }
HRESULT DeviceState::set_render(DWORD key,DWORD value) noexcept { auto &s=*state_;HRESULT r=s.ui().set_render(key,value);if(r==D3D_OK) { s.record_ui();if(s.recording)s.recording->mask.render.set(key); }return r; }
HRESULT DeviceState::get_render(DWORD key,DWORD *out) const noexcept { return state_->live->get_render(key,out); }
HRESULT DeviceState::set_viewport(const D3DVIEWPORT9 *v) noexcept { auto &s=*state_;HRESULT r=s.ui().set_viewport(v);if(r==D3D_OK) { s.record_ui();if(s.recording)s.recording->mask.viewport=true; }return r; }
HRESULT DeviceState::get_viewport(D3DVIEWPORT9 *v) const noexcept { return state_->live->get_viewport(v); }
HRESULT DeviceState::set_scissor(const RECT *v) noexcept { auto &s=*state_;HRESULT r=s.ui().set_scissor(v);if(r==D3D_OK) { s.record_ui();if(s.recording)s.recording->mask.scissor=true; }return r; }
HRESULT DeviceState::get_scissor(RECT *v) const noexcept { return state_->live->get_scissor(v); }
HRESULT DeviceState::set_fvf(DWORD value) noexcept {
    auto &s=*state_;HRESULT r=s.ui().set_fvf(value);if(r!=D3D_OK)return r;
    s.destination().declaration={};s.record_ui();if(s.recording)s.recording->mask.input=true;return D3D_OK;
}
DWORD DeviceState::fvf() const { return state_->live->fvf(); }
HRESULT DeviceState::capture(DeviceStateSnapshot *out) const noexcept {
    auto &s=*state_;if(!out || !out->data_ || s.recording)return D3DERR_INVALIDCALL;
    auto &v=*out->data_;v.ui=s.live->values_;v.extra=s.extra;v.owner=state_;v.epoch=s.epoch;return D3D_OK;
}
HRESULT DeviceState::restore(const DeviceStateSnapshot &from) noexcept {
    auto &s=*state_;if(!from.data_ || s.recording)return D3DERR_INVALIDCALL;
    const auto &v=*from.data_;if(v.owner.lock()!=state_ || v.epoch!=s.epoch)return D3DERR_INVALIDCALL;
    s.live->values_=v.ui;s.extra=v.extra;return D3D_OK;
}
HRESULT DeviceState::begin_block() noexcept {
    auto &s=*state_;if(s.recording)return D3DERR_INVALIDCALL;
    try {
        auto data=std::make_unique<DeviceStateSnapshot::Data>();data->owner=state_;data->epoch=s.epoch;
        // Start a fresh validator so unrecorded resources are never retained.
        auto scratch=std::make_unique<UiState>(s.cpu,s.width,s.height);s.scratch.swap(scratch);s.recording=std::move(data);return D3D_OK;
    } catch(const std::bad_alloc &) { return E_OUTOFMEMORY; }
}
HRESULT DeviceState::end_block(IDirect3DStateBlock9 **out) noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;auto &s=*state_;if(!s.recording)return D3DERR_INVALIDCALL;
    try {
        // Allocation happens before the recording pointer is moved into the block.
        auto *block=new RecordedStateBlock(state_,std::move(s.recording));s.scratch->values_=UiValues{};*out=block;return D3D_OK;
    } catch(const std::bad_alloc &) { return E_OUTOFMEMORY; }
}
HRESULT DeviceState::create_block(D3DSTATEBLOCKTYPE type,IDirect3DStateBlock9 **out) noexcept {
    if(!out)return D3DERR_INVALIDCALL;*out=nullptr;
    if(type!=D3DSBT_ALL && type!=D3DSBT_PIXELSTATE && type!=D3DSBT_VERTEXSTATE)return D3DERR_INVALIDCALL;
    return state_->recording?D3DERR_INVALIDCALL:D3DERR_NOTAVAILABLE;
}
HRESULT DeviceState::export_ui(UiState *out) const noexcept {
    auto &s=*state_;
    if(!out || &out->resources()!=&s.cpu || out->width_!=s.width || out->height_!=s.height)return D3DERR_INVALIDCALL;
    if(s.recording || s.extra.vertex.get() || s.extra.pixel.get() || s.extra.declaration.get())return D3DERR_NOTAVAILABLE;
    out->values_=s.live->values_;return D3D_OK;
}
HRESULT DeviceState::reset_state(UINT width,UINT height) noexcept {
    auto &s=*state_;
    if(!width || !height || width>16384 || height>16384 || s.recording || s.blocks || s.epoch==UINT64_MAX)return D3DERR_INVALIDCALL;
    for(const auto &e:s.registry->entries)if(e.object && e.info.pool==D3DPOOL_DEFAULT)return D3DERR_INVALIDCALL;
    if(s.cpu.has_default_resources())return D3DERR_INVALIDCALL;
    try {
        auto live=std::make_unique<UiState>(s.cpu,width,height);auto scratch=std::make_unique<UiState>(s.cpu,width,height);
        s.live.swap(live);s.scratch.swap(scratch);s.extra={};s.width=width;s.height=height;++s.epoch;return D3D_OK;
    } catch(const std::bad_alloc &) { return E_OUTOFMEMORY; }
}
DeviceStateStats DeviceState::stats() const {
    DeviceStateStats v;v.blocks=state_->blocks;v.epoch=state_->epoch;v.recording=bool(state_->recording);
    for(const auto &e:state_->registry->entries)if(e.object)++v.registered_objects;return v;
}
} // namespace native_d3d9
