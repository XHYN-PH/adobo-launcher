#pragma once
#include <algorithm>
#include <cstdint>

namespace native_vk {
struct Rect { uint32_t x, y, w, h; };
/* Logical 16:9 content on the full SDL surface, with observable side bars.
 * Integer arithmetic also covers tiny/minimized extents without overflow. */
inline Rect content_rect(uint32_t width, uint32_t height) {
    if (!width || !height) return {};
    uint32_t w = width, h = height;
    if (uint64_t(width) * 9 > uint64_t(height) * 16)
        w = std::max(1u, uint32_t(uint64_t(height) * 16 / 9));
    else
        h = std::max(1u, uint32_t(uint64_t(width) * 9 / 16));
    return {(width - w) / 2, (height - h) / 2, w, h};
}
inline Rect corner_rect(Rect content, unsigned corner) {
    const auto w = std::max(1u, content.w / 12), h = std::max(1u, content.h / 9);
    return {content.x + ((corner & 1) ? content.w - w : 0),
            content.y + ((corner & 2) ? content.h - h : 0), w, h};
}
} // namespace native_vk
