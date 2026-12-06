#pragma once
#include "device_state.h"

namespace native_d3d9 {
struct ObjectLimits { uint64_t byte_budget=128ull*1024*1024;UINT max_buffer=16*1024*1024; };
struct ObjectStats { uint64_t bytes=0,peak_bytes=0,objects=0,buffers=0,shaders=0,declarations=0; };
struct BufferUploadInfo {
    uint64_t identity=0,generation=0;
    UINT total_bytes=0,offset=0,bytes=0;
    DWORD usage=0,fvf=0;
    D3DPOOL pool=D3DPOOL_MANAGED;
    D3DFORMAT format=D3DFMT_UNKNOWN;
    D3DRESOURCETYPE type=D3DRTYPE_VERTEXBUFFER;
};
class NativeObjectLease {
public:
    NativeObjectLease()=default;
    NativeObjectLease(const NativeObjectLease&);
    NativeObjectLease(NativeObjectLease&&) noexcept;
    NativeObjectLease &operator=(NativeObjectLease) noexcept;
    ~NativeObjectLease();
    void swap(NativeObjectLease&) noexcept;
    IUnknown *get() const { return object_; } // borrowed through lease lifetime
    IUnknown *acquire() const; // owned public ref; caller owns the native device
private:
    friend class ObjectResources;
    IUnknown *object_{};
    void (*retain_)(IUnknown*) noexcept=nullptr;
    void (*release_)(IUnknown*) noexcept=nullptr;
};
// Real CPU-backed D3D9 shader/declaration/buffer producers. The native device
// owner serializes factory/state/resource calls and final ref transitions, as
// required by DeviceState. Public refs retain the device; private state/GPU refs
// do not. The device outlives leases and GPU consumers. This is not a shader
// compiler, GPU-buffer uploader or game-facing Device9/factory.
class ObjectResources {
public:
    struct State;
    ObjectResources(IDirect3DDevice9 *,DeviceState &,ObjectLimits={});
    ~ObjectResources();
    ObjectResources(const ObjectResources&)=delete;
    ObjectResources &operator=(const ObjectResources&)=delete;
    HRESULT create_vertex_shader(const DWORD *,size_t words,IDirect3DVertexShader9 **) noexcept;
    HRESULT create_pixel_shader(const DWORD *,size_t words,IDirect3DPixelShader9 **) noexcept;
    HRESULT create_declaration(const D3DVERTEXELEMENT9 *,size_t elements,IDirect3DVertexDeclaration9 **) noexcept;
    HRESULT create_vertex_buffer(UINT bytes,DWORD usage,DWORD fvf,D3DPOOL,IDirect3DVertexBuffer9 **,HANDLE *shared=nullptr) noexcept;
    HRESULT create_index_buffer(UINT bytes,DWORD usage,D3DFORMAT,D3DPOOL,IDirect3DIndexBuffer9 **,HANDLE *shared=nullptr) noexcept;
    HRESULT retain_object(IUnknown *,StateObjectKind,NativeObjectLease *) const noexcept;
    // Independent consumers advance generation only after submitting all returned
    // bytes successfully. MOREDATA writes metadata, never a partial payload.
    // Histories expire conservatively to a full-buffer upload. Locked buffers
    // reject. No heap allocation or source mutation occurs in these copies.
    HRESULT copy_upload(IUnknown *,uint64_t since,void *,size_t capacity,BufferUploadInfo *) const noexcept;
    HRESULT copy_range(IUnknown *,UINT offset,UINT bytes,void *,size_t capacity,BufferUploadInfo *) const noexcept;
    ObjectStats stats() const;
private:
    std::shared_ptr<State> state_;
};
} // namespace native_d3d9
