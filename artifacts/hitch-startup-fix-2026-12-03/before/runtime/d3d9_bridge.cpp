// Guest<->host Direct3D 9 bridge: COM object registry and the methods
// that need hand-written marshalling (structures with pointers, locks,
// presentation). Everything else is generated into d3d9_bridge_gen.cpp.
#include <SDL3/SDL.h>
#include <ctype.h>
#include <dlfcn.h>
#include <functional>
#include <vector>
void shadow_flush(void *obj);
void shadow_forget(void *obj);
#include "d3d9_bridge.h"
#include "perf.h"
#include "renderer_backend.h"
#include "draw_capture.h"
#include "performance.h"
#include "stall_trace.h"
#include "bridge_object_slots.h"
extern "C" int touch_available(void);
extern "C" void touch_draw(IDirect3DDevice9 *d);
extern "C" void touch_reset(void);
extern "C" void user32_set_screen(int w, int h);
extern "C" void input_request_gfx_resync(void);
extern "C" {
void hud_screen_device(IDirect3DDevice9 *) {}
void hud_screen_reset(void) {}
void hud_screen_present(IDirect3DDevice9 *) {}
}

namespace {
void vpost_sync_source_size(uint32_t w, uint32_t h) {
    static void (*fn)(int, int) = nullptr;
    static int tried = 0;
    if (!tried) {
        tried = 1;
        void *lib = dlopen("libl4d2_vulkan.so", RTLD_NOLOAD);
        if (!lib) lib = dlopen("libl4d2_vulkan.so", RTLD_LAZY);
        if (lib) fn = (void (*)(int, int))dlsym(lib, "l4d2_post_set_source_size");
    }
    if (fn && w > 0 && h > 0) fn((int)w, (int)h);
}
void vpost_sync_viewport(float x0, float y0, float x1, float y1) {
    static void (*fn)(float, float, float, float) = nullptr;
    static int tried = 0;
    if (!tried) {
        tried = 1;
        void *lib = dlopen("libl4d2_vulkan.so", RTLD_NOLOAD);
        if (!lib) lib = dlopen("libl4d2_vulkan.so", RTLD_LAZY);
        if (lib) fn = (void (*)(float, float, float, float))dlsym(lib, "l4d2_post_set_viewport");
    }
    if (fn) fn(x0, y0, x1, y1);
}
int vpost_is_upscaling(void) {
    static int (*fn)(void) = nullptr;
    static int tried = 0;
    if (!tried) {
        tried = 1;
        void *lib = dlopen("libl4d2_vulkan.so", RTLD_NOLOAD);
        if (!lib) lib = dlopen("libl4d2_vulkan.so", RTLD_LAZY);
        if (lib) fn = (int (*)(void))dlsym(lib, "l4d2_post_is_upscaling");
    }
    return fn ? fn() : 0;
}
}

void B_IDirect3DDevice9_CreateVertexDeclaration(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    auto *elements = (const D3DVERTEXELEMENT9 *)GPTR(ARG(1));
    IDirect3DVertexDeclaration9 *decl = nullptr;
    HRESULT hr = d->CreateVertexDeclaration(elements, &decl);
    if (SUCCEEDED(hr)) vertex_decl_created(d, decl, elements);
    if (ARG(2)) M32(ARG(2)) = SUCCEEDED(hr) ? d3d9_wrap(decl, IFACE_IDirect3DVertexDeclaration9) : 0;
    // Declarations are created infrequently; record the exact skinning format.
    for (unsigned i = 0; i < MAXD3DDECLLENGTH && elements[i].Stream != 0xff; ++i) {
        if (elements[i].Usage == D3DDECLUSAGE_BLENDINDICES || elements[i].Usage == D3DDECLUSAGE_BLENDWEIGHT)
            LOG("Skin declaration: stream=%u offset=%u type=%u usage=%u index=%u hr=%08x",
                elements[i].Stream, elements[i].Offset, elements[i].Type,
                elements[i].Usage, elements[i].UsageIndex, (uint32_t)hr);
    }
    RET(hr, 3);
}

void B_IDirect3DDevice9_SetRenderTarget(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    auto *s = (IDirect3DSurface9 *)com_host(ARG(2));
    RET((uint32_t)d->SetRenderTarget(ARG(1), s), 3);
}
void B_IDirect3DDevice9_SetDepthStencilSurface(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    auto *s = (IDirect3DSurface9 *)com_host(ARG(1));
    RET((uint32_t)d->SetDepthStencilSurface(s), 2);
}
void B_IDirect3DDevice9_Clear(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    uint32_t n = ARG(1);
    const D3DRECT *rects = (const D3DRECT *)GPTR(ARG(2));
    RET((uint32_t)d->Clear(n, rects, ARG(3), ARG(4), ARGF(5), ARG(6)), 7);
}
void B_IDirect3DDevice9_SetViewport(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    auto *v = (const D3DVIEWPORT9 *)GPTR(ARG(1));
    RET((uint32_t)d->SetViewport(v), 2);
}
void B_IDirect3DDevice9_GetViewport(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    auto *v = (D3DVIEWPORT9 *)GPTR(ARG(1));
    RET((uint32_t)d->GetViewport(v), 2);
}
void B_IDirect3DDevice9_SetScissorRect(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    auto *r = (const RECT *)GPTR(ARG(1));
    RET((uint32_t)d->SetScissorRect(r), 2);
}
void B_IDirect3DDevice9_GetScissorRect(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    auto *r = (RECT *)GPTR(ARG(1));
    RET((uint32_t)d->GetScissorRect(r), 2);
}

void bc_forget(void *obj);
bool bc_lock(void *tex, uint32_t sub, uint32_t w, uint32_t h, const RECT *r, DWORD flags, uint32_t out,
             const std::function<HRESULT(D3DLOCKED_RECT *, const RECT *)> &lock, HRESULT *hr);
bool bc_unlock(void *tex, uint32_t sub);
bool bc_surface_target(void *surf, void **tex, uint32_t *sub);
#include <mutex>
#include <unordered_map>
#include <vector>
#include <map>

// ---------------------------------------------------------------- registry
namespace {
struct IfaceInfo { const char *name = nullptr; uint32_t vtbl = 0; };
IfaceInfo g_ifaces[64];
std::recursive_mutex g_lock;
std::unordered_map<void *, uint32_t> g_host_to_guest;
BridgeObjectSlots g_objs;
std::vector<uint32_t> g_free_ids;
}

void com_register_iface(int iface, const char *name, const ShimFn *fns, int n) {
    uint32_t vt = gmalloc(4 * n);
    for (int i = 0; i < n; i++) {
        char buf[96];
        snprintf(buf, sizeof buf, "%s#%d", name, i);
        M32(vt + 4 * i) = rt_thunk(fns[i], strdup(buf));
    }
    g_ifaces[iface].name = name;
    g_ifaces[iface].vtbl = vt;
}

void *com_host(uint32_t g) {
    if (!g) return nullptr;
    uint32_t id = M32(g + 4);
    void *host = nullptr;
    if (!g_objs.lookup(id, host)) rt_fatal("bad guest COM object %08x", g);
    return host;
}

uint32_t com_wrap(void *host, int iface) {
    if (!host) return 0;
    std::lock_guard<std::recursive_mutex> l(g_lock);
    auto it = g_host_to_guest.find(host);
    // A texture level's surface shares its container's refcount, so its
    // wrapper is never forgotten; when the host address is reused by an
    // object of another type, the stale mapping must not be returned.
    if (it != g_host_to_guest.end()) {
        if ((int)M32(it->second + 8) == iface) return it->second;
        g_objs.replace(M32(it->second + 4), nullptr);
        g_free_ids.push_back(M32(it->second + 4));
        M32(it->second) = 0xDEAD0000u;
        g_host_to_guest.erase(it);
    }
    uint32_t id;
    if (!g_free_ids.empty()) { id = g_free_ids.back(); g_free_ids.pop_back(); g_objs.replace(id, host); }
    else { id = g_objs.append(host); }
    uint32_t g = gmalloc(16);
    M32(g) = g_ifaces[iface].vtbl;
    M32(g + 4) = id;
    M32(g + 8) = (uint32_t)iface;
    M32(g + 12) = 0;
    g_host_to_guest[host] = g;
    return g;
}

static void com_forget(uint32_t g) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    uint32_t id = M32(g + 4);
    void *h = nullptr;
    g_objs.lookup(id, h);
    g_objs.replace(id, nullptr);
    shadow_forget(h);
    draw_capture_forget(h);
    vertex_forget(h);
    vertex_shader_forget(h);
    bc_forget(h);
    g_host_to_guest.erase(h);
    g_free_ids.push_back(id);
    M32(g) = 0xDEAD0000u;
    gfree(g);
}

void com_AddRef(CPU *c) {
    auto *u = (IUnknown *)com_host(ARG(0));
    RET(u->AddRef(), 1);
}

void com_Release(CPU *c) {
    uint32_t g = ARG(0);
    auto *u = (IUnknown *)com_host(g);
    ULONG r = u->Release();
    if (r == 0) com_forget(g);
    RET(r, 1);
}

void com_QueryInterface(CPU *c) {
    auto *u = (IUnknown *)com_host(ARG(0));
    GUID iid;
    memcpy(&iid, GPTR(ARG(1)), sizeof iid);
    void *out = nullptr;
    HRESULT hr = u->QueryInterface(iid, &out);
    if (ARG(2)) M32(ARG(2)) = 0;
    if (SUCCEEDED(hr) && out) {
        int iface = d3d9_iface_from_iid(iid);
        if (iface < 0) iface = (int)M32(ARG(0) + 8); // IUnknown: same object
        M32(ARG(2)) = d3d9_wrap(out, iface);
    }
    RET(hr, 3);
}

int d3d9_iface_from_iid(const GUID &iid) {
#define I(T) if (iid == __uuidof(T)) return IFACE_##T;
    I(IDirect3D9) I(IDirect3DDevice9) I(IDirect3DSwapChain9) I(IDirect3DTexture9) I(IDirect3DCubeTexture9)
    I(IDirect3DVolumeTexture9) I(IDirect3DVolume9) I(IDirect3DSurface9) I(IDirect3DVertexBuffer9)
    I(IDirect3DIndexBuffer9) I(IDirect3DVertexDeclaration9) I(IDirect3DVertexShader9) I(IDirect3DPixelShader9)
    I(IDirect3DStateBlock9) I(IDirect3DQuery9)
#undef I
    if (iid == __uuidof(IDirect3DBaseTexture9)) return IFACE_IDirect3DBaseTexture9;
    return -1;
}

uint32_t d3d9_wrap(void *host, int iface) {
    if (!host) return 0;
    if (iface == IFACE_IDirect3DBaseTexture9) {
        switch (((IDirect3DBaseTexture9 *)host)->GetType()) {
        case D3DRTYPE_CUBETEXTURE: iface = IFACE_IDirect3DCubeTexture9; break;
        case D3DRTYPE_VOLUMETEXTURE: iface = IFACE_IDirect3DVolumeTexture9; break;
        default: iface = IFACE_IDirect3DTexture9; break;
        }
    }
    return com_wrap(host, iface);
}

// ---------------------------------------------------------------- structs
extern "C" int touch_available(void);

static void pp_from_guest(uint32_t g, D3DPRESENT_PARAMETERS *pp) {
    memset(pp, 0, sizeof *pp);
    pp->BackBufferWidth = M32(g + 0);
    pp->BackBufferHeight = M32(g + 4);
    pp->BackBufferFormat = (D3DFORMAT)M32(g + 8);
    pp->BackBufferCount = M32(g + 12);
    pp->MultiSampleType = D3DMULTISAMPLE_NONE;
    pp->MultiSampleQuality = 0;
    pp->SwapEffect = (D3DSWAPEFFECT)M32(g + 24);
    pp->hDeviceWindow = (HWND)platform_window();
    pp->Windowed = TRUE; // the platform layer owns the (fullscreen) window
    pp->EnableAutoDepthStencil = M32(g + 36);
    pp->AutoDepthStencilFormat = (D3DFORMAT)M32(g + 40);
    pp->Flags = M32(g + 44);
    pp->FullScreen_RefreshRateInHz = 0;
    pp->PresentationInterval = M32(g + 52);
    // The VSync menu item controls the touch overlay instead (touch.cpp).
    // Phones always present with vsync; desktop test runs never wait for it.
    if (touch_available())
#ifdef __ANDROID__
        pp->PresentationInterval = D3DPRESENT_INTERVAL_ONE;
#else
        pp->PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
#endif
    if (pp->BackBufferFormat == D3DFMT_UNKNOWN) pp->BackBufferFormat = D3DFMT_X8R8G8B8;
}

static void pp_to_guest(const D3DPRESENT_PARAMETERS *pp, uint32_t g) {
    M32(g + 0) = pp->BackBufferWidth;
    M32(g + 4) = pp->BackBufferHeight;
    M32(g + 8) = pp->BackBufferFormat;
    M32(g + 12) = pp->BackBufferCount;
}

// ---------------------------------------------------------------- IDirect3D9
void B_IDirect3D9_GetAdapterMonitor(CPU *c) { RET(0x00010001u, 2); }

void B_IDirect3D9_CheckDeviceMultiSampleType(CPU *c) {
    // MSAA render targets break world brush / post-process passes on mobile Vulkan drivers.
    D3DMULTISAMPLE_TYPE mst = (D3DMULTISAMPLE_TYPE)ARG(5);
    if (mst != D3DMULTISAMPLE_NONE) {
        if (ARG(6)) M32(ARG(6)) = 0;
        RET(D3DERR_NOTAVAILABLE, 7);
    }
    IDirect3D9 *self = (IDirect3D9 *)com_host(ARG(0));
    auto r = bridge_call(self, &IDirect3D9::CheckDeviceMultiSampleType,
                         ARG(1), ARG(2), ARG(3), ARG(4), ARG(5), GPTR(ARG(6)));
    RET((uint32_t)r, 7);
}

// The game picks its shaders and default quality by GPU vendor. On a vendor
// it does not know (Qualcomm on phones) it compiles shaders at runtime with
// D3DCompiler; as NVIDIA/Intel/AMD it creates ~1700 prebuilt shaders up front,
// which takes minutes on a phone. So the real adapter is reported by default
// (0.1.5 behaviour). save/gpu_vendor.txt or LB_GPU_VENDOR: keep (default),
// intel, nvidia, amd.
static const char *gpu_vendor_choice() {
    static char v[16];
    if (v[0]) return v;
    snprintf(v, sizeof v, "keep");
    const char *e = getenv("LB_GPU_VENDOR");
    if (e && *e) snprintf(v, sizeof v, "%s", e);
    else {
        char path[1100];
        snprintf(path, sizeof path, "%s/gpu_vendor.txt", g_save_dir);
        if (FILE *f = fopen(path, "r")) {
            char w[16] = "";
            if (fscanf(f, "%15s", w) == 1) snprintf(v, sizeof v, "%s", w);
            fclose(f);
        }
    }
    for (char *p = v; *p; p++) *p = (char)tolower((unsigned char)*p);
    return v;
}

void B_IDirect3D9_GetAdapterIdentifier(CPU *c) {
    auto *d3d = (IDirect3D9 *)com_host(ARG(0));
    if (g_d3d_trace) d3d_trace(c, "IDirect3D9::GetAdapterIdentifier", 3);
    auto *id = (D3DADAPTER_IDENTIFIER9 *)GPTR(ARG(3));
    HRESULT hr = d3d->GetAdapterIdentifier(ARG(1), ARG(2), id);
    const char *v = gpu_vendor_choice();
    if (SUCCEEDED(hr) && id && strcmp(v, "keep")) {
        uint32_t ven = 0x8086, dev = 0x5912;                     // Intel HD 630
        if (!strcmp(v, "nvidia")) ven = 0x10DE, dev = 0x1C82;   // GTX 1050 Ti
        else if (!strcmp(v, "amd")) ven = 0x1002, dev = 0x67DF; // RX 480
        LOG("GPU vendor %04x device %04x reported as %s %04x:%04x", (unsigned)id->VendorId,
            (unsigned)id->DeviceId, v, ven, dev);
        id->VendorId = ven;
        id->DeviceId = dev;
    }
    if (SUCCEEDED(hr) && id && g_save_dir[0]) {
        static bool s_saved_id = false;
        if (!s_saved_id) {
            s_saved_id = true;
            char id_path[1100];
            snprintf(id_path, sizeof id_path, "%s/adapter_id.txt", g_save_dir);
            if (FILE *af = fopen(id_path, "w")) {
                fprintf(af, "%u %u\n", (unsigned)id->VendorId, (unsigned)id->DeviceId);
                fclose(af);
            }
            LOG("D3D9 adapter id: VendorId=0x%04x (%u) DeviceId=0x%04x (%u) Desc='%s'",
                (unsigned)id->VendorId, (unsigned)id->VendorId,
                (unsigned)id->DeviceId, (unsigned)id->DeviceId, id->Description);
        }
    }
    RET((uint32_t)hr, 4);
}

// Display modes: a fixed list of heights at the aspect ratio chosen in the
// launcher (<save>/display.cfg, "an ad"; "0 0" = the screen's own). The
// launcher offers the same list as "Resolution" and writes the chosen one to
// SkyrimPrefs.ini (the game only accepts a size that is in this list). The
// chosen mode becomes the back buffer, which dxvk scales up to the window,
// letterboxed when its aspect differs from the screen's (see view_rect).
static const uint32_t k_mode_heights[] = {1080, 900, 720, 648, 576, 540, 480, 432, 360, 288, 270, 216, 180, 144, 108};
static int g_aspect_n = -1, g_aspect_d;
static void forced_res(uint32_t *fw, uint32_t *fh) {
    const char *ew = getenv("L4D2_FORCE_W");
    const char *eh = getenv("L4D2_FORCE_H");
    int w = ew ? atoi(ew) : 0;
    int h = eh ? atoi(eh) : 0;
    if (w >= 320 && w <= 3840 && h >= 240 && h <= 2160) {
        *fw = (uint32_t)w;
        *fh = (uint32_t)h;
    } else {
        *fw = *fh = 0;
    }
}
static void mode_aspect(int ww, int wh, int64_t *an, int64_t *ad) {
    if (g_aspect_n < 0) {
        g_aspect_n = g_aspect_d = 0;
        const char *ean = getenv("L4D2_ASPECT_N");
        const char *ead = getenv("L4D2_ASPECT_D");
        if (ean && ead && ean[0] && ead[0]) {
            int n = atoi(ean), d = atoi(ead);
            if (n > 0 && d > 0) { g_aspect_n = n; g_aspect_d = d; }
        } else {
            char path[1024];
            snprintf(path, sizeof path, "%s/display.cfg", g_save_dir);
            if (FILE *f = fopen(path, "r")) {
                if (fscanf(f, "%d %d", &g_aspect_n, &g_aspect_d) != 2 || g_aspect_n <= 0 || g_aspect_d <= 0)
                    g_aspect_n = g_aspect_d = 0;
                fclose(f);
            }
        }
        LOG("display aspect %d:%d", g_aspect_n, g_aspect_d);
    }
    *an = g_aspect_n ? g_aspect_n : ww;
    *ad = g_aspect_n ? g_aspect_d : wh;
}
static uint32_t mode_count(int *ww, int *wh, int64_t *an, int64_t *ad, uint32_t *top) {
    *ww = 1280; *wh = 720;
    SDL_GetWindowSize((SDL_Window *)platform_window(), ww, wh);
    mode_aspect(*ww, *wh, an, ad);
    int64_t t = (int64_t)*ww * *ad / *an;
    *top = (uint32_t)(t < *wh ? t : *wh);
    uint32_t n = 1;  // the largest size that fits the window
    for (uint32_t h : k_mode_heights) if (h < *top) n++;
    uint32_t fw = 0, fh = 0;
    forced_res(&fw, &fh);
    if (fw > 0 && fh > 0) n++;
    return n;
}
static uint32_t mode_count() { int ww, wh; int64_t an, ad; uint32_t top; return mode_count(&ww, &wh, &an, &ad, &top); }
extern "C" void bridge_scaled_mode(uint32_t i, uint32_t *w, uint32_t *h) {
    int ww, wh;
    int64_t an, ad;
    uint32_t top, k = 0;
    mode_count(&ww, &wh, &an, &ad, &top);
    uint32_t fw = 0, fh = 0;
    forced_res(&fw, &fh);
    if (fw > 0 && fh > 0) {
        if (i == 0) { *w = fw; *h = fh; return; }
        i--;
    }
    *h = top;
    *w = (uint32_t)(top * an / ad) & ~1u;
    if (i == 0) return;
    for (uint32_t mh : k_mode_heights) {
        if (mh >= top) continue;
        if (++k == i) { *h = mh; *w = (uint32_t)(mh * an / ad) & ~1u; return; }
    }
}

// The back buffer size (from CreateDevice/Reset) and the part of the window
// it is shown in: respects launcher Aspect Ratio (0:0 = fullscreen stretch, or letterbox to an:ad).
static uint32_t g_bb_w, g_bb_h;
static int g_win_pw, g_win_ph;

static void window_pixel_size(int *ww, int *wh) {
    int w = 0, h = 0;
    SDL_Window *win = (SDL_Window *)platform_window();
    if (win) {
        SDL_GetWindowSizeInPixels(win, &w, &h);
        if (w <= 0 || h <= 0) SDL_GetWindowSize(win, &w, &h);
    }
    *ww = w > 0 ? w : 1280;
    *wh = h > 0 ? h : 720;
}

extern "C" void bridge_on_window_resized(void) {
    int pw = 0, ph = 0;
    window_pixel_size(&pw, &ph);
    if (pw != g_win_pw || ph != g_win_ph) {
        LOG("Display surface size updated: %dx%d -> %dx%d", g_win_pw, g_win_ph, pw, ph);
        g_win_pw = pw;
        g_win_ph = ph;
        touch_reset();
    }
}

static RECT view_rect(int *out_pw = nullptr, int *out_ph = nullptr) {
    int ww = 1280, wh = 720;
    window_pixel_size(&ww, &wh);
    if (out_pw) *out_pw = ww;
    if (out_ph) *out_ph = wh;
    RECT r = {0, 0, ww, wh};
    if (!g_bb_w || !g_bb_h) return r;
    int64_t an = 0, ad = 0;
    mode_aspect(ww, wh, &an, &ad);
    if (g_aspect_n == 0 && g_aspect_d == 0) {
        // Explicit Fullscreen Fill: stretch backbuffer edge-to-edge across the display
        return r;
    }
    int64_t w = (int64_t)wh * an / ad, h = wh;
    if (w > ww) { w = ww; h = (int64_t)ww * ad / an; }
    if (ww - w <= 2 && wh - h <= 2) return r;
    r.left = (LONG)((ww - w) / 2);
    r.top = (LONG)((wh - h) / 2);
    r.right = r.left + (LONG)w;
    r.bottom = r.top + (LONG)h;
    return r;
}
// The same rectangle in 0..1 window coordinates, for the touch overlay.
extern "C" void bridge_view_rect(float *x0, float *y0, float *x1, float *y1) {
    int ww = 1280, wh = 720;
    RECT r = view_rect(&ww, &wh);
    *x0 = (float)r.left / ww; *x1 = (float)r.right / ww;
    *y0 = (float)r.top / wh; *y1 = (float)r.bottom / wh;
}

void B_IDirect3D9_GetAdapterModeCount(CPU *c) { RET(mode_count(), 3); }
void B_IDirect3D9_EnumAdapterModes(CPU *c) {
    /* (this, adapter, format, mode, D3DDISPLAYMODE *) */
    uint32_t i = ARG(3), p = ARG(4);
    if (i >= mode_count()) RET(D3DERR_INVALIDCALL, 5);
    uint32_t w, h;
    bridge_scaled_mode(i, &w, &h);
    M32(p) = w;
    M32(p + 4) = h;
    M32(p + 8) = rt_target_refresh_rate();
    M32(p + 12) = ARG(2) ? ARG(2) : D3DFMT_X8R8G8B8;
    RET(0, 5);
}

// The game sizes its first-run default config from the desktop mode, so
// never let this fail: fall back to the platform window's size.
void B_IDirect3D9_GetAdapterDisplayMode(CPU *c) {
    auto *d3d = (IDirect3D9 *)com_host(ARG(0));
    D3DDISPLAYMODE m = {};
    HRESULT hr = d3d->GetAdapterDisplayMode(ARG(1), &m);
    if (FAILED(hr) || !m.Width || !m.Height) {
        int w = 1280, h = 720;
        SDL_GetWindowSize((SDL_Window *)platform_window(), &w, &h);
        m.Width = (UINT)w;
        m.Height = (UINT)h;
        m.RefreshRate = rt_target_refresh_rate();
        m.Format = D3DFMT_X8R8G8B8;
        LOG("GetAdapterDisplayMode failed (%08x); using %ux%u", (unsigned)hr, m.Width, m.Height);
    }
    uint32_t fw = 0, fh = 0;
    forced_res(&fw, &fh);
    if (fw > 0 && fh > 0) {
        m.Width = fw;
        m.Height = fh;
    }
    if (!m.Format) m.Format = D3DFMT_X8R8G8B8;
    uint32_t p = ARG(2);
    M32(p) = m.Width;
    M32(p + 4) = m.Height;
    M32(p + 8) = m.RefreshRate ? m.RefreshRate : rt_target_refresh_rate();
    M32(p + 12) = m.Format;
    RET(0, 3);
}

void B_IDirect3D9_CreateDevice(CPU *c) {
    rt_performance_reset();
    auto *d3d = (IDirect3D9 *)com_host(ARG(0));
    D3DPRESENT_PARAMETERS pp;
    pp_from_guest(ARG(5), &pp);
    uint32_t fw = 0, fh = 0;
    forced_res(&fw, &fh);
    if (fw > 0 && fh > 0 && (pp.BackBufferWidth != fw || pp.BackBufferHeight != fh)) {
        LOG("CreateDevice clamping guest %ux%u -> forced %ux%u",
            pp.BackBufferWidth, pp.BackBufferHeight, fw, fh);
        pp.BackBufferWidth = fw;
        pp.BackBufferHeight = fh;
    }
    LOG("CreateDevice %ux%u fmt=%d ds=%d/%d windowed(guest)=%u flags=%x interval=%x",
        pp.BackBufferWidth, pp.BackBufferHeight, pp.BackBufferFormat, pp.EnableAutoDepthStencil,
        pp.AutoDepthStencilFormat, M32(ARG(5) + 32), ARG(4), pp.PresentationInterval);
    IDirect3DDevice9 *dev = nullptr;
    DWORD flags = ARG(4) | D3DCREATE_MULTITHREADED;
    vpost_sync_source_size(pp.BackBufferWidth, pp.BackBufferHeight);
    rt_host_affinity_begin();
    HRESULT hr = d3d->CreateDevice(ARG(1), (D3DDEVTYPE)ARG(2), (HWND)platform_window(), flags, &pp, &dev);
    rt_host_affinity_end();
    pp_to_guest(&pp, ARG(5));
    if (SUCCEEDED(hr)) {
        g_bb_w = pp.BackBufferWidth; g_bb_h = pp.BackBufferHeight;
        user32_set_screen(g_bb_w, g_bb_h);
        vpost_sync_source_size(g_bb_w, g_bb_h);
    }
    if (SUCCEEDED(hr)) rt_perf_display(pp.BackBufferWidth, pp.BackBufferHeight);
    if (SUCCEEDED(hr)) { extern void hud_screen_device(IDirect3DDevice9 *); hud_screen_device(dev); }
    if (ARG(6)) M32(ARG(6)) = SUCCEEDED(hr) ? d3d9_wrap(dev, IFACE_IDirect3DDevice9) : 0;
    LOG("CreateDevice -> %08x", (uint32_t)hr);
    RET(hr, 7);
}

// ---------------------------------------------------------------- device
void B_IDirect3DDevice9_GetCreationParameters(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    D3DDEVICE_CREATION_PARAMETERS p;
    HRESULT hr = d->GetCreationParameters(&p);
    uint32_t g = ARG(1);
    M32(g) = p.AdapterOrdinal;
    M32(g + 4) = p.DeviceType;
    M32(g + 8) = 0x00010010u;
    M32(g + 12) = p.BehaviorFlags;
    RET(hr, 2);
}

void B_IDirect3DDevice9_CreateAdditionalSwapChain(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    D3DPRESENT_PARAMETERS pp;
    pp_from_guest(ARG(1), &pp);
    IDirect3DSwapChain9 *sc = nullptr;
    HRESULT hr = d->CreateAdditionalSwapChain(&pp, &sc);
    pp_to_guest(&pp, ARG(1));
    if (ARG(2)) M32(ARG(2)) = d3d9_wrap(sc, IFACE_IDirect3DSwapChain9);
    RET(hr, 3);
}

void B_IDirect3DDevice9_Reset(CPU *c) {
    rt_performance_reset();
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    D3DPRESENT_PARAMETERS pp;
    pp_from_guest(ARG(1), &pp);
    uint32_t fw = 0, fh = 0;
    forced_res(&fw, &fh);
    if (fw > 0 && fh > 0 && (pp.BackBufferWidth != fw || pp.BackBufferHeight != fh)) {
        pp.BackBufferWidth = fw;
        pp.BackBufferHeight = fh;
    }
    pp.SwapEffect = D3DSWAPEFFECT_DISCARD;
    pp.BackBufferCount = 1;
    pp.Windowed = TRUE;
    pp.FullScreen_RefreshRateInHz = 0;
    pp.MultiSampleType = D3DMULTISAMPLE_NONE;
    pp.MultiSampleQuality = 0;
    vpost_sync_source_size(pp.BackBufferWidth, pp.BackBufferHeight);
    { extern void hud_screen_reset(void); hud_screen_reset(); }
    touch_reset();
    vertex_reset();
    rt_host_affinity_begin();
    HRESULT hr = d->Reset(&pp);
    if (FAILED(hr)) {
        LOG("Reset initial attempt failed (%08x); retrying safe A8R8G8B8/D24S8 params", (uint32_t)hr);
        pp.BackBufferFormat = D3DFMT_A8R8G8B8;
        pp.AutoDepthStencilFormat = D3DFMT_D24S8;
        hr = d->Reset(&pp);
    }
    rt_host_affinity_end();
    pp_to_guest(&pp, ARG(1));
    if (SUCCEEDED(hr)) {
        g_bb_w = pp.BackBufferWidth; g_bb_h = pp.BackBufferHeight;
        user32_set_screen(g_bb_w, g_bb_h);
        vpost_sync_source_size(g_bb_w, g_bb_h);
        input_request_gfx_resync();
    }
    LOG("Reset %ux%u -> %08x", pp.BackBufferWidth, pp.BackBufferHeight, (uint32_t)hr);
    if(SUCCEEDED(hr))draw_capture_reset(d);
    if (SUCCEEDED(hr)) rt_perf_display(pp.BackBufferWidth, pp.BackBufferHeight);
    RET(hr, 2);
}

// LB_D3DTRACE=from:to logs every generated bridge call made during those
// frames (counted by Present) to stderr.
int g_d3d_trace;
static int g_frame, g_trace_from = -1, g_trace_to = -1;

void d3d_trace(CPU *c, const char *name, int nargs) {
    fprintf(stderr, "D3D %d %s", g_frame, name);
    for (int i = 1; i <= nargs; i++) fprintf(stderr, " %x", ARG(i));
    if (strstr(name, "ConstantF") && ARG(2))
        for (uint32_t i = 0; i < ARG(3) * 4 && i < 64; i++)
            fprintf(stderr, "%s%g", i % 4 ? " " : " | ", *(float *)GPTR(ARG(2) + 4 * i));
    if (strstr(name, "SetTransform") && ARG(2))
        for (uint32_t i = 0; i < 16; i++)
            fprintf(stderr, "%s%g", i % 4 ? " " : " | ", *(float *)GPTR(ARG(2) + 4 * i));
    fprintf(stderr, "\n");
}

// LB_BISECT=F: on frame F+2k, skip the k-th draw call of the frame and save
// a screenshot after presenting it (finds which draw produces an artefact).
int g_bisect;
static int g_bisect_from = -1, g_draw_no;

bool d3d_skip_draw(void) {
    int k = g_frame - g_bisect_from;
    return k >= 0 && !(k & 1) && g_draw_no++ == k / 2;
}

static void bisect_present(void) {
    if (g_bisect_from < 0) {
        const char *e = getenv("LB_BISECT");
        g_bisect_from = e ? atoi(e) : 1 << 30;
    }
    int k = g_frame - 1 - g_bisect_from;
    if (k >= 0 && !(k & 1) && g_bisect) {
        char cmd[256];
        snprintf(cmd, sizeof cmd, "import -window root %s/skip_%03d.png",
                 getenv("LB_BISECT_DIR") ? getenv("LB_BISECT_DIR") : ".", k / 2);
        if (system(cmd)) {}
    }
    g_draw_no = 0;
    g_bisect = g_frame >= g_bisect_from && g_frame < g_bisect_from + 160;
}

extern "C" void rt_hybrid_sync_cpu(CPU *);

void B_IDirect3DDevice9_Present(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    if (g_trace_from < 0) {
        const char *e = getenv("LB_D3DTRACE");
        g_trace_from = 1 << 30;
        if (e) sscanf(e, "%d:%d", &g_trace_from, &g_trace_to);
    }
    g_frame++;
    g_d3d_trace = g_frame >= g_trace_from && g_frame <= g_trace_to;
    if (g_d3d_trace) fprintf(stderr, "D3D %d Present\n", g_frame);
    touch_draw(d);
    { extern void hud_screen_present(IDirect3DDevice9 *); hud_screen_present(d); }
    int pw = 0, ph = 0;
    RECT vr = view_rect(&pw, &ph);
    if (pw > 0 && ph > 0) {
        vpost_sync_viewport((float)vr.left / (float)pw, (float)vr.top / (float)ph,
                            (float)vr.right / (float)pw, (float)vr.bottom / (float)ph);
    }
    const bool up_active = (vpost_is_upscaling() != 0);
    const bool has_subrect = !up_active && (vr.left != 0 || vr.top != 0 || vr.right != pw || vr.bottom != ph);
    RECT full_bb = {0, 0, (LONG)g_bb_w, (LONG)g_bb_h};
    const RECT *dst = ARG(2) ? (const RECT *)GPTR(ARG(2)) : (up_active && g_bb_w > 0 && g_bb_h > 0 ? &full_bb : (has_subrect ? &vr : nullptr));
    uint64_t present_begin = rt_perf_now();
    rt_performance_before_present(present_begin);
    HRESULT hr;
    { StallScope scope(STALL_PRESENT);
      hr = d->Present((const RECT *)GPTR(ARG(1)), dst, nullptr, (const RGNDATA *)GPTR(ARG(4)));
    }
    rt_renderer_presented((int32_t)hr);
    rt_draw_capture_frame();
    rt_perf_frame(present_begin, (int32_t)hr);
    platform_present_hook();
    rt_performance_after_present();
    rt_hybrid_sync_cpu(c);
    bisect_present();
    RET(hr, 5);
}

void B_IDirect3DDevice9_GetNPatchMode(CPU *c) {
    auto *d = (IDirect3DDevice9 *)com_host(ARG(0));
    fpush(c, d->GetNPatchMode());
    RET(0, 1);
}

void B_IDirect3DSwapChain9_Present(CPU *c) {
    auto *s = (IDirect3DSwapChain9 *)com_host(ARG(0));
    IDirect3DDevice9 *device = nullptr;
    if (SUCCEEDED(s->GetDevice(&device)) && device) {
        touch_draw(device);
        device->Release();
    }
    int pw = 0, ph = 0;
    RECT vr = view_rect(&pw, &ph);
    if (pw > 0 && ph > 0) {
        vpost_sync_viewport((float)vr.left / (float)pw, (float)vr.top / (float)ph,
                            (float)vr.right / (float)pw, (float)vr.bottom / (float)ph);
    }
    const bool up_active = (vpost_is_upscaling() != 0);
    const bool has_subrect = !up_active && (vr.left != 0 || vr.top != 0 || vr.right != pw || vr.bottom != ph);
    RECT full_bb = {0, 0, (LONG)g_bb_w, (LONG)g_bb_h};
    const RECT *dst = ARG(2) ? (const RECT *)GPTR(ARG(2)) : (up_active && g_bb_w > 0 && g_bb_h > 0 ? &full_bb : (has_subrect ? &vr : nullptr));
    uint64_t present_begin = rt_perf_now();
    rt_performance_before_present(present_begin);
    HRESULT hr;
    { StallScope scope(STALL_PRESENT);
      hr = s->Present((const RECT *)GPTR(ARG(1)), dst, nullptr, (const RGNDATA *)GPTR(ARG(4)), ARG(5));
    }
    rt_renderer_presented((int32_t)hr);
    rt_draw_capture_frame();
    rt_perf_frame(present_begin, (int32_t)hr);
    platform_present_hook();
    rt_performance_after_present();
    rt_hybrid_sync_cpu(c);
    RET(hr, 6);
}

void B_IDirect3DSwapChain9_GetPresentParameters(CPU *c) {
    auto *s = (IDirect3DSwapChain9 *)com_host(ARG(0));
    D3DPRESENT_PARAMETERS pp;
    HRESULT hr = s->GetPresentParameters(&pp);
    uint32_t g = ARG(1);
    M32(g + 0) = pp.BackBufferWidth;
    M32(g + 4) = pp.BackBufferHeight;
    M32(g + 8) = pp.BackBufferFormat;
    M32(g + 12) = pp.BackBufferCount;
    M32(g + 16) = pp.MultiSampleType;
    M32(g + 20) = pp.MultiSampleQuality;
    M32(g + 24) = pp.SwapEffect;
    M32(g + 28) = 0x00010010u;
    M32(g + 32) = pp.Windowed;
    M32(g + 36) = pp.EnableAutoDepthStencil;
    M32(g + 40) = pp.AutoDepthStencilFormat;
    M32(g + 44) = pp.Flags;
    M32(g + 48) = pp.FullScreen_RefreshRateInHz;
    M32(g + 52) = pp.PresentationInterval;
    RET(hr, 2);
}

// Sources may be system-memory textures written through a persistent lock
// pointer; push those writes to the host first.
void B_IDirect3DDevice9_UpdateTexture(CPU *c) {
    auto *dev = (IDirect3DDevice9 *)com_host(ARG(0));
    auto *src = (IDirect3DBaseTexture9 *)com_host(ARG(1));
    auto *dst = (IDirect3DBaseTexture9 *)com_host(ARG(2));
    shadow_flush(src);
    RET(dev->UpdateTexture(src, dst), 3);
}

void B_IDirect3DDevice9_UpdateSurface(CPU *c) {
    auto *dev = (IDirect3DDevice9 *)com_host(ARG(0));
    auto *src = (IDirect3DSurface9 *)com_host(ARG(1));
    auto *dst = (IDirect3DSurface9 *)com_host(ARG(3));
    shadow_flush(src);
    RET(dev->UpdateSurface(src, (const RECT *)GPTR(ARG(2)), dst, (const POINT *)GPTR(ARG(4))), 5);
}

// ---------------------------------------------------------------- locks
// Guest code cannot address host memory, so every lock hands the guest a
// shadow copy in guest memory and copies it back on unlock.
namespace {
struct Shadow {
    uint32_t guest; void *host; size_t size; DWORD flags; bool persist; pthread_t th;
    uint64_t *generation = nullptr;
    BufferDirtyHistory *history = nullptr;
    uint32_t offset = 0, total = 0;
};
// A resource can be locked several times at once (nested locks of buffer
// ranges, or locks from several threads): every lock keeps its own shadow,
// and an unlock ends the newest one taken by the same thread.
std::map<std::pair<void *, uint32_t>, std::vector<Shadow>> g_shadows;
std::mutex g_shadow_lock;

// System-memory textures keep one guest buffer for their whole life: games
// (and Bink's frame buffers) keep writing through the pointer after unlock,
// which is valid on Windows for D3DPOOL_SYSTEMMEM. The buffer is copied to
// the host object on unlock and again before it is used as an update source.
struct Persist { uint32_t guest; size_t size; std::function<void(const uint8_t *)> upload; };
std::map<std::pair<void *, uint32_t>, Persist> g_persist;

uint32_t shadow_begin(void *obj, uint32_t sub, void *hostbits, size_t size, DWORD flags,
                      std::function<void(const uint8_t *)> upload = nullptr) {
    StallScope allocation(STALL_SHADOW_ALLOC, size);
    uint32_t g = 0;
    bool persist = upload != nullptr;
    StallGuard l(g_shadow_lock, STALL_SHADOW_WAIT);
    if (persist) {
        auto it = g_persist.find({obj, sub});
        if (it != g_persist.end() && it->second.size == size) {
            g = it->second.guest; // guest copy is authoritative
        } else {
            if (it != g_persist.end()) gfree(it->second.guest);
            g = gmalloc((uint32_t)size + 16);
            if (!g) rt_fatal("out of guest memory for a %zu byte lock", size);
            memcpy(MEM + g, hostbits, size);
            g_persist[{obj, sub}] = Persist{g, size, upload};
        }
    } else {
        g = gmalloc((uint32_t)size + 16);
        if (!g) rt_fatal("out of guest memory for a %zu byte lock", size);
        if (!(flags & D3DLOCK_DISCARD)) memcpy(MEM + g, hostbits, size);
    }
    {
        uint64_t begin = rt_stall_begin();
        auto entry = g_shadows.try_emplace({obj, sub});
        entry.first->second.push_back(Shadow{g, hostbits, size, flags, persist, pthread_self()});
        if (begin) rt_stall_finish(STALL_SHADOW_METADATA, begin, entry.second);
    }
    return g;
}

bool shadow_end(void *obj, uint32_t sub) {
    Shadow s;
    {
        StallGuard l(g_shadow_lock, STALL_SHADOW_WAIT);
        auto it = g_shadows.find({obj, sub});
        if (it == g_shadows.end() || it->second.empty()) return false;
        auto &v = it->second;
        size_t k = v.size() - 1;
        for (size_t j = v.size(); j-- > 0;)
            if (pthread_equal(v[j].th, pthread_self())) { k = j; break; }
        s = v[k];
        v.erase(v.begin() + k);
        if (v.empty() && !rt_shadow_reuse_enabled) g_shadows.erase(it);
        // Guest writes are complete before Unlock. Publish the mirror's dirty
        // generation under its existing lock, without a second vertex-cache
        // lookup/lock. Read-only locks cannot invalidate converted vertices.
        if (s.generation && !(s.flags & D3DLOCK_READONLY)) {
            ++*s.generation;
            s.history->record(*s.generation, s.offset, uint32_t(s.size), s.total,
                              (s.flags & D3DLOCK_DISCARD) != 0);
        }
    }
    if (!(s.flags & D3DLOCK_READONLY)) memcpy(s.host, MEM + s.guest, s.size);
    if (!s.persist) {
        gfree(s.guest);
        if (!(s.flags & D3DLOCK_READONLY)) {
            StallGuard l(g_shadow_lock, STALL_SHADOW_WAIT);
            auto pit = g_persist.find({obj, sub});
            if (pit != g_persist.end()) {
                gfree(pit->second.guest);
                g_persist.erase(pit);
            }
        }
    }
    return true;
}

// Vertex/index buffers keep a guest mirror of their whole contents. A lock
// hands out the mirror at the locked offset and the unlock copies the locked
// range back, so a NOOVERWRITE lock of a big range that writes only part of
// it leaves the rest intact, without reading the (write-combined) mapping.
struct BufferMirror { uint32_t guest, size; uint64_t generation = 0; BufferDirtyHistory history; };
std::map<void *, BufferMirror> g_bufmirror;

uint32_t buffer_shadow(void *obj, uint32_t total, uint32_t off, void *hostbits, uint32_t size, DWORD flags) {
    StallGuard l(g_shadow_lock, STALL_SHADOW_WAIT);
    auto it = g_bufmirror.find(obj);
    if (it == g_bufmirror.end() || it->second.size != total) {
        if (it != g_bufmirror.end()) gfree(it->second.guest);
        uint32_t g = gmalloc(total + 16);
        if (!g) rt_fatal("out of guest memory for a %u byte buffer", total);
        memset(MEM + g, 0, total);
        // the first lock sees what the buffer holds (zero for a new buffer)
        if (!(flags & D3DLOCK_DISCARD)) memcpy(MEM + g + off, hostbits, size);
        it = g_bufmirror.insert_or_assign(obj, BufferMirror{g, total}).first;
    }
    uint32_t g = it->second.guest + off;
    {
        uint64_t begin = rt_stall_begin();
        auto entry = g_shadows.try_emplace({obj, 0});
        entry.first->second.push_back(Shadow{g, hostbits, size, flags, true, pthread_self(),
                                          &it->second.generation, &it->second.history, off, total});
        if (begin) rt_stall_finish(STALL_SHADOW_METADATA, begin, entry.second);
    }
    return g;
}
}

bool buffer_guest_copy(void *obj, uint32_t *guest, uint32_t *size, uint64_t *generation) {
    StallGuard l(g_shadow_lock, STALL_SHADOW_WAIT);
    auto it = g_bufmirror.find(obj);
    if (it == g_bufmirror.end()) return false;
    *guest = it->second.guest;
    *size = it->second.size;
    *generation = it->second.generation;
    return true;
}

bool buffer_guest_snapshot(void *obj, uint64_t since, BufferDirtySnapshot *out) {
    StallGuard l(g_shadow_lock, STALL_SHADOW_WAIT);
    auto it = g_bufmirror.find(obj);
    if (it == g_bufmirror.end()) return false;
    *out = {};
    out->guest = it->second.guest; out->bytes = it->second.size;
    out->generation = it->second.generation;
    it->second.history.snapshot(since, *out);
    return true;
}

// Pushes guest-side writes made since the last unlock into the host object.
void shadow_flush(void *obj) {
    std::vector<std::pair<const uint8_t *, std::function<void(const uint8_t *)>>> todo;
    {
        StallGuard l(g_shadow_lock, STALL_SHADOW_WAIT);
        for (auto it = g_persist.lower_bound({obj, 0});
             it != g_persist.end() && it->first.first == obj; ++it) {
                auto active = g_shadows.find(it->first);
                if (active == g_shadows.end() || active->second.empty())
                    todo.push_back({MEM + it->second.guest, it->second.upload});
        }
    }
    for (auto &t : todo) t.second(t.first);
}

void shadow_forget(void *obj) {
    StallGuard l(g_shadow_lock, STALL_SHADOW_WAIT);
    for (auto it = g_shadows.lower_bound({obj, 0});
         it != g_shadows.end() && it->first.first == obj;) {
        if (it->second.empty()) it = g_shadows.erase(it);
        else ++it;
    }
    auto bm = g_bufmirror.find(obj);
    if (bm != g_bufmirror.end()) { gfree(bm->second.guest); g_bufmirror.erase(bm); }
    for (auto it = g_persist.lower_bound({obj, 0});
         it != g_persist.end() && it->first.first == obj;) {
        gfree(it->second.guest); it = g_persist.erase(it);
    }
}

namespace {
bool is_block_format(D3DFORMAT f) {
    switch ((uint32_t)f) {
    case D3DFMT_DXT1: case D3DFMT_DXT2: case D3DFMT_DXT3: case D3DFMT_DXT4: case D3DFMT_DXT5:
    case MAKEFOURCC('A', 'T', 'I', '1'): case MAKEFOURCC('A', 'T', 'I', '2'):
        return true;
    default:
        return false;
    }
}

uint32_t format_bits(D3DFORMAT f) {
    switch ((uint32_t)f) {
    case D3DFMT_A8: case D3DFMT_L8: case D3DFMT_P8: case D3DFMT_A4L4: case D3DFMT_R3G3B2: return 8;
    case D3DFMT_R5G6B5: case D3DFMT_X1R5G5B5: case D3DFMT_A1R5G5B5: case D3DFMT_A4R4G4B4: case D3DFMT_X4R4G4B4:
    case D3DFMT_A8L8: case D3DFMT_L16: case D3DFMT_R16F: case D3DFMT_V8U8: case D3DFMT_A8R3G3B2:
    case D3DFMT_D16: case D3DFMT_D16_LOCKABLE: case D3DFMT_L6V5U5: return 16;
    case D3DFMT_R8G8B8: return 24;
    case D3DFMT_A16B16G16R16: case D3DFMT_A16B16G16R16F: case D3DFMT_G32R32F: case D3DFMT_Q16W16V16U16: return 64;
    case D3DFMT_A32B32G32R32F: return 128;
    default: return 32;
    }
}

// Bytes from the first locked byte to the last: with a rect, pBits points at
// its top-left corner, so the last row ends at its right edge, not a full
// pitch later (copying pitch * h would run past the end of the surface).
size_t rect_bytes(const D3DSURFACE_DESC &desc, const RECT *r, INT pitch) {
    uint32_t h = r ? (uint32_t)(r->bottom - r->top) : desc.Height;
    uint32_t w = r ? (uint32_t)(r->right - r->left) : desc.Width;
    size_t row;
    if (is_block_format(desc.Format)) {
        h = (h + 3) / 4;
        bool b8 = desc.Format == D3DFMT_DXT1 || desc.Format == (D3DFORMAT)MAKEFOURCC('A', 'T', 'I', '1');
        row = (size_t)((w + 3) / 4) * (b8 ? 8 : 16);
    } else {
        row = ((size_t)w * format_bits(desc.Format) + 7) / 8;
    }
    if (!h) return 0;
    if (row > (size_t)pitch) row = (size_t)pitch;
    return (size_t)pitch * (h - 1) + row;
}

void lock_rect_common(CPU *c, void *obj, uint32_t sub, const D3DSURFACE_DESC &desc, HRESULT hr,
                      const D3DLOCKED_RECT &lr, const RECT *r, DWORD flags, uint32_t out,
                      std::function<void(const uint8_t *)> upload = nullptr) {
    if (FAILED(hr)) { M32(out) = 0; M32(out + 4) = 0; return; }
    if (desc.Pool != D3DPOOL_SYSTEMMEM || r) upload = nullptr;
    uint32_t g = shadow_begin(obj, sub, lr.pBits, rect_bytes(desc, r, lr.Pitch), flags, upload);
    M32(out) = (uint32_t)lr.Pitch;
    M32(out + 4) = g;
}
}

void B_IDirect3DSurface9_LockRect(CPU *c) {
    auto *s = (IDirect3DSurface9 *)com_host(ARG(0));
    const RECT *r = (const RECT *)GPTR(ARG(2));
    D3DSURFACE_DESC desc;
    s->GetDesc(&desc);
    void *bt; uint32_t bsub; HRESULT hr;
    if (bc_surface_target(s, &bt, &bsub) &&
        bc_lock(bt, bsub, desc.Width, desc.Height, r, ARG(3), ARG(1),
                [&](D3DLOCKED_RECT *l, const RECT *rr) { return s->LockRect(l, rr, ARG(3)); }, &hr))
        RET(hr, 4);
    D3DLOCKED_RECT lr;
    hr = s->LockRect(&lr, r, ARG(3));
    size_t bytes = rect_bytes(desc, nullptr, lr.Pitch);
    lock_rect_common(c, s, 0, desc, hr, lr, r, ARG(3), ARG(1), [s, bytes](const uint8_t *src) {
        D3DLOCKED_RECT l2;
        if (SUCCEEDED(s->LockRect(&l2, nullptr, 0))) {
            memcpy(l2.pBits, src, bytes);
            s->UnlockRect();
        }
    });
    RET(hr, 4);
}

void B_IDirect3DSurface9_UnlockRect(CPU *c) {
    auto *s = (IDirect3DSurface9 *)com_host(ARG(0));
    void *bt; uint32_t bsub;
    if (bc_surface_target(s, &bt, &bsub)) bc_unlock(bt, bsub);
    shadow_end(s, 0);
    RET(s->UnlockRect(), 1);
}

void B_IDirect3DTexture9_LockRect(CPU *c) {
    auto *t = (IDirect3DTexture9 *)com_host(ARG(0));
    uint32_t level = ARG(1);
    const RECT *r = (const RECT *)GPTR(ARG(3));
    D3DSURFACE_DESC desc;
    t->GetLevelDesc(level, &desc);
    HRESULT hr;
    if (bc_lock(t, level, desc.Width, desc.Height, r, ARG(4), ARG(2),
                [&](D3DLOCKED_RECT *l, const RECT *rr) { return t->LockRect(level, l, rr, ARG(4)); }, &hr))
        RET(hr, 5);
    D3DLOCKED_RECT lr;
    hr = t->LockRect(level, &lr, r, ARG(4));
    size_t bytes = rect_bytes(desc, nullptr, lr.Pitch);
    lock_rect_common(c, t, level, desc, hr, lr, r, ARG(4), ARG(2), [t, level, bytes](const uint8_t *src) {
        D3DLOCKED_RECT l2;
        if (SUCCEEDED(t->LockRect(level, &l2, nullptr, 0))) {
            memcpy(l2.pBits, src, bytes);
            t->UnlockRect(level);
        }
    });
    RET(hr, 5);
}

void B_IDirect3DTexture9_UnlockRect(CPU *c) {
    auto *t = (IDirect3DTexture9 *)com_host(ARG(0));
    bc_unlock(t, ARG(1));
    shadow_end(t, ARG(1));
    RET(t->UnlockRect(ARG(1)), 2);
}

void B_IDirect3DCubeTexture9_LockRect(CPU *c) {
    auto *t = (IDirect3DCubeTexture9 *)com_host(ARG(0));
    uint32_t face = ARG(1), level = ARG(2);
    const RECT *r = (const RECT *)GPTR(ARG(4));
    D3DSURFACE_DESC desc;
    t->GetLevelDesc(level, &desc);
    HRESULT hr;
    if (bc_lock(t, face << 16 | level, desc.Width, desc.Height, r, ARG(5), ARG(3),
                [&](D3DLOCKED_RECT *l, const RECT *rr) { return t->LockRect((D3DCUBEMAP_FACES)face, level, l, rr, ARG(5)); }, &hr))
        RET(hr, 6);
    D3DLOCKED_RECT lr;
    hr = t->LockRect((D3DCUBEMAP_FACES)face, level, &lr, r, ARG(5));
    lock_rect_common(c, t, face << 16 | level, desc, hr, lr, r, ARG(5), ARG(3));
    RET(hr, 6);
}

void B_IDirect3DCubeTexture9_UnlockRect(CPU *c) {
    auto *t = (IDirect3DCubeTexture9 *)com_host(ARG(0));
    bc_unlock(t, ARG(1) << 16 | ARG(2));
    shadow_end(t, ARG(1) << 16 | ARG(2));
    RET(t->UnlockRect((D3DCUBEMAP_FACES)ARG(1), ARG(2)), 3);
}

static void lock_box_common(void *obj, uint32_t sub, const D3DVOLUME_DESC &desc, HRESULT hr,
                            const D3DLOCKED_BOX &lb, const D3DBOX *b, DWORD flags, uint32_t out) {
    if (FAILED(hr)) { M32(out) = M32(out + 4) = M32(out + 8) = 0; return; }
    uint32_t depth = b ? b->Back - b->Front : desc.Depth;
    size_t size = (size_t)lb.SlicePitch * depth;
    uint32_t g = shadow_begin(obj, sub, lb.pBits, size, flags);
    M32(out) = (uint32_t)lb.RowPitch;
    M32(out + 4) = (uint32_t)lb.SlicePitch;
    M32(out + 8) = g;
}

void B_IDirect3DVolumeTexture9_LockBox(CPU *c) {
    auto *t = (IDirect3DVolumeTexture9 *)com_host(ARG(0));
    D3DVOLUME_DESC desc;
    t->GetLevelDesc(ARG(1), &desc);
    D3DLOCKED_BOX lb;
    const D3DBOX *b = (const D3DBOX *)GPTR(ARG(3));
    HRESULT hr = t->LockBox(ARG(1), &lb, b, ARG(4));
    lock_box_common(t, ARG(1), desc, hr, lb, b, ARG(4), ARG(2));
    RET(hr, 5);
}

void B_IDirect3DVolumeTexture9_UnlockBox(CPU *c) {
    auto *t = (IDirect3DVolumeTexture9 *)com_host(ARG(0));
    shadow_end(t, ARG(1));
    RET(t->UnlockBox(ARG(1)), 2);
}

void B_IDirect3DVolume9_LockBox(CPU *c) {
    auto *v = (IDirect3DVolume9 *)com_host(ARG(0));
    D3DVOLUME_DESC desc;
    v->GetDesc(&desc);
    D3DLOCKED_BOX lb;
    const D3DBOX *b = (const D3DBOX *)GPTR(ARG(2));
    HRESULT hr = v->LockBox(&lb, b, ARG(3));
    lock_box_common(v, 0, desc, hr, lb, b, ARG(3), ARG(1));
    RET(hr, 4);
}

void B_IDirect3DVolume9_UnlockBox(CPU *c) {
    auto *v = (IDirect3DVolume9 *)com_host(ARG(0));
    shadow_end(v, 0);
    RET(v->UnlockBox(), 1);
}

template <class B, class D>
static void buffer_lock(CPU *c) {
    auto *b = (B *)com_host(ARG(0));
    uint32_t off = ARG(1), size = ARG(2), flags = ARG(4);
    D desc;
    b->GetDesc(&desc);
    if (off > desc.Size) off = desc.Size;
    if (size == 0 || (uint64_t)off + size > desc.Size) size = desc.Size - off;
    void *p = nullptr;
    uint64_t begin = rt_stall_begin();
    HRESULT hr = b->Lock(off, size, &p, flags);
    if (begin) rt_stall_finish(STALL_BUFFER_LOCK, begin, size);
    if (FAILED(hr) || !p) { M32(ARG(3)) = 0; RET(hr, 5); }
    M32(ARG(3)) = buffer_shadow(b, desc.Size, off, p, size, flags);
    RET(hr, 5);
}

template <class B>
static void buffer_unlock(CPU *c) {
    auto *b = (B *)com_host(ARG(0));
    shadow_end(b, 0);
    RET(b->Unlock(), 1);
}

void B_IDirect3DVertexBuffer9_Lock(CPU *c) { buffer_lock<IDirect3DVertexBuffer9, D3DVERTEXBUFFER_DESC>(c); }
void B_IDirect3DVertexBuffer9_Unlock(CPU *c) { buffer_unlock<IDirect3DVertexBuffer9>(c); }
void B_IDirect3DIndexBuffer9_Lock(CPU *c) { buffer_lock<IDirect3DIndexBuffer9, D3DINDEXBUFFER_DESC>(c); }
void B_IDirect3DIndexBuffer9_Unlock(CPU *c) { buffer_unlock<IDirect3DIndexBuffer9>(c); }

// ---------------------------------------------------------------- misc

void B_IDirect3DSurface9_GetContainer(CPU *c) {
    auto *s = (IDirect3DSurface9 *)com_host(ARG(0));
    GUID iid;
    memcpy(&iid, GPTR(ARG(1)), sizeof iid);
    void *out = nullptr;
    HRESULT hr = s->GetContainer(iid, &out);
    int iface = d3d9_iface_from_iid(iid);
    M32(ARG(2)) = SUCCEEDED(hr) && out && iface >= 0 ? d3d9_wrap(out, iface) : 0;
    RET(hr, 3);
}

void B_IDirect3DVolume9_GetContainer(CPU *c) {
    auto *v = (IDirect3DVolume9 *)com_host(ARG(0));
    GUID iid;
    memcpy(&iid, GPTR(ARG(1)), sizeof iid);
    void *out = nullptr;
    HRESULT hr = v->GetContainer(iid, &out);
    int iface = d3d9_iface_from_iid(iid);
    M32(ARG(2)) = SUCCEEDED(hr) && out && iface >= 0 ? d3d9_wrap(out, iface) : 0;
    RET(hr, 3);
}

void B_IDirect3DSurface9_GetDC(CPU *c) { RET(D3DERR_INVALIDCALL, 2); }
void B_IDirect3DSurface9_ReleaseDC(CPU *c) { RET(D3DERR_INVALIDCALL, 2); }

// ---------------------------------------------------------------- D3DX9 utilities

static void shim_D3DXMatrixOrthoOffCenterLH(CPU *c) {
    uint32_t p = ARG(0);
    float l = ARGF(1), r = ARGF(2), b = ARGF(3), t = ARGF(4), zn = ARGF(5), zf = ARGF(6);
    if (p) {
        float m[16] = {0};
        m[0]  = 2.0f / (r - l);
        m[5]  = 2.0f / (t - b);
        m[10] = 1.0f / (zf - zn);
        m[12] = (l + r) / (l - r);
        m[13] = (t + b) / (b - t);
        m[14] = zn / (zn - zf);
        m[15] = 1.0f;
        memcpy(MEM + p, m, sizeof m);
    }
    RET(p, 7);
}

static void shim_D3DXCreateTexture(CPU *c) {
    auto *dev = (IDirect3DDevice9 *)com_host(ARG(0));
    UINT w = ARG(1), h = ARG(2), mips = ARG(3);
    DWORD usage = ARG(4);
    D3DFORMAT fmt = (D3DFORMAT)ARG(5);
    D3DPOOL pool = (D3DPOOL)ARG(6);
    uint32_t ppt = ARG(7);
    if (!dev) RET(D3DERR_INVALIDCALL, 8);
    IDirect3DTexture9 *tex = nullptr;
    HRESULT hr = dev->CreateTexture(w, h, mips, usage, fmt, pool, &tex, nullptr);
    if (ppt) M32(ppt) = SUCCEEDED(hr) && tex ? d3d9_wrap(tex, IFACE_IDirect3DTexture9) : 0;
    RET(hr, 8);
}

static bool parse_dds(const uint8_t *data, size_t sz, uint32_t *out_w, uint32_t *out_h, uint32_t *out_mips, D3DFORMAT *out_fmt) {
    if (sz < 128 || memcmp(data, "DDS ", 4) != 0) return false;
    uint32_t h = *(const uint32_t *)(data + 12);
    uint32_t w = *(const uint32_t *)(data + 16);
    uint32_t mips = *(const uint32_t *)(data + 28);
    uint32_t pf_flags = *(const uint32_t *)(data + 80);
    uint32_t pf_fourcc = *(const uint32_t *)(data + 84);
    uint32_t pf_bits = *(const uint32_t *)(data + 88);
    uint32_t pf_rmask = *(const uint32_t *)(data + 92);
    D3DFORMAT fmt = D3DFMT_A8R8G8B8;
    if (pf_flags & 0x04) {
        fmt = (D3DFORMAT)pf_fourcc;
    } else if (pf_bits == 32) {
        if (pf_rmask == 0x00FF0000) fmt = D3DFMT_A8R8G8B8;
        else if (pf_rmask == 0x000000FF) fmt = D3DFMT_A8B8G8R8;
    } else if (pf_bits == 16) {
        fmt = D3DFMT_R5G6B5;
    }
    if (out_w) *out_w = w;
    if (out_h) *out_h = h;
    if (out_mips) *out_mips = mips ? mips : 1;
    if (out_fmt) *out_fmt = fmt;
    return true;
}

static void fill_image_info(uint32_t pInfo, uint32_t w, uint32_t h, uint32_t mips, D3DFORMAT fmt) {
    if (!pInfo) return;
    M32(pInfo + 0) = w;
    M32(pInfo + 4) = h;
    M32(pInfo + 8) = 1;
    M32(pInfo + 12) = mips;
    M32(pInfo + 16) = (uint32_t)fmt;
    M32(pInfo + 20) = 3; /* D3DRTYPE_TEXTURE */
    M32(pInfo + 24) = 4; /* D3DXIFF_DDS */
}

static HRESULT load_texture_from_memory(IDirect3DDevice9 *dev, const uint8_t *data, size_t sz,
                                       UINT req_w, UINT req_h, UINT req_mips, DWORD usage,
                                       D3DFORMAT req_fmt, D3DPOOL pool, uint32_t pInfo, uint32_t ppt) {
    uint32_t w = 0, h = 0, mips = 1;
    D3DFORMAT fmt = D3DFMT_A8R8G8B8;
    if (parse_dds(data, sz, &w, &h, &mips, &fmt)) {
        fill_image_info(pInfo, w, h, mips, fmt);
        if (req_w && req_w != (UINT)-1 && req_w != (UINT)-2) w = req_w;
        if (req_h && req_h != (UINT)-1 && req_h != (UINT)-2) h = req_h;
        if (req_fmt && req_fmt != (D3DFORMAT)-1 && req_fmt != (D3DFORMAT)-2) fmt = req_fmt;
        if (pool == (D3DPOOL)-1 || pool == (D3DPOOL)-2) pool = D3DPOOL_MANAGED;
        IDirect3DTexture9 *tex = nullptr;
        HRESULT hr = dev->CreateTexture(w, h, 1, usage, fmt, pool, &tex, nullptr);
        if (SUCCEEDED(hr) && tex) {
            D3DLOCKED_RECT lr;
            if (SUCCEEDED(tex->LockRect(0, &lr, nullptr, 0))) {
                const uint8_t *src_pixels = data + 128;
                if (fmt == (D3DFORMAT)0x31545844) /* DXT1 */ {
                    uint32_t row_bytes = ((w + 3) / 4) * 8;
                    uint32_t num_rows = (h + 3) / 4;
                    memcpy(lr.pBits, src_pixels, row_bytes * num_rows);
                } else if (fmt == (D3DFORMAT)0x33545844 || fmt == (D3DFORMAT)0x35545844) /* DXT3/5 */ {
                    uint32_t row_bytes = ((w + 3) / 4) * 16;
                    uint32_t num_rows = (h + 3) / 4;
                    memcpy(lr.pBits, src_pixels, row_bytes * num_rows);
                } else {
                    uint32_t row_bytes = w * 4;
                    for (uint32_t y = 0; y < h; y++) {
                        memcpy((uint8_t *)lr.pBits + y * lr.Pitch, src_pixels + y * row_bytes, row_bytes);
                    }
                }
                tex->UnlockRect(0);
            }
            if (ppt) M32(ppt) = d3d9_wrap(tex, IFACE_IDirect3DTexture9);
            return D3D_OK;
        }
        return hr;
    }
    /* Fallback: create empty texture if requested */
    if (req_w && req_h) {
        fill_image_info(pInfo, req_w, req_h, 1, D3DFMT_A8R8G8B8);
        IDirect3DTexture9 *tex = nullptr;
        HRESULT hr = dev->CreateTexture(req_w, req_h, 1, usage, D3DFMT_A8R8G8B8, pool, &tex, nullptr);
        if (ppt) M32(ppt) = SUCCEEDED(hr) && tex ? d3d9_wrap(tex, IFACE_IDirect3DTexture9) : 0;
        return hr;
    }
    return D3DERR_INVALIDCALL;
}

static void shim_D3DXCreateTextureFromFileExA(CPU *c) {
    auto *dev = (IDirect3DDevice9 *)com_host(ARG(0));
    const char *win_path = GSTR(ARG(1));
    UINT w = ARG(2), h = ARG(3), mips = ARG(4);
    DWORD usage = ARG(5);
    D3DFORMAT fmt = (D3DFORMAT)ARG(6);
    D3DPOOL pool = (D3DPOOL)ARG(7);
    uint32_t pInfo = ARG(11);
    uint32_t ppt = ARG(13);
    if (!dev || !win_path) RET(D3DERR_INVALIDCALL, 14);
    char host_path[1024];
    rt_host_path(win_path, host_path, sizeof host_path);
    FILE *f = fopen(host_path, "rb");
    if (!f) {
        LOG("D3DXCreateTextureFromFileExA: cannot open %s (host: %s)", win_path, host_path);
        if (ppt) M32(ppt) = 0;
        RET(D3DERR_NOTFOUND, 14);
    }
    fseek(f, 0, SEEK_END);
    long n = ftell(f);
    fseek(f, 0, SEEK_SET);
    std::vector<uint8_t> buf(n);
    fread(buf.data(), 1, n, f);
    fclose(f);
    HRESULT hr = load_texture_from_memory(dev, buf.data(), n, w, h, mips, usage, fmt, pool, pInfo, ppt);
    LOG("D3DXCreateTextureFromFileExA: %s -> hr=%08x", win_path, (uint32_t)hr);
    RET(hr, 14);
}

static void shim_D3DXCreateTextureFromFileInMemoryEx(CPU *c) {
    auto *dev = (IDirect3DDevice9 *)com_host(ARG(0));
    const uint8_t *data = (const uint8_t *)GPTR(ARG(1));
    uint32_t sz = ARG(2);
    UINT w = ARG(3), h = ARG(4), mips = ARG(5);
    DWORD usage = ARG(6);
    D3DFORMAT fmt = (D3DFORMAT)ARG(7);
    D3DPOOL pool = (D3DPOOL)ARG(8);
    uint32_t pInfo = ARG(12);
    uint32_t ppt = ARG(14);
    if (!dev || !data || !sz) RET(D3DERR_INVALIDCALL, 15);
    HRESULT hr = load_texture_from_memory(dev, data, sz, w, h, mips, usage, fmt, pool, pInfo, ppt);
    RET(hr, 15);
}

static void shim_D3DXGetImageInfoFromFileA(CPU *c) {
    const char *win_path = GSTR(ARG(0));
    uint32_t pInfo = ARG(1);
    if (!win_path) RET(D3DERR_INVALIDCALL, 2);
    char host_path[1024];
    rt_host_path(win_path, host_path, sizeof host_path);
    FILE *f = fopen(host_path, "rb");
    if (!f) RET(D3DERR_NOTFOUND, 2);
    uint8_t hdr[128];
    size_t rd = fread(hdr, 1, sizeof hdr, f);
    fclose(f);
    uint32_t w = 0, h = 0, mips = 1;
    D3DFORMAT fmt = D3DFMT_A8R8G8B8;
    if (parse_dds(hdr, rd, &w, &h, &mips, &fmt)) {
        fill_image_info(pInfo, w, h, mips, fmt);
        RET(D3D_OK, 2);
    }
    RET(D3DERR_INVALIDCALL, 2);
}

static void shim_D3DXGetImageInfoFromFileInMemory(CPU *c) {
    const uint8_t *data = (const uint8_t *)GPTR(ARG(0));
    uint32_t sz = ARG(1);
    uint32_t pInfo = ARG(2);
    if (!data || sz < 128) RET(D3DERR_INVALIDCALL, 3);
    uint32_t w = 0, h = 0, mips = 1;
    D3DFORMAT fmt = D3DFMT_A8R8G8B8;
    if (parse_dds(data, sz, &w, &h, &mips, &fmt)) {
        fill_image_info(pInfo, w, h, mips, fmt);
        RET(D3D_OK, 3);
    }
    RET(D3DERR_INVALIDCALL, 3);
}

static void shim_D3DXSaveTextureToFileA(CPU *c) {
    LOG("D3DXSaveTextureToFileA: %s", GSTR(ARG(0)));
    RET(D3D_OK, 4);
}

// ---------------------------------------------------------------- entry point
void B_IDirect3DQuery9_Issue(CPU *c) {
    auto *query=static_cast<IDirect3DQuery9 *>(com_host(ARG(0)));
    if(g_d3d_trace)d3d_trace(c,"IDirect3DQuery9::Issue",1);
    RET((uint32_t)draw_capture_query_issue(query,ARG(1)),2);
}

void d3d9_register_vtables(void);

static void shim_Direct3DCreate9(CPU *c) {
    static bool init = false;
    if (!init) { d3d9_register_vtables(); init = true; }
    LOG("Direct3DCreate9(%u)", ARG(0));
    IDirect3D9 *d3d = rt_renderer_create_d3d9(D3D_SDK_VERSION);
    RET(d3d9_wrap(d3d, IFACE_IDirect3D9), 1);
}

static void shim_D3DPERF_SetOptions(CPU *c) {
    RET(0, 1);
}

static const ShimDef defs[] = {
    {"d3d9.dll", "Direct3DCreate9", shim_Direct3DCreate9},
    {"d3d9.dll", "D3DPERF_SetOptions", shim_D3DPERF_SetOptions},
    {"d3dx9_43.dll", "D3DXMatrixOrthoOffCenterLH", shim_D3DXMatrixOrthoOffCenterLH},
    {"d3dx9_43.dll", "D3DXCreateTexture", shim_D3DXCreateTexture},
    {"d3dx9_43.dll", "D3DXCreateTextureFromFileExA", shim_D3DXCreateTextureFromFileExA},
    {"d3dx9_43.dll", "D3DXCreateTextureFromFileInMemoryEx", shim_D3DXCreateTextureFromFileInMemoryEx},
    {"d3dx9_43.dll", "D3DXGetImageInfoFromFileA", shim_D3DXGetImageInfoFromFileA},
    {"d3dx9_43.dll", "D3DXGetImageInfoFromFileInMemory", shim_D3DXGetImageInfoFromFileInMemory},
    {"d3dx9_43.dll", "D3DXSaveTextureToFileA", shim_D3DXSaveTextureToFileA},
    {"d3dx9.dll", "D3DXMatrixOrthoOffCenterLH", shim_D3DXMatrixOrthoOffCenterLH},
    {"d3dx9.dll", "D3DXCreateTexture", shim_D3DXCreateTexture},
    {"d3dx9.dll", "D3DXCreateTextureFromFileExA", shim_D3DXCreateTextureFromFileExA},
    {"d3dx9.dll", "D3DXCreateTextureFromFileInMemoryEx", shim_D3DXCreateTextureFromFileInMemoryEx},
    {"d3dx9.dll", "D3DXGetImageInfoFromFileA", shim_D3DXGetImageInfoFromFileA},
    {"d3dx9.dll", "D3DXGetImageInfoFromFileInMemory", shim_D3DXGetImageInfoFromFileInMemory},
    {"d3dx9.dll", "D3DXSaveTextureToFileA", shim_D3DXSaveTextureToFileA},
    {nullptr, nullptr, nullptr},
};

extern "C" void d3d9_init(void) { rt_register_shims(defs); }
