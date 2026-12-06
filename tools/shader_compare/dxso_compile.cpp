// Offline adapter around the pinned, unmodified DXVK DXSO implementation.
// No Vulkan instance/device or game runtime is created here.
#include "dxso/dxso_module.h"
#include "dxso/dxso_modinfo.h"
#include "draw_fixture.h"
#include <chrono>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <time.h>

namespace dxvk { Logger Logger::s_instance("shader-compare-dxso.log"); }
using namespace dxvk;
static uint64_t cpu_ns() {
    timespec t{};
    if (clock_gettime(CLOCK_THREAD_CPUTIME_ID, &t)) throw std::runtime_error("thread clock");
    return uint64_t(t.tv_sec) * 1000000000 + t.tv_nsec;
}
int main(int argc, char **argv) {
    try {
        if (argc != 4) throw std::runtime_error("usage: dxso-compile INPUT OUTPUT REPEATS");
        draw_fixture::require(Sha1Hash::compute(nullptr, 0).toString() ==
            "da39a3ee5e6b4b0d3255bfef95601890afd80709", "empty SHA support check");
        draw_fixture::require(Sha1Hash::compute("abc", 3).toString() ==
            "a9993e364706816aba3e25717850c26c9cd0d89d", "nonempty SHA support check");
        unsigned repeats = std::stoul(argv[3]);
        draw_fixture::require(repeats && repeats <= 128, "repeat bound");
        std::ifstream f(argv[1], std::ios::binary | std::ios::ate);
        auto size = f.tellg();
        draw_fixture::require(f && size >= 8 && size <= 262144 && !(uint64_t(size) & 3), "input size");
        std::vector<uint32_t> words(size_t(size) / 4);
        f.seekg(0); f.read(reinterpret_cast<char *>(words.data()), size);
        draw_fixture::require(bool(f), "input read");
        bool vertex = (words[0] >> 16) == 0xfffe;
        draw_fixture::shader_samplers(words, vertex);
        DxsoModuleInfo info;
        auto &o = info.options;
        o.strictConstantCopies = false;
        o.d3d9FloatEmulation = D3D9FloatEmulation::Enabled;
        o.strictPow = true;
        o.invariantPosition = true;
        o.forceSamplerTypeSpecConstants = false;
        o.forceSampleRateShading = false;
        o.vertexFloatConstantBufferAsSSBO = false;
        o.robustness2Supported = false;
        o.sincosEmulation = false;
        o.enableShadowSamplers = false;
        const D3D9ConstantLayout layout{vertex ? 256u : 224u, 16, 16, 1};
        std::vector<uint32_t> reference;
        std::vector<uint64_t> wall, cpu;
        std::ostringstream metadata;
        for (unsigned i = 0; i < repeats; ++i) {
            auto start = std::chrono::steady_clock::now(); auto cstart = cpu_ns();
            DxsoReader reader(reinterpret_cast<const char *>(words.data()));
            DxsoModule module(reader);
            auto analysis = module.analyze();
            auto shader = module.compile(info, "l4d2-captured", analysis, layout);
            cpu.push_back(cpu_ns() - cstart);
            wall.push_back(std::chrono::duration_cast<std::chrono::nanoseconds>(
                std::chrono::steady_clock::now() - start).count());
            auto code = shader->getRawCode();
            std::vector<uint32_t> output(code.data(), code.data() + code.dwords());
            if (i) draw_fixture::require(output == reference, "non-deterministic compiler output");
            else {
                reference = std::move(output);
                auto limits = module.meta();
                auto resources = shader->getLayout(); auto bindings = resources.getBindings();
                metadata << "\"input_mask\":" << shader->info().inputMask
                    << ",\"output_mask\":" << shader->info().outputMask
                    << ",\"spec_constant_mask\":" << shader->getSpecConstantMask()
                    << ",\"used_samplers\":" << module.usedSamplers()
                    << ",\"used_render_targets\":" << module.usedRTs()
                    << ",\"push_constant_bytes\":" << shader->info().pushConstSize
                    << ",\"constant_limits\":[" << limits.maxConstIndexF << ','
                    << limits.maxConstIndexI << ',' << limits.maxConstIndexB << ']'
                    << ",\"needs_constant_copies\":" << (limits.needsConstantCopies ? "true" : "false")
                    << ",\"defined_float_constants\":" << module.constants().size()
                    << ",\"bindings\":[";
                for (uint32_t j = 0; j < bindings.bindingCount; ++j) {
                    const auto &b = bindings.bindings[j];
                    if (j) metadata << ',';
                    metadata << "{\"set\":" << b.getSet() << ",\"binding\":" << b.getBinding()
                        << ",\"resource_index\":" << b.getResourceIndex()
                        << ",\"type\":" << b.getDescriptorType()
                        << ",\"count\":" << b.getDescriptorCount() << '}';
                }
                metadata << "],\"input_semantics\":[";
                for (uint32_t j = 0; j < module.isgn().elemCount; ++j) {
                    auto e = module.isgn().elems[j];
                    if (j) metadata << ',';
                    metadata << "{\"register\":" << e.regNumber << ",\"slot\":" << e.slot
                        << ",\"usage\":" << uint32_t(e.semantic.usage)
                        << ",\"usage_index\":" << e.semantic.usageIndex << '}';
                }
                metadata << ']';
            }
        }
        std::ofstream out(argv[2], std::ios::binary);
        out.write(reinterpret_cast<const char *>(reference.data()), reference.size() * 4);
        draw_fixture::require(bool(out), "output write");
        std::cout << "{\"status\":\"ok\",\"compiler\":\"dxso\",\"wall_ns\":[";
        for (unsigned i = 0; i < repeats; ++i) std::cout << (i ? "," : "") << wall[i];
        std::cout << "],\"cpu_ns\":[";
        for (unsigned i = 0; i < repeats; ++i) std::cout << (i ? "," : "") << cpu[i];
        std::cout << "]," << metadata.str() << "}\n";
        return 0;
    } catch (const std::exception &e) {
        std::cerr << e.what() << '\n'; return 1;
    }
}
