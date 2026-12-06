#include <stdatomic.h>
static const char *test_dir;
static atomic_uint completed;
static void query(void) {
    char name[260]="material_0127.vmt";
    assert(dir_lookup_ci(test_dir,name,sizeof(name))==1);
    assert(!strcmp(name,"Material_0127.vmt"));
}
static void *reader(void *unused) {
    (void)unused;
    for (unsigned i=0;i<2000;i++) query();
    atomic_fetch_add(&completed,1);
    return NULL;
}
static void *trimmer(void *unused) {
    (void)unused;
    for (unsigned i=0;i<1000;i++) rt_file_cache_trim();
    return NULL;
}
int main(void) {
    char root[]=
#ifdef __ANDROID__
        "/data/local/tmp/adobo-trim-XXXXXX";
#else
        "/tmp/adobo-trim-XXXXXX";
#endif
    assert(mkdtemp(root));test_dir=root;
    snprintf(g_game_dir,sizeof(g_game_dir),"%s",root);
    snprintf(g_save_dir,sizeof(g_save_dir),"%s/save",root);
    char file[1200];
    for(unsigned i=0;i<128;i++) {
        snprintf(file,sizeof(file),"%s/Material_%04u.vmt",root,i);
        FILE *f=fopen(file,"w");assert(f);fputs("data",f);assert(!fclose(f));
    }
    assert(rt_file_cache_trim()==0);
    query();assert(rt_file_cache_trim()>128*16);
    for(unsigned i=0;i<DIRCACHE_SLOTS;i++)
        assert(!g_dircache[i].names && !g_dircache[i].len && !g_dircache[i].dir[0]);
    assert(rt_file_cache_trim()==0);query();
    char out[1024];
    assert(rt_host_path("C:\\Left4Dead2\\material_0127.vmt",out,sizeof(out)));
    unsigned gen=g_pathcache_gen;
    rt_file_cache_trim();stream_reads=0;
    assert(rt_host_path("C:\\Left4Dead2\\MATERIAL_0127.vmt",out,sizeof(out)));
    assert(!stream_reads && gen==g_pathcache_gen); // Value caches have no freed pointers.
    pthread_t threads[5];
    for(unsigned i=0;i<4;i++)assert(!pthread_create(&threads[i],NULL,reader,NULL));
    assert(!pthread_create(&threads[4],NULL,trimmer,NULL));
    for(unsigned i=0;i<5;i++)assert(!pthread_join(threads[i],NULL));
    assert(atomic_load(&completed)==4);
    rt_file_cache_trim();
    fail_at=-1;query(); // Pressure trim keeps uncached ENOMEM fallback usable.
    fail_at=0;rt_file_cache_trim();query();
    rt_file_cache_trim();
    for(unsigned i=0;i<128;i++) {
        snprintf(file,sizeof(file),"%s/Material_%04u.vmt",root,i);assert(!unlink(file));
    }
    assert(!rmdir(root));
    puts("PASS actual cache trim: reclaim/idempotence, cached-path preservation,8000 concurrent reads/1000 trims, ENOMEM fallback/recovery");
    return 0;
}
