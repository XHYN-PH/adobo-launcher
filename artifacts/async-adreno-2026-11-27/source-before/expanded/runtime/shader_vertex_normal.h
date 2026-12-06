#pragma once
#include <array>
#include <cstddef>
#include <cstdint>
#include <vector>

// UBYTE4N is supported by mobile Vulkan vertex fetch. Restore D3D9 UBYTE4's
// 0..255 values in a private shader variant, without changing engine constants.
namespace vertex_normal {
using std::size_t;
struct Instruction { size_t offset, words; unsigned opcode; };
inline unsigned register_type(uint32_t token) {
    return ((token >> 28) & 7) | ((token >> 8) & 0x18);
}
inline bool declaration(unsigned opcode) {
    return opcode == 31 || opcode == 47 || opcode == 48 || opcode == 81 || opcode == 0xfffe;
}

// False means the bytecode cannot safely be adapted; an empty result means
// the requested declaration inputs are absent from this shader.
inline bool patch(const std::vector<uint32_t> &code, uint32_t usages,
        std::vector<uint32_t> &result) {
    result.clear();
    if (code.size() < 2 || (code[0] != 0xfffe0200 && code[0] != 0xfffe0300)) return false;
    std::vector<Instruction> instructions;
    std::array<int, 16> temporary;
    temporary.fill(-1);
    std::array<bool, 32> used{};
    uint32_t inputs = 0, constant = 0;
    bool hasConstant = false, ended = false;
    for (size_t at = 1; at < code.size();) {
        unsigned op = code[at] & 0xffff;
        if (op == 0xffff) { ended = true; break; }
        size_t words = 1 + (op == 0xfffe ? (code[at] >> 16) & 0x7fff : (code[at] >> 24) & 15);
        if (words > code.size() - at) return false;
        if (op == 31) {
            if (words != 3) return false;
            uint32_t semantic = code[at + 1], reg = code[at + 2];
            unsigned usage = semantic & 15, index = (semantic >> 16) & 15;
            if (!index && (usages & (1u << usage)) && register_type(reg) == 1) {
                unsigned input = reg & 0x7ff;
                if (input >= temporary.size()) return false;
                inputs |= 1u << input;
            }
        } else if (op == 81) {
            if (words != 6 || register_type(code[at + 1]) != 2) return false;
            for (unsigned lane = 0; lane < 4; ++lane)
                if (code[at + 2 + lane] == 0x437f0000) { // Exactly 255.0f.
                    constant = 0xa0000000 | (code[at + 1] & 0x7ff) | ((lane * 0x55) << 16);
                    hasConstant = true;
                }
        } else if (!declaration(op)) {
            for (size_t p = at + 1; p < at + words; ++p) {
                uint32_t reg = code[p];
                if (!(reg & 0x80000000)) return false;
                if (register_type(reg) == 0) {
                    unsigned number = reg & 0x7ff;
                    if (number >= used.size()) return false;
                    used[number] = true;
                }
                // Relative input addressing could select the converted input
                // indirectly. Do not rewrite such a shader by guessing.
                if (register_type(reg) == 1 && (reg & 0x2000)) return false;
            }
        }
        instructions.push_back({at, words, op});
        at += words;
    }
    if (!ended) return false;
    if (!inputs) return true;
    unsigned limit = code[0] == 0xfffe0200 ? 12 : 32;
    for (unsigned input = 0; input < temporary.size(); ++input) {
        if (!(inputs & (1u << input))) continue;
        unsigned free = 0;
        while (free < limit && used[free]) ++free;
        if (free == limit) return false;
        used[free] = true;
        temporary[input] = free;
    }
    result.push_back(code[0]);
    bool injected = false;
    auto inject = [&]() {
        for (unsigned input = 0; input < temporary.size(); ++input) {
            if (temporary[input] < 0) continue;
            uint32_t dst = 0x800f0000 | temporary[input];
            uint32_t src = 0x80e40000 | temporary[input];
            uint32_t original = 0x90e40000 | input;
            if (hasConstant) result.insert(result.end(), {0x03000005, dst, original, constant});
            else {
                // x * 255 = x * 256 - x. This avoids borrowing a constant
                // register that the engine may update between draw calls.
                result.insert(result.end(), {0x02000001, dst, original});
                for (unsigned bit = 0; bit < 8; ++bit)
                    result.insert(result.end(), {0x03000002, dst, src, src});
                result.insert(result.end(), {0x03000003, dst, src, original});
            }
        }
        injected = true;
    };
    for (const auto &instruction : instructions) {
        if (!injected && !declaration(instruction.opcode)) inject();
        size_t start = result.size();
        result.insert(result.end(), code.begin() + instruction.offset,
            code.begin() + instruction.offset + instruction.words);
        if (declaration(instruction.opcode)) continue;
        for (size_t p = start + 1; p < result.size(); ++p) {
            uint32_t reg = result[p];
            unsigned number = reg & 0x7ff;
            if (register_type(reg) == 1 && number < temporary.size() && temporary[number] >= 0)
                result[p] = (reg & ~0x70001fffu) | temporary[number];
        }
    }
    if (!injected) inject();
    result.push_back(0x0000ffff);
    return true;
}
} // namespace vertex_normal
