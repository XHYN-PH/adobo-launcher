from pathlib import Path
r=Path(__file__).resolve().parent;repo=r.parents[1];s=(repo/'runtime/shims/kernel32.c').read_text();(r/'kernel32-diagnostic-original.c').write_text(s)
needle='static pthread_mutex_t g_pathcache_mu = PTHREAD_MUTEX_INITIALIZER;';assert s.count(needle)==1
s=s.replace(needle,needle+'''
/* Missing immutable asset parents often receive many sibling probes. Reuse
 * their negative resolution only within the existing path-cache generation. */
typedef struct { uint64_t hash; uint32_t gen; char parent[384]; } MissingParent;
static MissingParent g_missing_parents[256];
''',1)
a=s.index('static int resolve_ci(char *path) {');b=s.index('\nint rt_host_path(',a);f=s[a:b]
f=f.replace('static int resolve_ci(char *path) {','static int resolve_ci_with_parent(char *path, int *parent_exists) {\n    *parent_exists=-1;',1)
f=f.replace('if (stat(path, &st) == 0) return 1;','if (stat(path, &st) == 0) { *parent_exists=1; return 1; }',1)
f=f.replace('        if (parent_ok) {','        if (parent_ok) {\n            *parent_exists=1;',1)
f=f.replace('            if (!dir_lookup_ci(on ? out : ".", comp, sizeof comp)) return 0;','            if (!dir_lookup_ci(on ? out : ".", comp, sizeof comp)) {\n                *parent_exists=e ? 0 : 1; return 0;\n            }',1)
f=f.replace('    strcpy(path, out);','    *parent_exists=1;\n    strcpy(path, out);',1)
f+='''
static int resolve_ci(char *path) {
    int parent_exists; return resolve_ci_with_parent(path,&parent_exists);
}
static int resolve_asset_ci(char *path, int immutable) {
    char parent[sizeof g_missing_parents[0].parent];
    const char *slash=strrchr(path,'/');
    size_t length=slash ? (size_t)(slash-path) : 0;
    if (!immutable || !length || length>=sizeof parent) return resolve_ci(path);
    memcpy(parent,path,length); parent[length]=0;
    uint64_t hash=fnv1a_ci(parent); uint32_t generation;
    unsigned index=(unsigned)hash & 255u;
    pthread_mutex_lock(&g_pathcache_mu);
    generation=g_pathcache_gen;
    MissingParent *slot=&g_missing_parents[index];
    int missing=slot->gen==generation && slot->hash==hash && path_key_equal_ci(slot->parent,parent);
    pthread_mutex_unlock(&g_pathcache_mu);
    if (missing) {
        if (rt_stall_enabled) rt_stall_count(STALL_PARENT_HIT,1);
        return 0;
    }
    int parent_exists;
    int result=resolve_ci_with_parent(path,&parent_exists);
    if (!result && parent_exists==0) {
        pthread_mutex_lock(&g_pathcache_mu);
        if (generation==g_pathcache_gen) {
            slot=&g_missing_parents[index];
            slot->hash=hash; slot->gen=generation; memcpy(slot->parent,parent,length+1);
        }
        pthread_mutex_unlock(&g_pathcache_mu);
    }
    return result;
}
'''
s=s[:a]+f+s[b:]
s=s.replace('    uint64_t pc_hash = can_cache ? fnv1a_ci(win) : 0;','    uint64_t pc_hash = can_cache ? fnv1a_ci(win) : 0;\n    uint32_t lookup_generation=0;',1)
s=s.replace('        PathCacheSlot *s = &g_pathcache[idx];','        lookup_generation=g_pathcache_gen;\n        PathCacheSlot *s = &g_pathcache[idx];',1)
s=s.replace('    int exists = resolve_ci(out);','    int exists = resolve_asset_ci(out,can_cache);',1).replace('        if (resolve_ci(probe)) {','        if (resolve_asset_ci(probe,can_cache)) {',1)
a=s.index('    if (can_cache && strlen(out)');b=s.index('    if (path_begin) rt_stall_finish',a);f=s[a:b]
f=f.replace('        PathCacheSlot *s = &g_pathcache[idx];','        if (lookup_generation==g_pathcache_gen) {\n        PathCacheSlot *s = &g_pathcache[idx];',1).replace('        pthread_mutex_unlock(&g_pathcache_mu);','        }\n        pthread_mutex_unlock(&g_pathcache_mu);',1);s=s[:a]+f+s[b:]
# Opening/truncating an existing file does not change directory membership.
s=s.replace('    if (fd >= 0 && (fl & O_CREAT)) {','    if (fd >= 0 && (fl & O_CREAT) && !exists) {',1)
(r/'kernel32-candidate.c').write_text(s);print('Path candidate generated: bounded missing-parent cache, generation-safe publication, existing-entry preservation.')
