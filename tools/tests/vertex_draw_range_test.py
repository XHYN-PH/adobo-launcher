#!/usr/bin/env python3
"""Run the actual vertex DrawState against checked D3D mocks and reference bytes."""
import argparse
from pathlib import Path
import subprocess
ROOT=Path(__file__).resolve().parents[2]
p=argparse.ArgumentParser(description=__doc__);p.add_argument('--output',type=Path,required=True);p.add_argument('--source',type=Path,default=ROOT/'runtime/d3d9_vertex.cpp');a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
s=a.source.read_text();body=s[s.index('namespace {'):s.index('void vertex_decl_created(')]
# Allow the old implementation to run the same behavioral assertions.
body=body.replace('void prepare() {','void prepare(VertexDrawRange ignored) {')
prefix=r'''
#include "vertex_expand.h"
#include "vertex_ranges.h"
#include "stall_trace.h"
#include <algorithm>
#include <array>
#include <cassert>
#include <cstdio>
#include <cstring>
#include <map>
#include <memory>
#include <mutex>
#include <tuple>
#include <vector>
using DWORD=uint32_t; using HRESULT=int32_t;
#define FAILED(x) ((x)<0)
#define SUCCEEDED(x) ((x)>=0)
#define LOG(...) ((void)0)
constexpr unsigned D3DUSAGE_WRITEONLY=8, D3DPOOL_DEFAULT=0;
constexpr DWORD D3DSTREAMSOURCE_INDEXEDDATA=0x40000000, D3DSTREAMSOURCE_INSTANCEDATA=0x80000000;
static char g_save_dir[]="/no-such-l4d2-test-directory";
int rt_stall_enabled=0, rt_vertex_ranges_enabled=1, rt_shadow_reuse_enabled=0; int rt_stall_frame_only=0, rt_stall_model_detail=0;
extern "C" void rt_stall_finish(StallKind,uint64_t,uint64_t) {}
int rt_vertex_native_formats() {return 0;}
struct Ref {int refs=1; unsigned AddRef(){return ++refs;} unsigned Release(){assert(refs>0);return --refs;}};
struct IDirect3DVertexDeclaration9:Ref {};
struct IDirect3DVertexShader9:Ref {};
struct IDirect3DVertexBuffer9:Ref {
 std::vector<uint8_t> data; bool fail=false; unsigned locks=0; uint64_t uploaded=0;
 explicit IDirect3DVertexBuffer9(unsigned n=0):data(n,0xcd){}
 HRESULT Lock(unsigned off,unsigned n,void **out,unsigned flags) {
  assert(flags==0 && uint64_t(off)+n<=data.size());
  if(fail){fail=false;return -1;} ++locks;uploaded+=n;*out=data.data()+off;return 0;
 }
 HRESULT Unlock(){return 0;}
};
struct IDirect3DDevice9 {
 IDirect3DVertexDeclaration9 *decl=nullptr;
 IDirect3DVertexShader9 *shader=nullptr,variant;
 std::array<IDirect3DVertexBuffer9*,16> streams{};
 std::array<unsigned,16> offsets{},strides{}; std::array<DWORD,16> freq;
 std::vector<std::unique_ptr<IDirect3DVertexBuffer9>> created;
 IDirect3DDevice9(){freq.fill(1);}
 HRESULT GetVertexDeclaration(IDirect3DVertexDeclaration9 **p){*p=decl;if(decl)decl->AddRef();return 0;}
 HRESULT GetVertexShader(IDirect3DVertexShader9 **p){*p=shader;if(shader)shader->AddRef();return 0;}
 HRESULT GetStreamSource(unsigned s,IDirect3DVertexBuffer9 **p,unsigned *o,unsigned *stride){*p=streams[s];*o=offsets[s];*stride=strides[s];if(*p)(*p)->AddRef();return 0;}
 HRESULT GetStreamSourceFreq(unsigned s,DWORD *f){*f=freq[s];return 0;}
 HRESULT CreateVertexBuffer(unsigned n,unsigned,unsigned,unsigned,IDirect3DVertexBuffer9 **p,void*){created.emplace_back(new IDirect3DVertexBuffer9(n));*p=created.back().get();return 0;}
 HRESULT SetVertexDeclaration(IDirect3DVertexDeclaration9 *p){decl=p;return 0;}
 HRESULT SetVertexShader(IDirect3DVertexShader9 *p){shader=p;return 0;}
 HRESULT SetStreamSource(unsigned s,IDirect3DVertexBuffer9 *p,unsigned off,unsigned stride){streams[s]=p;offsets[s]=off;strides[s]=stride;return 0;}
};
static bool vertex_shader_normal_variant(IDirect3DDevice9 *d,IDirect3DVertexShader9*,uint32_t,IDirect3DVertexShader9 **p){*p=&d->variant;return true;}
static std::vector<uint8_t> storage(8*1024*1024);static uint8_t *MEM=storage.data();
struct Mirror {uint32_t guest,bytes;uint64_t generation=0;BufferDirtyHistory history;};
static std::map<void*,Mirror> mirrors;
static bool buffer_guest_copy(void *p,uint32_t *g,uint32_t *n,uint64_t *v){auto &m=mirrors.at(p);*g=m.guest;*n=m.bytes;*v=m.generation;return true;}
static bool buffer_guest_snapshot(void *p,uint64_t since,BufferDirtySnapshot *s){auto &m=mirrors.at(p);*s={};s->guest=m.guest;s->bytes=m.bytes;s->generation=m.generation;m.history.snapshot(since,*s);return true;}
'''
tests=r'''
int main(){
 constexpr unsigned count=65536,stride=32,outstride=36;
 IDirect3DDevice9 d;IDirect3DVertexDeclaration9 original,expanded;IDirect3DVertexShader9 shader;
 IDirect3DVertexBuffer9 source;d.decl=&original;d.shader=&shader;d.streams[0]=&source;d.strides[0]=stride;
 mirrors.emplace(&source,Mirror{4096,count*stride});
 for(unsigned i=0;i<count*stride;++i)MEM[4096+i]=uint8_t(i*7+3);
 auto declaration=std::make_unique<Declaration>();declaration->expanded=&expanded;declaration->normalMask=8;
 auto &plan=declaration->streams[0];plan.stride=outstride;plan.minimumInput=stride;plan.converted=true;
 plan.elements={{0,2,12,12,0},{12,6,4,8,12},{16,5,4,4,20},{20,2,12,12,24}};
 auto fields=plan.elements;declarations.emplace_back(&original,std::move(declaration));
 auto verify=[&](unsigned first,unsigned n){
  DrawState state(&d);state.prepare(vertex_draw_range(first,n));assert(state.applied);
  assert(d.decl==&expanded && d.shader==&d.variant && d.offsets[0]==0 && d.strides[0]==outstride);
  std::vector<uint8_t> expected(n*outstride);
  vertex_expand_bytes(expected.data(),MEM+4096+first*stride,n,stride,outstride,fields.data(),fields.size());
  assert(memcmp(d.streams[0]->data.data()+first*outstride,expected.data(),expected.size())==0);
 };
 verify(3,5);assert(d.decl==&original && d.shader==&shader && d.streams[0]==&source);
 assert(d.created.size()==1 && d.created.back()->data.size()<=64*outstride);
 assert(d.created.back()->uploaded<=64*outstride); // old full-tail implementation fails here
 uint64_t uploads=d.created.back()->uploaded;verify(3,5);assert(d.created.back()->uploaded==uploads);
 auto write=[&](unsigned vertex,uint8_t byte,bool discard=false){auto &m=mirrors.at(&source);MEM[m.guest+vertex*stride+12]=byte;++m.generation;m.history.record(m.generation,vertex*stride+12,1,m.bytes,discard);};
 write(20000,33);verify(3,5);assert(d.created.back()->uploaded==uploads);
 write(4,0x80);verify(3,5);assert(d.created.back()->uploaded==uploads+64*outstride);
 verify(1000,6);assert(d.created.back()->data.size()==1024*outstride && d.created.back()->uploaded==64*outstride);
 verify(3,5);assert(d.created.back()->uploaded==128*outstride);
 for(unsigned i=0;i<40;++i)write(20000+i,uint8_t(i));
 uploads=d.created.back()->uploaded;verify(3,5);assert(d.created.back()->uploaded==uploads+64*outstride);
 write(4,17,true);uploads=d.created.back()->uploaded;verify(3,5);assert(d.created.back()->uploaded==uploads+64*outstride);
 // Failed locks leave the cache invalid; retry uploads correct bytes.
 write(4,21);d.created.back()->fail=true;
 {DrawState state(&d);state.prepare(vertex_draw_range(3,5));assert(!state.applied);}
 verify(3,5);
 // Instance stream ranges use instance count/divisor, not the mesh's vertex index.
 auto &inst=declarations[0].second->streams[1];inst=declarations[0].second->streams[0];
 IDirect3DVertexBuffer9 instances;d.streams[1]=&instances;d.strides[1]=stride;d.offsets[1]=7;
 mirrors.emplace(&instances,Mirror{3*1024*1024,7+4*stride});
 d.freq[0]=D3DSTREAMSOURCE_INDEXEDDATA|4;d.freq[1]=D3DSTREAMSOURCE_INSTANCEDATA|2;
 verify(1000,6);assert(d.created.back()->data.size()==4*outstride);
 // Primitive and signed-base bounds do not wrap into huge allocations.
 assert(vertex_primitive_count(4,10)==30 && vertex_primitive_count(5,10)==12);
 assert(vertex_primitive_count(2,UINT32_MAX)==uint64_t(UINT32_MAX)*2);
 assert(vertex_draw_range(int64_t(-100)+100,3).valid);
 assert(!vertex_draw_range(-1,3).valid && !vertex_draw_range(UINT32_MAX,1).valid);
 buffers.clear();declarations.clear();
 puts("DrawState: bounded/cached/dirty/discard/history-overflow uploads, growth, retry, instance streams, restoration and numeric bounds passed");
}
'''
cpp=a.output/'draw-range-test.cpp';cpp.write_text(prefix+body+tests);exe=a.output/'draw-range-test'
subprocess.run(['clang++','-std=c++17','-O1','-g','-pthread','-fsanitize=address,undefined','-I',str(ROOT/'runtime'),str(cpp),'-o',str(exe)],check=True)
subprocess.run([str(exe.resolve())],check=True,timeout=20)
