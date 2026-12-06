#include "shader_compiler.h"
#include "draw_fixture.h"
#include <vkd3d_shader.h>
#include <algorithm>
#include <array>
#include <cstring>
#include <limits>
#include <map>
#include <mutex>
#include <stdexcept>
#include <utility>

namespace native_d3d9 {
namespace {
constexpr size_t MaxWords=65536,MaxIds=65536;
std::mutex library_mutex; // Includes library-global lazy debug initialization.
struct Failure:std::runtime_error { HRESULT hr;Failure(HRESULT h,const char *s):std::runtime_error(s),hr(h) {} };
void need(bool ok,const char *why) { if(!ok)throw Failure(D3DERR_NOTAVAILABLE,why); }
struct Code {
    vkd3d_shader_code value{};
    ~Code() { vkd3d_shader_free_shader_code(&value); }
};
struct Messages {
    char *value{};~Messages() { vkd3d_shader_free_messages(value); }
};
struct Scan {
    vkd3d_shader_scan_descriptor_info descriptors{};
    vkd3d_shader_scan_signature_info signature{};
    Scan() { descriptors.type=VKD3D_SHADER_STRUCTURE_TYPE_SCAN_DESCRIPTOR_INFO;descriptors.next=&signature;signature.type=VKD3D_SHADER_STRUCTURE_TYPE_SCAN_SIGNATURE_INFO; }
    ~Scan() { vkd3d_shader_free_scan_descriptor_info(&descriptors);vkd3d_shader_free_scan_signature_info(&signature); }
};
void status(int code,const char *why) {
    if(code<0)throw Failure(code==VKD3D_ERROR_OUT_OF_MEMORY?E_OUTOFMEMORY:D3DERR_INVALIDCALL,why);
}
void scan(const vkd3d_shader_compile_info &info,Scan &output,std::string &log) {
    auto query=info;query.next=&output.descriptors;Messages messages;
    int code=vkd3d_shader_scan(&query,&messages.value);if(messages.value)log+=messages.value;status(code,"vkd3d shader scan failed");
    need(output.descriptors.descriptor_count<=32 && output.signature.input.element_count<=64 && output.signature.output.element_count<=64,"shader interface exceeds native bounds");
}
struct Instruction { unsigned op,at,count; };
struct Decoration { uint32_t set=~0u,binding=~0u,stride=0,location=~0u,component=0;bool builtin=false,block=false; };
struct Module {
    const std::vector<uint32_t> &words;
    std::vector<Instruction> instructions,nodes;
    std::vector<Decoration> decorations;
    std::map<std::pair<uint32_t,uint32_t>,uint32_t> offsets;
    explicit Module(const std::vector<uint32_t> &w):words(w) {
        need(w.size()>=5 && w.size()<=MaxWords && w[0]==0x07230203 && w[1]<=0x00010300 && w[3]>0 && w[3]<=MaxIds,"SPIR-V header/bounds");
        nodes.resize(w[3]);decorations.resize(w[3]);
        auto valid=[&](uint32_t id) { need(id && id<w[3],"SPIR-V ID bound"); };
        for(size_t at=5;at<w.size();) {
            unsigned count=w[at]>>16,op=w[at]&65535;need(count && count<=w.size()-at,"SPIR-V instruction extent");
            Instruction i{op,unsigned(at+1),count-1};instructions.push_back(i);auto *a=w.data()+i.at;
            if(op==21 || op==22 || op==23 || op==28 || op==30 || op==32 || op==43 || op==59) {
                need(i.count>=(op==43 || op==59?3u:2u),"SPIR-V type/value operands");unsigned id=op==43 || op==59?a[1]:a[0];valid(id);need(!nodes[id].op,"SPIR-V duplicate known ID");nodes[id]=i;
            } else if(op==71) {
                need(i.count>=2,"SPIR-V decoration extent");valid(a[0]);auto &d=decorations[a[0]];
                if(a[1]==2)d.block=true;
                if(a[1]==11)d.builtin=true;
                if(a[1]==6 || a[1]==30 || a[1]==31 || a[1]==33 || a[1]==34) {
                    need(i.count==3,"SPIR-V valued decoration extent");
                    if(a[1]==6)d.stride=a[2];if(a[1]==30)d.location=a[2];if(a[1]==31)d.component=a[2];if(a[1]==33)d.binding=a[2];if(a[1]==34)d.set=a[2];
                }
            } else if(op==72 && i.count>=3 && a[2]==35) {
                need(i.count==4,"SPIR-V member offset extent");valid(a[0]);offsets[{a[0],a[1]}]=a[3];
            } else if(op==17) {
                need(i.count==1 && (a[0]==1 || a[0]==4466),"SPIR-V capability outside native numeric profiles");
            }
            at+=count;
        }
    }
    const Instruction &node(uint32_t id,unsigned op) const {
        need(id && id<nodes.size() && nodes[id].op==op,"SPIR-V unexpected ID/type");return nodes[id];
    }
    const uint32_t *args(const Instruction &i) const { return words.data()+i.at; }
    uint32_t literal(uint32_t id) const {
        auto &i=node(id,43);need(i.count==3,"SPIR-V literal shape");auto *a=args(i);auto &t=node(a[0],21);need(t.count==3 && args(t)[1]==32,"SPIR-V length integer type");return a[2];
    }
    uint32_t variable(uint32_t set,uint32_t binding) const {
        uint32_t found=0;for(uint32_t id=1;id<nodes.size();++id)if(nodes[id].op==59 && decorations[id].set==set && decorations[id].binding==binding) { need(!found,"SPIR-V duplicate descriptor binding");found=id; }
        need(found,"SPIR-V missing descriptor binding");return found;
    }
    uint32_t bank_array(uint32_t var) const {
        auto *v=args(node(var,59));auto &pointer=node(v[0],32);auto *p=args(pointer);need(pointer.count==3 && p[1]==2 && v[2]==2,"constant pointer storage");
        auto &structure=node(p[2],30);auto *s=args(structure);need(structure.count==2 && decorations[p[2]].block,"constant block shape");
        auto offset=offsets.find({p[2],0});need(offset!=offsets.end() && offset->second==0,"constant block member offset");node(s[1],28);return s[1];
    }
    std::array<uint32_t,4> shape(uint32_t id) const {
        need(id && id<nodes.size(),"SPIR-V scalar ID");auto n=nodes[id];uint32_t count=1;
        if(n.op==23) { need(n.count==3,"SPIR-V vector operands");auto *v=args(n);count=v[2];need(count>=2 && count<=4,"SPIR-V vector width");id=v[1];need(id && id<nodes.size(),"SPIR-V vector scalar ID");n=nodes[id]; }
        need(n.op==21 || n.op==22,"SPIR-V scalar kind");auto *v=args(n);need(n.count==(n.op==21?3u:2u) && v[1]==32,"SPIR-V scalar bits");return {n.op,v[1],n.op==21?v[2]:0,count};
    }
    std::map<std::pair<uint32_t,uint32_t>,std::array<uint32_t,4>> io(unsigned storage) const {
        std::map<std::pair<uint32_t,uint32_t>,std::array<uint32_t,4>> result;
        for(uint32_t id=1;id<nodes.size();++id)if(nodes[id].op==59 && args(nodes[id])[2]==storage) {
            auto d=decorations[id];if(d.builtin || d.location==~0u)continue;
            auto &pointer=node(args(nodes[id])[0],32);need(pointer.count==3 && args(pointer)[1]==storage,"SPIR-V interface pointer");
            need(result.emplace(std::make_pair(d.location,d.component),shape(args(pointer)[2])).second,"SPIR-V duplicate interface location");
        }
        return result;
    }
};
void repair_banks(std::vector<uint32_t> &words,const std::vector<ShaderBinding> &bindings,unsigned stage,uint32_t &repairs) {
    Module m(words);struct Repair { uint32_t type,id,capacity; };std::map<uint32_t,Repair> changes;
    uint32_t next=words[3];
    for(auto &b:bindings)if(b.stage==stage && b.type==2 && b.source==0) {
        auto var=m.variable(b.set,b.binding);bool dynamic=false;
        for(auto &i:m.instructions)if((i.op==65 || i.op==66) && i.count>=5) { auto *a=m.args(i);if(a[2]==var) { need(a[4]<m.nodes.size(),"relative bank index ID");dynamic|=m.nodes[a[4]].op!=43; } }
        if(!dynamic)continue;
        auto array=m.bank_array(var);auto &a=m.node(array,28);need(a.count==3,"relative bank array shape");auto *av=m.args(a);
        auto v=m.shape(av[1]);need(v==std::array<uint32_t,4>{22,32,0,4} && m.decorations[array].stride==16,"relative bank float4/stride16");
        auto capacity=stage?224u:256u,old=m.literal(av[2]);need(old<=capacity,"relative bank register bound");if(old==capacity)continue;
        need(next<MaxIds && changes.emplace(array,Repair{m.args(m.node(av[2],43))[0],next++,capacity}).second,"relative bank alias/ID bound");
    }
    if(changes.empty())return;
    std::vector<uint32_t> output(words.begin(),words.begin()+5);output[3]=next;
    for(auto &i:m.instructions) {
        auto *a=m.args(i);auto change=i.op==28?changes.find(a[0]):changes.end();
        if(change!=changes.end()) { auto r=change->second;output.insert(output.end(),{(4u<<16)|43,r.type,r.id,r.capacity}); }
        size_t at=output.size();output.insert(output.end(),words.begin()+i.at-1,words.begin()+i.at+i.count);
        if(change!=changes.end())output[at+3]=change->second.id;
    }
    need(output.size()<=MaxWords,"repaired shader word bound");repairs+=changes.size();words=std::move(output);
}
unsigned usage(const char *name) {
    need(name,"missing legacy input semantic");constexpr const char *names[]={"POSITION","BLENDWEIGHT","BLENDINDICES","NORMAL","PSIZE","TEXCOORD","TANGENT","BINORMAL","TESSFACTOR","POSITIONT","COLOR","FOG","DEPTH","SAMPLE"};
    std::string upper(name);for(char &c:upper)if(c>='a' && c<='z')c-=32;
    for(unsigned n=0;n<std::size(names);++n)if(upper==names[n])return n;throw Failure(D3DERR_NOTAVAILABLE,"legacy input semantic outside native subset");
}
void finish(ShaderProgram &program) {
    repair_banks(program.vs,program.bindings,0,program.relative_bank_repairs);repair_banks(program.ps,program.bindings,1,program.relative_bank_repairs);
    Module vs(program.vs),ps(program.ps);
    auto outputs=vs.io(3),inputs=ps.io(1);
    for(auto &input:inputs) { auto output=outputs.find(input.first);need(output!=outputs.end() && output->second==input.second,"paired SPIR-V varying shape mismatch"); }
    for(auto &b:program.bindings) {
        auto &m=b.stage?ps:vs;auto variable=m.variable(b.set,b.binding);
        if(b.type!=2)continue;
        auto array=m.bank_array(variable);auto &n=m.node(array,28);need(n.count==3,"constant bank array extent");auto *a=m.args(n);
        auto count=m.literal(a[2]);b.stride=m.decorations[array].stride;auto shape=m.shape(a[1]);
        // The pinned legacy emitter stores all banks as float4 payloads and
        // reinterprets integer/bool bits in the shader. Bool uploads still write
        // only the first word of each reflected stride, as in the proven pack.
        need(shape==std::array<uint32_t,4>{22,32,0,4} && b.stride==16,"constant bank scalar/stride ABI");
        auto capacity=b.source==0?(b.stage?224u:256u):16u;need(count && count<=capacity,"constant bank capacity");b.bytes=count*b.stride;
    }
}
std::shared_ptr<ShaderProgram> translate(const DWORD *v,size_t vn,const DWORD *p,size_t pn,ShaderProfile profile,std::string &log) {
    std::lock_guard<std::mutex> lock(library_mutex);
    unsigned major=0,minor=0;vkd3d_shader_get_version(&major,&minor);need(major==2 && minor==2,"runtime compiler version mismatch");
    auto result=std::make_shared<ShaderProgram>();result->profile=profile;
    vkd3d_shader_spirv_target_info target{};target.type=VKD3D_SHADER_STRUCTURE_TYPE_SPIRV_TARGET_INFO;target.environment=VKD3D_SHADER_SPIRV_ENVIRONMENT_VULKAN_1_1;
    const vkd3d_shader_spirv_extension extension=VKD3D_SHADER_SPIRV_EXTENSION_KHR_FLOAT_CONTROLS;
    if(profile==ShaderProfile::Reference) { target.extensions=&extension;target.extension_count=1; }
    std::array<vkd3d_shader_compile_option,4> options={{{VKD3D_SHADER_COMPILE_OPTION_API_VERSION,VKD3D_SHADER_API_VERSION_2_2},{VKD3D_SHADER_COMPILE_OPTION_DENORMAL_MODE_F32,VKD3D_SHADER_DENORMAL_MODE_ANY},{VKD3D_SHADER_COMPILE_OPTION_GLOBAL_FLAGS0_OVERRIDE_MASK,VKD3D_SHADER_GLOBAL_FLAGS0_REFACTORING_ALLOWED},{VKD3D_SHADER_COMPILE_OPTION_GLOBAL_FLAGS0_OVERRIDE_VALUE,0}}};
    vkd3d_shader_compile_info info{};info.type=VKD3D_SHADER_STRUCTURE_TYPE_COMPILE_INFO;info.next=&target;
    info.source_type=VKD3D_SHADER_SOURCE_D3D_BYTECODE;info.target_type=VKD3D_SHADER_TARGET_SPIRV_BINARY;info.options=options.data();info.option_count=profile==ShaderProfile::Reference?4:2;info.log_level=VKD3D_SHADER_LOG_WARNING;info.source_name="l4d2-captured";
    Scan vertex,pixel;info.source={v,vn*4};scan(info,vertex,log);info.source={p,pn*4};scan(info,pixel,log);
    need(vertex.signature.input.element_count<=16,"vertex input bound");
    std::array<bool,16> used{};
    for(unsigned n=0;n<vertex.signature.input.element_count;++n) { const auto &a=vertex.signature.input.elements[n];need(a.register_index<16 && !used[a.register_index] && a.semantic_index<16,"vertex attribute identity");used[a.register_index]=true;result->attributes.push_back({a.register_index,usage(a.semantic_name),a.semantic_index}); }
    std::vector<vkd3d_shader_varying_map> varyings(pixel.signature.input.element_count);
    vkd3d_shader_varying_map_info mapping{};mapping.type=VKD3D_SHADER_STRUCTURE_TYPE_VARYING_MAP_INFO;
    vkd3d_shader_build_varying_map(&vertex.signature.output,&pixel.signature.input,&mapping.varying_count,varyings.data());
    need(mapping.varying_count<=varyings.size(),"varying map count");mapping.varying_map=varyings.data();
    for(unsigned stage=0;stage<2;++stage) {
        auto &own=stage?pixel:vertex;std::vector<vkd3d_shader_resource_binding> bindings(own.descriptors.descriptor_count);
        for(unsigned n=0;n<bindings.size();++n) {
            const auto &d=own.descriptors.descriptors[n];auto &b=bindings[n];
            need(d.count==1 && !d.register_space && (d.type==VKD3D_SHADER_DESCRIPTOR_TYPE_CBV || d.type==VKD3D_SHADER_DESCRIPTOR_TYPE_SRV || d.type==VKD3D_SHADER_DESCRIPTOR_TYPE_SAMPLER),"descriptor kind/array/space outside native subset");
            need(d.register_index<(d.type==VKD3D_SHADER_DESCRIPTOR_TYPE_CBV?3u:stage?16u:4u) && (d.type==VKD3D_SHADER_DESCRIPTOR_TYPE_CBV || d.resource_type!=VKD3D_SHADER_RESOURCE_BUFFER),"descriptor source bound/type");
            b.type=d.type;b.register_space=d.register_space;b.register_index=d.register_index;b.shader_visibility=VKD3D_SHADER_VISIBILITY_ALL;b.flags=d.resource_type==VKD3D_SHADER_RESOURCE_NONE?0:d.resource_type==VKD3D_SHADER_RESOURCE_BUFFER?VKD3D_SHADER_BINDING_FLAG_BUFFER:VKD3D_SHADER_BINDING_FLAG_IMAGE;b.binding={stage,n,1};
            result->bindings.push_back({stage,uint32_t(d.type),d.register_index,stage,n,0,0});
        }
        vkd3d_shader_interface_info native_interface{};native_interface.type=VKD3D_SHADER_STRUCTURE_TYPE_INTERFACE_INFO;native_interface.next=&target;native_interface.bindings=bindings.data();native_interface.binding_count=bindings.size();
        target.next=stage?nullptr:&mapping;info.next=&native_interface;info.source=stage?vkd3d_shader_code{p,pn*4}:vkd3d_shader_code{v,vn*4};
        Code code;Messages messages;int ret=vkd3d_shader_compile(&info,&code.value,&messages.value);
        // Failed calls do not transfer output ownership; the library may already
        // have freed intermediate code. Never free its stale failure pointer.
        if(ret<0)code.value={};if(messages.value)log+=messages.value;status(ret,"vkd3d shader compilation failed");
        need(code.value.code && code.value.size>=20 && code.value.size%4==0 && code.value.size/4<=MaxWords,"compiled shader size");
        auto *first=static_cast<const uint32_t*>(code.value.code);auto &output=stage?result->ps:result->vs;output.assign(first,first+code.value.size/4);
    }
    finish(*result);return result;
}
struct View { const DWORD *vs,*ps;size_t vn,pn;ShaderProfile profile; };
struct Key { std::vector<DWORD> vs,ps;ShaderProfile profile;operator View() const { return {vs.data(),ps.data(),vs.size(),ps.size(),profile}; } };
struct Less {
    using is_transparent=void;
    bool operator()(View a,View b) const {
        if(a.profile!=b.profile)return a.profile<b.profile;
        if(std::lexicographical_compare(a.vs,a.vs+a.vn,b.vs,b.vs+b.vn))return true;
        if(std::lexicographical_compare(b.vs,b.vs+b.vn,a.vs,a.vs+a.vn))return false;
        return std::lexicographical_compare(a.ps,a.ps+a.pn,b.ps,b.ps+b.pn);
    }
};
}
struct ShaderCompiler::State {
    struct Entry { std::shared_ptr<const ShaderProgram> program;uint64_t stamp,bytes; };
    ShaderCompilerLimits limits;ShaderCompilerStats counters;mutable std::mutex mutex;
    std::map<Key,Entry,Less> cache;uint64_t clock=0;
    explicit State(ShaderCompilerLimits l):limits(l) {}
};
ShaderCompiler::ShaderCompiler(ShaderCompilerLimits l):state_(std::make_unique<State>(l)) { if(!l.entries || !l.bytes)throw std::invalid_argument("shader compiler cache limits"); }
ShaderCompiler::~ShaderCompiler()=default;
HRESULT ShaderCompiler::compile(const DWORD *vs,size_t vn,const DWORD *ps,size_t pn,ShaderProfile profile,std::shared_ptr<const ShaderProgram> *out,std::string *diagnostics) noexcept {
    if(!out)return D3DERR_INVALIDCALL;out->reset();if(diagnostics)diagnostics->clear();std::lock_guard<std::mutex> lock(state_->mutex);auto &s=*state_;++s.counters.requests;
    std::string log;
    try {
        if(!vs || !ps || vn<2 || pn<2 || vn>MaxWords || pn>MaxWords || (profile!=ShaderProfile::Portable && profile!=ShaderProfile::Reference))throw Failure(D3DERR_INVALIDCALL,"shader input/stage/profile bounds");
        // Bounds are explicit. Semantic validation is performed by vkd3d below.
        View view{vs,ps,vn,pn,profile};auto hit=s.cache.find(view);
        if(hit!=s.cache.end()) { hit->second.stamp=++s.clock;++s.counters.hits;*out=hit->second.program;return D3D_OK; }
        std::vector<uint32_t> v(vs,vs+vn),p(ps,ps+pn);draw_fixture::shader_samplers(v,true);draw_fixture::shader_samplers(p,false);
        auto program=translate(vs,vn,ps,pn,profile,log);++s.counters.compilations;
        uint64_t bytes=(vn+pn+program->vs.size()+program->ps.size())*4+program->attributes.size()*sizeof(ShaderAttribute)+program->bindings.size()*sizeof(ShaderBinding);
        if(diagnostics)*diagnostics=log;
        if(bytes<=s.limits.bytes) {
            auto inserted=s.cache.emplace(Key{std::vector<DWORD>(vs,vs+vn),std::vector<DWORD>(ps,ps+pn),profile},State::Entry{program,++s.clock,bytes});need(inserted.second,"duplicate shader cache identity");s.counters.bytes+=bytes;
            while(s.cache.size()>s.limits.entries || s.counters.bytes>s.limits.bytes) {
                auto oldest=s.cache.begin();for(auto it=s.cache.begin();it!=s.cache.end();++it)if(it->second.stamp<oldest->second.stamp)oldest=it;
                s.counters.bytes-=oldest->second.bytes;s.cache.erase(oldest);++s.counters.evictions;
            }
        }
        s.counters.entries=s.cache.size();*out=std::move(program);return D3D_OK;
    } catch(const std::bad_alloc&) { ++s.counters.failures;return E_OUTOFMEMORY; }
      catch(const std::exception &e) {
        ++s.counters.failures;if(diagnostics)try { *diagnostics=log;*diagnostics+=e.what(); }catch(...) { diagnostics->clear(); }
        auto *failure=dynamic_cast<const Failure*>(&e);return failure?failure->hr:D3DERR_INVALIDCALL;
    }
}
HRESULT ShaderCompiler::compile(IDirect3DVertexShader9 *vs,IDirect3DPixelShader9 *ps,ShaderProfile profile,std::shared_ptr<const ShaderProgram> *out,std::string *diagnostics) noexcept {
    if(!out)return D3DERR_INVALIDCALL;out->reset();if(diagnostics)diagnostics->clear();if(!vs || !ps)return D3DERR_INVALIDCALL;
    try {
        UINT vn=0,pn=0;if(vs->GetFunction(nullptr,&vn)!=D3D_OK || ps->GetFunction(nullptr,&pn)!=D3D_OK || vn<8 || pn<8 || vn%4 || pn%4 || vn/4>MaxWords || pn/4>MaxWords)return D3DERR_INVALIDCALL;
        std::vector<DWORD> v(vn/4),p(pn/4);if(vs->GetFunction(v.data(),&vn)!=D3D_OK || ps->GetFunction(p.data(),&pn)!=D3D_OK || vn!=v.size()*4 || pn!=p.size()*4)return D3DERR_INVALIDCALL;
        return compile(v.data(),v.size(),p.data(),p.size(),profile,out,diagnostics);
    } catch(const std::bad_alloc&) { return E_OUTOFMEMORY; }
}
void ShaderCompiler::clear() { std::lock_guard<std::mutex> lock(state_->mutex);state_->cache.clear();state_->counters.entries=state_->counters.bytes=0; }
ShaderCompilerStats ShaderCompiler::stats() const { std::lock_guard<std::mutex> lock(state_->mutex);return state_->counters; }
const char *ShaderCompiler::version() noexcept { return "vkd3d-shader 2.2; legacy paired ABI 1"; }
} // namespace native_d3d9
