#include "renderers/native_vulkan/shader_compiler.h"
#include "renderers/native_vulkan/fixture_data.h"
#include "renderers/native_vulkan/object_resources.h"
#include <atomic>
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <new>
#include <thread>
#include <tuple>
#include "test-device.h"
using namespace native_d3d9;
static std::atomic<int> fail_after{-1};
void *operator new(size_t n) { int v=fail_after.load();if(v==0)throw std::bad_alloc();if(v>0)--fail_after;if(void *p=std::malloc(n?n:1))return p;throw std::bad_alloc(); }
void operator delete(void *p) noexcept { std::free(p); }
void operator delete(void *p,size_t) noexcept { std::free(p); }
void *operator new[](size_t n) { return ::operator new(n); }
void operator delete[](void *p) noexcept { std::free(p); }
void operator delete[](void *p,size_t) noexcept { std::free(p); }
static std::vector<uint8_t> read(const char *name) {
    std::ifstream f(name,std::ios::binary);assert(f);return std::vector<uint8_t>((std::istreambuf_iterator<char>(f)),{});
}
static void write(const std::string &name,const std::vector<uint32_t> &words) {
    std::ofstream f(name,std::ios::binary);f.write(reinterpret_cast<const char*>(words.data()),words.size()*4);assert(f);
}
static HRESULT compile(ShaderCompiler &c,const draw_fixture::Packet &p,std::shared_ptr<const ShaderProgram> *out,ShaderProfile profile=ShaderProfile::Portable,std::string *log=nullptr) {
    return c.compile(p.vs.data(),p.vs.size(),p.ps.data(),p.ps.size(),profile,out,log);
}
static void same(const ShaderProgram &actual,const native_fixture::Shaders &expected) {
    assert(unsigned(actual.profile)==expected.profile && actual.vs==expected.vs && actual.ps==expected.ps);
    assert(actual.attributes.size()==expected.attributes.size() && actual.bindings.size()==expected.bindings.size());
    for(unsigned i=0;i<actual.attributes.size();++i) { auto &a=actual.attributes[i],&b=expected.attributes[i];assert(std::tie(a.location,a.usage,a.index)==std::tie(b.location,b.usage,b.index)); }
    for(unsigned i=0;i<actual.bindings.size();++i) { auto &a=actual.bindings[i],&b=expected.bindings[i];assert(std::tie(a.stage,a.type,a.source,a.set,a.binding,a.bytes,a.stride)==std::tie(b.stage,b.type,b.source,b.set,b.binding,b.bytes,b.stride)); }
}
static void contracts(const draw_fixture::Packet &a,const draw_fixture::Packet &b) {
    ShaderCompiler c;std::shared_ptr<const ShaderProgram> p,q;assert(compile(c,a,&p)==D3D_OK);auto first=p;auto cold=c.stats();
    fail_after=0;for(unsigned n=0;n<10000;++n) { assert(compile(c,a,&q)==D3D_OK && q==p); }fail_after=-1;
    assert(c.stats().compilations==cold.compilations && c.stats().hits==cold.hits+10000);
    assert(compile(c,a,&q,ShaderProfile::Reference)==D3D_OK && q!=p && c.stats().entries==2);
    auto reference=q;
    auto variant=a;variant.ps.insert(variant.ps.end()-1,{0x0001fffe,0x12345678});
    assert(compile(c,variant,&q)==D3D_OK && q!=first && c.stats().entries==3); // same VS, distinct consuming PS
    c.clear();assert(c.stats().entries==0 && c.stats().bytes==0 && p==first && !first->vs.empty() && !reference->ps.empty());
    assert(c.compile(nullptr,0,a.ps.data(),a.ps.size(),ShaderProfile::Portable,&q)==D3DERR_INVALIDCALL && !q);
    assert(compile(c,a,&q,ShaderProfile(0))==D3DERR_INVALIDCALL && !q);
    assert(c.compile(a.ps.data(),a.ps.size(),a.vs.data(),a.vs.size(),ShaderProfile::Portable,&q)==D3DERR_INVALIDCALL && !q);
    DWORD bad[]={0xfffe0300,0x7fff,0xffff};std::string error;
    assert(c.compile(bad,3,a.ps.data(),a.ps.size(),ShaderProfile::Portable,&q,&error)!=D3D_OK && !q && !error.empty());
    assert(compile(c,a,&q)==D3D_OK);
    ShaderCompiler bounded({1,32ull*1024*1024});assert(compile(bounded,a,&p)==D3D_OK && compile(bounded,b,&q)==D3D_OK && p!=q);
    assert(bounded.stats().entries==1 && bounded.stats().evictions==1);assert(compile(bounded,a,&q)==D3D_OK && q!=p && q->vs==p->vs);
    ShaderCompiler no_cache({1,1});assert(compile(no_cache,a,&p)==D3D_OK && no_cache.stats().bytes==0 && no_cache.stats().entries==0);
    ShaderCompiler failures;unsigned failed=0;
    for(int at=0;at<64;++at) {
        failures.clear();fail_after=at;HRESULT hr=compile(failures,a,&q);fail_after=-1;
        if(hr!=D3D_OK) { assert(hr==E_OUTOFMEMORY && !q && failures.stats().entries==0 && failures.stats().bytes==0);++failed; }
    }
    assert(failed && compile(failures,a,&q)==D3D_OK);
    ShaderCompiler threads;std::array<std::thread,4> workers;
    for(auto &t:workers)t=std::thread([&] { for(unsigned n=0;n<100;++n) { std::shared_ptr<const ShaderProgram> r;assert(compile(threads,a,&r)==D3D_OK); } });
    for(auto &t:workers)t.join();assert(threads.stats().compilations==1 && threads.stats().hits==399);
    TestDevice device;TextureResources textures(&device);DeviceState state(&device,textures,800,600);ObjectResources objects(&device,state);
    IDirect3DVertexShader9 *vs;IDirect3DPixelShader9 *ps;assert(objects.create_vertex_shader(a.vs.data(),a.vs.size(),&vs)==D3D_OK && objects.create_pixel_shader(a.ps.data(),a.ps.size(),&ps)==D3D_OK);
    assert(state.set_shader(ShaderBank::Vertex,vs)==D3D_OK && state.set_shader(ShaderBank::Pixel,ps)==D3D_OK);vs->Release();ps->Release();assert(device.references==1);
    IUnknown *v,*pixel;assert(state.get_shader(ShaderBank::Vertex,&v)==D3D_OK && state.get_shader(ShaderBank::Pixel,&pixel)==D3D_OK);
    assert(c.compile(static_cast<IDirect3DVertexShader9*>(v),static_cast<IDirect3DPixelShader9*>(pixel),ShaderProfile::Portable,&q)==D3D_OK);
    v->Release();pixel->Release();assert(state.set_shader(ShaderBank::Vertex,nullptr)==D3D_OK && state.set_shader(ShaderBank::Pixel,nullptr)==D3D_OK && !objects.stats().objects && device.references==1);
    std::printf("CONTRACTS warm_hits=10000 allocation_free=1 profile_identity=1 consuming_PS_identity=1 eviction_lease=1 oversize_bypass=1 malformed_recovery=1 OOM_rollbacks=%u threaded_compiles=1 threaded_hits=399 actual_COM=1\n",failed);
}
int main(int argc,char **argv) {
    std::setvbuf(stdout,nullptr,_IONBF,0);assert(argc>=6 && argc%2==0);
    std::vector<draw_fixture::Packet> packets;ShaderCompiler compiler;
    for(int n=2;n<argc;n+=2) {
        auto raw=read(argv[n]);auto packet=draw_fixture::decode(raw.data(),raw.size());auto expected=native_fixture::decode(read(argv[n+1]),raw);
        std::shared_ptr<const ShaderProgram> output;std::string error;
        HRESULT hr=compile(compiler,packet,&output,ShaderProfile(expected.profile),&error);
        if(hr!=D3D_OK)std::printf("COMPILER_FAILED hr=%08x %s\n",unsigned(hr),error.c_str());assert(hr==D3D_OK && output);same(*output,expected);
        auto prefix=std::string(argv[1])+"/case-"+std::to_string((n-2)/2);
        write(prefix+".vs.spv",output->vs);write(prefix+".ps.spv",output->ps);
        std::printf("RUNTIME_SHADER case=%d profile=%u vs_words=%zu ps_words=%zu attributes=%zu bindings=%zu repairs=%u offline_byte_exact=1\n",(n-2)/2,unsigned(output->profile),output->vs.size(),output->ps.size(),output->attributes.size(),output->bindings.size(),output->relative_bank_repairs);
        packets.push_back(std::move(packet));
    }
    contracts(packets.at(0),packets.at(1));auto stats=compiler.stats();
    std::printf("Native runtime shader suite passed; requests=%llu compiles=%llu hits=%llu; compiler=%s\n",(unsigned long long)stats.requests,(unsigned long long)stats.compilations,(unsigned long long)stats.hits,ShaderCompiler::version());
}
