#pragma once
// Test-only adapter: reconstruct real capture data through production COM
// objects/state, then feed those recovered bytes to the native GPU renderer.
// The test device supplies only the full ABI and owner refcount; no DXVK object
// or IUnknown stand-in is used for shaders, declarations or geometry.
#include "renderers/native_vulkan/object_resources.h"
#include "draw_fixture.h"
#include <atomic>
#include <cassert>
#include <map>
#include "test-device.h"

inline draw_fixture::Packet native_object_fixture(const draw_fixture::Packet &input) {
    using namespace native_d3d9;
    TestDevice device;TextureResources textures(&device);DeviceState state(&device,textures,input.width,input.height);
    ObjectResources resources(&device,state);auto output=input;
    IDirect3DVertexShader9 *vs;IDirect3DPixelShader9 *ps;IDirect3DVertexDeclaration9 *decl;
    assert(resources.create_vertex_shader(input.vs.data(),input.vs.size(),&vs)==D3D_OK);
    assert(resources.create_pixel_shader(input.ps.data(),input.ps.size(),&ps)==D3D_OK);
    assert(resources.create_declaration(input.declaration.data(),input.declaration.size(),&decl)==D3D_OK);
    assert(state.set_shader(ShaderBank::Vertex,vs)==D3D_OK && state.set_shader(ShaderBank::Pixel,ps)==D3D_OK && state.set_declaration(decl)==D3D_OK);
    std::map<uint32_t,IUnknown*> buffers;
    std::vector<NativeObjectLease> retained;
    for(const auto &source:input.buffers) {
        void *data;IUnknown *object;
        if(source.index) {
            IDirect3DIndexBuffer9 *ib;assert(resources.create_index_buffer(source.data.size(),source.usage,D3DFORMAT(source.format),D3DPOOL(source.pool),&ib)==D3D_OK);
            assert(ib->Lock(0,0,&data,0)==D3D_OK);memcpy(data,source.data.data(),source.data.size());assert(ib->Unlock()==D3D_OK);object=ib;
        } else {
            IDirect3DVertexBuffer9 *vb;assert(resources.create_vertex_buffer(source.data.size(),source.usage,source.fvf,D3DPOOL(source.pool),&vb)==D3D_OK);
            assert(vb->Lock(0,0,&data,0)==D3D_OK);memcpy(data,source.data.data(),source.data.size());assert(vb->Unlock()==D3D_OK);object=vb;
        }
        buffers[source.id]=object;NativeObjectLease lease;
        assert(resources.retain_object(object,source.index?StateObjectKind::IndexBuffer:StateObjectKind::VertexBuffer,&lease)==D3D_OK);retained.push_back(std::move(lease));
    }
    assert(state.set_indices(input.indices?buffers.at(input.indices):nullptr)==D3D_OK);
    for(unsigned n=0;n<16;++n) { const auto &s=input.streams[n];assert(state.set_stream(n,s.buffer?buffers.at(s.buffer):nullptr,s.offset,s.stride)==D3D_OK);assert(state.set_frequency(n,s.frequency)==D3D_OK); }
    assert(state.set_constants(ShaderBank::Vertex,ConstantKind::Float,0,input.vs_f.data(),256)==D3D_OK && state.set_constants(ShaderBank::Pixel,ConstantKind::Float,0,input.ps_f.data(),224)==D3D_OK);
    assert(state.set_constants(ShaderBank::Vertex,ConstantKind::Int,0,input.vs_i.data(),16)==D3D_OK && state.set_constants(ShaderBank::Pixel,ConstantKind::Int,0,input.ps_i.data(),16)==D3D_OK);
    assert(state.set_constants(ShaderBank::Vertex,ConstantKind::Bool,0,input.vs_b.data(),16)==D3D_OK && state.set_constants(ShaderBank::Pixel,ConstantKind::Bool,0,input.ps_b.data(),16)==D3D_OK);
    {
        DeviceStateSnapshot snapshot;assert(state.capture(&snapshot)==D3D_OK);
        vs->Release();ps->Release();decl->Release();for(auto &entry:buffers)entry.second->Release();assert(device.references==1);
        for(auto bank:{ShaderBank::Vertex,ShaderBank::Pixel}) {
            IUnknown *object;assert(state.get_shader(bank,&object)==D3D_OK);auto &code=bank==ShaderBank::Vertex?output.vs:output.ps;
            UINT bytes=0;
            auto function=[&](void *p) { return bank==ShaderBank::Vertex?static_cast<IDirect3DVertexShader9*>(object)->GetFunction(p,&bytes):static_cast<IDirect3DPixelShader9*>(object)->GetFunction(p,&bytes); };
            assert(function(nullptr)==D3D_OK && bytes && bytes%sizeof(DWORD)==0);code.assign(bytes/sizeof(DWORD),0);
            assert(function(code.data())==D3D_OK);object->Release();
        }
        IUnknown *d;assert(state.get_declaration(&d)==D3D_OK);UINT count=0;
        auto *declaration=static_cast<IDirect3DVertexDeclaration9*>(d);
        assert(declaration->GetDeclaration(nullptr,&count)==D3D_OK);output.declaration.assign(count,{});
        assert(declaration->GetDeclaration(output.declaration.data(),&count)==D3D_OK);d->Release();
        for(auto &buffer:output.buffers) {
            BufferUploadInfo info;std::fill(buffer.data.begin(),buffer.data.end(),0);
            assert(resources.copy_upload(buffers.at(buffer.id),0,buffer.data.data(),buffer.data.size(),&info)==D3D_OK && info.bytes==buffer.data.size());
            buffer.usage=info.usage;buffer.pool=info.pool;buffer.format=info.format;buffer.fvf=info.fvf;
        }
        IUnknown *indices;assert(state.get_indices(&indices)==D3D_OK && indices==(input.indices?buffers.at(input.indices):nullptr));if(indices)indices->Release();
        for(unsigned n=0;n<16;++n) { IUnknown *got;auto &s=output.streams[n];assert(state.get_stream(n,&got,&s.offset,&s.stride)==D3D_OK);assert(got==(s.buffer?buffers.at(s.buffer):nullptr));if(got)got->Release();assert(state.get_frequency(n,&s.frequency)==D3D_OK); }
        assert(state.get_constants(ShaderBank::Vertex,ConstantKind::Float,0,output.vs_f.data(),256)==D3D_OK && state.get_constants(ShaderBank::Pixel,ConstantKind::Float,0,output.ps_f.data(),224)==D3D_OK);
        assert(state.get_constants(ShaderBank::Vertex,ConstantKind::Int,0,output.vs_i.data(),16)==D3D_OK && state.get_constants(ShaderBank::Pixel,ConstantKind::Int,0,output.ps_i.data(),16)==D3D_OK);
        assert(state.get_constants(ShaderBank::Vertex,ConstantKind::Bool,0,output.vs_b.data(),16)==D3D_OK && state.get_constants(ShaderBank::Pixel,ConstantKind::Bool,0,output.ps_b.data(),16)==D3D_OK);
        assert(state.set_shader(ShaderBank::Vertex,nullptr)==D3D_OK && state.restore(snapshot)==D3D_OK);
    }
    assert(state.set_shader(ShaderBank::Vertex,nullptr)==D3D_OK && state.set_shader(ShaderBank::Pixel,nullptr)==D3D_OK && state.set_declaration(nullptr)==D3D_OK && state.set_indices(nullptr)==D3D_OK);
    for(unsigned n=0;n<16;++n)assert(state.set_stream(n,nullptr,0,0)==D3D_OK);
    retained.clear();assert(!resources.stats().objects && !state.stats().registered_objects && device.references==1);
    assert(draw_fixture::encode(output)==draw_fixture::encode(input));
    return output;
}
