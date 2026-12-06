#include "renderers/native_vulkan/object_resources.h"
#include "draw_fixture.h"
#include <atomic>
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <map>
#include <new>
#include <thread>
#include "native_object_fixture.h"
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

static const DWORD vs_code[]={0xfffe0300,0xffff},ps_code[]={0xffff0300,0xffff};
static const D3DVERTEXELEMENT9 decl_code[]={{0,0,D3DDECLTYPE_FLOAT3,D3DDECLMETHOD_DEFAULT,D3DDECLUSAGE_POSITION,0},D3DDECL_END()};
struct Bench {
    TestDevice device;TextureResources textures{&device};DeviceState state{&device,textures,800,600};
    ObjectResources resources{&device,state};
    ~Bench() { assert(!resources.stats().objects && !state.stats().registered_objects && device.references==1); }
};
template<class T> static void identity(T *p,REFIID specific,bool resource=false) {
    void *got=nullptr;assert(p->QueryInterface(specific,&got)==S_OK && got==p);static_cast<T*>(got)->Release();
    assert(p->QueryInterface(__uuidof(IUnknown),&got)==S_OK && got==p);static_cast<IUnknown*>(got)->Release();
    assert(p->QueryInterface(__uuidof(IDirect3DTexture9),&got)==E_NOINTERFACE && !got);
    assert(p->QueryInterface(specific,nullptr)==E_POINTER);
    HRESULT hr=p->QueryInterface(__uuidof(IDirect3DResource9),&got);
    if(resource) { assert(hr==S_OK && got==p);static_cast<IDirect3DResource9*>(got)->Release(); }
    else assert(hr==E_NOINTERFACE && !got);
}
static void public_private_lifetime() {
    Bench b;IDirect3DVertexShader9 *vs;IDirect3DPixelShader9 *ps;IDirect3DVertexDeclaration9 *decl;
    IDirect3DVertexBuffer9 *vb;IDirect3DIndexBuffer9 *ib;
    assert(b.resources.create_vertex_shader(vs_code,2,&vs)==D3D_OK);
    assert(b.resources.create_pixel_shader(ps_code,2,&ps)==D3D_OK);
    assert(b.resources.create_declaration(decl_code,2,&decl)==D3D_OK);
    assert(b.resources.create_vertex_buffer(1024,0,0,D3DPOOL_MANAGED,&vb)==D3D_OK);
    assert(b.resources.create_index_buffer(32,0,D3DFMT_INDEX16,D3DPOOL_MANAGED,&ib)==D3D_OK);
    assert(b.device.references==6 && b.resources.stats().objects==5);
    identity(vs,__uuidof(IDirect3DVertexShader9));identity(ps,__uuidof(IDirect3DPixelShader9));
    identity(decl,__uuidof(IDirect3DVertexDeclaration9));identity(vb,__uuidof(IDirect3DVertexBuffer9),true);identity(ib,__uuidof(IDirect3DIndexBuffer9),true);
    IDirect3DDevice9 *device;assert(vs->GetDevice(&device)==D3D_OK && device==&b.device && b.device.references==7);device->Release();
    assert(vb->GetDevice(nullptr)==D3DERR_INVALIDCALL);
    UINT bytes=99;assert(vs->GetFunction(nullptr,&bytes)==D3D_OK && bytes==sizeof vs_code);
    uint8_t guarded[16];memset(guarded,0xa5,sizeof guarded);bytes=3;
    assert(vs->GetFunction(guarded+2,&bytes)==D3D_OK && bytes==3 && !memcmp(guarded+2,vs_code,3));
    assert(guarded[1]==0xa5 && guarded[5]==0xa5 && vs->GetFunction(nullptr,nullptr)==D3DERR_INVALIDCALL);
    D3DVERTEXELEMENT9 elements[MAXD3DDECLLENGTH+1]{};UINT count=0;
    assert(decl->GetDeclaration(elements,&count)==D3D_OK && count==2 && !memcmp(elements,decl_code,sizeof decl_code));
    assert(decl->GetDeclaration(nullptr,&count)==D3D_OK && count==2 && decl->GetDeclaration(nullptr,nullptr)==D3DERR_INVALIDCALL);
    NativeObjectLease lease;assert(b.resources.retain_object(vb,StateObjectKind::VertexBuffer,&lease)==D3D_OK);
    assert(b.resources.retain_object(vb,StateObjectKind::IndexBuffer,&lease)==D3DERR_INVALIDCALL && lease.get()==vb);
    assert(b.resources.retain_object(reinterpret_cast<IUnknown*>(uintptr_t(1)),StateObjectKind::VertexBuffer,&lease)==D3DERR_INVALIDCALL);
    assert(b.state.set_shader(ShaderBank::Vertex,vs)==D3D_OK && b.state.set_shader(ShaderBank::Pixel,ps)==D3D_OK);
    assert(b.state.set_declaration(decl)==D3D_OK && b.state.set_indices(ib)==D3D_OK);
    assert(b.state.set_stream(0,vb,8,24)==D3D_OK && b.state.set_shader(ShaderBank::Pixel,vs)==D3DERR_INVALIDCALL);
    {
        DeviceStateSnapshot saved;assert(b.state.capture(&saved)==D3D_OK);
        assert(b.state.begin_block()==D3D_OK && b.state.set_shader(ShaderBank::Vertex,vs)==D3D_OK);
        IDirect3DStateBlock9 *block;assert(b.state.end_block(&block)==D3D_OK);
        for(IUnknown *p:std::array<IUnknown*,5>{vs,ps,decl,vb,ib})assert(p->Release()==0);
        assert(b.device.references==2); // public block only; resources are private
        IUnknown *got;assert(b.state.get_shader(ShaderBank::Vertex,&got)==D3D_OK && got==vs);
        assert(b.device.references==3 && got->Release()==0 && b.device.references==2);
        assert(b.state.set_shader(ShaderBank::Vertex,nullptr)==D3D_OK && b.state.set_shader(ShaderBank::Pixel,nullptr)==D3D_OK);
        assert(b.state.set_declaration(nullptr)==D3D_OK && b.state.set_indices(nullptr)==D3D_OK && b.state.set_stream(0,nullptr,0,0)==D3D_OK);
        assert(block->Apply()==D3D_OK && b.state.restore(saved)==D3D_OK);block->Release();
        fail_after=0;
        for(unsigned n=0;n<10000;++n) {
            NativeObjectLease copy=lease,moved=std::move(copy);assert(!copy.get() && moved.get()==vb);
            auto *owned=moved.acquire();assert(owned==vb && owned->Release()==0);
            assert(b.state.set_stream(0,nullptr,0,0)==D3D_OK && b.state.restore(saved)==D3D_OK);
        }
        fail_after=-1;
    }
    assert(b.state.set_shader(ShaderBank::Vertex,nullptr)==D3D_OK && b.state.set_shader(ShaderBank::Pixel,nullptr)==D3D_OK);
    assert(b.state.set_declaration(nullptr)==D3D_OK && b.state.set_indices(nullptr)==D3D_OK && b.state.set_stream(0,nullptr,0,0)==D3D_OK);
    assert(b.resources.stats().objects==1 && b.device.references==1);lease={};
    std::puts("Actual COM identity/metadata, private state/block/snapshot leases, getter promotion and 10000 allocation-free lifetime/restore cycles passed");
}
static void buffer_updates() {
    Bench b;IDirect3DVertexBuffer9 *vb;assert(b.resources.create_vertex_buffer(128,D3DUSAGE_DYNAMIC,0,D3DPOOL_DEFAULT,&vb)==D3D_OK);
    std::array<uint8_t,256> out;out.fill(0xaa);BufferUploadInfo initial,changed,other;
    assert(b.resources.copy_upload(vb,0,nullptr,0,&initial)==D3DERR_MOREDATA && initial.identity && initial.generation==1 && initial.bytes==128);
    assert(b.resources.copy_upload(vb,0,out.data(),127,&initial)==D3DERR_MOREDATA && out[0]==0xaa && out[127]==0xaa);
    assert(b.resources.copy_upload(vb,0,out.data(),out.size(),&initial)==D3D_OK && out[0]==0 && out[127]==0 && out[128]==0xaa);
    assert(b.resources.copy_upload(vb,1,out.data(),out.size(),&changed)==S_FALSE && changed.bytes==0);
    void *p;assert(vb->Unlock()==D3DERR_INVALIDCALL && vb->Lock(129,0,&p,0)==D3DERR_INVALIDCALL && !p);
    assert(vb->Lock(128,0,&p,0)==D3DERR_INVALIDCALL && vb->Lock(127,2,&p,0)==D3DERR_INVALIDCALL);
    assert(vb->Lock(0,4,&p,D3DLOCK_DISCARD|D3DLOCK_NOOVERWRITE)==D3DERR_INVALIDCALL);
    assert(vb->Lock(8,4,&p,0)==D3D_OK);memset(p,0x31,4);
    assert(vb->Lock(0,4,&p,D3DLOCK_DISCARD)==D3DERR_INVALIDCALL);
    assert(b.resources.copy_upload(vb,0,out.data(),out.size(),&changed)==D3DERR_INVALIDCALL);
    assert(b.resources.copy_range(vb,0,4,out.data(),out.size(),&changed)==D3DERR_INVALIDCALL);
    assert(vb->Unlock()==D3D_OK);
    assert(b.resources.copy_upload(vb,1,out.data(),out.size(),&changed)==D3D_OK && changed.offset==8 && changed.bytes==4 && changed.generation==2 && out[0]==0x31);
    assert(vb->Lock(40,6,&p,D3DLOCK_NO_DIRTY_UPDATE|D3DLOCK_NOOVERWRITE)==D3D_OK);memset(p,0x72,6);assert(vb->Unlock()==D3D_OK);
    assert(b.resources.copy_upload(vb,2,out.data(),out.size(),&other)==D3D_OK && other.offset==40 && other.bytes==6);
    assert(b.resources.copy_upload(vb,1,out.data(),out.size(),&changed)==D3D_OK && changed.offset==8 && changed.bytes==38 && out[0]==0x31 && out[32]==0x72);
    assert(b.resources.copy_upload(vb,changed.generation,out.data(),out.size(),&other)==S_FALSE);
    assert(vb->Lock(0,0,&p,D3DLOCK_READONLY)==D3D_OK && vb->Unlock()==D3D_OK);
    assert(b.resources.copy_upload(vb,changed.generation,out.data(),out.size(),&other)==S_FALSE);
    for(unsigned n=0;n<32;++n)assert(vb->Lock(n,1,&p,D3DLOCK_READONLY)==D3D_OK);
    assert(vb->Lock(0,1,&p,D3DLOCK_READONLY)==D3DERR_INVALIDCALL && !p);
    for(unsigned n=0;n<32;++n)assert(vb->Unlock()==D3D_OK);
    assert(vb->Unlock()==D3DERR_INVALIDCALL);
    for(unsigned n=0;n<40;++n) { assert(vb->Lock(n,1,&p,0)==D3D_OK);*static_cast<uint8_t*>(p)=n;assert(vb->Unlock()==D3D_OK); }
    assert(b.resources.copy_upload(vb,2,out.data(),out.size(),&other)==D3D_OK && other.offset==0 && other.bytes==128);
    assert(b.resources.copy_upload(vb,UINT64_MAX,out.data(),out.size(),&other)==D3D_OK && other.bytes==128);
    assert(b.resources.copy_upload(vb,other.generation+1,out.data(),out.size(),&other)==D3D_OK && other.bytes==128);
    assert(vb->Lock(100,2,&p,D3DLOCK_DISCARD)==D3D_OK);memset(p,0xee,2);assert(vb->Unlock()==D3D_OK);
    assert(b.resources.copy_upload(vb,other.generation,out.data(),out.size(),&other)==D3D_OK && other.bytes==128 && out[99]==0 && out[100]==0xee);
    auto generation=other.generation;fail_after=0;
    for(unsigned n=0;n<10000;++n) {
        assert(vb->Lock(20,4,&p,0)==D3D_OK);memcpy(p,&n,4);assert(vb->Unlock()==D3D_OK);
        assert(b.resources.copy_upload(vb,generation,out.data(),out.size(),&other)==D3D_OK && other.offset==20 && other.bytes==4);
        assert(!memcmp(out.data(),&n,4));generation=other.generation;
        assert(b.resources.copy_range(vb,20,4,out.data(),out.size(),&other)==D3D_OK && other.identity==initial.identity);
    }
    fail_after=-1;
    out.fill(0xca);assert(b.resources.copy_range(vb,20,4,out.data(),3,&other)==D3DERR_MOREDATA && other.offset==20 && out[0]==0xca);
    assert(b.resources.copy_range(vb,129,0,out.data(),out.size(),&other)==D3DERR_INVALIDCALL);
    assert(b.state.set_stream(0,vb,0,4)==D3D_OK);vb->Release();
    assert(b.state.reset_state(800,600)==D3DERR_INVALIDCALL);assert(b.state.set_stream(0,nullptr,0,0)==D3D_OK);
    assert(b.state.reset_state(800,600)==D3D_OK);
    IDirect3DIndexBuffer9 *ib;assert(b.resources.create_index_buffer(7,D3DUSAGE_WRITEONLY,D3DFMT_INDEX32,D3DPOOL_MANAGED,&ib)==D3D_OK);
    D3DINDEXBUFFER_DESC desc;assert(ib->GetDesc(&desc)==D3D_OK && desc.Size==7 && desc.Format==D3DFMT_INDEX32 && desc.Type==D3DRTYPE_INDEXBUFFER);
    assert(ib->GetType()==D3DRTYPE_INDEXBUFFER && ib->SetPriority(12)==0 && ib->GetPriority()==12 && ib->SetPriority(7)==12);
    assert(ib->Lock(0,1,&p,D3DLOCK_READONLY)==D3DERR_INVALIDCALL && ib->Lock(0,1,&p,D3DLOCK_DISCARD)==D3DERR_INVALIDCALL);
    assert(b.state.reset_state(800,600)==D3D_OK);ib->Release();
    std::puts("Dirty ranges, independent upload consumers, expiration, nested locks, DEFAULT reset guard and 10000 allocation-free write/copy cycles passed");
}
static const GUID key={0x12345678,0x1234,0x5678,{1,2,3,4,5,6,7,8}};
struct Reentrant final:IUnknown {
    ULONG refs=1;IDirect3DVertexBuffer9 *buffer{};bool reenter=false,closing=false;unsigned callbacks=0;
    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID,void**) override { return E_NOINTERFACE; }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++refs; }
    ULONG STDMETHODCALLTYPE Release() override {
        --refs;if(reenter) {
            reenter=false;++callbacks;DWORD value=0x12345678,size=4;
            HRESULT hr=buffer->GetPrivateData(key,&value,&size);
            if(closing)assert(hr==D3DERR_INVALIDCALL && buffer->SetPrivateData(key,&value,4,0)==D3DERR_INVALIDCALL);
            else assert(hr==D3DERR_NOTFOUND || (hr==D3D_OK && value==0xabcdef01));
        }return refs;
    }
};
static void private_data_and_late_close() {
    Bench b;IDirect3DVertexBuffer9 *vb;assert(b.resources.create_vertex_buffer(128,0,0,D3DPOOL_MANAGED,&vb)==D3D_OK);
    DWORD value=0xabcdef01,bytes=4,copy=0;assert(vb->SetPrivateData(key,&value,4,0)==D3D_OK);
    bytes=3;assert(vb->GetPrivateData(key,&copy,&bytes)==D3DERR_MOREDATA && bytes==4 && copy==0);
    assert(vb->GetPrivateData(key,&copy,&bytes)==D3D_OK && copy==value);
    assert(vb->SetPrivateData(key,nullptr,4,0)==D3DERR_INVALIDCALL && vb->SetPrivateData(key,&value,4,2)==D3DERR_INVALIDCALL);
    std::array<uint8_t,32> replacement{};replacement.fill(0x73);
    for(int at=0;at<4;++at) {
        assert(vb->SetPrivateData(key,&value,4,0)==D3D_OK);fail_after=at;
        HRESULT hr=vb->SetPrivateData(key,replacement.data(),replacement.size(),0);fail_after=-1;
        bytes=0;assert(vb->GetPrivateData(key,nullptr,&bytes)==D3D_OK);
        if(hr==E_OUTOFMEMORY) { copy=0;bytes=4;assert(vb->GetPrivateData(key,&copy,&bytes)==D3D_OK && copy==value); }
        else assert(hr==D3D_OK && bytes==replacement.size());
    }
    Reentrant unknown;unknown.buffer=vb;assert(vb->SetPrivateData(key,&unknown,sizeof(IUnknown*),D3DSPD_IUNKNOWN)==D3D_OK && unknown.refs==2);
    IUnknown *got=nullptr;bytes=sizeof got;assert(vb->GetPrivateData(key,&got,&bytes)==D3D_OK && got==&unknown && unknown.refs==3);got->Release();
    unknown.reenter=true;assert(vb->SetPrivateData(key,&value,4,0)==D3D_OK && unknown.refs==1 && unknown.callbacks==1);
    assert(vb->SetPrivateData(key,&unknown,sizeof(IUnknown*),D3DSPD_IUNKNOWN)==D3D_OK);
    unknown.reenter=true;assert(vb->FreePrivateData(key)==D3D_OK && unknown.refs==1 && unknown.callbacks==2);
    assert(vb->FreePrivateData(key)==D3DERR_NOTFOUND);
    for(int at=0;at<4;++at) {
        fail_after=at;HRESULT hr=vb->SetPrivateData(key,&unknown,sizeof(IUnknown*),D3DSPD_IUNKNOWN);fail_after=-1;
        if(hr==D3D_OK) { assert(unknown.refs==2);assert(vb->FreePrivateData(key)==D3D_OK); }
        else assert(hr==E_OUTOFMEMORY);
        assert(unknown.refs==1);
    }
    assert(vb->SetPrivateData(key,&unknown,sizeof(IUnknown*),D3DSPD_IUNKNOWN)==D3D_OK);
    unknown.reenter=unknown.closing=true;vb->Release();assert(unknown.refs==1 && unknown.callbacks==3);
    TestDevice device;IDirect3DVertexShader9 *late;
    {
        TextureResources cpu(&device);auto state=std::make_unique<DeviceState>(&device,cpu,1,1);
        ObjectResources resources(&device,*state);assert(resources.create_vertex_shader(vs_code,2,&late)==D3D_OK);
        assert(state->set_shader(ShaderBank::Vertex,late)==D3D_OK);state.reset();assert(device.references==2);
    }
    UINT size=0;assert(late->GetFunction(nullptr,&size)==D3D_OK && size==8);late->Release();assert(device.references==1);
    std::puts("Private data bytes/IUnknown ownership, OOM rollback, replacement/free/destruction reentry and resource release after facade closure passed");
}
static void invalid_rollback_and_threads() {
    Bench b;IDirect3DVertexBuffer9 *vb=reinterpret_cast<IDirect3DVertexBuffer9*>(uintptr_t(1));
    HANDLE handle{};assert(b.resources.create_vertex_buffer(1,0,0,D3DPOOL_MANAGED,&vb,&handle)==D3DERR_NOTAVAILABLE && !vb);
    assert(b.resources.create_vertex_buffer(0,0,0,D3DPOOL_MANAGED,&vb)==D3DERR_INVALIDCALL && !vb);
    assert(b.resources.create_vertex_buffer(1,D3DUSAGE_DYNAMIC,0,D3DPOOL_MANAGED,&vb)==D3DERR_INVALIDCALL);
    assert(b.resources.create_vertex_buffer(1,0,0,D3DPOOL_SCRATCH,&vb)==D3DERR_INVALIDCALL);
    IDirect3DPixelShader9 *ps;assert(b.resources.create_pixel_shader(vs_code,2,&ps)==D3DERR_INVALIDCALL && !ps);
    DWORD truncated[]={0xffff0300,0x03000001,0};assert(b.resources.create_pixel_shader(truncated,3,&ps)==D3DERR_INVALIDCALL && !ps);
    IDirect3DVertexDeclaration9 *decl;auto bad=std::vector<D3DVERTEXELEMENT9>(std::begin(decl_code),std::end(decl_code));
    bad[0].Type=255;assert(b.resources.create_declaration(bad.data(),bad.size(),&decl)==D3DERR_INVALIDCALL && !decl);
    bad[0]=decl_code[0];bad[0].Method=D3DDECLMETHOD_PARTIALU;assert(b.resources.create_declaration(bad.data(),bad.size(),&decl)==D3DERR_NOTAVAILABLE && !decl);
    ObjectResources small(&b.device,b.state,{64,32});assert(small.create_vertex_buffer(33,0,0,D3DPOOL_MANAGED,&vb)==D3DERR_INVALIDCALL);
    IDirect3DVertexBuffer9 *v1,*v2;assert(small.create_vertex_buffer(32,0,0,D3DPOOL_MANAGED,&v1)==D3D_OK && small.create_vertex_buffer(32,0,0,D3DPOOL_MANAGED,&v2)==D3D_OK);
    assert(small.create_vertex_buffer(1,0,0,D3DPOOL_MANAGED,&vb)==D3DERR_OUTOFVIDEOMEMORY && !vb);v1->Release();v2->Release();
    unsigned failures=0,successes=0;
    for(unsigned kind=0;kind<5;++kind)for(int at=0;at<12;++at) {
        IUnknown *created=nullptr;fail_after=at;HRESULT hr;
        switch(kind) {
        case 0: { IDirect3DVertexShader9 *p=nullptr;hr=b.resources.create_vertex_shader(vs_code,2,&p);created=p;break; }
        case 1: { IDirect3DPixelShader9 *p=nullptr;hr=b.resources.create_pixel_shader(ps_code,2,&p);created=p;break; }
        case 2: { IDirect3DVertexDeclaration9 *p=nullptr;hr=b.resources.create_declaration(decl_code,2,&p);created=p;break; }
        case 3: { IDirect3DVertexBuffer9 *p=nullptr;hr=b.resources.create_vertex_buffer(256,0,0,D3DPOOL_MANAGED,&p);created=p;break; }
        default: { IDirect3DIndexBuffer9 *p=nullptr;hr=b.resources.create_index_buffer(256,0,D3DFMT_INDEX16,D3DPOOL_MANAGED,&p);created=p;break; }
        }
        fail_after=-1;if(hr==D3D_OK) { assert(created);created->Release();++successes; }
        else { assert(hr==E_OUTOFMEMORY && !created);++failures; }
        assert(!b.resources.stats().objects && !b.resources.stats().bytes && !b.state.stats().registered_objects && b.device.references==1);
    }
    assert(failures && successes);
    std::array<IDirect3DVertexShader9*,1024> shaders{};
    for(auto &p:shaders)assert(b.resources.create_vertex_shader(vs_code,2,&p)==D3D_OK);
    IDirect3DVertexShader9 *extra;assert(b.resources.create_vertex_shader(vs_code,2,&extra)==D3DERR_OUTOFVIDEOMEMORY && !extra);
    for(auto *p:shaders)p->Release();assert(!b.state.stats().registered_objects && b.device.references==1);
    assert(b.resources.create_vertex_buffer(64,0,0,D3DPOOL_MANAGED,&vb)==D3D_OK);
    std::array<std::thread,4> threads;for(auto &t:threads)t=std::thread([&] { for(unsigned n=0;n<10000;++n) { vb->AddRef();vb->Release(); } });
    for(auto &t:threads)t.join();assert(b.device.references==2);vb->Release();
    std::printf("Invalid/capacity/budget guards; %u injected allocation failures rolled back, %u creations and 40000 retained-public-ref pairs passed\n",failures,successes);
}
static void corpus(const char *filename) {
    std::ifstream f(filename,std::ios::binary);assert(f);std::vector<uint8_t> file((std::istreambuf_iterator<char>(f)),{});
    auto p=draw_fixture::decode(file.data(),file.size());
    auto copy=native_object_fixture(p);assert(draw_fixture::encode(copy)==file);
    std::printf("Captured menu shader/declaration/geometry/stream/constant roundtrip passed: %s\n",filename);
}
int main(int argc,char **argv) {
    public_private_lifetime();buffer_updates();private_data_and_late_close();invalid_rollback_and_threads();
    for(int n=1;n<argc;++n)corpus(argv[n]);
    std::printf("Native object resources suite passed; %d real packets; CPU contracts only, no game/GPU acceptance\n",argc-1);
}
