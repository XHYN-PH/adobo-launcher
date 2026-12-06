#!/usr/bin/env python3
"""Fault/concurrency check the actual query wrapper used by draw capture."""
import argparse
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]
PREFIX = r'''
#include "draw_capture_guard.h"
#include <atomic>
#include <cassert>
#include <map>
#include <memory>
#include <mutex>
#include <thread>
#include <vector>
#include <cstdio>
using draw_fixture::Ptr;
int rt_draw_capture_enabled=1;
std::recursive_mutex capture_lock;
struct MockDevice {
 std::atomic<unsigned> refs{1};
 void AddRef(){++refs;} void Release(){assert(refs>1);--refs;}
};
struct MockQuery {
 MockDevice *device; std::atomic<bool> active{false}; bool fail=false;
 D3DQUERYTYPE kind=D3DQUERYTYPE_OCCLUSION;
 explicit MockQuery(MockDevice *d):device(d){}
 HRESULT Issue(DWORD flags){
  if(fail)return D3DERR_INVALIDCALL;
  if(flags&D3DISSUE_BEGIN)active=true;
  if(flags&D3DISSUE_END)active=false;
  return D3D_OK;
 }
 D3DQUERYTYPE GetType(){return kind;}
 HRESULT GetDevice(MockDevice **out){*out=device;device->AddRef();return D3D_OK;}
};
std::map<void *,MockDevice *> active_queries;
void draw_capture_log(const char *,...) {}
'''
TESTS = r'''
int main(){
 MockDevice device;MockQuery query(&device);
 assert(draw_capture_query_issue(&query,D3DISSUE_BEGIN)==D3D_OK);
 assert(active_queries.at(&query)==&device && device.refs==1);
 query.fail=true;assert(FAILED(draw_capture_query_issue(&query,D3DISSUE_END)));
 assert(active_queries.count(&query)==1);
 query.fail=false;assert(draw_capture_query_issue(&query,D3DISSUE_END)==D3D_OK);
 assert(active_queries.empty()&&!query.active);
 std::thread producer([&]{
  for(unsigned i=0;i<10000;++i){
   assert(SUCCEEDED(draw_capture_query_issue(&query,D3DISSUE_BEGIN)));
   std::this_thread::yield();
   assert(SUCCEEDED(draw_capture_query_issue(&query,D3DISSUE_END)));
  }
 });
 for(unsigned i=0;i<30000;++i){
  std::lock_guard<std::recursive_mutex> lock(capture_lock);
  if(active_queries.empty())assert(!query.active);
 }
 producer.join();assert(active_queries.empty()&&device.refs==1);
 draw_capture_query_issue(&query,D3DISSUE_BEGIN);draw_capture_forget(&query);
 assert(active_queries.empty());query.Issue(D3DISSUE_END);
 draw_capture_query_issue(&query,D3DISSUE_BEGIN);draw_capture_reset(&device);
 assert(active_queries.empty());query.Issue(D3DISSUE_END);
 __atomic_store_n(&rt_draw_capture_enabled,0,__ATOMIC_RELEASE);
 draw_capture_query_issue(&query,D3DISSUE_BEGIN);assert(query.active&&active_queries.empty());
 draw_capture_query_issue(&query,D3DISSUE_END);
 __atomic_store_n(&rt_draw_capture_enabled,1,__ATOMIC_RELEASE);
 std::vector<std::unique_ptr<MockQuery>> many;
 for(unsigned i=0;i<1025;++i){many.emplace_back(new MockQuery(&device));draw_capture_query_issue(many.back().get(),D3DISSUE_BEGIN);}
 assert(active_queries.size()==1024&&!rt_draw_capture_enabled&&device.refs==1);
 __atomic_store_n(&rt_draw_capture_enabled,1,__ATOMIC_RELEASE);draw_capture_reset(&device);
 assert(active_queries.empty());
 puts("Actual query wrapper: 10000 begin/end pairs vs capture locking, failed Issue, reset/release, disabled path and bounded tracking passed");
}
'''


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--tsan", action="store_true")
    args = parser.parse_args()
    output = args.output.resolve()
    output.mkdir(parents=True, exist_ok=True)
    source = (ROOT / "runtime/draw_capture.cpp").read_text()
    start = source.index("HRESULT draw_capture_query_issue(")
    stop = source.index("// Exposed only to the startup replay module", start)
    body = source[start:stop].replace("IDirect3DQuery9", "MockQuery").replace("IDirect3DDevice9", "MockDevice")
    cpp = output / "query-test.cpp"
    cpp.write_text(PREFIX + body + TESTS)
    include = ROOT / "reference/dxvk-gplall/include"
    flags = ["-fsanitize=thread", "-no-pie"] if args.tsan else ["-fsanitize=address,undefined"]
    command = ["g++" if args.tsan else "clang++", "-std=c++17", "-O1", "-g", "-pthread", *flags,
               "-I", str(ROOT / "runtime")]
    for directory in ["native/directx", "native/windows", "native", ""]:
        command += ["-I", str(include / directory)]
    exe = output / "query-test"
    subprocess.run(command + [str(cpp), "-o", str(exe)], check=True)
    result = subprocess.run([str(exe)], capture_output=True, text=True)
    (output / "result.txt").write_text(result.stdout + result.stderr)
    print(result.stdout + result.stderr, end="")
    result.check_returncode()


if __name__ == "__main__":
    main()
