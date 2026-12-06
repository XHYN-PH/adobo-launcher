#include "d3d9/d3d9_state.h"
#include "d3d9/d3d9_options.h"
#include <cassert>
#include <chrono>
#include <cstdio>
#include <memory>
#include <random>
#include <vector>
using namespace dxvk;

struct FixtureState {
  std::unique_ptr<D3D9ShaderConstantsVSSoftware> vsConsts{new D3D9ShaderConstantsVSSoftware{}};
  std::unique_ptr<D3D9ShaderConstantsPS> psConsts{new D3D9ShaderConstantsPS{}};
};
struct FixtureConstants {
  D3D9ConstantLayout layout{};
  DxsoShaderMetaInfo meta{};
  bool dirty = false;
  uint32_t maxChangedConstF = 0, maxChangedConstI = 0, maxChangedConstB = 0;
};
struct FixtureRecorder {
  FixtureState state;
  unsigned calls = 0;
  template<DxsoProgramType P, D3D9ConstantType C, typename T>
  HRESULT SetShaderConstants(UINT start, const T* data, UINT count) {
    ++calls;
    return UpdateStateConstants<P,C,T>(&state, start, data, count, false);
  }
};
struct FixtureDevice {
  FixtureState m_state;
  FixtureConstants m_consts[2];
  FixtureRecorder recorder;
  FixtureRecorder* m_recorder = &recorder;
  struct { D3D9FloatEmulation d3d9FloatEmulation = D3D9FloatEmulation::Disabled; } m_d3d9Options;
  bool recording = false, software = false;
  bool ShouldRecord() const { return recording; }
  bool CanSWVP() const { return software; }
  FixtureDevice() {
    for (auto& c : m_consts) {
      c.layout.floatCount = 224; c.layout.intCount = c.layout.boolCount = 16;
      c.meta.maxConstIndexF = 224; c.meta.maxConstIndexI = c.meta.maxConstIndexB = 16;
    }
  }
#include "actual_limits.h"
};
struct TestDevice : FixtureDevice {
  template<DxsoProgramType P, D3D9ConstantType C, typename T>
  HRESULT SetShaderConstants(UINT, const T*, UINT);
};
struct OriginalDevice : FixtureDevice {
  template<DxsoProgramType P, D3D9ConstantType C, typename T>
  HRESULT SetShaderConstants(UINT, const T*, UINT);
};
#include "actual_setters.h"

static bool state_equal(const FixtureState& a, const FixtureState& b) {
  return !std::memcmp(a.vsConsts.get(),b.vsConsts.get(),sizeof(*a.vsConsts)) &&
         !std::memcmp(a.psConsts.get(),b.psConsts.get(),sizeof(*a.psConsts));
}
static unsigned checks;
template<DxsoProgramType P, D3D9ConstantType C, typename T>
static void apply(TestDevice& a, OriginalDevice& b, UINT start, const T* data, UINT n) {
  auto x=a.SetShaderConstants<P,C,T>(start,data,n), y=b.SetShaderConstants<P,C,T>(start,data,n);
  assert(x==y);
  assert(state_equal(a.m_state,b.m_state));
  assert(state_equal(a.recorder.state,b.recorder.state));
  assert(a.recorder.calls==b.recorder.calls);
  ++checks;
}
template<DxsoProgramType P, D3D9ConstantType C>
static void exercise() {
  using T = std::conditional_t<C==D3D9ConstantType::Float,float,int>;
  TestDevice a; OriginalDevice b;
  std::mt19937 rng(0x2134 + unsigned(P)*11 + unsigned(C));
  T values[4*256]{};
  apply<P,C>(a,b,0,values,1);
  assert(!a.m_consts[P].dirty); // Existing zero needs no upload.
  a.m_consts[P].dirty=true;
  apply<P,C>(a,b,0,values,1);
  assert(a.m_consts[P].dirty); // Never clear pending dirtiness.
  apply<P,C,T>(a,b,0,nullptr,0);
  apply<P,C,T>(a,b,0,nullptr,1);
  apply<P,C>(a,b,UINT32_MAX,values,2);
  apply<P,C>(a,b,a.DetermineSoftwareRegCount<P,C>(),values,1);
  apply<P,C>(a,b,223,values,4); // Hardware clamp / zero-count paths.
  a.recording=b.recording=true;
  apply<P,C>(a,b,0,values,4); apply<P,C>(a,b,0,values,4);
  assert(a.recorder.calls==2);
  a.recording=b.recording=false;
  if constexpr (C==D3D9ConstantType::Float) {
    uint32_t bits[]={0x80000000,0x7fc12345,0x7fa12345,0x7f800000};
    std::memcpy(values,bits,sizeof(bits));
    apply<P,C>(a,b,0,values,1); apply<P,C>(a,b,0,values,1);
    a.m_d3d9Options.d3d9FloatEmulation=b.m_d3d9Options.d3d9FloatEmulation=D3D9FloatEmulation::Enabled;
    apply<P,C>(a,b,0,values,1); apply<P,C>(a,b,0,values,1);
    values[0]=0; apply<P,C>(a,b,0,values,1); // Signed zero must change.
  }
  if constexpr (C==D3D9ConstantType::Bool) {
    values[0]=-1; apply<P,C>(a,b,0,values,1);
    a.m_consts[P].dirty=false; values[0]=7; apply<P,C>(a,b,0,values,1);
    assert(!a.m_consts[P].dirty); // Different TRUE integers are the same bit.
  }
  for(unsigned i=0;i<3000;i++) {
    unsigned max=C==D3D9ConstantType::Float?224:16;
    unsigned count=1+rng()%max, start=rng()%(max-count+1);
    for(unsigned k=0;k<count*(C==D3D9ConstantType::Bool?1:4);k++)
      values[k]=T(int(rng()%201)-100);
    apply<P,C>(a,b,start,values,count);
    a.m_consts[P].dirty=false;
    apply<P,C>(a,b,start,values,count); // Repeated effective values.
    assert(!a.m_consts[P].dirty);
  }
  if constexpr (P==DxsoProgramType::VertexShader) {
    a.software=b.software=true;
    auto layout=a.m_consts[P].layout;
    layout.floatCount=caps::MaxFloatConstantsSoftware;
    layout.intCount=layout.boolCount=caps::MaxOtherConstantsSoftware;
    a.m_consts[P].layout=b.m_consts[P].layout=layout;
    const UINT last=a.DetermineSoftwareRegCount<P,C>()-1;
    apply<P,C>(a,b,last,values,1); apply<P,C>(a,b,last,values,1);
    std::vector<T> full((last+1)*(C==D3D9ConstantType::Bool?1:4),T(7));
    apply<P,C>(a,b,0,full.data(),last+1);
    apply<P,C>(a,b,0,full.data(),last+1);
    if constexpr (C==D3D9ConstantType::Bool) {
      values[0]=0; values[1]=-1; values[2]=0; values[3]=9;
      apply<P,C>(a,b,30,values,4); apply<P,C>(a,b,30,values,4);
    }
  }
}
template<typename Device>
static double bench(unsigned regs, bool changing) {
  Device device; float data[4*224]{};
  auto t=std::chrono::steady_clock::now();
  for(unsigned i=0;i<500000;i++) {
    if(changing)data[0]=float(i&1);
    device.template SetShaderConstants<DxsoProgramType::VertexShader,D3D9ConstantType::Float>(0,data,regs);
    asm volatile("" : : "r"(device.m_state.vsConsts.get()) : "memory");
  }
  return std::chrono::duration<double,std::nano>(std::chrono::steady_clock::now()-t).count()/500000;
}
int main() {
  exercise<DxsoProgramType::VertexShader,D3D9ConstantType::Float>();
  exercise<DxsoProgramType::VertexShader,D3D9ConstantType::Int>();
  exercise<DxsoProgramType::VertexShader,D3D9ConstantType::Bool>();
  exercise<DxsoProgramType::PixelShader,D3D9ConstantType::Float>();
  exercise<DxsoProgramType::PixelShader,D3D9ConstantType::Int>();
  exercise<DxsoProgramType::PixelShader,D3D9ConstantType::Bool>();
  std::printf("PASS %u actual-setter differential cases; float bits/emulation, BOOL, recorder, limits, pending dirty, SWVP\n",checks);
  for(unsigned regs:{1u,4u,16u,64u,224u})for(bool changing:{false,true})
    std::printf("BENCH regs=%u changing=%d original_ns=%.3f compare_ns=%.3f\n",regs,changing,
      bench<OriginalDevice>(regs,changing),bench<TestDevice>(regs,changing));
}
