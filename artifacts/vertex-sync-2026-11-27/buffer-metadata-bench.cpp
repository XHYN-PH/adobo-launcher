#include "bridge-shadow.inc"
#include <cassert>
#include <cstdarg>
#include <cstdio>
#include <array>
uint8_t *MEM;
uint32_t gmalloc(uint32_t n) {static uint32_t next=4096;uint32_t g=next;next+=(n+15)&~15u;assert(next<16*1024*1024);return g;}
void gfree(uint32_t) {}
[[noreturn]] void rt_fatal(const char *,...) {abort();}
static uint64_t cpu_now() {timespec t;clock_gettime(CLOCK_PROCESS_CPUTIME_ID,&t);return uint64_t(t.tv_sec)*1000000000+t.tv_nsec;}
int main() {
 MEM=(uint8_t*)calloc(1,16*1024*1024);
 constexpr unsigned resources=256, iterations=200000;
 std::array<std::array<uint8_t,512>,resources> data{};
 for(auto &b:data){buffer_shadow(&b,b.size(),0,b.data(),b.size(),0);assert(shadow_end(&b,0));}
 puts("pair,reuse,locks,cpu_ns");
 for(unsigned pair=0;pair<6;++pair) for(unsigned phase=0;phase<2;++phase) {
  rt_shadow_reuse_enabled=(pair+phase)&1;g_shadows.clear();
  for(auto &b:data){buffer_shadow(&b,b.size(),0,b.data(),16,0);assert(shadow_end(&b,0));}
  uint64_t begin=cpu_now();
  for(unsigned i=0;i<iterations;++i){auto &b=data[i%resources];buffer_shadow(&b,b.size(),0,b.data(),16,0);assert(shadow_end(&b,0));}
  printf("%u,%d,%u,%llu\n",pair,rt_shadow_reuse_enabled,iterations,(unsigned long long)(cpu_now()-begin));
 }
 for(auto &b:data)shadow_forget(&b);
 free(MEM);
}
