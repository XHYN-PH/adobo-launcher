
#include <cassert>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
alignas(16) static uint8_t storage[1 << 20];
static uint8_t *MEM = storage;
#define M32(a) (*reinterpret_cast<uint32_t *>(MEM + (a)))
#define GPTR(a) (MEM + (a))
struct AVFrame { uint8_t *data[4]; int linesize[4]; };
struct Plane { uint32_t allocate, buffer, pitch; };
struct Planes { Plane y, cr, cb, alpha; };
struct FrameBuffers {
    uint32_t count, width, height, chromaWidth, chromaHeight, current;
    Planes frames[2];
};
static_assert(sizeof(FrameBuffers) == 120, "guest Bink framebuffer ABI");

struct Movie {
    uint32_t current = 1, registeredBuffers = 0;
    int width = 2, height = 2;
    bool registered = false, failed = false;
    FrameBuffers buffers{};
    AVFrame *frame;
    void copyPlanes() {
        if (!registered || !frame->data[0]) return;
        buffers.current = (current - 1) % buffers.count;
        auto &p = buffers.frames[buffers.current];
        Plane *planes[] = {&p.y, &p.cb, &p.cr, &p.alpha};
        for (int k = 0; k < 4; ++k) {
            auto &plane = *planes[k];
            if (!plane.allocate || !plane.buffer || !frame->data[k]) continue;
            int w = k == 1 || k == 2 ? (width + 1) / 2 : width;
            int h = k == 1 || k == 2 ? (height + 1) / 2 : height;
            if (plane.pitch < (uint32_t)w) { failed = true; return; }
            for (int row = 0; row < h; ++row)
                memcpy(MEM + plane.buffer + (size_t)row * plane.pitch,
                    frame->data[k] + (ptrdiff_t)row * frame->linesize[k], w);
        }
        // The engine's texture regenerators read FrameNum from the original
        // registered BINKFRAMEBUFFERS, not our native copy. Publish the selected
        // buffer after writing its planes; leaving the guest index at zero
        // displays only every other decoded frame (12 FPS from a 24 FPS movie).
        if (registeredBuffers)
            M32(registeredBuffers + offsetof(FrameBuffers, current)) = buffers.current;
    }
};
struct CPU { uint32_t args[2]; };
static Movie movie;
static Movie *get(unsigned) { return &movie; }
#define SHIM(name) static int name(CPU *c)
#define ARG(n) c->args[n]
#define RET(value, bytes) return (value)
SHIM(BinkRegisterFrameBuffers) {
    Movie *m = get(ARG(0));
    if (m && ARG(1)) {
        FrameBuffers buffers;
        memcpy(&buffers, GPTR(ARG(1)), sizeof(buffers));
        if (buffers.count >= 1 && buffers.count <= 2) {
            m->buffers = buffers;
            m->registeredBuffers = ARG(1);
            m->registered = true;
        }
    }
    RET(0, 2);
}

int main() {
    constexpr uint32_t address = 4096;
    FrameBuffers guest{};
    guest.count = 2;
    guest.width = guest.height = 2;
    guest.chromaWidth = guest.chromaHeight = 1;
    for (unsigned i = 0; i < 2; ++i) {
        guest.frames[i].y = {1, 8192 + i * 256, 4};
        guest.frames[i].cb = {1, 8256 + i * 256, 2};
        guest.frames[i].cr = {1, 8288 + i * 256, 2};
    }
    memcpy(MEM + address, &guest, sizeof(guest));
    CPU cpu{{1, address}};
    BinkRegisterFrameBuffers(&cpu);
    assert(movie.registered && movie.registeredBuffers == address);
    uint8_t y[8]{}, cb[2]{}, cr[2]{};
    AVFrame frame{{y, cb, cr, nullptr}, {4, 2, 2, 0}};
    movie.frame = &frame;
    unsigned displayed = 0;
    // The actual engine callbacks use parent+0x28 = BINKFRAMEBUFFERS+20
    // to select the plane buffer; simulate that read after every DoFrame.
    for (uint32_t n = 1; n <= 60; ++n) {
        movie.current = n;
        memset(y, n, sizeof(y)); cb[0] = n + 1; cr[0] = n + 2;
        movie.copyPlanes();
        memcpy(&guest, MEM + address, sizeof(guest));
        assert(guest.current == (n - 1) % 2);
        const Planes &p = guest.frames[guest.current];
        assert(MEM[p.y.buffer] == n && MEM[p.y.buffer + 4] == n);
        assert(MEM[p.cb.buffer] == n + 1 && MEM[p.cr.buffer] == n + 2);
        ++displayed;
    }
    // A seek changes the selected buffer based on the requested frame.
    movie.current = 9;
    movie.copyPlanes();
    assert(M32(address + offsetof(FrameBuffers, current)) == 0);
    movie.current = 10;
    movie.copyPlanes();
    assert(M32(address + offsetof(FrameBuffers, current)) == 1);
    // Re-registration replaces the guest destination, including a one-buffer movie.
    constexpr uint32_t second = 6144;
    guest.count = 1;
    memcpy(MEM + second, &guest, sizeof(guest));
    cpu.args[1] = second;
    BinkRegisterFrameBuffers(&cpu);
    movie.current = 12;
    movie.copyPlanes();
    assert(M32(second + offsetof(FrameBuffers, current)) == 0);
    assert(M32(address + offsetof(FrameBuffers, current)) == 1);
    puts("Bink frame publication: 60/60 distinct frames, Y/Cb/Cr, seek, re-registration, one-buffer passed");
    return displayed == 60 ? 0 : 1;
}
