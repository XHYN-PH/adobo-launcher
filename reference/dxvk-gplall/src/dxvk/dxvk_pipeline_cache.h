#pragma once

#include <atomic>
#include <chrono>
#include <condition_variable>
#include <mutex>
#include <shared_mutex>
#include <string>
#include <thread>
#include "../vulkan/vulkan_loader.h"
#include "../util/sha1/sha1_util.h"

namespace dxvk {

  // Optional on-disk Vulkan cache. Ordinary Vulkan internal synchronization
  // permits concurrent compiles; snapshots exclude them with a shared mutex.
  // No draw is skipped and the DXVK state-cache precompiler remains unchanged.
  class DxvkPipelineCache {
  public:
    DxvkPipelineCache(const Rc<vk::DeviceFn>& vk,
                      const VkPhysicalDeviceProperties& properties);
    ~DxvkPipelineCache();

    VkResult graphics(const VkGraphicsPipelineCreateInfo* info, VkPipeline* out);
    VkResult compute(const VkComputePipelineCreateInfo* info, VkPipeline* out);

  private:
    using Clock = std::chrono::steady_clock;
    Rc<vk::DeviceFn> m_vk;
    VkPipelineCache m_cache = VK_NULL_HANDLE;
    std::string m_path;
    std::shared_mutex m_cacheLock;
    std::mutex m_workerLock;
    std::condition_variable m_cond;
    std::thread m_worker;
    bool m_stop = false;
    bool m_haveHash = false;
    Sha1Hash m_savedHash;
    uint64_t m_saved = 0;
    std::atomic<uint64_t> m_dirty{0}, m_calls{0}, m_nanoseconds{0}, m_slow{0};
    std::atomic<int64_t> m_lastCompile{0};
    Clock::time_point m_start = Clock::now();

    void completed(Clock::time_point start, VkResult result);
    void checkpoint(bool final);
  };
}
