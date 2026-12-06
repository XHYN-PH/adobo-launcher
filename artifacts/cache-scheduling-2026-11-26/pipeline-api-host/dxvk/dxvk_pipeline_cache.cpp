#include "dxvk_pipeline_cache.h"
#include "dxvk_pipeline_cache_file.h"
#include "../util/util_env.h"
#include "../util/log/log.h"
#include "../util/util_string.h"

namespace dxvk {

  DxvkPipelineCache::DxvkPipelineCache(const Rc<vk::DeviceFn>& vk,
      const VkPhysicalDeviceProperties& p) : m_vk(vk) {
    std::string directory = env::getEnvVar("DXVK_PIPELINE_CACHE_PATH");
    if (directory.empty()) return;
    std::string uuid;
    constexpr char hex[] = "0123456789abcdef";
    for (auto b : p.pipelineCacheUUID) {
      uuid += hex[b >> 4]; uuid += hex[b & 15];
    }
    m_path = directory + "/l4d2-v1-" + std::to_string(p.vendorID) + "-" +
      std::to_string(p.deviceID) + "-" + std::to_string(p.driverVersion) + "-" + uuid;
    bool enabled = env::getEnvVar("DXVK_PIPELINE_CACHE") != "0";
    std::vector<char> data;
    if (enabled) {
      data = pipeline_cache_file::load(m_path + ".vkcache", p.vendorID,
                                      p.deviceID, p.pipelineCacheUUID);
      VkPipelineCacheCreateInfo info = {VK_STRUCTURE_TYPE_PIPELINE_CACHE_CREATE_INFO};
      info.initialDataSize = data.size();
      info.pInitialData = data.data();
      VkResult result = m_vk->vkCreatePipelineCache(m_vk->device(), &info, nullptr, &m_cache);
      if (result && !data.empty()) {
        data.clear(); info.initialDataSize = 0; info.pInitialData = nullptr;
        result = m_vk->vkCreatePipelineCache(m_vk->device(), &info, nullptr, &m_cache);
      }
      if (result) {
        m_cache = VK_NULL_HANDLE;
        Logger::warn(str::format("DXVK pipeline cache unavailable: ", result));
      }
      if (!data.empty()) {
        m_savedHash = Sha1Hash::compute(data.data(), data.size());
        m_haveHash = true;
      }
    }
    // A small diagnostic file gives on-device evidence even at warn log level.
    if (FILE* f = std::fopen((m_path + ".metrics.csv").c_str(), "w")) {
      std::fprintf(f, "# enabled=%u loaded_bytes=%zu\n", unsigned(m_cache != VK_NULL_HANDLE), data.size());
      std::fputs("elapsed_s,calls,compile_ms,calls_over_16ms,saved_bytes,snapshot_ms\n", f);
      std::fclose(f);
    }
    try { m_worker = std::thread([this] {
      env::setThreadName("dxvk-cache-save");
      auto lastSave = Clock::now() - std::chrono::seconds(30);
      std::unique_lock lock(m_workerLock);
      while (!m_cond.wait_for(lock, std::chrono::seconds(2), [this] { return m_stop; })) {
        auto now = Clock::now();
        auto lastCompile = Clock::time_point(std::chrono::nanoseconds(m_lastCompile.load()));
        if (now - lastSave < std::chrono::seconds(30) ||
            now - lastCompile < std::chrono::seconds(2)) continue;
        lock.unlock();
        try { checkpoint(false); }
        catch (const std::exception& e) {
          Logger::warn(str::format("DXVK pipeline cache checkpoint skipped: ", e.what()));
        }
        lock.lock();
        lastSave = now;
      }
    }); } catch (const std::system_error& e) {
      Logger::warn(str::format("DXVK pipeline cache saver unavailable: ", e.what()));
    }
  }

  DxvkPipelineCache::~DxvkPipelineCache() {
    { std::lock_guard lock(m_workerLock); m_stop = true; }
    m_cond.notify_one();
    if (m_worker.joinable()) m_worker.join();
    try { checkpoint(true); }
    catch (const std::exception& e) {
      Logger::warn(str::format("DXVK pipeline cache final checkpoint skipped: ", e.what()));
    }
    if (m_cache) m_vk->vkDestroyPipelineCache(m_vk->device(), m_cache, nullptr);
  }

  void DxvkPipelineCache::completed(Clock::time_point start, VkResult result) {
    auto end = Clock::now();
    auto ns = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();
    m_calls.fetch_add(1, std::memory_order_relaxed);
    m_nanoseconds.fetch_add(ns, std::memory_order_relaxed);
    if (ns > 16000000) m_slow.fetch_add(1, std::memory_order_relaxed);
    m_lastCompile.store(std::chrono::duration_cast<std::chrono::nanoseconds>(end.time_since_epoch()).count());
    if (result == VK_SUCCESS) m_dirty.fetch_add(1);
  }

  VkResult DxvkPipelineCache::graphics(const VkGraphicsPipelineCreateInfo* info, VkPipeline* out) {
    std::shared_lock lock(m_cacheLock);
    auto start = Clock::now();
    VkResult result = m_vk->vkCreateGraphicsPipelines(m_vk->device(), m_cache, 1, info, nullptr, out);
    completed(start, result);
    return result;
  }

  VkResult DxvkPipelineCache::compute(const VkComputePipelineCreateInfo* info, VkPipeline* out) {
    std::shared_lock lock(m_cacheLock);
    auto start = Clock::now();
    VkResult result = m_vk->vkCreateComputePipelines(m_vk->device(), m_cache, 1, info, nullptr, out);
    completed(start, result);
    return result;
  }

  void DxvkPipelineCache::checkpoint(bool final) {
    if (m_path.empty()) return;
    auto generation = m_dirty.load();
    if (!final && generation == m_saved) return;
    auto start = Clock::now();
    std::vector<char> data;
    {
      // Do not wait behind active compiler jobs or take a GPU-idle wait.
      std::unique_lock lock(m_cacheLock, std::try_to_lock);
      if (!lock) return;
      if (m_cache && generation != m_saved) {
        size_t size = 0;
        if (m_vk->vkGetPipelineCacheData(m_vk->device(), m_cache, &size, nullptr) == VK_SUCCESS &&
            size >= 32 && size <= pipeline_cache_file::MaxSize) {
          data.resize(size);
          if (m_vk->vkGetPipelineCacheData(m_vk->device(), m_cache, &size, data.data()) != VK_SUCCESS)
            data.clear();
          else data.resize(size);
        }
      }
    }
    double snapshotMs = std::chrono::duration<double, std::milli>(Clock::now() - start).count();
    size_t saved = 0;
    if (!data.empty()) {
      auto hash = Sha1Hash::compute(data.data(), data.size());
      // A successful cache hit does not imply new binary data. Avoid rewriting
      // the entire warm cache when the driver returns the identical blob.
      if (m_haveHash && hash == m_savedHash) {
        m_saved = generation;
      } else if (pipeline_cache_file::store(m_path + ".vkcache", data)) {
        m_saved = generation; saved = data.size();
        m_savedHash = hash; m_haveHash = true;
      }
    }
    if (FILE* f = std::fopen((m_path + ".metrics.csv").c_str(), "a")) {
      std::fprintf(f, "%.3f,%llu,%.3f,%llu,%zu,%.3f\n",
        std::chrono::duration<double>(Clock::now() - m_start).count(),
        (unsigned long long)m_calls.load(), m_nanoseconds.load() / 1e6,
        (unsigned long long)m_slow.load(), saved, snapshotMs);
      std::fclose(f);
    }
  }
}
