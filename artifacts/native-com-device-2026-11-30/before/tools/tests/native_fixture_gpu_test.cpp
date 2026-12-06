// Execute the production fixture renderer, including its real shader/resource
// path, on a host Vulkan device. No game, DXVK or CPU-rendered output is used.
#include "renderers/native_vulkan/fixture.cpp"
#include <cassert>
#include <cstdarg>
#include <fstream>
#ifdef L4D2_TEST_NATIVE_OBJECTS
#include "native_object_fixture.h"
#endif
extern "C" {
int g_log_level = 0;
const char *rt_vulkan_backend() { return "host-system"; }
void rt_renderer_native_presented() {}
void rt_perf_display(unsigned, unsigned) {}
uint64_t rt_perf_now() { return SDL_GetTicksNS(); }
void rt_perf_frame(uint64_t, int32_t) {}
}
void draw_capture_log(const char *format, ...) {
    va_list args;
    va_start(args, format);
    vfprintf(stdout, format, args);
    va_end(args);
    fputc('\n', stdout);
}
static std::vector<uint8_t> bytes(const char *path) {
    std::ifstream f(path, std::ios::binary | std::ios::ate);
    assert(f && f.tellg() > 0);
    std::vector<uint8_t> result(size_t(f.tellg()));
    f.seekg(0); f.read(reinterpret_cast<char *>(result.data()), result.size()); assert(f);
    return result;
}
static void state_checks() {
    draw_fixture::Packet p;
    auto set = [&](unsigned key, unsigned value) {
        auto at = std::find(std::begin(draw_fixture::RenderKeys), std::end(draw_fixture::RenderKeys), key);
        assert(at != std::end(draw_fixture::RenderKeys)); p.render[at - std::begin(draw_fixture::RenderKeys)] = value;
    };
    set(D3DRS_COLORWRITEENABLE, 7); set(D3DRS_ALPHABLENDENABLE, 1);
    set(D3DRS_SRCBLEND, D3DBLEND_SRCALPHA); set(D3DRS_DESTBLEND, D3DBLEND_INVSRCALPHA);
    set(D3DRS_BLENDOP, D3DBLENDOP_ADD);
    auto b = native_fixture::fixture_blend(p);
    assert(b.colorWriteMask == 7 && b.srcColorBlendFactor == VK_BLEND_FACTOR_SRC_ALPHA &&
           b.dstColorBlendFactor == VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA && b.srcAlphaBlendFactor == b.srcColorBlendFactor);
    set(D3DRS_SEPARATEALPHABLENDENABLE, 1); set(D3DRS_SRCBLENDALPHA, D3DBLEND_ONE);
    set(D3DRS_DESTBLENDALPHA, D3DBLEND_ZERO); set(D3DRS_BLENDOPALPHA, D3DBLENDOP_MAX);
    b = native_fixture::fixture_blend(p);
    assert(b.srcColorBlendFactor == VK_BLEND_FACTOR_SRC_ALPHA && b.srcAlphaBlendFactor == VK_BLEND_FACTOR_ONE &&
           b.dstAlphaBlendFactor == VK_BLEND_FACTOR_ZERO && b.alphaBlendOp == VK_BLEND_OP_MAX);
    set(D3DRS_STENCILFAIL, D3DSTENCILOP_KEEP); set(D3DRS_STENCILZFAIL, D3DSTENCILOP_DECR);
    set(D3DRS_STENCILPASS, D3DSTENCILOP_INCRSAT); set(D3DRS_STENCILFUNC, D3DCMP_ALWAYS);
    set(D3DRS_STENCILREF, 37); set(D3DRS_STENCILMASK, 15); set(D3DRS_STENCILWRITEMASK, 127);
    auto s = native_fixture::fixture_stencil(p, true);
    assert(s.depthFailOp == VK_STENCIL_OP_DECREMENT_AND_WRAP && s.passOp == VK_STENCIL_OP_INCREMENT_AND_CLAMP &&
           s.reference == 37 && s.compareMask == 15 && s.writeMask == 127);
    set(D3DRS_TWOSIDEDSTENCILMODE, 1); set(D3DRS_CCW_STENCILFAIL, D3DSTENCILOP_REPLACE);
    set(D3DRS_CCW_STENCILZFAIL, D3DSTENCILOP_KEEP); set(D3DRS_CCW_STENCILPASS, D3DSTENCILOP_INVERT);
    set(D3DRS_CCW_STENCILFUNC, D3DCMP_EQUAL); s = native_fixture::fixture_stencil(p, true);
    assert(s.failOp == VK_STENCIL_OP_REPLACE && s.passOp == VK_STENCIL_OP_INVERT && s.compareOp == VK_COMPARE_OP_EQUAL);
    bool rejected = false;
    try { native_fixture::fixture_blend_factor(D3DBLEND_BOTHSRCALPHA); } catch (const std::exception &) { rejected = true; }
    assert(rejected);
}
int main(int argc, char **argv) {
    std::setvbuf(stdout, nullptr, _IONBF, 0);
    assert(argc >= 3 && argc % 2 == 1);
    state_checks();
    assert(SDL_Init(SDL_INIT_VIDEO));
    assert(SDL_Vulkan_LoadLibrary(nullptr));
    bool pixels_passed = true;
#ifdef L4D2_TEST_RUNTIME_SHADERS
    native_d3d9::ShaderCompiler compiler;
#endif
    for (int i = 1; i < argc; i += 2) {
        auto raw = bytes(argv[i]);
        auto p = draw_fixture::decode(raw.data(), raw.size());
#ifdef L4D2_TEST_NATIVE_OBJECTS
        p = native_object_fixture(p);
        std::printf("OBJECT_ROUNDTRIP file=%s byte_exact=1 live=0\n", argv[i]);
#endif
        auto s = native_fixture::decode(bytes(argv[i + 1]), raw);
#ifdef L4D2_TEST_RUNTIME_SHADERS
        auto compiled=native_fixture::compile_shaders(compiler,p,s.profile,s.reference_anisotropy);
        assert(compiled.vs==s.vs && compiled.ps==s.ps && compiled.attributes==s.attributes && compiled.bindings==s.bindings);
        s=std::move(compiled);
        std::printf("RUNTIME_COMPILE file=%s offline_byte_exact=1\n",argv[i]);
#endif
        native_fixture::Stats stats;
        std::vector<uint8_t> result;
        {
            native_fixture::Renderer renderer(stats);
            renderer.initialize(s.profile);
            result = renderer.render(p,s,
#ifdef L4D2_TEST_BUFFER_UPLOADS
                true
#else
                false
#endif
            );
        }
        assert(stats.created == stats.destroyed && stats.completed == 1 && stats.draws == 1);
        assert(result.size() == p.reference.size());
        unsigned maximum = 0; uint64_t different = 0, coverage = 0, hash = 14695981039346656037ull;
        for (size_t n = 0; n < result.size(); ++n) {
            unsigned error = unsigned(std::abs(int(result[n]) - int(p.reference[n])));
            maximum = std::max(maximum, error); different += error != 0;
            hash = (hash ^ result[n]) * 1099511628211ull;
        }
        for (size_t n = 0; n < result.size(); n += 4) coverage += result[n] || result[n+1] || result[n+2];
        std::printf("FIXTURE file=%s max_error=%u bound=2 different=%llu coverage=%llu live=0 hash=%016llx\n",
                    argv[i], maximum, (unsigned long long)different, (unsigned long long)coverage,
                    (unsigned long long)hash);
        std::ofstream raw_out(std::string(argv[i]) + ".host.raw", std::ios::binary);
        raw_out.write(reinterpret_cast<const char *>(result.data()), result.size()); raw_out.close();
        pixels_passed = pixels_passed && maximum <= 2 && coverage >= 64;
    }
    SDL_Vulkan_UnloadLibrary(); SDL_Quit();
#ifdef L4D2_TEST_RUNTIME_SHADERS
    auto cs=compiler.stats();
    std::printf("RUNTIME_CACHE compilations=%llu hits=%llu entries=%llu\n",(unsigned long long)cs.compilations,(unsigned long long)cs.hits,(unsigned long long)cs.entries);
#endif
    std::puts(pixels_passed ? "Production native fixture GPU comparisons passed"
                           : "Production native fixture GPU comparisons failed (bound unchanged)");
    return pixels_passed ? 0 : 1;
}
