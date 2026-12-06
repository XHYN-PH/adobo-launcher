#include "d3d9_bridge.h"
#include "shader_vertex_normal.h"
#include "stall_trace.h"
#include <map>
#include <mutex>

namespace {
struct Shader {
    bool read = false;
    IDirect3DVertexShader9 *original = nullptr;
    std::vector<uint32_t> code;
    std::map<uint32_t, IDirect3DVertexShader9 *> variants;
    ~Shader() {
        for (auto &entry : variants)
            if (entry.second && entry.second != original) entry.second->Release();
    }
};
std::mutex shader_lock;
std::map<void *, Shader> shaders;
}

bool vertex_shader_normal_variant(IDirect3DDevice9 *device, IDirect3DVertexShader9 *original,
        uint32_t usages, IDirect3DVertexShader9 **out) {
    if (!original) return false;
    StallGuard guard(shader_lock, STALL_SHADER_VARIANT_WAIT);
    auto &shader = shaders[original];
    shader.original = original;
    if (!shader.read) {
        shader.read = true;
        UINT bytes = 0;
        if (SUCCEEDED(original->GetFunction(nullptr, &bytes)) && bytes >= 8 &&
                bytes <= 256 * 1024 && !(bytes & 3)) {
            shader.code.resize(bytes / 4);
            if (FAILED(original->GetFunction(shader.code.data(), &bytes))) shader.code.clear();
        }
    }
    auto found = shader.variants.find(usages);
    if (found == shader.variants.end()) {
        StallScope variant_scope(STALL_SHADER_VARIANT);
        std::vector<uint32_t> patched;
        IDirect3DVertexShader9 *variant = nullptr;
        bool valid = vertex_normal::patch(shader.code, usages, patched);
        HRESULT hr = D3DERR_INVALIDCALL;
        if (valid && patched.empty()) {
            variant = original;
            hr = D3D_OK;
        } else if (valid) hr = device->CreateVertexShader(patched.data(), &variant);
        static unsigned diagnostics;
        if (diagnostics++ < 20 || FAILED(hr))
            LOG("Vertex normal shader: original=%p mask=%x words=%zu patched=%zu hr=%08x",
                original, usages, shader.code.size(), patched.size(), (uint32_t)hr);
        found = shader.variants.emplace(usages, variant).first;
    }
    *out = found->second;
    return *out != nullptr;
}

void vertex_shader_forget(void *object) {
    StallGuard guard(shader_lock, STALL_SHADER_VARIANT_WAIT);
    shaders.erase(object);
}
