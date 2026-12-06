#!/usr/bin/env python3
"""Build the real DXVK cache implementation against a fault-injecting Vulkan fixture."""
import argparse
from pathlib import Path
import shutil
import subprocess

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", required=True, type=Path)
    parser.add_argument("--cc", default="clang++")
    parser.add_argument("--android-serial")
    args = parser.parse_args()
    out = args.output.resolve()
    for folder in ("dxvk", "vulkan", "util/log", "util/sha1"):
        (out / folder).mkdir(parents=True, exist_ok=True)
    source = ROOT / "reference/dxvk-gplall/src"
    for name in ("dxvk_pipeline_cache.cpp", "dxvk_pipeline_cache.h", "dxvk_pipeline_cache_file.h"):
        shutil.copy2(source / "dxvk" / name, out / "dxvk" / name)
    for name in ("sha1_util.h", "sha1.h"):
        shutil.copy2(source / "util/sha1" / name, out / "util/sha1" / name)
    (out / "vulkan/vulkan_loader.h").write_text('''#pragma once
#include <memory>
#include <vulkan/vulkan.h>
namespace dxvk {
template<class T> using Rc = std::shared_ptr<T>;
namespace vk {
struct DeviceFn {
  VkDevice device() const { return reinterpret_cast<VkDevice>(1); }
  PFN_vkCreatePipelineCache vkCreatePipelineCache;
  PFN_vkDestroyPipelineCache vkDestroyPipelineCache;
  PFN_vkGetPipelineCacheData vkGetPipelineCacheData;
  PFN_vkCreateGraphicsPipelines vkCreateGraphicsPipelines;
  PFN_vkCreateComputePipelines vkCreateComputePipelines;
};
}}
''')
    (out / "util/util_env.h").write_text('''#pragma once
#include <cstdlib>
#include <string>
namespace dxvk::env {
inline std::string getEnvVar(const char* n) { const char* v = getenv(n); return v ? v : ""; }
inline void setThreadName(const std::string&) {}
}
''')
    (out / "util/util_string.h").write_text('''#pragma once
#include <sstream>
namespace dxvk::str {
template<class... T> std::string format(const T&... args) { std::ostringstream s; (s << ... << args); return s.str(); }
}
''')
    (out / "util/log/log.h").write_text('''#pragma once
#include <iostream>
namespace dxvk { struct Logger { static void warn(const std::string& s) { std::cerr << s << "\\n"; } }; }
''')
    cc = args.cc.removesuffix("++")
    subprocess.run([cc, "-O2", "-c", str(source / "util/sha1/sha1.c"), "-o", str(out / "sha1.o")], check=True)
    flags = ["-static-libstdc++"] if args.android_serial else ["-fsanitize=address,undefined"]
    subprocess.run([args.cc, "-std=c++17", "-O2", "-g", "-pthread", *flags,
                    "-I" + str(out / "dxvk"),
                    "-I" + str(ROOT / "reference/dxvk-gplall/include/vulkan/include"),
                    str(ROOT / "tools/tests/pipeline_cache_test.cpp"),
                    str(out / "dxvk/dxvk_pipeline_cache.cpp"), str(source / "util/sha1/sha1_util.cpp"),
                    str(out / "sha1.o"), "-o", str(out / "pipeline-cache-test")], check=True)
    if args.android_serial:
        import uuid
        remote = "/data/local/tmp/l4d2-pipeline-api-" + uuid.uuid4().hex
        adb = ["adb", "-s", args.android_serial]
        try:
            subprocess.run(adb + ["push", str(out / "pipeline-cache-test"), remote], check=True)
            subprocess.run(adb + ["shell", "chmod", "700", remote], check=True)
            subprocess.run(adb + ["shell", remote], check=True)
        finally:
            subprocess.run(adb + ["shell", "rm", "-f", remote], check=True)
    else:
        subprocess.run([str(out / "pipeline-cache-test")], check=True)


if __name__ == "__main__":
    main()
