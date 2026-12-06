#pragma once
#include "fixture_data.h"

namespace native_fixture {
// Private replay adapter. The runtime compiler itself accepts native bytecode,
// never a fixture or offline pack. Reference anisotropy belongs to the captured
// comparison, not the shader cache identity or a forced game-wide setting.
inline Shaders compile_shaders(native_d3d9::ShaderCompiler &compiler,const draw_fixture::Packet &p,
                               unsigned profile,unsigned anisotropy) {
    std::shared_ptr<const native_d3d9::ShaderProgram> program;std::string messages;
    HRESULT hr=compiler.compile(p.vs.data(),p.vs.size(),p.ps.data(),p.ps.size(),native_d3d9::ShaderProfile(profile),&program,&messages);
    require(hr==D3D_OK && program,("runtime shader compile failed: "+messages).c_str());
    Shaders result;result.profile=unsigned(program->profile);result.reference_anisotropy=anisotropy;
    result.vs=program->vs;result.ps=program->ps;result.attributes=program->attributes;result.bindings=program->bindings;return result;
}
} // namespace native_fixture
