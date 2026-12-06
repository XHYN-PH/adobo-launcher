#pragma once
#include "device.h"
#include "fixture_shader.h"
#include <map>

namespace native_fixture {
// Explicit replay adapter. Textures/reference metadata remain captured inputs;
// shader/geometry/constants/render/sampler/target state comes from the real
// private Device9. This does not claim live engine or complete texture routing.
template<class T> class ComRef {
    T *p_{};
public:
    ComRef()=default;
    explicit ComRef(T *p):p_(p) {}
    ~ComRef(){if(p_)p_->Release();}
    ComRef(const ComRef&)=delete;
    ComRef &operator=(const ComRef&)=delete;
    ComRef(ComRef&& v) noexcept:p_(v.detach()) {}
    T *get() const { return p_; }
    T **put(){if(p_)p_->Release();p_=nullptr;return &p_;}
    T *detach(){auto *p=p_;p_=nullptr;return p;}
};
inline void device_need(HRESULT r) { require(r==D3D_OK,("native device HRESULT="+std::to_string(uint32_t(r))).c_str()); }
struct FixtureDeviceInputs {
    std::map<uint32_t,ComRef<IUnknown>> buffers;
    FixtureDeviceInputs(IDirect3DDevice9 *d,const draw_fixture::Packet &p) {
        ComRef<IDirect3DVertexShader9> vs;ComRef<IDirect3DPixelShader9> ps;ComRef<IDirect3DVertexDeclaration9> decl;
        device_need(d->CreateVertexShader(p.vs.data(),vs.put()));device_need(d->CreatePixelShader(p.ps.data(),ps.put()));device_need(d->CreateVertexDeclaration(p.declaration.data(),decl.put()));
        device_need(d->SetVertexShader(vs.get()));device_need(d->SetPixelShader(ps.get()));device_need(d->SetVertexDeclaration(decl.get()));
        for(const auto &b:p.buffers) {
            void *data=nullptr;
            if(b.index) {
                ComRef<IDirect3DIndexBuffer9> ib;device_need(d->CreateIndexBuffer(b.data.size(),b.usage,D3DFORMAT(b.format),D3DPOOL(b.pool),ib.put(),nullptr));
                device_need(ib.get()->Lock(0,0,&data,0));std::memcpy(data,b.data.data(),b.data.size());device_need(ib.get()->Unlock());
                buffers.emplace(b.id,ComRef<IUnknown>(ib.detach()));
            } else {
                ComRef<IDirect3DVertexBuffer9> vb;device_need(d->CreateVertexBuffer(b.data.size(),b.usage,b.fvf,D3DPOOL(b.pool),vb.put(),nullptr));
                device_need(vb.get()->Lock(0,0,&data,0));std::memcpy(data,b.data.data(),b.data.size());device_need(vb.get()->Unlock());
                buffers.emplace(b.id,ComRef<IUnknown>(vb.detach()));
            }
        }
        device_need(d->SetIndices(p.indices?static_cast<IDirect3DIndexBuffer9*>(buffers.at(p.indices).get()):nullptr));
        for(unsigned n=0;n<16;++n) { auto &s=p.streams[n];device_need(d->SetStreamSource(n,s.buffer?static_cast<IDirect3DVertexBuffer9*>(buffers.at(s.buffer).get()):nullptr,s.offset,s.stride));device_need(d->SetStreamSourceFreq(n,s.frequency)); }
        device_need(d->SetVertexShaderConstantF(0,reinterpret_cast<const float*>(p.vs_f.data()),256));device_need(d->SetPixelShaderConstantF(0,reinterpret_cast<const float*>(p.ps_f.data()),224));
        device_need(d->SetVertexShaderConstantI(0,reinterpret_cast<const int*>(p.vs_i.data()),16));device_need(d->SetPixelShaderConstantI(0,reinterpret_cast<const int*>(p.ps_i.data()),16));
        device_need(d->SetVertexShaderConstantB(0,reinterpret_cast<const BOOL*>(p.vs_b.data()),16));device_need(d->SetPixelShaderConstantB(0,reinterpret_cast<const BOOL*>(p.ps_b.data()),16));
        for(unsigned n=0;n<draw_fixture::RenderCount;++n)device_need(d->SetRenderState(D3DRENDERSTATETYPE(draw_fixture::RenderKeys[n]),p.render[n]));
        for(unsigned n=0;n<20;++n)for(unsigned type=1;type<=13;++type)device_need(d->SetSamplerState(draw_fixture::sampler_slot(n),D3DSAMPLERSTATETYPE(type),p.samplers[n].states[type-1]));
        device_need(d->SetViewport(&p.viewport));device_need(d->SetScissorRect(&p.scissor));
        ComRef<IDirect3DSurface9> target;device_need(d->GetRenderTarget(0,target.put()));ComRef<IDirect3DDevice9> owner;device_need(target.get()->GetDevice(owner.put()));require(owner.get()==d,"native target device identity");
    }
    draw_fixture::Packet recover(const draw_fixture::Packet &input,const native_d3d9::DeviceDraw &draw) const {
        using namespace native_d3d9;auto p=input;
        p.draw={1,uint32_t(draw.indexed.topology),draw.indexed.primitives,draw.indexed.base,draw.indexed.min_vertex,draw.indexed.vertices,draw.indexed.start_index,0};
        auto desc=draw.targets.colour.desc();p.width=desc.Width;p.height=desc.Height;p.format=desc.Format;p.viewport=draw.targets.viewport;p.scissor=draw.values.scissor;
        for(auto bank:{ShaderBank::Vertex,ShaderBank::Pixel}) {
            IUnknown *object=nullptr;device_need(draw.state.get_shader(bank,&object));ComRef<IUnknown> ref(object);UINT bytes=0;
            auto function=[&](void *out) { return bank==ShaderBank::Vertex?static_cast<IDirect3DVertexShader9*>(object)->GetFunction(out,&bytes):static_cast<IDirect3DPixelShader9*>(object)->GetFunction(out,&bytes); };
            device_need(function(nullptr));auto &code=bank==ShaderBank::Vertex?p.vs:p.ps;code.assign(bytes/4,0);device_need(function(code.data()));
        }
        IUnknown *object=nullptr;device_need(draw.state.get_declaration(&object));ComRef<IUnknown> declaration(object);UINT count=0;auto *decl=static_cast<IDirect3DVertexDeclaration9*>(object);
        device_need(decl->GetDeclaration(nullptr,&count));p.declaration.assign(count,{});device_need(decl->GetDeclaration(p.declaration.data(),&count));
        for(auto &b:p.buffers) { BufferUploadInfo info;device_need(draw.objects.copy_upload(buffers.at(b.id).get(),0,b.data.data(),b.data.size(),&info));b.usage=info.usage;b.pool=info.pool;b.format=info.format;b.fvf=info.fvf; }
        for(unsigned n=0;n<16;++n) { auto &s=p.streams[n];IUnknown *buffer=nullptr;device_need(draw.state.get_stream(n,&buffer,&s.offset,&s.stride));ComRef<IUnknown> ref(buffer);require(buffer==(s.buffer?buffers.at(s.buffer).get():nullptr),"native stream binding identity");device_need(draw.state.get_frequency(n,&s.frequency)); }
        IUnknown *indices=nullptr;device_need(draw.state.get_indices(&indices));ComRef<IUnknown> index(indices);require(indices==buffers.at(p.indices).get(),"native index binding identity");
        device_need(draw.state.get_constants(ShaderBank::Vertex,ConstantKind::Float,0,p.vs_f.data(),256));device_need(draw.state.get_constants(ShaderBank::Pixel,ConstantKind::Float,0,p.ps_f.data(),224));
        device_need(draw.state.get_constants(ShaderBank::Vertex,ConstantKind::Int,0,p.vs_i.data(),16));device_need(draw.state.get_constants(ShaderBank::Pixel,ConstantKind::Int,0,p.ps_i.data(),16));
        device_need(draw.state.get_constants(ShaderBank::Vertex,ConstantKind::Bool,0,p.vs_b.data(),16));device_need(draw.state.get_constants(ShaderBank::Pixel,ConstantKind::Bool,0,p.ps_b.data(),16));
        for(unsigned n=0;n<draw_fixture::RenderCount;++n)p.render[n]=draw.values.render[draw_fixture::RenderKeys[n]];
        for(unsigned n=0;n<20;++n)for(unsigned type=1;type<=13;++type)p.samplers[n].states[type-1]=draw.values.samplers[n][type];
        require(draw_fixture::encode(p)==draw_fixture::encode(input),"native device programmable input roundtrip");return p;
    }
};
} // namespace native_fixture
