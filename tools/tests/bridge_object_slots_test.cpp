#include "bridge_object_slots.h"
#include <atomic>
#include <cassert>
#include <cstdio>
#include <thread>
#include <vector>

int main() {
    BridgeObjectSlots slots;
    void *host = reinterpret_cast<void *>(1);
    assert(slots.lookup(0, host) && !host);
    assert(!slots.lookup(1, host));
    assert(!slots.lookup(UINT32_MAX, host));
    constexpr uint32_t objects = 131100; // crosses two page boundaries
    std::vector<unsigned> values(objects + 1);
    std::atomic<bool> done{false};
    std::atomic<unsigned> ready{0};
    std::vector<std::thread> readers;
    for (unsigned thread = 0; thread < 4; ++thread) readers.emplace_back([&, thread] {
        uint32_t state = 0x1234567u + thread;
        ready.fetch_add(1, std::memory_order_release);
        uint64_t reads = 0;
        while (!done.load(std::memory_order_acquire) || reads < 500000) {
            state ^= state << 13; state ^= state >> 17; state ^= state << 5;
            uint32_t id = 1 + state % objects;
            void *value = nullptr;
            if (slots.lookup(id, value)) assert(!value || value == &values[id]);
            ++reads;
        }
    });
    while (ready.load(std::memory_order_acquire) != 4) std::this_thread::yield();
    for (uint32_t id = 1; id <= objects; ++id) {
        assert(slots.append(&values[id]) == id);
        // Retirement and ID reuse must become visible without moving pages.
        if (!(id & 7)) {
            slots.replace(id, nullptr);
            assert(slots.lookup(id, host) && !host);
            slots.replace(id, &values[id]);
        }
    }
    done.store(true, std::memory_order_release);
    for (auto &reader : readers) reader.join();
    for (uint32_t id = 1; id <= objects; ++id)
        assert(slots.lookup(id, host) && host == &values[id]);
    assert(!slots.lookup(objects + 1, host));
    std::puts("131100 published COM slots, two page boundaries, retirement/reuse, and 2000000+ concurrent lookups passed");
}
