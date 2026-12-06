static void clear_cache(void) {
    dircache_forget("");
    alloc_calls = fail_hits = stream_reads = 0;
}

static void lookup(const char *dir, const char *query, const char *expected) {
    char comp[260];
    snprintf(comp, sizeof comp, "%s", query);
    assert(dir_lookup_ci(dir, comp, sizeof comp) == (expected != NULL));
    if (expected) assert(!strcmp(comp, expected));
    assert(pthread_mutex_trylock(&g_dircache_mu) == 0);
    pthread_mutex_unlock(&g_dircache_mu);
}

int main(void) {
    char root[] =
#ifdef __ANDROID__
        "/data/local/tmp/adobo-diroo-XXXXXX";
#else
        "/tmp/adobo-diroo-XXXXXX";
#endif
    assert(mkdtemp(root));
    char dir[1024], file[1200], names[128][120], upper[260];
    snprintf(g_game_dir, sizeof g_game_dir, "%s", root);
    snprintf(g_save_dir, sizeof g_save_dir, "%s/save", root);
    snprintf(dir, sizeof dir, "%s/Assets", root);
    assert(!mkdir(dir,0700));
    for (unsigned i=0;i<128;++i) {
        snprintf(names[i],sizeof names[i],"Material_%03u_abcdefghijklmnopqrstuvwxyz_abcdefghijklmnopqrstuvwxyz.vmt",i);
        snprintf(file,sizeof file,"%s/%s",dir,names[i]);
        FILE *f=fopen(file,"w");assert(f);assert(!fclose(f));
    }
    snprintf(upper,sizeof upper,"%s",names[127]);
    for (char *p=upper;*p;++p) if (*p>='a' && *p<='z') *p-='a'-'A';
    fail_at=0;clear_cache();lookup(dir,upper,names[127]);
    unsigned growth_steps=alloc_calls;assert(growth_steps>3);
    for (unsigned failure=1;failure<=growth_steps;++failure) {
        fail_at=(int)failure;clear_cache();lookup(dir,upper,names[127]);
        assert(fail_hits==1);
        for (unsigned k=0;k<DIRCACHE_SLOTS;++k) assert(strcmp(g_dircache[k].dir,dir));
        fail_at=0;clear_cache();lookup(dir,upper,names[127]);
        assert(!fail_hits); /* a failed build cannot poison the next lookup */
        fail_at=(int)failure;clear_cache();lookup(dir,"absent.vmt",NULL);assert(fail_hits==1);
    }
    fail_at=-1;clear_cache();
    char out[1024];
    assert(rt_host_path("C:\\Left4Dead2\\assets\\MATERIAL_127_ABCDEFGHIJKLMNOPQRSTUVWXYZ_ABCDEFGHIJKLMNOPQRSTUVWXYZ.vmt",out,sizeof out));
    snprintf(file,sizeof file,"%s/%s",dir,names[127]);assert(!strcmp(out,file));
    assert(fail_hits>=2); /* root and asset case correction both fall back */
    assert(!rt_host_path("C:\\Left4Dead2\\assets\\absent.vmt",out,sizeof out));
    assert(rt_host_path("C:\\Left4Dead2\\ASSETS\\MATERIAL_126_ABCDEFGHIJKLMNOPQRSTUVWXYZ_ABCDEFGHIJKLMNOPQRSTUVWXYZ.vmt",out,sizeof out));

    /* A valid empty listing needs no calloc and must still be invalidated. */
    fail_at=0;clear_cache();empty_stream=1;lookup(dir,"absent.vmt",NULL);
    assert(!alloc_calls);
    empty_stream=0;stream_reads=0;lookup(dir,upper,NULL);assert(!stream_reads);
    clear_cache();lookup(dir,upper,names[127]);assert(stream_reads);

    for (unsigned i=0;i<128;++i) {
        snprintf(file,sizeof file,"%s/%s",dir,names[i]);assert(!unlink(file));
    }
    assert(!rmdir(dir));assert(!rmdir(root));
    for (unsigned i=0;i<DIRCACHE_SLOTS;++i) free(g_dircache[i].names);
    printf("Directory cache: all %u growth failures, persistent ENOMEM, hit/miss aliases, recovery, unlocked fallback and empty-list invalidation pass\n",growth_steps);
    return 0;
}
