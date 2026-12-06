"""Build an explicitly labeled instrumented DSO/APK, restoring active imports afterward."""
from pathlib import Path
import hashlib, json, os, subprocess

r=Path(__file__).resolve().parent; repo=r.parents[1]
src=repo/'reference/dxvk-gplall/src/d3d9/d3d9_device.cpp'
prefix=repo/'reference/renderer/android-arm64/lib/libdxvk_d3d9.so'
saved=src.read_bytes(); imported=prefix.read_bytes()
(r/'candidate-device.cpp').write_bytes(saved)
(r/'candidate-state.h').write_bytes((src.parent/'d3d9_state.h').read_bytes())
s=saved.decode()
probe=r'''
  // Test APK only. All controls/counters are removed from the retained candidate.
  namespace {
    bool b4statsEnabled() { static const bool on=env::getEnvVar("L4D2_TEST_CONSTANT_STATS")=="1"; return on; }
    bool b4compareEnabled() { static const bool on=env::getEnvVar("L4D2_TEST_CONSTANT_COMPARE")!="0"; return on; }
    struct B4Stats {
      uint64_t calls=0, same=0, draws=0, uploads=0, bytes=0;
      std::chrono::steady_clock::time_point last=std::chrono::steady_clock::now();
      void sample(bool equal) {
        ++calls; same+=equal;
        if ((calls&1023)!=0) return;
        auto now=std::chrono::steady_clock::now();
        if (now-last<std::chrono::seconds(5)) return;
        Logger::info(str::format("B4CONST policy=",b4compareEnabled()," owner=",this,
          " calls=",calls," same=",same," draws=",draws," uploads=",uploads," bytes=",bytes));
        last=now;
      }
    };
    thread_local B4Stats b4stats;
  }
'''
s=s.replace('#include <cfloat>', '#include <cfloat>\n#include <chrono>')
s=s.replace('namespace dxvk {','namespace dxvk {\n'+probe,1)
old='''    if (StateConstantsEqual<ProgramType, ConstantType, T>(
          &m_state, StartRegister, pConstantData, Count,
          m_d3d9Options.d3d9FloatEmulation == D3D9FloatEmulation::Enabled))
      return D3D_OK;'''
new='''    const bool compare=b4compareEnabled(), stats=b4statsEnabled();
    const bool equal=(compare || stats) && StateConstantsEqual<ProgramType, ConstantType, T>(
          &m_state, StartRegister, pConstantData, Count,
          m_d3d9Options.d3d9FloatEmulation == D3D9FloatEmulation::Enabled);
    if (stats) b4stats.sample(equal);
    if (compare && equal) return D3D_OK;'''
assert s.count(old)==1; s=s.replace(old,new)
old='''    void* mapPtr = constSet.buffer.Alloc(bufferSize);'''
assert s.count(old)==1
s=s.replace(old,'''    if (b4statsEnabled()) { ++b4stats.uploads; b4stats.bytes+=bufferSize; }
'''+old)
old='''  void D3D9DeviceEx::PrepareDraw(D3DPRIMITIVETYPE PrimitiveType, bool UploadVBOs, bool UploadIBO) {'''
assert s.count(old)==1;s=s.replace(old,old+'\n    if (b4statsEnabled()) ++b4stats.draws;')
old='''    // If we can SWVP, then we use an extended constant set'''
probeCtor='''    Logger::info(str::format("B4CONST active policy=", b4compareEnabled(), " stats=", b4statsEnabled()));
    if (b4statsEnabled()) {
      VkPhysicalDeviceExtendedDynamicState3FeaturesEXT eds={VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_EXTENDED_DYNAMIC_STATE_3_FEATURES_EXT};
      VkPhysicalDeviceFeatures2 f={VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_FEATURES_2}; f.pNext=&eds;
      auto adapter=m_dxvkDevice->adapter();
      adapter->vki()->vkGetPhysicalDeviceFeatures2(adapter->handle(), &f);
      Logger::info(str::format("B4CAP blend_enable=",eds.extendedDynamicState3ColorBlendEnable,
        " blend_equation=",eds.extendedDynamicState3ColorBlendEquation," write_mask=",eds.extendedDynamicState3ColorWriteMask,
        " BC=",f.features.textureCompressionBC," ASTC_LDR=",f.features.textureCompressionASTC_LDR,
        " clip=",f.features.shaderClipDistance," cull=",f.features.shaderCullDistance));
      for (VkFormat format : {VK_FORMAT_BC1_RGBA_UNORM_BLOCK,VK_FORMAT_BC1_RGBA_SRGB_BLOCK,
          VK_FORMAT_BC3_UNORM_BLOCK,VK_FORMAT_BC3_SRGB_BLOCK,VK_FORMAT_ASTC_4x4_UNORM_BLOCK,VK_FORMAT_ASTC_4x4_SRGB_BLOCK}) {
        VkFormatProperties props={}; adapter->vki()->vkGetPhysicalDeviceFormatProperties(adapter->handle(),format,&props);
        Logger::info(str::format("B4FORMAT format=",format," optimal=",props.optimalTilingFeatures));
      }
    }

'''
assert s.count(old)==1;s=s.replace(old,probeCtor+old)
(r/'experimental-device.cpp').write_text(s)
try:
    src.write_text(s)
    with (r/'dxvk-experiment-build.log').open('w') as log:
        subprocess.run(['ninja','-C',str(repo/'build_renderer/dxvk'),'-j3'],stdout=log,stderr=subprocess.STDOUT,check=True)
    lib=repo/'build_renderer/dxvk/src/d3d9/libdxvk_d3d9.so'
    (r/'experimental-libdxvk_d3d9.so').write_bytes(lib.read_bytes())
    temp=prefix.with_suffix('.batch4-temp');temp.write_bytes(lib.read_bytes());os.replace(temp,prefix)
    subprocess.run(['python3','tools/build_android.py','--cpu-profile','artifacts/hitch-startup-fix-2026-12-03/training-revalidated/manifest.json',
       '--native-vulkan-probe','--output',str(r/'Adobo-v156-constants-experiment-arm64.apk'),'--log-dir',str(r/'build-experiment')],cwd=repo,check=True)
finally:
    src.write_bytes(saved)
    temp=prefix.with_suffix('.batch4-temp');temp.write_bytes(imported);os.replace(temp,prefix)
print('Candidate source and original imported DSO restored.',flush=True)
