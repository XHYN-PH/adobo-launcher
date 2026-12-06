#include <dlfcn.h>
#include <stdint.h>
#include <stdio.h>
int main(void) {
 void *lib=dlopen("libandroid.so",RTLD_NOW|RTLD_LOCAL);
 void *(*manager)(void)=lib?(void*)dlsym(lib,"APerformanceHint_getManager"):0;
 int64_t(*rate)(void*)=lib?(void*)dlsym(lib,"APerformanceHint_getPreferredUpdateRateNanos"):0;
 void *m=manager?manager():0;
 printf("manager_available=%d preferred_update_rate_ns=%lld\n",m!=0,(long long)(m&&rate?rate(m):-1));
 return 0;
}
