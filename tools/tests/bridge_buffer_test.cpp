#include "bridge-shadow.inc"
#include <array>
#include <atomic>
#include <cassert>
#include <cstdarg>
#include <cstdio>
#include <set>
#include <thread>

uint8_t *MEM;
static std::set<uint32_t> allocations;
uint32_t gmalloc(uint32_t size) {
    static uint32_t next = 4096;
    uint32_t result = next;
    next += (size + 15) & ~15u;
    assert(next < 16 * 1024 * 1024);
    assert(allocations.insert(result).second);
    return result;
}
void gfree(uint32_t address) { assert(allocations.erase(address) == 1); }
[[noreturn]] void rt_fatal(const char *format, ...) {
    va_list args; va_start(args, format); vfprintf(stderr, format, args); va_end(args);
    abort();
}

int main() {
    MEM = static_cast<uint8_t *>(calloc(1, 16 * 1024 * 1024));
    assert(MEM);
    int vertex, index, texture;
    std::array<uint8_t, 512> host{}, expected{}, indices{};
    for (unsigned i = 0; i < host.size(); ++i) host[i] = expected[i] = i;
    auto generation = [&] {
        uint32_t guest, size; uint64_t version;
        assert(buffer_guest_copy(&vertex, &guest, &size, &version));
        assert(size == host.size());
        return version;
    };
    uint32_t guest = buffer_shadow(&vertex, host.size(), 0, host.data(), host.size(), 0);
    assert(!memcmp(MEM + guest, host.data(), host.size()));
    memset(MEM + guest + 32, 0xa5, 8); memset(expected.data() + 32, 0xa5, 8);
    assert(shadow_end(&vertex, 0) && generation() == 1);
    assert(host == expected);

    uint32_t partial = buffer_shadow(&vertex, host.size(), 160, host.data() + 160, 48, D3DLOCK_NOOVERWRITE);
    assert(partial == guest + 160);
    memset(MEM + partial, 0x5a, 8); memset(expected.data() + 160, 0x5a, 8);
    assert(shadow_end(&vertex, 0) && generation() == 2);
    assert(host == expected); // unwritten bytes in the locked range survive

    buffer_shadow(&vertex, host.size(), 0, host.data(), host.size(), D3DLOCK_READONLY);
    assert(shadow_end(&vertex, 0) && generation() == 2);
    assert(host == expected); // read-only unlock does not dirty converted data
    for (unsigned iteration = 0; iteration < 10000; ++iteration) {
        assert(buffer_shadow(&vertex, host.size(), 0, host.data(), host.size(), D3DLOCK_READONLY) == guest);
        assert(shadow_end(&vertex, 0) && generation() == 2);
    }

    // Metadata is reused between ordinary locks, not allocated on each draw.
    assert(g_shadows.at({&vertex, 0}).empty());
    const auto capacity = g_shadows.at({&vertex, 0}).capacity();
    const auto *metadata = g_shadows.at({&vertex, 0}).data();
    for (unsigned i = 0; i < 10000; ++i) {
        buffer_shadow(&vertex, host.size(), 0, host.data(), host.size(), D3DLOCK_READONLY);
        assert(shadow_end(&vertex, 0));
        assert(g_shadows.at({&vertex, 0}).capacity() == capacity);
        assert(g_shadows.at({&vertex, 0}).data() == metadata);
    }
    BufferDirtySnapshot snap;
    assert(buffer_guest_snapshot(&vertex, 1, &snap) && !snap.full && snap.count == 1);
    assert(snap.spans[0].begin == 160 && snap.spans[0].end == 208);
    assert(buffer_guest_snapshot(&vertex, 2, &snap) && !snap.full && snap.count == 0);
    assert(buffer_guest_snapshot(&vertex, UINT64_MAX, &snap) && snap.full);
    uint32_t first = buffer_shadow(&vertex, host.size(), 64, host.data() + 64, 16, 0);
    uint32_t second = buffer_shadow(&vertex, host.size(), 96, host.data() + 96, 16, 0);
    memset(MEM + first, 0x11, 16); memset(expected.data() + 64, 0x11, 16);
    memset(MEM + second, 0x22, 16); memset(expected.data() + 96, 0x22, 16);
    assert(shadow_end(&vertex, 0) && generation() == 3);
    assert(shadow_end(&vertex, 0) && generation() == 4);
    assert(host == expected);

    // An older lock on this thread must end before another thread's newer lock.
    std::atomic<unsigned> stage{0};
    std::thread a([&] {
        auto g = buffer_shadow(&vertex, host.size(), 208, host.data() + 208, 16, 0);
        memset(MEM + g, 0x33, 16);
        stage.store(1, std::memory_order_release);
        while (stage.load(std::memory_order_acquire) != 2) std::this_thread::yield();
        assert(shadow_end(&vertex, 0));
        stage.store(3, std::memory_order_release);
    });
    std::thread b([&] {
        while (stage.load(std::memory_order_acquire) != 1) std::this_thread::yield();
        auto g = buffer_shadow(&vertex, host.size(), 240, host.data() + 240, 16, 0);
        memset(MEM + g, 0x44, 16);
        stage.store(2, std::memory_order_release);
        while (stage.load(std::memory_order_acquire) != 3) std::this_thread::yield();
        assert(shadow_end(&vertex, 0));
    });
    a.join(); b.join();
    memset(expected.data() + 208, 0x33, 16); memset(expected.data() + 240, 0x44, 16);
    assert(host == expected && generation() == 6);

    auto ig = buffer_shadow(&index, indices.size(), 0, indices.data(), indices.size(), D3DLOCK_DISCARD);
    memset(MEM + ig, 0x66, indices.size());
    assert(shadow_end(&index, 0) && generation() == 6);
    for (auto byte : indices) assert(byte == 0x66);

    buffer_shadow(&vertex, host.size(), 0, host.data(), host.size(), D3DLOCK_DISCARD);
    memset(MEM + guest, 0x77, host.size());
    assert(shadow_end(&vertex, 0) && generation() == 7);
    for (auto byte : host) assert(byte == 0x77);

    // Persistent movie/texture pointers stay authoritative after Unlock.
    std::array<uint8_t, 32> pixels{};
    unsigned uploads = 0;
    auto tg = shadow_begin(&texture, 0, pixels.data(), pixels.size(), 0,
        [&](const uint8_t *data) { memcpy(pixels.data(), data, pixels.size()); ++uploads; });
    memset(MEM + tg, 0x88, pixels.size()); assert(shadow_end(&texture, 0));
    memset(MEM + tg, 0x99, pixels.size()); shadow_flush(&texture);
    assert(uploads == 1);
    for (auto byte : pixels) assert(byte == 0x99);
    // Retained empty entries must not suppress movie uploads, and a live
    // subresource lock must not suppress another unlocked subresource.
    int other_texture;
    std::array<uint8_t, 32> mip{}, other_pixels{};
    unsigned mip_uploads = 0, other_uploads = 0;
    auto mg = shadow_begin(&texture, 7, mip.data(), mip.size(), 0,
        [&](const uint8_t *data) { memcpy(mip.data(), data, mip.size()); ++mip_uploads; });
    shadow_begin(&other_texture, 0, other_pixels.data(), other_pixels.size(), 0,
        [&](const uint8_t *data) { memcpy(other_pixels.data(), data, other_pixels.size()); ++other_uploads; });
    assert(shadow_end(&other_texture, 0));
    shadow_flush(&texture);
    assert(uploads == 2 && mip_uploads == 0 && other_uploads == 0);
    assert(shadow_end(&texture, 7));
    shadow_forget(&other_texture);
    memset(MEM + mg, 0xab, mip.size());
    shadow_flush(&texture);
    assert(uploads == 3 && mip_uploads == 1 && other_uploads == 0);
    for (auto byte : mip) assert(byte == 0xab);
    shadow_forget(&vertex); shadow_forget(&index); shadow_forget(&texture);
    assert(g_shadows.empty() && g_bufmirror.empty() && g_persist.empty() && allocations.empty());
    free(MEM);
    puts("Bridge buffer copies, dirty generations, READONLY/NOOVERWRITE/DISCARD, nested/cross-thread locks, index isolation, and persistent movie pointers passed");
}
