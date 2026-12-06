#include "../../runtime/shader_vertex_normal.h"
#include <cassert>
#include <cstdio>

using Code = std::vector<uint32_t>;
static constexpr uint32_t Normal = 1u << 3, Tangent = 1u << 6;

int main() {
    // A defined 255 constant is reused, including its selected component.
    Code input = {0xfffe0200,
        0x0200001f, 0x80000003, 0x900f0003, // dcl_normal v3
        0x0200001f, 0x80000005, 0x900f0001, // dcl_texcoord v1
        0x05000051, 0xa00f0002, 0, 0, 0x437f0000, 0,
        0x02000001, 0x800f0000, 0x91c60003, // mov r0, -v3.zyxw
        0x02000001, 0xc00f0000, 0x90e40001, // mov oPos, v1
        0x0000ffff};
    Code out;
    assert(vertex_normal::patch(input, Normal, out));
    assert(out.size() == input.size() + 4);
    assert(out[13] == 0x03000005 && out[14] == 0x800f0001);
    assert(out[15] == 0x90e40003 && out[16] == 0xa0aa0002);
    assert(out[19] == 0x81c60001); // Source swizzle and negate preserved.
    assert(out[22] == 0x90e40001); // Unconverted input untouched.
    assert(out.back() == 0xffff);

    // No constant register is reserved: exact x*256-x arithmetic in fresh temps.
    Code fallback = {0xfffe0300,
        0x0200001f, 0x80000003, 0x900f0003,
        0x0200001f, 0x80000006, 0x900f0004,
        0x02000001, 0x800f0000, 0x90e40003,
        0x03000002, 0x800f0000, 0x80e40000, 0x90e40004,
        0xffff};
    assert(vertex_normal::patch(fallback, Normal | Tangent, out));
    assert(out.size() == fallback.size() + 2 * 39);
    assert(out[7] == 0x02000001 && out[8] == 0x800f0001 && out[9] == 0x90e40003);
    assert(out[42] == 0x03000003 && out[45] == 0x90e40003);
    assert(out[47] == 0x800f0002); // Tangent gets a separate temporary.
    assert(out[out.size() - 6] == 0x80e40001);
    assert(out[out.size() - 2] == 0x80e40002);
    for (unsigned packed = 0; packed <= 255; ++packed) {
        float normalized = packed / 255.0f;
        float expanded = normalized;
        for (unsigned bit = 0; bit < 8; ++bit) expanded += expanded;
        expanded -= normalized;
        // Max error is below a tenth of one packed unit in either path.
        assert(expanded > packed - 0.0001f && expanded < packed + 0.0001f);
    }

    // Comments can contain arbitrary words, including fake opcodes/registers.
    input.insert(input.begin() + 1, {0x0002fffe, 0xffffffff, 0x800f0001});
    assert(vertex_normal::patch(input, Normal, out));
    assert(out[1] == 0x0002fffe && out[2] == 0xffffffff);
    assert(vertex_normal::patch(input, Tangent, out) && out.empty());

    Code bad = fallback;
    bad.pop_back();
    assert(!vertex_normal::patch(bad, Normal, out));
    bad = fallback;
    bad[1] = 0x0f00001f;
    assert(!vertex_normal::patch(bad, Normal, out));
    bad = fallback;
    bad[0] = 0xfffe0101;
    assert(!vertex_normal::patch(bad, Normal, out));
    bad = fallback;
    bad[9] |= 0x2000; // Relative input cannot safely be redirected.
    assert(!vertex_normal::patch(bad, Normal, out));
    bad = {0xfffe0300, 0x0200001f, 0x80000003, 0x900f0003};
    for (unsigned temp = 0; temp < 32; ++temp)
        bad.insert(bad.end(), {0x02000001, 0x800f0000 | temp, 0x90e40003});
    bad.push_back(0xffff);
    assert(!vertex_normal::patch(bad, Normal, out));
    puts("PASS: shader normal rescale, constant reuse, swizzles, two inputs, temp allocation, comments, truncated/unsupported/relative bytecode");
}
