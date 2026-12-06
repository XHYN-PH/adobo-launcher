// Shared declarations for the guest<->host Direct3D 9 bridge (C++ side).
#pragma once
#include <d3d9.h>
#include <cstdint>
#include <cstring>
#include "buffer_dirty.h"

extern "C" {
#include "rt.h"
}
#include "d3d9_ifaces.h"

// Guest COM objects: { vtable, host id }, vtables are arrays of thunks.
void com_register_iface(int iface, const char *name, const ShimFn *fns, int n);
void *com_host(uint32_t guest);
uint32_t com_wrap(void *host, int iface);
void com_QueryInterface(CPU *c);
void com_AddRef(CPU *c);
void com_Release(CPU *c);
uint32_t d3d9_wrap(void *host, int iface);
int d3d9_iface_from_iid(const GUID &iid);

template <class T, class R, class... P, class... A>
static inline R bridge_call(T *self, R (STDMETHODCALLTYPE T::*m)(P...), A... a) {
    return (self->*m)(((P)(a))...);
}

extern int g_d3d_trace, g_bisect;
bool d3d_skip_draw(void);
void d3d_trace(CPU *c, const char *name, int nargs);
void vertex_decl_created(IDirect3DDevice9 *, IDirect3DVertexDeclaration9 *, const D3DVERTEXELEMENT9 *);
void vertex_forget(void *);
void vertex_reset(void);
bool vertex_shader_normal_variant(IDirect3DDevice9 *, IDirect3DVertexShader9 *, uint32_t,
    IDirect3DVertexShader9 **);
void vertex_shader_forget(void *);
bool buffer_guest_copy(void *, uint32_t *, uint32_t *, uint64_t *);
bool buffer_guest_snapshot(void *, uint64_t, BufferDirtySnapshot *);

extern "C" {
void *platform_window(void);
void platform_present_hook(void);
}
