#include <cassert>
#include <condition_variable>
#include <iostream>
#include <map>
#include <memory>
#include <mutex>
#include <queue>
namespace dxvk { using mutex = std::mutex; }
struct DxvkShaderKey {
    int id = 0;
    bool eq(const DxvkShaderKey& k) const { return id == k.id; }
    bool operator<(const DxvkShaderKey& k) const { return id < k.id; }
};
static const DxvkShaderKey g_nullShaderKey;
struct DxvkStateCacheKey {
    DxvkShaderKey vs, tcs, tes, gs, fs;
    bool eq(const DxvkStateCacheKey& k) const {
        return vs.eq(k.vs) && tcs.eq(k.tcs) && tes.eq(k.tes) && gs.eq(k.gs) && fs.eq(k.fs);
    }
};
struct DxvkShader {
    DxvkShaderKey key;
    DxvkShaderKey getShaderKey() const { return key; }
};
template<class T> using Rc = std::shared_ptr<T>;
struct WorkerItem { struct { Rc<DxvkShader> vs, tcs, tes, gs, fs; } gp; };
class DxvkStateCache {
public:
    bool m_enable = true;
    std::mutex m_entryLock, m_workerLock;
    std::condition_variable m_workerCond;
    std::map<DxvkShaderKey, Rc<DxvkShader>> m_shaderMap;
    std::multimap<DxvkShaderKey, DxvkStateCacheKey> m_pipelineMap;
    std::queue<WorkerItem> m_workerQueue;
    void createWorker() {}
    bool getShaderByKey(const DxvkShaderKey& key, Rc<DxvkShader>& out) {
        if (key.eq(g_nullShaderKey)) return true;
        auto it = m_shaderMap.find(key);
        if (it == m_shaderMap.end()) return false;
        out = it->second; return true;
    }
    void registerShader(const Rc<DxvkShader>& shader);
    void mapShaderToPipeline(const DxvkShaderKey&, const DxvkStateCacheKey&);
};
#include "prewarm-methods.inc"
static auto shader(int id) { return std::make_shared<DxvkShader>(DxvkShader{{id}}); }
int main() {
    DxvkStateCache cache;
    DxvkStateCacheKey a{{1},{},{},{},{2}}, b{{1},{},{},{},{3}};
    for (int state = 0; state < 100; state++) {
        cache.mapShaderToPipeline(a.vs, a); cache.mapShaderToPipeline(a.fs, a);
    }
    for (int state = 0; state < 20; state++) {
        cache.mapShaderToPipeline(b.vs, b); cache.mapShaderToPipeline(b.fs, b);
    }
    cache.mapShaderToPipeline(g_nullShaderKey, a);
    assert(cache.m_pipelineMap.size() == 4);
    cache.registerShader(shader(1)); assert(cache.m_workerQueue.empty());
    cache.registerShader(shader(2)); assert(cache.m_workerQueue.size() == 1);
    for (int duplicate = 0; duplicate < 1000; duplicate++) cache.registerShader(shader(2));
    assert(cache.m_workerQueue.size() == 1);
    cache.registerShader(shader(3)); assert(cache.m_workerQueue.size() == 2);
    cache.registerShader(shader(0)); assert(cache.m_workerQueue.size() == 2);
    assert(cache.m_workerQueue.front().gp.vs->key.id == 1);
    assert(cache.m_workerQueue.front().gp.fs->key.id == 2);
    cache.m_workerQueue.pop(); assert(cache.m_workerQueue.front().gp.fs->key.id == 3);
    DxvkStateCache disabled; disabled.m_enable = false;
    disabled.registerShader(shader(1)); assert(disabled.m_shaderMap.empty());
    std::cout << "prewarm: 120 states -> 2 shader-set jobs, complete-only, duplicate registrations, null/disabled PASS\n";
}
