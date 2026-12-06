#pragma once
#include <algorithm>
#include <array>
#include <cstdint>

struct BufferDirtySpan { uint32_t begin = 0, end = 0; };
struct BufferDirtySnapshot {
    uint32_t guest = 0, bytes = 0;
    uint64_t generation = 0;
    std::array<BufferDirtySpan, 32> spans{};
    unsigned count = 0;
    bool full = true;
};

// Non-consuming history: several declarations/stream offsets can independently
// catch up from different generations. Eviction conservatively invalidates all.
struct BufferDirtyHistory {
    struct Change { uint64_t generation = 0; BufferDirtySpan span; };
    std::array<Change, 32> changes{};
    unsigned next = 0, count = 0;
    void record(uint64_t generation, uint32_t offset, uint32_t bytes,
                uint32_t total, bool discard) {
        changes[next] = {generation, discard ? BufferDirtySpan{0, total}
            : BufferDirtySpan{offset, uint32_t(std::min<uint64_t>(total, uint64_t(offset) + bytes))}};
        next = (next + 1) % changes.size();
        count = std::min<unsigned>(count + 1, changes.size());
    }
    void snapshot(uint64_t since, BufferDirtySnapshot &out) const {
        if (since == UINT64_MAX || since > out.generation) return;
        out.full = false;
        if (since == out.generation) return;
        if (!count || changes[(next + changes.size() - count) % changes.size()].generation > since + 1) {
            out.full = true; return;
        }
        for (unsigned i = 0; i < count; ++i) {
            const auto &change = changes[(next + changes.size() - count + i) % changes.size()];
            if (change.generation > since) out.spans[out.count++] = change.span;
        }
    }
};
