
#include <atomic>
#include <cassert>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <mutex>
#include <thread>
#include <cstdio>
namespace dxvk { using mutex = std::mutex; }
using VkPipeline = uintptr_t;
constexpr unsigned VK_TRUE = 1;
enum class Tristate { False, True, Auto };
enum class LogLevel { Error };
struct DxvkGraphicsPipelineStateInfo { unsigned id; };
struct Instance { std::atomic<VkPipeline> fastHandle{0}; std::atomic<unsigned> isCompiling{0}; };
using DxvkGraphicsPipelineInstance = Instance;
struct Config { Tristate enableGraphicsPipelineLibrary = Tristate::Auto; };
struct Device { Config cfg; const Config& config() { return cfg; } };
class DxvkGraphicsPipeline {
public:
 Device device; Device *m_device = &device;
 bool gplAsyncCache = true, supportsBase = true;
 std::atomic<bool> m_async{false};
 dxvk::mutex m_mutex;
 Instance entry;
 std::atomic<Instance*> published{nullptr};
 std::atomic<unsigned> creates{0}, optimized{0}, writes{0};
 bool baseRequested = false;
 std::mutex gate; std::condition_variable cond;
 bool compiling = false, finish = false;
 Instance* findInstance(const DxvkGraphicsPipelineStateInfo&) { return published.load(); }
 bool validatePipelineState(const DxvkGraphicsPipelineStateInfo& s, bool) { return s.id != 0; }
 bool canCreateBasePipeline(const DxvkGraphicsPipelineStateInfo&) { return supportsBase; }
 Instance* createInstance(const DxvkGraphicsPipelineStateInfo& s, bool base) {
   ++creates; baseRequested = base;
   if (!base) entry.fastHandle = getOptimizedPipeline(s);
   published.store(&entry); return &entry;
 }
 VkPipeline getOptimizedPipeline(const DxvkGraphicsPipelineStateInfo& s) {
   ++optimized;
   std::unique_lock lock(gate); compiling = true; cond.notify_all();
   cond.wait(lock, [&] { return finish; });
   return 1000 + s.id;
 }
 void logPipelineState(LogLevel, const DxvkGraphicsPipelineStateInfo&) { assert(false); }
 void writePipelineStateToCache(const DxvkGraphicsPipelineStateInfo&, const DxvkGraphicsPipelineStateInfo&) { ++writes; }
 void compilePipeline(const DxvkGraphicsPipelineStateInfo&);
};
  void DxvkGraphicsPipeline::compilePipeline(
    const DxvkGraphicsPipelineStateInfo& state) {
    if (m_device->config().enableGraphicsPipelineLibrary == Tristate::True)
      return;

    // Try to find an existing instance that contains a base pipeline
    DxvkGraphicsPipelineInstance* instance = this->findInstance(state);

    if (!instance) {
      // Exit early if the state vector is invalid
      if (!this->validatePipelineState(state, false))
        return;

      // Do not compile if this pipeline can be fast linked. This essentially
      // disables the state cache for pipelines that do not benefit from it.
      if (!gplAsyncCache && !m_async.load(std::memory_order_acquire) && this->canCreateBasePipeline(state))
        return;

      // Prevent other threads from adding new instances and check again
      std::unique_lock<dxvk::mutex> lock(m_mutex);
      instance = this->findInstance(state);

      if (!instance)
        // Publish a fast-linked GPL base before compiling the optimized
        // variant outside m_mutex. State-cache warmup must not hold the
        // instance lock across a monolithic compile when GPL is available.
        instance = this->createInstance(state, this->canCreateBasePipeline(state));
    }

    // Exit if another thread is already compiling
    // an optimized version of this pipeline
    if (instance->isCompiling.load()
     || instance->isCompiling.exchange(VK_TRUE, std::memory_order_acquire))
      return;

    VkPipeline pipeline = this->getOptimizedPipeline(state);
    instance->fastHandle.store(pipeline, std::memory_order_release);

    // Log pipeline state on error
    if (!pipeline) {
      this->logPipelineState(LogLevel::Error, state);
      return;
    }

    //Write pipeline to state cache
    if (gplAsyncCache)
       this->writePipelineStateToCache(state, { });
  }



int main() {
 DxvkGraphicsPipeline p;
 std::thread worker([&] { p.compilePipeline({7}); });
 {
   std::unique_lock lock(p.gate);
   assert(p.cond.wait_for(lock, std::chrono::seconds(2), [&] { return p.compiling; }));
 }
 // Simulate a render thread needing a different state of the same shader pair.
 // It must not wait for the background monolithic compile while GPL is usable.
 assert(p.m_mutex.try_lock());
 p.m_mutex.unlock();
 assert(p.published.load() != nullptr && p.baseRequested);
 { std::lock_guard lock(p.gate); p.finish = true; } p.cond.notify_all();
 worker.join();
 assert(p.entry.fastHandle == 1007 && p.creates == 1 && p.optimized == 1 && p.writes == 1);
 // Duplicate state-cache requests cannot compile a published state twice.
 std::thread a([&] { p.compilePipeline({7}); }), b([&] { p.compilePipeline({7}); });
 a.join(); b.join();
 assert(p.creates == 1 && p.optimized == 1);
 DxvkGraphicsPipeline invalid; invalid.compilePipeline({0}); assert(invalid.creates == 0);
 DxvkGraphicsPipeline noCache; noCache.gplAsyncCache = false;
 noCache.compilePipeline({1}); assert(noCache.creates == 0);
 DxvkGraphicsPipeline forced; forced.device.cfg.enableGraphicsPipelineLibrary = Tristate::True;
 forced.compilePipeline({1}); assert(forced.creates == 0);
 // Without GPL, keep the full compile fallback.
 DxvkGraphicsPipeline fallback; fallback.supportsBase = false; fallback.finish = true;
 fallback.compilePipeline({3});
 assert(!fallback.baseRequested && fallback.entry.fastHandle == 1003 && fallback.creates == 1);
 std::puts("GPL prewarm: render lock released before optimization; duplicate/invalid/fallback checks passed");
}
