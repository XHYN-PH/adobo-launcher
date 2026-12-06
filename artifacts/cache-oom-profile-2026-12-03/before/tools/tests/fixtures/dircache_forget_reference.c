static void dircache_forget(const char *dir) {
    pthread_mutex_lock(&g_pathcache_mu);
    g_pathcache_gen++;
    pthread_mutex_unlock(&g_pathcache_mu);

    pthread_mutex_lock(&g_dircache_mu);
    if (dir && dir[0]) {
        for (int i = 0; i < DIRCACHE_SLOTS; i++)
            if (g_dircache[i].names && !strcmp(g_dircache[i].dir, dir)) g_dircache[i].dir[0] = 0;
    }
    pthread_mutex_unlock(&g_dircache_mu);
}
