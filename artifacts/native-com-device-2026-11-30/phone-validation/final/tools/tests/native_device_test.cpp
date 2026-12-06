#define NATIVE_TARGET_MAIN previous_target_main
#include "native_target_test.cpp"
#undef NATIVE_TARGET_MAIN
#include "renderers/native_vulkan/device.h"
struct Backend {
    IDirect3DDevice9 *device{};unsigned calls=0;HRESULT result=D3D_OK;
    static HRESULT draw(void *opaque,const DeviceDraw &context) noexcept {
        auto &self=*static_cast<Backend*>(opaque);++self.calls;
        assert(context.indexed.primitives==1 && context.indexed.vertices==3 && context.targets.compatible());
        assert(self.device->SetRenderState(D3DRS_ZENABLE,0)==D3DERR_INVALIDCALL);
        assert(self.device->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,0,0,3,0,1)==D3DERR_INVALIDCALL);
        IUnknown *shader=nullptr;assert(context.state.get_shader(ShaderBank::Vertex,&shader)==D3D_OK && shader);shader->Release();
        return self.result;
    }
};
static D3DPRESENT_PARAMETERS parameters() { D3DPRESENT_PARAMETERS p{};p.Windowed=TRUE;p.SwapEffect=D3DSWAPEFFECT_DISCARD;p.EnableAutoDepthStencil=TRUE;p.AutoDepthStencilFormat=D3DFMT_D24S8;return p; }
static void device_contracts() {
    DeviceAudit audit;Backend backend;DeviceOptions options{targets_mock::api(),16,12,Backend::draw,&backend,&audit};IDirect3D9 *factory=nullptr;
    assert(create_device_factory(0,options,&factory)==D3DERR_INVALIDCALL && !factory);
    assert(create_device_factory(D3D_SDK_VERSION,options,&factory)==D3D_OK && factory->GetAdapterCount()==1);
    auto p=parameters();IDirect3DDevice9 *d=nullptr;assert(factory->CreateDevice(0,D3DDEVTYPE_HAL,nullptr,0,&p,&d)==D3DERR_NOTAVAILABLE && !d);
    assert(factory->CreateDevice(0,D3DDEVTYPE_HAL,nullptr,D3DCREATE_HARDWARE_VERTEXPROCESSING,&p,&d)==D3D_OK);backend.device=d;
    assert(p.BackBufferWidth==16 && p.BackBufferHeight==12 && p.BackBufferFormat==D3DFMT_A8R8G8B8 && p.BackBufferCount==1);
    void *q=nullptr;assert(d->QueryInterface(__uuidof(IUnknown),&q)==S_OK && q==d);static_cast<IUnknown*>(q)->Release();assert(d->QueryInterface(__uuidof(IDirect3D9),&q)==E_NOINTERFACE && !q);
    IDirect3D9 *parent=nullptr;assert(d->GetDirect3D(&parent)==D3D_OK && parent==factory);parent->Release();
    D3DDEVICE_CREATION_PARAMETERS creation{};assert(d->GetCreationParameters(&creation)==D3D_OK && creation.BehaviorFlags==D3DCREATE_HARDWARE_VERTEXPROCESSING);
    IDirect3DSurface9 *colour=nullptr;assert(d->GetRenderTarget(0,&colour)==D3D_OK);assert(colour->GetContainer(__uuidof(IDirect3DDevice9),&q)==D3D_OK && q==d);static_cast<IDirect3DDevice9*>(q)->Release();colour->Release();
    constexpr DWORD vs_code[]={0xfffe0300,0xffff},ps_code[]={0xffff0300,0xffff};
    IDirect3DVertexShader9 *vs;IDirect3DPixelShader9 *ps;IDirect3DVertexDeclaration9 *decl;
    D3DVERTEXELEMENT9 elements[]={{0,0,D3DDECLTYPE_FLOAT3,D3DDECLMETHOD_DEFAULT,D3DDECLUSAGE_POSITION,0},D3DDECL_END()};
    assert(d->CreateVertexShader(vs_code,&vs)==D3D_OK && d->CreatePixelShader(ps_code,&ps)==D3D_OK && d->CreateVertexDeclaration(elements,&decl)==D3D_OK);
    assert(d->SetVertexShader(vs)==D3D_OK && d->SetPixelShader(ps)==D3D_OK && d->SetVertexDeclaration(decl)==D3D_OK);vs->Release();ps->Release();decl->Release();
    IDirect3DVertexBuffer9 *vb;IDirect3DIndexBuffer9 *ib;assert(d->CreateVertexBuffer(36,0,0,D3DPOOL_MANAGED,&vb,nullptr)==D3D_OK && d->CreateIndexBuffer(6,0,D3DFMT_INDEX16,D3DPOOL_MANAGED,&ib,nullptr)==D3D_OK);
    void *data;assert(vb->Lock(0,0,&data,0)==D3D_OK);memset(data,0,36);assert(vb->Unlock()==D3D_OK);assert(ib->Lock(0,0,&data,0)==D3D_OK);const uint16_t indices[]={0,1,2};memcpy(data,indices,6);assert(ib->Unlock()==D3D_OK);
    assert(d->SetStreamSource(0,vb,0,12)==D3D_OK && d->SetIndices(ib)==D3D_OK);vb->Release();ib->Release();
    float constants[4]={1,2,3,4},out[4]={};assert(d->SetVertexShaderConstantF(255,constants,1)==D3D_OK && d->GetVertexShaderConstantF(255,out,1)==D3D_OK && !memcmp(out,constants,16));assert(d->SetVertexShaderConstantF(256,constants,1)==D3DERR_INVALIDCALL);
    IDirect3DTexture9 *texture;assert(d->CreateTexture(4,4,1,0,D3DFMT_L8,D3DPOOL_MANAGED,&texture,nullptr)==D3D_OK);assert(d->SetTexture(15,texture)==D3D_OK && d->SetTexture(D3DVERTEXTEXTURESAMPLER2,texture)==D3D_OK);texture->Release();
    IDirect3DBaseTexture9 *got;assert(d->GetTexture(15,&got)==D3D_OK && got==texture);got->Release();assert(d->GetTexture(256,&got)==D3DERR_INVALIDCALL && !got);
    assert(d->SetSamplerState(D3DVERTEXTEXTURESAMPLER2,D3DSAMP_ADDRESSU,D3DTADDRESS_CLAMP)==D3D_OK);DWORD value=0;assert(d->GetSamplerState(D3DVERTEXTEXTURESAMPLER2,D3DSAMP_ADDRESSU,&value)==D3D_OK && value==D3DTADDRESS_CLAMP);
    assert(d->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,0,0,3,0,1)==D3DERR_INVALIDCALL && !backend.calls);
    assert(d->BeginScene()==D3D_OK && d->BeginScene()==D3DERR_INVALIDCALL);
    assert(d->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,-1,0,3,0,1)==D3DERR_INVALIDCALL);
    assert(d->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,0,1,2,0,1)==D3DERR_INVALIDCALL);
    assert(d->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,0,0,3,1,1)==D3DERR_INVALIDCALL);
    UINT offset,stride;assert(d->GetStreamSource(0,&vb,&offset,&stride)==D3D_OK);assert(vb->Lock(0,0,&data,0)==D3D_OK);assert(d->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,0,0,3,0,1)==D3DERR_INVALIDCALL);assert(vb->Unlock()==D3D_OK);vb->Release();
    fail_after=0;for(unsigned n=0;n<10000;++n)assert(d->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,0,0,3,0,1)==D3D_OK);fail_after=-1;
    backend.result=D3DERR_NOTAVAILABLE;assert(d->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,0,0,3,0,1)==D3DERR_NOTAVAILABLE);backend.result=D3D_OK;assert(d->EndScene()==D3D_OK && d->EndScene()==D3DERR_INVALIDCALL);
    IDirect3DQuery9 *query=reinterpret_cast<IDirect3DQuery9*>(1);assert(d->CreateQuery(D3DQUERYTYPE_OCCLUSION,&query)==D3DERR_NOTAVAILABLE && !query);
    IDirect3DSurface9 *back=reinterpret_cast<IDirect3DSurface9*>(1);assert(d->GetBackBuffer(0,0,D3DBACKBUFFER_TYPE_MONO,&back)==D3DERR_NOTAVAILABLE && !back);assert(audit.unavailable==2);
    auto other_params=parameters();IDirect3DDevice9 *other;assert(factory->CreateDevice(0,D3DDEVTYPE_HAL,nullptr,D3DCREATE_HARDWARE_VERTEXPROCESSING,&other_params,&other)==D3D_OK);assert(other->GetRenderTarget(0,&colour)==D3D_OK);assert(d->SetRenderTarget(0,colour)==D3DERR_INVALIDCALL);colour->Release();assert(other->Release()==0);
    assert(d->BeginScene()==D3D_OK);backend.result=D3DERR_DEVICELOST;assert(d->DrawIndexedPrimitive(D3DPT_TRIANGLELIST,0,0,3,0,1)==D3DERR_DEVICELOST && d->TestCooperativeLevel()==D3DERR_DEVICELOST);
    vb=reinterpret_cast<IDirect3DVertexBuffer9*>(1);assert(d->CreateVertexBuffer(36,0,0,D3DPOOL_MANAGED,&vb,nullptr)==D3DERR_DEVICELOST && !vb);assert(d->EndScene()==D3DERR_DEVICELOST);
    assert(d->GetRenderTarget(0,&colour)==D3D_OK);assert(d->Release()==1);assert(factory->Release()==1); // only the surface -> device -> factory chain remains
    IDirect3DDevice9 *from_surface;assert(colour->GetDevice(&from_surface)==D3D_OK && from_surface==d);from_surface->Release();assert(colour->Release()==0);
    assert(audit.factories_created==1 && audit.factories_destroyed==1 && audit.devices_created==2 && audit.devices_destroyed==2 && audit.indexed==10002 && audit.completed==10000 && !audit.live_objects && !audit.live_textures && audit.targets.created==audit.targets.destroyed);targets_mock::empty();
    std::puts("NATIVE_DEVICE 10000 allocation-free validated indexed dispatches, scene/range/locked-stream/reentry guards, COM child/parent lifetime, sampler/constants and failure propagation passed");
}
static void device_oom() {
    Backend backend;DeviceAudit audit;DeviceOptions options{targets_mock::api(),16,12,Backend::draw,&backend,&audit};IDirect3D9 *factory;assert(create_device_factory(D3D_SDK_VERSION,options,&factory)==D3D_OK);
    unsigned rollbacks=0;
    for(int point=0;point<64;++point) {
        auto p=parameters();IDirect3DDevice9 *device=nullptr;fail_after=point;auto r=factory->CreateDevice(0,D3DDEVTYPE_HAL,nullptr,D3DCREATE_HARDWARE_VERTEXPROCESSING,&p,&device);fail_after=-1;
        if(r==D3D_OK) { device->Release();break; }assert(r==E_OUTOFMEMORY && !device);++rollbacks;targets_mock::empty();
    }
    assert(rollbacks>10 && rollbacks<64 && factory->Release()==0 && audit.devices_created==audit.devices_destroyed);targets_mock::empty();std::printf("NATIVE_DEVICE_OOM constructor_allocation_rollbacks=%u all handles balanced\n",rollbacks);
}
int main() { previous_target_main();device_contracts();device_oom();std::puts("Native COM factory/device contracts passed; mocked GPU backend"); }
