#include "renderers/native_vulkan/device_state.h"
#include <atomic>
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <new>
#include "test-device.h"
using namespace native_d3d9;
static std::atomic<int> fail_after{-1};
void *operator new(size_t n) {
    int v=fail_after.load();if(v==0)throw std::bad_alloc();if(v>0)--fail_after;
    if(void *p=std::malloc(n?n:1))return p;throw std::bad_alloc();
}
void operator delete(void *p) noexcept { std::free(p); }
void operator delete(void *p,size_t) noexcept { std::free(p); }
void *operator new[](size_t n) { return ::operator new(n); }
void operator delete[](void *p) noexcept { std::free(p); }
void operator delete[](void *p,size_t) noexcept { std::free(p); }
struct TestObject final:IUnknown {
    TestDevice &device;DeviceState &store;ULONG public_refs=1,private_refs=1;
    static unsigned alive;
    TestObject(TestDevice &d,DeviceState &s,StateObjectKind kind,uint64_t bytes=0,D3DPOOL pool=D3DPOOL_MANAGED):device(d),store(s) {
        StateObjectInfo info{kind,bytes,pool,retain,release};assert(store.register_object(this,info)==D3D_OK);device.AddRef();++alive;
    }
    ~TestObject() { assert(store.unregister_object(this)==D3D_OK);--alive; }
    static void retain(IUnknown *p) noexcept { ++static_cast<TestObject*>(p)->private_refs; }
    static void release(IUnknown *p) noexcept { auto *o=static_cast<TestObject*>(p);if(!--o->private_refs)delete o; }
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid,void **out) override {
        if(!out)return E_POINTER;*out=nullptr;if(iid!=__uuidof(IUnknown))return E_NOINTERFACE;*out=this;AddRef();return S_OK;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { if(!public_refs) { ++private_refs;device.AddRef(); }return ++public_refs; }
    ULONG STDMETHODCALLTYPE Release() override {
        ULONG left=--public_refs;if(!left) { auto *d=&device;release(this);d->Release(); }return left;
    }
};
unsigned TestObject::alive=0;
struct StateDevice {
    DeviceState &state;
    void SetVertexShader(IDirect3DVertexShader9 *p) { assert(state.set_shader(ShaderBank::Vertex,p)==D3D_OK); }
    void SetPixelShader(IDirect3DPixelShader9 *p) { assert(state.set_shader(ShaderBank::Pixel,p)==D3D_OK); }
    void SetFVF(DWORD f) { assert(state.set_fvf(f)==D3D_OK); }
    void SetTexture(DWORD s,IDirect3DBaseTexture9 *t) { assert(state.set_texture(s,t)==D3D_OK); }
    void SetRenderState(DWORD t,DWORD v) { assert(state.set_render(t,v)==D3D_OK); }
    void SetTextureStageState(DWORD s,DWORD t,DWORD v) { assert(state.set_stage(s,t,v)==D3D_OK); }
    void SetSamplerState(DWORD s,DWORD t,DWORD v) { assert(state.set_sampler(s,t,v)==D3D_OK); }
};
static void touch(DeviceState &state,IDirect3DTexture9 *g_tex) {
    StateDevice adapter{state};auto *d=&adapter;
#include "touch-ui-setup.inc"
}
static uint64_t digest(DeviceState &s) {
    uint64_t h=14695981039346656037ull;
    auto word=[&](uint64_t v) { for(unsigned n=0;n<8;++n) { h^=(v>>(8*n))&255;h*=1099511628211ull; } };
    for(auto b:{ShaderBank::Vertex,ShaderBank::Pixel}) { IUnknown *p=nullptr;assert(s.get_shader(b,&p)==D3D_OK);word(uintptr_t(p));if(p)p->Release(); }
    IUnknown *p=nullptr;assert(s.get_declaration(&p)==D3D_OK);word(uintptr_t(p));if(p)p->Release();
    assert(s.get_indices(&p)==D3D_OK);word(uintptr_t(p));if(p)p->Release();word(s.fvf());
    for(unsigned i=0;i<16;++i) { UINT offset,stride;DWORD frequency;assert(s.get_stream(i,&p,&offset,&stride)==D3D_OK);word(uintptr_t(p));if(p)p->Release();word(offset);word(stride);assert(s.get_frequency(i,&frequency)==D3D_OK);word(frequency); }
    for(unsigned stage=0;stage<8;++stage) {
        IDirect3DBaseTexture9 *t;assert(s.get_texture(stage,&t)==D3D_OK);word(uintptr_t(t));if(t)t->Release();
        for(unsigned key=1;key<=13;++key) { DWORD v;assert(s.get_sampler(stage,key,&v)==D3D_OK);word(v); }
        for(unsigned key:{D3DTSS_COLOROP,D3DTSS_COLORARG1,D3DTSS_COLORARG2,D3DTSS_ALPHAOP,D3DTSS_ALPHAARG1,D3DTSS_ALPHAARG2,D3DTSS_TEXCOORDINDEX,D3DTSS_TEXTURETRANSFORMFLAGS}) { DWORD v;assert(s.get_stage(stage,key,&v)==D3D_OK);word(v); }
    }
    for(unsigned key:{D3DRS_ZENABLE,D3DRS_ZWRITEENABLE,D3DRS_STENCILENABLE,D3DRS_CULLMODE,D3DRS_LIGHTING,D3DRS_FOGENABLE,D3DRS_ALPHATESTENABLE,D3DRS_SCISSORTESTENABLE,D3DRS_COLORWRITEENABLE,D3DRS_SRGBWRITEENABLE,D3DRS_ALPHABLENDENABLE,D3DRS_SRCBLEND,D3DRS_DESTBLEND,D3DRS_BLENDOP}) { DWORD v;assert(s.get_render(key,&v)==D3D_OK);word(v); }
    D3DVIEWPORT9 v;RECT r;assert(s.get_viewport(&v)==D3D_OK && s.get_scissor(&r)==D3D_OK);
    for(size_t n=0;n<sizeof v/4;++n) { DWORD bits;std::memcpy(&bits,reinterpret_cast<uint8_t*>(&v)+4*n,4);word(bits); }
    word(r.left);word(r.top);word(r.right);word(r.bottom);
    for(auto bank:{ShaderBank::Vertex,ShaderBank::Pixel})for(auto kind:{ConstantKind::Float,ConstantKind::Int,ConstantKind::Bool}) {
        unsigned count=kind==ConstantKind::Float?(bank==ShaderBank::Vertex?256:224):16;DWORD bits[1024]{};
        assert(s.get_constants(bank,kind,0,bits,count)==D3D_OK);
        for(unsigned i=0;i<count*(kind==ConstantKind::Bool?1:4);++i)word(bits[i]);
    }
    return h;
}
static void lifetime_and_restore() {
    TestDevice d;TextureResources cpu(&d);DeviceState s(&d,cpu,1600,720);UiState output(cpu,1600,720);
    auto *vs=new TestObject(d,s,StateObjectKind::VertexShader),*ps=new TestObject(d,s,StateObjectKind::PixelShader);
    auto *decl=new TestObject(d,s,StateObjectKind::Declaration),*vb=new TestObject(d,s,StateObjectKind::VertexBuffer,4096),*ib=new TestObject(d,s,StateObjectKind::IndexBuffer,2048);
    assert(s.set_shader(ShaderBank::Vertex,vs)==D3D_OK && s.set_shader(ShaderBank::Pixel,ps)==D3D_OK);
    assert(s.set_declaration(decl)==D3D_OK && s.set_indices(ib)==D3D_OK);
    for(unsigned i=0;i<16;++i) { assert(s.set_stream(i,vb,16*i,32+i)==D3D_OK);assert(s.set_frequency(i,i?D3DSTREAMSOURCE_INSTANCEDATA|i:D3DSTREAMSOURCE_INDEXEDDATA|7)==D3D_OK); }
    IDirect3DTexture9 *original,*hud;assert(cpu.create(4,4,1,0,D3DFMT_A8R8G8B8,D3DPOOL_MANAGED,&original)==D3D_OK);
    assert(cpu.create(4,4,1,0,D3DFMT_A8R8G8B8,D3DPOOL_MANAGED,&hud)==D3D_OK);
    for(unsigned i=0;i<8;++i)assert(s.set_texture(i,original)==D3D_OK);
    DWORD floats[1024];for(unsigned i=0;i<1024;++i)floats[i]=i*0x1234567u;floats[0]=0x80000000;floats[1]=0x7fc12345;floats[2]=0x7f812345;floats[3]=0x7f800000;floats[4]=1;
    assert(s.set_constants(ShaderBank::Vertex,ConstantKind::Float,0,floats,256)==D3D_OK);
    assert(s.set_constants(ShaderBank::Pixel,ConstantKind::Float,0,floats,224)==D3D_OK);
    int ints[64];for(unsigned i=0;i<64;++i)ints[i]=int(i)-32;
    assert(s.set_constants(ShaderBank::Vertex,ConstantKind::Int,0,ints,16)==D3D_OK);
    assert(s.set_constants(ShaderBank::Pixel,ConstantKind::Int,0,ints,16)==D3D_OK);
    BOOL bools[16];for(unsigned i=0;i<16;++i)bools[i]=i&1?-7:0;
    assert(s.set_constants(ShaderBank::Vertex,ConstantKind::Bool,0,bools,16)==D3D_OK);
    assert(s.set_constants(ShaderBank::Pixel,ConstantKind::Bool,0,bools,16)==D3D_OK);
    {
        DeviceStateSnapshot saved;assert(s.capture(&saved)==D3D_OK);auto initial=digest(s);
        for(auto *object:{vs,ps,decl,vb,ib})assert(object->Release()==0);assert(original->Release()==0);
        assert(d.references==2 && TestObject::alive==5);
        assert(s.unregister_object(vs)==D3DERR_INVALIDCALL);
        auto unchanged=output.fvf();assert(s.export_ui(&output)==D3DERR_NOTAVAILABLE && output.fvf()==unchanged);
        fail_after=0;
        for(unsigned i=0;i<10000;++i) {
            touch(s,hud);assert(s.export_ui(&output)==D3D_OK && output.texture(0)==hud);
            assert(s.set_stream(15,nullptr,0,0)==D3D_OK);
            assert(s.set_indices(nullptr)==D3D_OK);
            float f[4]={1,2,3,4};assert(s.set_constants(ShaderBank::Pixel,ConstantKind::Float,223,f,1)==D3D_OK);
            assert(s.restore(saved)==D3D_OK && digest(s)==initial);
        }
        fail_after=-1;
        DeviceState foreign(&d,cpu,1600,720);assert(foreign.restore(saved)==D3DERR_INVALIDCALL);
        DeviceStateSnapshot empty;assert(s.restore(empty)==D3DERR_INVALIDCALL);
        DeviceStateSnapshot moved(std::move(empty));assert(s.capture(&empty)==D3DERR_INVALIDCALL);
        // State objects keep private backing, not a device public reference.
        IUnknown *got=nullptr;assert(s.get_shader(ShaderBank::Vertex,&got)==D3D_OK && got==vs && d.references==3);assert(got->Release()==0 && d.references==2);
    }
    assert(s.set_shader(ShaderBank::Vertex,nullptr)==D3D_OK && s.set_shader(ShaderBank::Pixel,nullptr)==D3D_OK);
    assert(s.set_declaration(nullptr)==D3D_OK && s.set_indices(nullptr)==D3D_OK);
    for(unsigned i=0;i<16;++i)assert(s.set_stream(i,nullptr,0,0)==D3D_OK);
    for(unsigned i=0;i<8;++i)assert(s.set_texture(i,nullptr)==D3D_OK);
    assert(output.set_texture(0,nullptr)==D3D_OK);hud->Release();assert(!TestObject::alive && !cpu.stats().textures && d.references==1);
    std::puts("10000 allocation-free actual-touch/programmatic restore cycles; shader/declaration/index/16 streams/constants and private backing/getter promotion passed");
}
static void custom_blocks() {
    TestDevice d;TextureResources cpu(&d);DeviceState s(&d,cpu,800,600);
    auto *vs=new TestObject(d,s,StateObjectKind::VertexShader);assert(s.set_shader(ShaderBank::Vertex,vs)==D3D_OK);
    auto *vb=new TestObject(d,s,StateObjectKind::VertexBuffer,4096);assert(s.set_stream(7,vb,64,48)==D3D_OK);
    IDirect3DStateBlock9 *block=nullptr;auto initial=digest(s);auto refs=d.references.load();
    assert(s.end_block(&block)==D3DERR_INVALIDCALL && !block);
    assert(s.begin_block()==D3D_OK && d.references==refs && s.begin_block()==D3DERR_INVALIDCALL);
    assert(s.set_render(D3DRS_ZENABLE,0)==D3D_OK);assert(s.set_render(D3DRS_ZENABLE,1)==D3D_OK);assert(s.set_render(D3DRS_ZENABLE,0)==D3D_OK);
    assert(s.set_shader(ShaderBank::Vertex,nullptr)==D3D_OK);assert(s.set_stream(7,nullptr,128,16)==D3D_OK);
    float values[4]={2,3,4,5};assert(s.set_constants(ShaderBank::Pixel,ConstantKind::Float,7,values,1)==D3D_OK);
    uint32_t last_float[4]={0x80000000,0x7f812345,0x7fc12345,1};int last_int[4]={INT32_MIN,INT32_MAX,-1,0};BOOL last_bool=-17;
    assert(s.set_constants(ShaderBank::Vertex,ConstantKind::Float,255,last_float,1)==D3D_OK);
    for(auto bank:{ShaderBank::Vertex,ShaderBank::Pixel}) {
        assert(s.set_constants(bank,ConstantKind::Int,15,last_int,1)==D3D_OK);
        assert(s.set_constants(bank,ConstantKind::Bool,15,&last_bool,1)==D3D_OK);
    }
    assert(s.set_frequency(3,D3DSTREAMSOURCE_INSTANCEDATA|4)==D3D_OK);
    assert(digest(s)==initial);assert(s.end_block(nullptr)==D3DERR_INVALIDCALL && s.stats().recording);
    fail_after=0;assert(s.end_block(&block)==E_OUTOFMEMORY && !block && s.stats().recording && digest(s)==initial);fail_after=-1;
    assert(s.end_block(&block)==D3D_OK && block && s.stats().blocks==1 && d.references==refs+1);
    assert(block->QueryInterface(__uuidof(IUnknown),nullptr)==E_POINTER);
    void *q=nullptr;assert(block->QueryInterface(__uuidof(IDirect3DStateBlock9),&q)==S_OK && q==block);static_cast<IDirect3DStateBlock9*>(q)->Release();
    q=reinterpret_cast<void*>(uintptr_t(1));assert(block->QueryInterface(__uuidof(IDirect3DDevice9),&q)==E_NOINTERFACE && !q);
    IDirect3DDevice9 *owner=nullptr;assert(block->GetDevice(&owner)==D3D_OK && owner==&d);owner->Release();
    assert(s.begin_block()==D3D_OK);assert(block->Capture()==D3DERR_INVALIDCALL && block->Apply()==D3DERR_INVALIDCALL);
    IDirect3DStateBlock9 *empty=nullptr;assert(s.end_block(&empty)==D3D_OK);assert(empty->Apply()==D3D_OK && empty->Capture()==D3D_OK);empty->Release();
    assert(s.set_render(D3DRS_ALPHABLENDENABLE,1)==D3D_OK);
    fail_after=0;assert(block->Apply()==D3D_OK);fail_after=-1;
    DWORD value;assert(s.get_render(D3DRS_ZENABLE,&value)==D3D_OK && value==0);
    assert(s.get_render(D3DRS_ALPHABLENDENABLE,&value)==D3D_OK && value==1);
    IUnknown *object=nullptr;assert(s.get_shader(ShaderBank::Vertex,&object)==D3D_OK && !object);
    UINT offset,stride;assert(s.get_stream(7,&object,&offset,&stride)==D3D_OK && !object && offset==128 && stride==16);
    float out[8]{};assert(s.get_constants(ShaderBank::Pixel,ConstantKind::Float,6,out,2)==D3D_OK && out[0]==0 && out[4]==2);
    uint32_t bits[4];assert(s.get_constants(ShaderBank::Vertex,ConstantKind::Float,255,bits,1)==D3D_OK && !std::memcmp(bits,last_float,16));
    for(auto bank:{ShaderBank::Vertex,ShaderBank::Pixel}) {
        int result[4];BOOL b=0;assert(s.get_constants(bank,ConstantKind::Int,15,result,1)==D3D_OK && !std::memcmp(result,last_int,16));
        assert(s.get_constants(bank,ConstantKind::Bool,15,&b,1)==D3D_OK && b==TRUE);
    }
    DWORD frequency=0;assert(s.get_frequency(3,&frequency)==D3D_OK && frequency==(D3DSTREAMSOURCE_INSTANCEDATA|4));
    assert(s.set_render(D3DRS_ZENABLE,1)==D3D_OK);float recapture[4]={8,7,6,5};assert(s.set_constants(ShaderBank::Pixel,ConstantKind::Float,7,recapture,1)==D3D_OK);
    fail_after=0;assert(block->Capture()==D3D_OK);fail_after=-1;
    assert(s.set_render(D3DRS_ZENABLE,0)==D3D_OK);assert(block->Apply()==D3D_OK);assert(s.get_render(D3DRS_ZENABLE,&value)==D3D_OK && value==1);
    assert(s.get_constants(ShaderBank::Pixel,ConstantKind::Float,7,out,1)==D3D_OK && out[0]==8);
    assert(s.reset_state(1024,768)==D3DERR_INVALIDCALL);
    block->Release();assert(!s.stats().blocks && d.references==refs);
    vs->Release();vb->Release();assert(!TestObject::alive && d.references==1);
    for(auto type:{D3DSBT_ALL,D3DSBT_PIXELSTATE,D3DSBT_VERTEXSTATE}) { block=reinterpret_cast<IDirect3DStateBlock9*>(uintptr_t(1));assert(s.create_block(type,&block)==D3DERR_NOTAVAILABLE && !block); }
    assert(s.create_block(D3DSBT_FORCE_DWORD,&block)==D3DERR_INVALIDCALL && !block);
    std::puts("Custom COM blocks: isolated recording, last-write masks, selected recapture/apply, identity/GetDevice ownership, nested/OOM retry and honest predefined rejection passed");
}
static void reset_and_validation() {
    TestDevice d;TextureResources cpu(&d);DeviceState s(&d,cpu,800,600);
    auto initial=digest(s);float four[4]{};
    assert(s.set_constants(ShaderBank::Pixel,ConstantKind::Float,224,four,1)==D3DERR_INVALIDCALL);
    assert(s.set_constants(ShaderBank::Vertex,ConstantKind::Float,UINT32_MAX,four,2)==D3DERR_INVALIDCALL);
    assert(s.set_constants(ShaderBank::Vertex,ConstantKind::Float,256,nullptr,0)==D3D_OK);
    assert(s.set_constants(ShaderBank::Pixel,ConstantKind::Bool,16,nullptr,0)==D3D_OK);
    assert(s.set_constants(ShaderBank::Vertex,ConstantKind::Int,0,nullptr,1)==D3DERR_INVALIDCALL);
    assert(s.set_stream(16,nullptr,0,0)==D3DERR_INVALIDCALL && s.set_frequency(0,D3DSTREAMSOURCE_INSTANCEDATA|1)==D3DERR_INVALIDCALL);
    assert(s.set_frequency(1,0)==D3DERR_INVALIDCALL && s.set_frequency(1,0xc0000001u)==D3DERR_INVALIDCALL);
    auto *wrong=new TestObject(d,s,StateObjectKind::IndexBuffer,64);
    assert(s.set_stream(0,wrong,0,4)==D3DERR_INVALIDCALL && s.set_shader(ShaderBank::Vertex,wrong)==D3DERR_INVALIDCALL);
    assert(s.set_shader(ShaderBank::Pixel,&d)==D3DERR_INVALIDCALL);wrong->Release();assert(digest(s)==initial);
    IDirect3DTexture9 *managed,*def;assert(cpu.create(4,4,1,0,D3DFMT_L8,D3DPOOL_MANAGED,&managed)==D3D_OK);
    assert(!cpu.has_default_resources());assert(cpu.create(4,4,1,0,D3DFMT_L8,D3DPOOL_DEFAULT,&def)==D3D_OK);
    assert(cpu.has_default_resources() && s.reset_state(640,480)==D3DERR_INVALIDCALL);
    {
        assert(s.set_texture(0,def)==D3D_OK);DeviceStateSnapshot hold;assert(s.capture(&hold)==D3D_OK);
        assert(def->Release()==0);assert(s.set_texture(0,nullptr)==D3D_OK);
        assert(cpu.has_default_resources() && s.reset_state(640,480)==D3DERR_INVALIDCALL);
    }
    assert(!cpu.has_default_resources());
    auto *object=new TestObject(d,s,StateObjectKind::VertexBuffer,1024,D3DPOOL_DEFAULT);
    assert(s.set_stream(2,object,16,32)==D3D_OK && object->Release()==0);
    assert(s.reset_state(640,480)==D3DERR_INVALIDCALL);assert(s.set_stream(2,nullptr,0,0)==D3D_OK);
    DeviceStateSnapshot snapshot;assert(s.capture(&snapshot)==D3D_OK);auto epoch=s.stats().epoch;
    unsigned failures=0;
    for(int n=0;n<5;++n) {
        fail_after=n;HRESULT r=s.reset_state(640,480);fail_after=-1;
        if(r==E_OUTOFMEMORY) { ++failures;assert(s.stats().epoch==epoch && digest(s)==initial); }
        else { assert(r==D3D_OK);break; }
    }
    assert(failures==4 && s.stats().epoch==epoch+1 && s.restore(snapshot)==D3DERR_INVALIDCALL);
    assert(managed->GetLevelCount()==1);managed->Release();
    unsigned begin_failures=0;
    for(int n=0;n<4;++n) {
        fail_after=n;HRESULT r=s.begin_block();fail_after=-1;
        if(r==E_OUTOFMEMORY) { ++begin_failures;assert(!s.stats().recording); }
        else { assert(r==D3D_OK);IDirect3DStateBlock9 *empty;assert(s.end_block(&empty)==D3D_OK);empty->Release();break; }
    }
    assert(begin_failures==3);
    // COM blocks stay memory-safe if an explicitly destroyed facade closes its state.
    IDirect3DStateBlock9 *closed=nullptr;
    { DeviceState facade(&d,cpu,640,480);assert(facade.begin_block()==D3D_OK && facade.end_block(&closed)==D3D_OK); }
    assert(closed->Capture()==D3DERR_DEVICELOST && closed->Apply()==D3DERR_DEVICELOST);closed->Release();assert(d.references==1);
    std::puts("Bounds/type/foreign rejection, four reset and three recording OOM rollbacks, DEFAULT-resource/block reset gates, managed preservation, epoch invalidation and closed-facade rejection passed");
}
static void registry_capacity() {
    TestDevice d;TextureResources cpu(&d);DeviceState state(&d,cpu,640,480);
    StateObjectInfo info{StateObjectKind::VertexShader,0,D3DPOOL_MANAGED,TestObject::retain,TestObject::release};
    assert(state.register_object(nullptr,info)==D3DERR_INVALIDCALL);
    auto bad=info;bad.release_private=nullptr;assert(state.register_object(&d,bad)==D3DERR_INVALIDCALL);
    bad=info;bad.pool=D3DPOOL_DEFAULT;assert(state.register_object(&d,bad)==D3DERR_INVALIDCALL);
    TestObject *objects[1024]{};for(auto &p:objects)p=new TestObject(d,state,StateObjectKind::VertexShader);
    assert(state.stats().registered_objects==1024 && d.references==1025);
    assert(state.register_object(&d,info)==D3DERR_OUTOFVIDEOMEMORY);
    assert(state.register_object(objects[0],info)==D3DERR_INVALIDCALL);
    for(auto *p:objects)p->Release();assert(!state.stats().registered_objects && !TestObject::alive && d.references==1);
    std::puts("1024-object registry bound, duplicate/invalid registration and non-owning registry/device reference balance passed");
}
int main() {
    lifetime_and_restore();custom_blocks();reset_and_validation();registry_capacity();
    std::puts("Native device state suite passed; CPU ownership/custom blocks only, no full predefined stateblock/device/reset/GPU or game acceptance");return 0;
}
