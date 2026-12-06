#pragma once
#include <d3d9.h>
#include <array>
#include <stdexcept>
#include <utility>

namespace draw_fixture {
template <class T> struct Ptr {
    T *value = nullptr;
    Ptr() = default;
    explicit Ptr(T *p) : value(p) {}
    Ptr(const Ptr &) = delete;
    Ptr &operator=(const Ptr &) = delete;
    Ptr(Ptr &&p) noexcept : value(std::exchange(p.value, nullptr)) {}
    Ptr &operator=(Ptr &&p) noexcept {
        if (this != &p) {
            reset();
            value = std::exchange(p.value, nullptr);
        }
        return *this;
    }
    ~Ptr() { reset(); }
    void reset() {
        if (value)
            value->Release();
        value = nullptr;
    }
    T **put() {
        reset();
        return &value;
    }
    T *get() const { return value; }
    T *operator->() const { return value; }
    explicit operator bool() const { return value != nullptr; }
};

// Surface bindings are not in D3DSBT_ALL. SetRenderTarget resets the viewport,
// so apply the state block only after restoring targets/depth. Explicitly
// restore all stream frequencies as well. Testable with the actual guard.
template <class Device, class Surface, class Block> struct StateGuard {
    Device *device;
    Ptr<Block> block;
    std::array<Ptr<Surface>, 4> targets;
    Ptr<Surface> depth;
    std::array<unsigned, 16> frequencies{};
    bool changed = false, *restored;
    explicit StateGuard(Device *d, bool *result) : device(d), restored(result) {
        if (device->CreateStateBlock(D3DSBT_ALL, block.put()) < 0 || !block)
            throw std::runtime_error("CreateStateBlock ALL");
        for (unsigned i = 0; i < 4; ++i) {
            auto hr = device->GetRenderTarget(i, targets[i].put());
            if (hr < 0 && i == 0)
                throw std::runtime_error("GetRenderTarget 0");
        }
        device->GetDepthStencilSurface(depth.put());
        for (unsigned i = 0; i < 16; ++i)
            if (device->GetStreamSourceFreq(i, &frequencies[i]) < 0)
                throw std::runtime_error("GetStreamSourceFreq");
    }
    bool restore() {
        if (!changed)
            return true;
        bool ok = true;
        for (unsigned i = 1; i < 4; ++i)
            ok = (device->SetRenderTarget(i, targets[i].get()) >= 0) && ok;
        ok = (device->SetRenderTarget(0, targets[0].get()) >= 0) && ok;
        ok = (device->SetDepthStencilSurface(depth.get()) >= 0) && ok;
        ok = (block->Apply() >= 0) && ok;
        for (unsigned i = 0; i < 16; ++i)
            ok = (device->SetStreamSourceFreq(i, frequencies[i]) >= 0) && ok;
        changed = false;
        *restored = *restored && ok;
        return ok;
    }
    ~StateGuard() { restore(); }
};
} // namespace draw_fixture
