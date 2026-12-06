// Stable host-object slots for guest COM handles. Writers hold the registry
// mutex; lookups only acquire the published slot. Pages live until shutdown,
// so growing the registry cannot invalidate a reader's storage.
#pragma once
#include <atomic>
#include <cassert>
#include <cstdint>
#include <stdexcept>

class BridgeObjectSlots {
    static constexpr unsigned page_bits = 16;
    static constexpr uint32_t page_size = 1u << page_bits;
    struct Page {
        std::atomic<void *> entries[page_size];
        Page() {
            for (auto &entry : entries) entry.store(nullptr, std::memory_order_relaxed);
        }
    };
    std::atomic<Page *> pages_[1u << (32 - page_bits)]{};
    std::atomic<uint64_t> size_{1}; // slot zero is the null sentinel

public:
    static_assert(std::atomic<void *>::is_always_lock_free,
                  "Bridge object lookups require lock-free pointer atomics");
    BridgeObjectSlots() = default;
    BridgeObjectSlots(const BridgeObjectSlots &) = delete;
    BridgeObjectSlots &operator=(const BridgeObjectSlots &) = delete;
    ~BridgeObjectSlots() {
        for (auto &page : pages_) delete page.load(std::memory_order_relaxed);
    }

    bool lookup(uint32_t id, void *&host) const {
        if (id >= size_.load(std::memory_order_acquire)) return false;
        Page *page = pages_[id >> page_bits].load(std::memory_order_acquire);
        host = page ? page->entries[id & (page_size - 1)].load(std::memory_order_acquire) : nullptr;
        return true;
    }

    // Append, replace, and retire are serialized by the caller's registry lock.
    uint32_t append(void *host) {
        uint64_t next = size_.load(std::memory_order_relaxed);
        if (next == (uint64_t{1} << 32)) throw std::length_error("Guest COM slot IDs exhausted");
        uint32_t id = static_cast<uint32_t>(next);
        auto &slot = pages_[id >> page_bits];
        Page *page = slot.load(std::memory_order_relaxed);
        if (!page) {
            page = new Page;
            slot.store(page, std::memory_order_release);
        }
        page->entries[id & (page_size - 1)].store(host, std::memory_order_release);
        // Publishes the page and its initialized entries to new-ID readers.
        size_.store(next + 1, std::memory_order_release);
        return id;
    }

    void replace(uint32_t id, void *host) {
        assert(id && id < size_.load(std::memory_order_relaxed));
        Page *page = pages_[id >> page_bits].load(std::memory_order_relaxed);
        page->entries[id & (page_size - 1)].store(host, std::memory_order_release);
    }
};
