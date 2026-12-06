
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
HRESULT draw_capture_query_issue(MockQuery *query, DWORD flags) {
    if (!__atomic_load_n(&rt_draw_capture_enabled, __ATOMIC_RELAXED))
        return query->Issue(flags);
    std::lock_guard<std::recursive_mutex> lock(capture_lock);
    HRESULT result = query->Issue(flags);
    if (SUCCEEDED(result) && query->GetType() == D3DQUERYTYPE_OCCLUSION) {
        if (flags & D3DISSUE_BEGIN) {
            Ptr<MockDevice> device;
            if (active_queries.size() >= 1024 && active_queries.find(query) == active_queries.end()) {
                __atomic_store_n(&rt_draw_capture_enabled, 0, __ATOMIC_RELEASE);
                draw_capture_log("CAPTURE_DISABLED query tracking bound");
            } else if (SUCCEEDED(query->GetDevice(device.put())))
                active_queries[query] = device.get();
        }
        if (flags & D3DISSUE_END)
            active_queries.erase(query);
    }
    return result;
}
void draw_capture_forget(void *object) {
    if (!__atomic_load_n(&rt_draw_capture_enabled, __ATOMIC_RELAXED))
        return;
    std::lock_guard<std::recursive_mutex> lock(capture_lock);
    active_queries.erase(object);
}
void draw_capture_reset(MockDevice *device) {
    if (!__atomic_load_n(&rt_draw_capture_enabled, __ATOMIC_RELAXED))
        return;
    std::lock_guard<std::recursive_mutex> lock(capture_lock);
    for (auto it = active_queries.begin(); it != active_queries.end();)
        if (it->second == device)
            it = active_queries.erase(it);
        else
            ++it;
}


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
