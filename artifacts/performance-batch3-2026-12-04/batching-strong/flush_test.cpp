#include "util_flush.h"
#include <cassert>
#include <cstdlib>
#include "log/log.h"
namespace dxvk {void Logger::info(const std::string&) {}}
using namespace dxvk;
int main(int argc,char**argv){
 unsigned minimum=argc>1?std::atoi(argv[1]):3;
 for(unsigned chunks=0;chunks<24;chunks++){
  GpuFlushTracker weak(GpuFlushType::ImplicitWeakHint);
  assert(weak.considerFlush(GpuFlushType::ImplicitWeakHint,chunks,0)==(chunks>=6));
  GpuFlushTracker strong(GpuFlushType::ImplicitWeakHint);
  assert(strong.considerFlush(GpuFlushType::ImplicitStrongHint,chunks,0)==(chunks>=minimum));
  GpuFlushTracker sync(GpuFlushType::ImplicitWeakHint);
  assert(sync.considerFlush(GpuFlushType::ImplicitSynchronization,chunks,0)==(chunks>0));
  GpuFlushTracker pending(GpuFlushType::ImplicitWeakHint);pending.notifyFlush(0,5);
  assert(pending.considerFlush(GpuFlushType::ImplicitSynchronization,chunks,3)==(chunks>=6));
  GpuFlushTracker explicitFlush(GpuFlushType::ImplicitWeakHint);
  assert(explicitFlush.considerFlush(GpuFlushType::ExplicitFlush,chunks,0)==(chunks>0));
  GpuFlushTracker allowed(GpuFlushType::ImplicitStrongHint);
  assert(!allowed.considerFlush(GpuFlushType::ImplicitWeakHint,chunks,0));
 }
}
