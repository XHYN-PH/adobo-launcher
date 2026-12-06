static void fresh(void) { reset_faults(); dircache_forget(""); }
static int lookup(const char *dir) {
    char comp[260]="EXISTING.VMT";
    int result=dir_lookup_ci(dir,comp,sizeof comp);
    if (result>0) assert(!strcmp(comp,"Existing.vmt"));
    assert(!pthread_mutex_trylock(&g_dircache_mu));pthread_mutex_unlock(&g_dircache_mu);
    return result;
}
static void no_listing(const char *dir) {
    for (unsigned i=0;i<DIRCACHE_SLOTS;++i) assert(strcmp(g_dircache[i].dir,dir));
}
static const char *win="C:\\Left4Dead2\\Assets\\EXISTING.VMT";
static void *reader(void *unused) {
    (void)unused;reset_faults();
    for (unsigned i=0;i<80;++i) {
        char out[1024];read_at=1;reads=0; /* may hit another thread's valid cache */
        (void)rt_host_path(win,out,sizeof out);
        reset_faults();assert(rt_host_path(win,out,sizeof out));
    }
    return NULL;
}
static void *invalidate(void *unused) {
    (void)unused;for(unsigned i=0;i<400;++i)dircache_forget("");return NULL;
}
static void touch(const char *path) { FILE *f=fopen(path,"w");assert(f);assert(!fclose(f)); }
int main(void) {
    char root[]=
#ifdef __ANDROID__
        "/data/local/tmp/adobo-dirrecover-XXXXXX";
#else
        "/tmp/adobo-dirrecover-XXXXXX";
#endif
    assert(mkdtemp(root));printf("test_root=%s\n",root);fflush(stdout);
    char dir[1024],file[1200],out[1024],primary[1200];
    snprintf(g_game_dir,sizeof g_game_dir,"%s",root);snprintf(g_save_dir,sizeof g_save_dir,"%s/save",root);
    snprintf(dir,sizeof dir,"%s/Assets",root);assert(!mkdir(dir,0700));
    snprintf(primary,sizeof primary,"%s/Existing.vmt",dir);touch(primary);
    for(unsigned i=0;i<32;++i){snprintf(file,sizeof file,"%s/Material_%02u.vmt",dir,i);touch(file);}
    fresh();assert(lookup(dir)==1);unsigned entries=reads;assert(entries>32);
    for(unsigned at=1;at<=entries;++at) {
        fresh();read_at=(int)at;assert(lookup(dir)==-1);no_listing(dir);
        unsigned n=atomic_load(&total_reads);reset_faults();assert(lookup(dir)==1);assert(atomic_load(&total_reads)>n);
    }
    fresh();persistent_read=1;assert(!rt_host_path(win,out,sizeof out));no_listing(dir);
    reset_faults();assert(rt_host_path(win,out,sizeof out));assert(!strcmp(out,primary));

    /* Errors while resolving a case-aliased ancestor must not poison the
     * missing-parent cache or the complete-path negative cache. */
    fresh();persistent_read=1;
    assert(!rt_host_path("C:\\Left4Dead2\\assets\\EXISTING.VMT",out,sizeof out));
    for(unsigned i=0;i<256;++i)assert(g_missing_parents[i].gen!=g_pathcache_gen);
    reset_faults();assert(rt_host_path("C:\\Left4Dead2\\assets\\EXISTING.VMT",out,sizeof out));

    const int errors[]={EIO,ENOMEM,EACCES,EINTR,ESTALE};
    for(unsigned i=0;i<sizeof errors/sizeof errors[0];++i) {
        fresh();fault_errno=errors[i];open_errors=-1;
        assert(!rt_host_path(win,out,sizeof out));reset_faults();assert(rt_host_path(win,out,sizeof out));
        fresh();fault_errno=errors[i];stat_errors=-1;
        assert(!rt_host_path(win,out,sizeof out));reset_faults();assert(rt_host_path(win,out,sizeof out));
    }
    fresh();stat_error_path=dir;stat_errors=1;
    assert(!rt_host_path(win,out,sizeof out));assert(!strcmp(strrchr(out,'/')+1,"EXISTING.VMT"));
    reset_faults();assert(rt_host_path(win,out,sizeof out));
    fresh();stat_error_path=root;stat_errors=1;
    assert(!rt_host_path("C:\\Left4Dead2\\assets\\EXISTING.VMT",out,sizeof out));
    reset_faults();assert(rt_host_path("C:\\Left4Dead2\\assets\\EXISTING.VMT",out,sizeof out));
    /* Cache OOM is handled independently from a later stream read error. */
    fresh();alloc_errors=-1;read_at=2;assert(lookup(dir)==-1);no_listing(dir);
    reset_faults();assert(lookup(dir)==1);
    /* Successful realloc may leave errno nonzero; normal EOF is still valid. */
    fresh();taint_errno=1;assert(lookup(dir)==1);unsigned n=atomic_load(&total_reads);
    reset_faults();assert(lookup(dir)==1);assert(atomic_load(&total_reads)==n);
    fresh();assert(!rt_host_path("C:\\Left4Dead2\\Assets\\Absent.vmt",out,sizeof out));
    n=atomic_load(&total_reads);assert(!rt_host_path("c:/left4dead2/assets/ABSENT.vmt",out,sizeof out));assert(atomic_load(&total_reads)==n);

    fresh();pthread_t threads[5];
    assert(!pthread_create(&threads[0],NULL,invalidate,NULL));
    for(unsigned i=1;i<5;++i)assert(!pthread_create(&threads[i],NULL,reader,NULL));
    for(unsigned i=0;i<5;++i)assert(!pthread_join(threads[i],NULL));

    /* An uncertain primary must not publish the lower-priority fallback as a
     * stable positive. The next healthy lookup must discover the primary. */
    char nested[1024],alt[1200];snprintf(nested,sizeof nested,"%s/left4dead2",root);assert(!mkdir(nested,0700));
    snprintf(nested,sizeof nested,"%s/left4dead2/Assets",root);assert(!mkdir(nested,0700));
    snprintf(alt,sizeof alt,"%s/Existing.vmt",nested);touch(alt);
    fresh();stat_error_path=primary;stat_errors=1;
    assert(rt_host_path("C:\\Left4Dead2\\Assets\\Existing.vmt",out,sizeof out));assert(!strcmp(out,alt));
    reset_faults();assert(rt_host_path("C:\\Left4Dead2\\Assets\\Existing.vmt",out,sizeof out));assert(!strcmp(out,primary));
    /* A fallback error is not a confirmed miss either. */
    char fallback_file[1200];snprintf(fallback_file,sizeof fallback_file,"%s/Fallback.vmt",nested);touch(fallback_file);
    fresh();stat_error_path=fallback_file;stat_errors=1;
    assert(!rt_host_path("C:\\Left4Dead2\\Assets\\Fallback.vmt",out,sizeof out));
    reset_faults();assert(rt_host_path("C:\\Left4Dead2\\Assets\\Fallback.vmt",out,sizeof out));assert(!strcmp(out,fallback_file));

    assert(!unlink(fallback_file));assert(!unlink(alt));assert(!rmdir(nested));
    snprintf(nested,sizeof nested,"%s/left4dead2",root);assert(!rmdir(nested));
    for(unsigned i=0;i<32;++i){snprintf(file,sizeof file,"%s/Material_%02u.vmt",dir,i);assert(!unlink(file));}
    assert(!unlink(primary));assert(!rmdir(dir));assert(!rmdir(root));
    for(unsigned i=0;i<DIRCACHE_SLOTS;++i)free(g_dircache[i].names);
    printf("Directory recovery: all %u read positions, five stat/open error classes, OOM fallback, stale errno, cache/parent recovery, fallback precedence and concurrent readers/invalidation pass\n",entries);
    return 0;
}
