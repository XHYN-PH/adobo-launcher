// Public vkd3d-shader API adapter; CPU translation/reflection only.
#include <vkd3d_shader.h>
#include <chrono>
#include <cstdint>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <stdexcept>
#include <string>
#include <time.h>
#include <vector>

static uint64_t cpu_ns() {
    timespec t{};
    if (clock_gettime(CLOCK_THREAD_CPUTIME_ID, &t)) throw std::runtime_error("thread clock");
    return uint64_t(t.tv_sec) * 1000000000 + t.tv_nsec;
}
struct Code {
    vkd3d_shader_code value{};
    ~Code() { vkd3d_shader_free_shader_code(&value); }
};
struct Messages {
    char *value{};
    ~Messages() { vkd3d_shader_free_messages(value); }
    void print() { if (value) std::cerr << value; }
};
struct Scan {
    vkd3d_shader_scan_descriptor_info descriptors{};
    vkd3d_shader_scan_signature_info signature{};
    Scan() {
        descriptors.type = VKD3D_SHADER_STRUCTURE_TYPE_SCAN_DESCRIPTOR_INFO;
        descriptors.next = &signature;
        signature.type = VKD3D_SHADER_STRUCTURE_TYPE_SCAN_SIGNATURE_INFO;
    }
    ~Scan() {
        vkd3d_shader_free_scan_descriptor_info(&descriptors);
        vkd3d_shader_free_scan_signature_info(&signature);
    }
};
static void signature(std::ostream &out, const vkd3d_shader_signature &s) {
    out << '[';
    for (unsigned i = 0; i < s.element_count; ++i) {
        auto &e = s.elements[i];
        if (i) out << ',';
        out << "{\"semantic\":" << std::quoted(e.semantic_name ? e.semantic_name : "")
            << ",\"semantic_index\":" << e.semantic_index << ",\"register\":" << e.register_index
            << ",\"mask\":" << e.mask << ",\"used_mask\":" << e.used_mask
            << ",\"sysval\":" << e.sysval_semantic << '}';
    }
    out << ']';
}
static std::vector<uint32_t> read_shader(const char *path) {
    std::ifstream input(path, std::ios::binary | std::ios::ate);
    auto size = input.tellg();
    if (!input || size < 8 || size > 262144 || (uint64_t(size) & 3))
        throw std::runtime_error("input bound");
    std::vector<uint32_t> data(size_t(size) / 4);
    input.seekg(0); input.read(reinterpret_cast<char *>(data.data()), size);
    if (!input) throw std::runtime_error("input read");
    return data;
}
static void scan_shader(const vkd3d_shader_compile_info &info, Scan &scan) {
    auto query = info;
    query.next = &scan.descriptors;
    Messages messages;
    int ret = vkd3d_shader_scan(&query, &messages.value); messages.print();
    if (ret < 0) throw std::runtime_error("vkd3d scan status=" + std::to_string(ret));
}
int main(int argc, char **argv) {
    try {
        if (argc != 5 && argc != 6) throw std::runtime_error("usage: vkd3d-compile INPUT OUTPUT REPEATS portable|portable-reference|strict|strict-no-extension [NEXT_PIXEL_SHADER]");
        const std::string profile = argv[4];
        if (profile != "portable" && profile != "portable-reference" && profile != "strict" && profile != "strict-no-extension")
            throw std::runtime_error("unknown profile");
        unsigned repeats = std::stoul(argv[3]);
        if (!repeats || repeats > 128) throw std::runtime_error("repeat bound");
        auto data = read_shader(argv[1]);
        vkd3d_shader_spirv_target_info target{};
        target.type = VKD3D_SHADER_STRUCTURE_TYPE_SPIRV_TARGET_INFO;
        target.environment = VKD3D_SHADER_SPIRV_ENVIRONMENT_VULKAN_1_1;
        const vkd3d_shader_spirv_extension extensions[]{VKD3D_SHADER_SPIRV_EXTENSION_KHR_FLOAT_CONTROLS};
        if (profile == "strict" || profile == "portable-reference") {
            target.extensions = extensions;
            target.extension_count = 1;
        }
        std::vector<vkd3d_shader_compile_option> options{
            {VKD3D_SHADER_COMPILE_OPTION_API_VERSION, VKD3D_SHADER_API_VERSION_2_2}};
        if (profile == "portable" || profile == "portable-reference")
            options.push_back({VKD3D_SHADER_COMPILE_OPTION_DENORMAL_MODE_F32, VKD3D_SHADER_DENORMAL_MODE_ANY});
        if (profile == "portable-reference") {
            options.push_back({VKD3D_SHADER_COMPILE_OPTION_GLOBAL_FLAGS0_OVERRIDE_MASK,
                               VKD3D_SHADER_GLOBAL_FLAGS0_REFACTORING_ALLOWED});
            options.push_back({VKD3D_SHADER_COMPILE_OPTION_GLOBAL_FLAGS0_OVERRIDE_VALUE, 0});
        }
        vkd3d_shader_compile_info info{};
        info.type = VKD3D_SHADER_STRUCTURE_TYPE_COMPILE_INFO;
        info.next = &target;
        info.source = {data.data(), data.size() * 4};
        info.source_type = VKD3D_SHADER_SOURCE_D3D_BYTECODE;
        info.target_type = VKD3D_SHADER_TARGET_SPIRV_BINARY;
        info.options = options.data(); info.option_count = options.size();
        info.log_level = VKD3D_SHADER_LOG_WARNING;
        info.source_name = "l4d2-captured";
        Scan own_scan;
        auto abi_begin = cpu_ns();
        scan_shader(info, own_scan);
        if (own_scan.descriptors.descriptor_count > 64) throw std::runtime_error("descriptor count");
        std::vector<vkd3d_shader_resource_binding> bindings(own_scan.descriptors.descriptor_count);
        const unsigned descriptor_set = (data[0] >> 16) == 0xfffe ? 0u : 1u;
        for (unsigned i = 0; i < bindings.size(); ++i) {
            const auto &d = own_scan.descriptors.descriptors[i];
            auto &b = bindings[i];
            if (d.count != 1) throw std::runtime_error("descriptor array outside captured subset");
            b.type = d.type; b.register_space = d.register_space; b.register_index = d.register_index;
            b.shader_visibility = VKD3D_SHADER_VISIBILITY_ALL;
            b.flags = d.resource_type == VKD3D_SHADER_RESOURCE_NONE ? 0 :
                d.resource_type == VKD3D_SHADER_RESOURCE_BUFFER ? VKD3D_SHADER_BINDING_FLAG_BUFFER :
                VKD3D_SHADER_BINDING_FLAG_IMAGE;
            b.binding = {descriptor_set, i, d.count};
        }
        vkd3d_shader_interface_info interface{};
        interface.type = VKD3D_SHADER_STRUCTURE_TYPE_INTERFACE_INFO;
        interface.next = &target;
        interface.bindings = bindings.data(); interface.binding_count = bindings.size();
        info.next = &interface;
        std::vector<vkd3d_shader_varying_map> varyings;
        vkd3d_shader_varying_map_info mapping{};
        uint64_t link_setup_cpu_ns = 0;
        if (argc == 6) {
            auto pixel = read_shader(argv[5]);
            if ((data[0] >> 16) != 0xfffe || (pixel[0] >> 16) != 0xffff)
                throw std::runtime_error("link stage mismatch");
            auto begin = cpu_ns();
            auto pixel_info = info; pixel_info.source = {pixel.data(), pixel.size() * 4};
            Scan pixel_scan; scan_shader(pixel_info, pixel_scan);
            if (pixel_scan.signature.input.element_count > 64) throw std::runtime_error("varying bound");
            varyings.resize(pixel_scan.signature.input.element_count);
            mapping.type = VKD3D_SHADER_STRUCTURE_TYPE_VARYING_MAP_INFO;
            vkd3d_shader_build_varying_map(&own_scan.signature.output, &pixel_scan.signature.input,
                &mapping.varying_count, varyings.data());
            if (mapping.varying_count > varyings.size()) throw std::runtime_error("varying count");
            mapping.varying_map = varyings.data();
            target.next = &mapping;
            link_setup_cpu_ns = cpu_ns() - begin;
        }
        const uint64_t abi_setup_cpu_ns = cpu_ns() - abi_begin;
        std::vector<uint8_t> reference;
        std::vector<uint64_t> wall, cpu;
        for (unsigned i = 0; i < repeats; ++i) {
            Code code; Messages messages;
            auto start = std::chrono::steady_clock::now(); auto cstart = cpu_ns();
            int ret = vkd3d_shader_compile(&info, &code.value, &messages.value);
            cpu.push_back(cpu_ns() - cstart);
            wall.push_back(std::chrono::duration_cast<std::chrono::nanoseconds>(
                std::chrono::steady_clock::now() - start).count());
            if (!i) messages.print();
            if (ret < 0) {
                // Failed compilation does not transfer ownership of shader code.
                // The implementation may have freed intermediate output already.
                code.value = {};
                throw std::runtime_error("vkd3d compile status=" + std::to_string(ret));
            }
            if (!code.value.code || code.value.size > 16 * 1024 * 1024)
                throw std::runtime_error("output bound");
            auto first = static_cast<const uint8_t *>(code.value.code);
            std::vector<uint8_t> bytes(first, first + code.value.size);
            if (i && bytes != reference) throw std::runtime_error("non-deterministic compiler output");
            if (!i) reference = std::move(bytes);
        }
        Scan scan; scan_shader(info, scan);
        std::ofstream out(argv[2], std::ios::binary);
        out.write(reinterpret_cast<const char *>(reference.data()), reference.size());
        if (!out) throw std::runtime_error("output write");
        std::cout << "{\"status\":\"ok\",\"compiler\":\"vkd3d\",\"profile\":" << std::quoted(profile)
                  << ",\"wall_ns\":[";
        for (unsigned i = 0; i < repeats; ++i) std::cout << (i ? "," : "") << wall[i];
        std::cout << "],\"cpu_ns\":[";
        for (unsigned i = 0; i < repeats; ++i) std::cout << (i ? "," : "") << cpu[i];
        std::cout << "],\"inputs\":"; signature(std::cout, scan.signature.input);
        std::cout << ",\"outputs\":"; signature(std::cout, scan.signature.output);
        std::cout << ",\"abi_setup_cpu_ns\":" << abi_setup_cpu_ns
                  << ",\"link_setup_cpu_ns\":" << link_setup_cpu_ns << ",\"varying_map\":[";
        for (unsigned i = 0; i < mapping.varying_count; ++i) {
            const auto &v = varyings[i];
            if (i) std::cout << ',';
            std::cout << "{\"output_signature_index\":" << v.output_signature_index
                << ",\"input_register\":" << v.input_register_index << ",\"mask\":" << v.input_mask << '}';
        }
        std::cout << "],\"descriptors\":[";
        for (unsigned i = 0; i < scan.descriptors.descriptor_count; ++i) {
            auto &d = scan.descriptors.descriptors[i];
            if (i) std::cout << ',';
            std::cout << "{\"type\":" << d.type << ",\"space\":" << d.register_space
                << ",\"register\":" << d.register_index << ",\"count\":" << d.count
                << ",\"resource_type\":" << d.resource_type << ",\"set\":" << bindings[i].binding.set
                << ",\"binding\":" << bindings[i].binding.binding << '}';
        }
        std::cout << "]}\n";
        return 0;
    } catch (const std::exception &e) {
        std::cerr << e.what() << '\n'; return 1;
    }
}
