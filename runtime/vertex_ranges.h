#pragma once
#include "buffer_dirty.h"
#include <vector>

struct VertexDrawRange { uint32_t first = 0, count = 0; bool valid = false; };

static inline uint64_t vertex_primitive_count(unsigned type, uint32_t primitives) {
    if (!primitives) return 0;
    switch (type) {
    case 1: return primitives;             // POINTLIST
    case 2: return uint64_t(primitives) * 2; // LINELIST
    case 3: return uint64_t(primitives) + 1; // LINESTRIP
    case 4: return uint64_t(primitives) * 3; // TRIANGLELIST
    case 5: case 6: return uint64_t(primitives) + 2;
    default: return UINT64_MAX;
    }
}

static inline VertexDrawRange vertex_draw_range(int64_t first, uint64_t count) {
    if (first < 0 || first > UINT32_MAX || count > UINT32_MAX ||
        uint64_t(first) + count > UINT32_MAX) return {};
    return {uint32_t(first), uint32_t(count), true};
}

// Convert in small contiguous blocks. A draw may convert at most 63 extra
// vertices on either boundary, rather than the entire remaining source buffer.
class VertexRangeCache {
public:
    static constexpr uint32_t block = 64;
    uint32_t vertices = 0;
    std::vector<uint8_t> ready;
    void reset(uint32_t count) {
        vertices = count;
        ready.assign((uint64_t(count) + block - 1) / block, 0);
    }
    void invalidate(const BufferDirtySnapshot &snapshot, uint32_t offset, uint32_t stride) {
        if (snapshot.full) { std::fill(ready.begin(), ready.end(), 0); return; }
        const uint64_t end = uint64_t(offset) + uint64_t(vertices) * stride;
        for (unsigned i = 0; i < snapshot.count; ++i) {
            uint64_t lo = std::max<uint64_t>(offset, snapshot.spans[i].begin);
            uint64_t hi = std::min<uint64_t>(end, snapshot.spans[i].end);
            if (lo >= hi) continue;
            uint32_t a = uint32_t((lo - offset) / stride) / block;
            uint32_t b = uint32_t((hi - 1 - offset) / stride) / block;
            std::fill(ready.begin() + a, ready.begin() + b + 1, 0);
        }
    }
    template<class Upload> bool ensure(uint32_t first, uint32_t count, Upload upload) {
        if (uint64_t(first) + count > vertices) return false;
        if (!count) return true;
        uint32_t a = first / block, end = uint32_t((uint64_t(first) + count + block - 1) / block);
        while (a < end) {
            if (ready[a]) { ++a; continue; }
            uint32_t b = a + 1;
            while (b < end && !ready[b]) ++b;
            uint32_t start = a * block;
            uint32_t stop = uint32_t(std::min<uint64_t>(vertices, uint64_t(b) * block));
            if (!upload(start, stop - start)) return false;
            std::fill(ready.begin() + a, ready.begin() + b, 1);
            a = b;
        }
        return true;
    }
};
