#pragma once
#include <d3d9.h>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

namespace native_d3d9 {
struct ShaderAttribute {
    uint32_t location,usage,index;
    bool operator==(const ShaderAttribute &v) const { return location==v.location && usage==v.usage && index==v.index; }
};
struct ShaderBinding {
    uint32_t stage,type,source,set,binding,bytes,stride;
    bool operator==(const ShaderBinding &v) const { return stage==v.stage && type==v.type && source==v.source && set==v.set && binding==v.binding && bytes==v.bytes && stride==v.stride; }
};
enum class ShaderProfile:uint32_t { Portable=1,Reference=2 };
struct ShaderProgram {
    ShaderProfile profile=ShaderProfile::Portable;
    std::vector<uint32_t> vs,ps;
    std::vector<ShaderAttribute> attributes;
    std::vector<ShaderBinding> bindings;
    uint32_t relative_bank_repairs=0;
};
struct ShaderCompilerLimits { size_t entries=64;uint64_t bytes=32ull*1024*1024; };
struct ShaderCompilerStats { uint64_t requests=0,compilations=0,hits=0,failures=0,evictions=0,entries=0,bytes=0; };
// CPU compiler only: bounded, paired legacy bytecode -> SPIR-V + native ABI.
// Cache identity includes full VS and consuming PS bytecode and numeric profile.
// Returned programs are immutable and remain valid across eviction/clear. No
// Vulkan objects, guest pointers, disk cache or asynchronous draws are created.
class ShaderCompiler {
public:
    explicit ShaderCompiler(ShaderCompilerLimits={});
    ~ShaderCompiler();
    ShaderCompiler(const ShaderCompiler&)=delete;
    ShaderCompiler &operator=(const ShaderCompiler&)=delete;
    HRESULT compile(const DWORD *vs,size_t vs_words,const DWORD *ps,size_t ps_words,
                    ShaderProfile,std::shared_ptr<const ShaderProgram> *,std::string *diagnostics=nullptr) noexcept;
    // Call only with validated native producers / owned state getters. This is
    // the native COM ABI, not validation or decoding of arbitrary guest pointers.
    HRESULT compile(IDirect3DVertexShader9 *,IDirect3DPixelShader9 *,ShaderProfile,
                    std::shared_ptr<const ShaderProgram> *,std::string *diagnostics=nullptr) noexcept;
    void clear();
    ShaderCompilerStats stats() const;
    static const char *version() noexcept;
private:
    struct State;
    std::unique_ptr<State> state_;
};
} // namespace native_d3d9
