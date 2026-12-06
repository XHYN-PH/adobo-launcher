#pragma once
#include "ui_state.h"

namespace native_d3d9 {
// Internal ownership/state storage. No game-facing device is published here.
// Native producers register their own private-reference
// callbacks; this store never holds public device-child references in bindings.
enum class StateObjectKind { VertexShader,PixelShader,Declaration,VertexBuffer,IndexBuffer };
struct StateObjectInfo {
    StateObjectKind kind;
    uint64_t bytes=0;
    D3DPOOL pool=D3DPOOL_MANAGED;
    void (*retain_private)(IUnknown*) noexcept=nullptr;
    void (*release_private)(IUnknown*) noexcept=nullptr;
};
enum class ShaderBank { Vertex,Pixel };
enum class ConstantKind { Float,Int,Bool };
struct DeviceStateStats { uint32_t registered_objects=0,blocks=0;uint64_t epoch=1;bool recording=false; };
struct DeviceObjectRegistry;
// Native producers keep this non-owning registration until their final private
// reference dies. It remains safe to destroy after the state facade has closed;
// neither the token nor the registry retains a public device reference.
class ObjectRegistration {
public:
    ObjectRegistration()=default;
    ~ObjectRegistration();
    ObjectRegistration(ObjectRegistration&&) noexcept;
    ObjectRegistration &operator=(ObjectRegistration&&) noexcept;
    ObjectRegistration(const ObjectRegistration&)=delete;
    ObjectRegistration &operator=(const ObjectRegistration&)=delete;
private:
    friend class DeviceState;
    void clear() noexcept;
    std::weak_ptr<DeviceObjectRegistry> registry_;
    IUnknown *object_{};
    uint64_t identity_=0;
};
class DeviceStateSnapshot {
public:
    DeviceStateSnapshot();
    ~DeviceStateSnapshot();
    DeviceStateSnapshot(DeviceStateSnapshot&&) noexcept;
    DeviceStateSnapshot &operator=(DeviceStateSnapshot&&) noexcept;
    DeviceStateSnapshot(const DeviceStateSnapshot&)=delete;
    DeviceStateSnapshot &operator=(const DeviceStateSnapshot&)=delete;
private:
    friend class DeviceState;
    friend class RecordedStateBlock;
    struct Data;
    std::unique_ptr<Data> data_;
};
class DeviceState {
public:
    struct State;
    // Owner serializes all methods, callbacks and COM block Capture/Apply.
    // Private callbacks may reenter only unregister_object, never bindings/state.
    // Registered producers must unregister before their final destruction;
    // registry/store and the device outlive all private leases/snapshots.
    DeviceState(IDirect3DDevice9 *,TextureResources &,UINT width,UINT height);
    ~DeviceState();
    DeviceState(const DeviceState&)=delete;
    DeviceState &operator=(const DeviceState&)=delete;
    HRESULT register_object(IUnknown *,StateObjectInfo) noexcept;
    HRESULT register_producer(IUnknown *,StateObjectInfo,ObjectRegistration *) noexcept;
    HRESULT unregister_object(IUnknown *) noexcept;
    HRESULT set_shader(ShaderBank,IUnknown *) noexcept;
    HRESULT get_shader(ShaderBank,IUnknown **) const noexcept;
    HRESULT set_declaration(IUnknown *) noexcept;
    HRESULT get_declaration(IUnknown **) const noexcept;
    HRESULT set_indices(IUnknown *) noexcept;
    HRESULT get_indices(IUnknown **) const noexcept;
    HRESULT set_stream(UINT,IUnknown *,UINT offset,UINT stride) noexcept;
    HRESULT get_stream(UINT,IUnknown **,UINT *offset,UINT *stride) const noexcept;
    HRESULT set_frequency(UINT,DWORD) noexcept;
    HRESULT get_frequency(UINT,DWORD *) const noexcept;
    HRESULT set_constants(ShaderBank,ConstantKind,UINT first,const void *,UINT count) noexcept;
    HRESULT get_constants(ShaderBank,ConstantKind,UINT first,void *,UINT count) const noexcept;
    // State storage accepts the UI subset already implemented by UiState. The
    // programmable objects/constants above are preserved even while UI draws
    // temporarily clear them. Other fixed-function state remains unavailable.
    HRESULT set_texture(DWORD,IDirect3DBaseTexture9 *) noexcept;
    HRESULT get_texture(DWORD,IDirect3DBaseTexture9 **) const noexcept;
    HRESULT set_sampler(DWORD,DWORD,DWORD) noexcept;
    HRESULT get_sampler(DWORD,DWORD,DWORD *) const noexcept;
    HRESULT set_stage(DWORD,DWORD,DWORD) noexcept;
    HRESULT get_stage(DWORD,DWORD,DWORD *) const noexcept;
    HRESULT set_render(DWORD,DWORD) noexcept;
    HRESULT get_render(DWORD,DWORD *) const noexcept;
    HRESULT set_viewport(const D3DVIEWPORT9 *) noexcept;
    HRESULT get_viewport(D3DVIEWPORT9 *) const noexcept;
    HRESULT set_scissor(const RECT *) noexcept;
    HRESULT get_scissor(RECT *) const noexcept;
    HRESULT set_fvf(DWORD) noexcept;
    DWORD fvf() const;
    // Full internal store snapshots, not D3DSBT_ALL. Snapshot storage allocates
    // once at construction; capture/restore do not allocate. Owner/epoch checked.
    HRESULT capture(DeviceStateSnapshot *) const noexcept;
    HRESULT restore(const DeviceStateSnapshot &) noexcept;
    // Custom COM state blocks record setters without changing live state.
    // Capture refreshes only recorded fields; Apply changes only those fields.
    HRESULT begin_block() noexcept;
    HRESULT end_block(IDirect3DStateBlock9 **) noexcept;
    // Predefined D3DSBT_ALL/PIXEL/VERTEX reject until their entire state families
    // are implemented. Never label a partial snapshot a full device state block.
    HRESULT create_block(D3DSTATEBLOCKTYPE,IDirect3DStateBlock9 **) noexcept;
    // Converts a restored UI configuration for the actual rasterizer atomically.
    // Non-null shaders/declaration or a recording block reject; live state is read only.
    HRESULT export_ui(UiState *) const noexcept;
    // Internal state reset only. Caller must first retire GPU work and remove
    // default resources/targets/shadows. Not IDirect3DDevice9::Reset acceptance.
    // Refuses registered DEFAULT objects, any DEFAULT CPU texture, public state
    // blocks or recording. Old snapshots invalidate on a successful epoch change.
    HRESULT reset_state(UINT width,UINT height) noexcept;
    DeviceStateStats stats() const;
private:
    std::shared_ptr<State> state_;
};
} // namespace native_d3d9
