#!/usr/bin/env python3
"""Compile the complete profile implementation against filesystem/SDL path fixtures."""
import argparse
from pathlib import Path
import shutil
import subprocess
import uuid

ROOT = Path(__file__).resolve().parents[2]
p = argparse.ArgumentParser(description=__doc__)
p.add_argument('--output', type=Path, required=True)
p.add_argument('--cc', default='clang')
p.add_argument('--android-serial')
a = p.parse_args()
out = a.output.resolve()
(out / 'SDL3').mkdir(parents=True, exist_ok=True)
# All production function bodies stay intact. Only runtime/SDL entry points are
# replaced; no Vulkan object or unsupported Sarek backend is loaded by this test.
shutil.copy2(ROOT / 'runtime/renderer_profile.c', out / 'renderer_profile.c')
(out / 'rt.h').write_text('''#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
extern char g_save_dir[1024];
void rt_fatal(const char*, ...) __attribute__((noreturn));
#define LOG(...) ((void)0)
''')
(out / 'SDL3/SDL.h').write_text('''#pragma once
const char *SDL_GetAndroidInternalStoragePath(void);
const char *SDL_GetAndroidCachePath(void);
''')
(out / 'test.c').write_text(r'''
#define _GNU_SOURCE
#include <assert.h>
#include <dirent.h>
#include <stdarg.h>
#include <sys/wait.h>
#include "renderer_profile.c"
char g_save_dir[1024];
static char files[1200], cache[1200];
static int selected;
const char *SDL_GetAndroidInternalStoragePath(void) { return files; }
const char *SDL_GetAndroidCachePath(void) { return cache; }
const char *rt_vulkan_backend(void) { return "turnip"; }
int rt_renderer_option(const char *line) { (void)line; return 0; }
void rt_renderer_select(void) { selected++; }
void rt_fatal(const char *fmt, ...) {
    (void)fmt;
    assert(!selected);
    _exit(91);
}
static void write_file(const char *path, const char *text) {
    FILE *f = fopen(path, "w"); assert(f);
    assert(fputs(text, f) >= 0); assert(!fclose(f));
}
static void expect_file(const char *path, const char *expected) {
    char data[8192]; FILE *f = fopen(path, "r"); assert(f);
    size_t n = fread(data, 1, sizeof(data)-1, f); assert(!ferror(f));
    data[n] = 0; fclose(f); assert(!strcmp(data, expected));
}
static void layout_tests(void) {
    RendererStorage old, other, tagged, future_tag, unchanged;
    assert(renderer_storage_plan(&old, "/game/save", "/private/cache", RT_DXVK_BACKEND_KEY, ""));
    assert(!strcmp(old.state, "/game/save"));
    assert(!strcmp(old.pipeline, "/private/cache/l4d2-pipelines"));
    assert(!strcmp(old.mesa, "/private/cache/l4d2-mesa"));
    assert(renderer_storage_plan(&other, "/game/save", "/private/cache", "sarek-1.14.1", ""));
    assert(strcmp(old.state, other.state) && strcmp(old.pipeline, other.pipeline));
    assert(strcmp(old.mesa, other.mesa) && strcmp(old.config, other.config));
    assert(renderer_storage_plan(&tagged, "/game/save", "/private/cache", RT_DXVK_BACKEND_KEY, "same-tag"));
    assert(renderer_storage_plan(&future_tag, "/game/save", "/private/cache", "sarek-1.14.1", "same-tag"));
    assert(strcmp(tagged.state, future_tag.state) && strcmp(tagged.pipeline, future_tag.pipeline));
    assert(strcmp(tagged.mesa, future_tag.mesa) && strcmp(tagged.config, future_tag.config));
    assert(strstr(tagged.config, "/same-tag/gplall-2.6.9-1/dxvk.conf"));
    for (unsigned i=0; i<2; ++i) {
        const char *key=i ? "gplall-2.6.9-10" : "gplall-2.6.9-1-v2";
        assert(renderer_storage_plan(&other, "/game/save", "/private/cache", key, ""));
        assert(strcmp(old.state, other.state) && strcmp(old.pipeline, other.pipeline));
    }
    const char *bad[]={"", ".", "..", "../sarek", "sarek/x", "sarek\\x", "sarek x", ".hidden"};
    for (unsigned i=0;i<sizeof(bad)/sizeof(*bad);i++) {
        unchanged=old;
        assert(!renderer_storage_plan(&unchanged, "/save", "/cache", bad[i], ""));
        assert(!memcmp(&unchanged, &old, sizeof(old)));
    }
    assert(!renderer_storage_plan(&other, "/save", "/cache", RT_DXVK_BACKEND_KEY, "../bad"));
    assert(!renderer_storage_plan(&other, "/save", NULL, RT_DXVK_BACKEND_KEY, "tag"));
    char huge[1500]; memset(huge,'x',sizeof(huge)-1);huge[sizeof(huge)-1]=0;
    assert(!renderer_storage_plan(&other, huge, "/cache", RT_DXVK_BACKEND_KEY, ""));
    assert(renderer_storage_plan(&other, "/save", NULL, RT_DXVK_BACKEND_KEY, ""));
    assert(!other.pipeline[0] && !other.mesa[0]);
}
static void scenario(const char *root, unsigned mode) {
    char path[1400], old_config[1200], conf[1200];
    snprintf(g_save_dir,sizeof(g_save_dir),"%s/case%u/save",root,mode);
    snprintf(files,sizeof(files),"%s/case%u/files",root,mode);
    snprintf(cache,sizeof(cache),"%s/case%u/cache",root,mode);
    assert(storage_mkdirs(g_save_dir) && storage_mkdirs(files) && storage_mkdirs(cache));
    snprintf(old_config,sizeof(old_config),"%s/dxvk.conf",g_save_dir);
    write_file(old_config,"foreign/stale config must not be read\n");
    snprintf(path,sizeof(path),"%s/app_process64.dxvk-cache",g_save_dir);write_file(path,"legacy state unchanged");
    snprintf(conf,sizeof(conf),"%s/renderer-test.conf",files);
    if (mode==1 || mode==4) write_file(conf,"cache_tag=contract\ngpl=0\nmesa_cache=0\ncompiler_threads=2\n");
    setenv("DXVK_CONFIG_FILE","/foreign/config",1);
    setenv("DXVK_STATE_CACHE_PATH","/foreign/state",1);
    setenv("DXVK_PIPELINE_CACHE_PATH","/foreign/vk",1);
    setenv("MESA_SHADER_CACHE_DIR","/foreign/mesa",1);
    setenv("L4D2_TURNIP_EXTRA_ENV","DXVK_PIPELINE_CACHE_PATH=/wrong/vk;MESA_SHADER_CACHE_DIR=/wrong/mesa;MESA_SHADER_CACHE_MAX_SIZE=64M",1);
    setenv("L4D2_DXVK_CUSTOM_CONF","d3d9.testOnly = True",1);
    RendererStorage plan;
    assert(renderer_storage_plan(&plan,g_save_dir,cache,RT_DXVK_BACKEND_KEY,(mode==1 || mode==4)?"contract":""));
    if (mode==2) write_file(plan.pipeline,"not a directory");
    if (mode==3) write_file(plan.mesa,"not a directory");
    if (mode==4) { assert(storage_mkdirs(plan.config_dir));write_file(plan.state,"not a directory"); }
    if (mode==5) {
        snprintf(path,sizeof(path),"%s/renderer-backends",g_save_dir);write_file(path,"blocked");
    }
    if (mode==6) { assert(storage_mkdirs(plan.config_dir));assert(!mkdir(plan.config,0700)); }
    rt_renderer_prepare();
    assert(!strcmp(getenv("DXVK_STATE_CACHE_PATH") ? getenv("DXVK_STATE_CACHE_PATH") : "", mode==4?"":plan.state));
    if (mode==4) assert(!strcmp(getenv("DXVK_STATE_CACHE"),"0"));
    if (mode==2) assert(!getenv("DXVK_PIPELINE_CACHE_PATH"));
    else assert(!strcmp(getenv("DXVK_PIPELINE_CACHE_PATH"),plan.pipeline));
    if (mode==3) { assert(!getenv("MESA_SHADER_CACHE_DIR"));assert(!strcmp(getenv("MESA_SHADER_CACHE_DISABLE"),"true")); }
    else assert(!strcmp(getenv("MESA_SHADER_CACHE_DIR"),plan.mesa));
    assert(!strcmp(getenv("MESA_SHADER_CACHE_MAX_SIZE"),"64M"));
    rt_renderer_configure();
    assert(selected==1 && !strcmp(getenv("DXVK_CONFIG_FILE"),plan.config));
    char data[8192];FILE *f=fopen(plan.config,"r");assert(f);
    size_t n=fread(data,1,sizeof(data)-1,f);data[n]=0;fclose(f);
    assert(strstr(data,"dxvk.enableAsync = False") && strstr(data,"d3d9.testOnly = True"));
    if(mode==1) assert(strstr(data,"dxvk.numCompilerThreads = 2") && strstr(data,"dxvk.enableGraphicsPipelineLibrary = False"));
    expect_file(old_config,data); // Readback matches, but renderer uses the isolated file.
    snprintf(path,sizeof(path),"%s/app_process64.dxvk-cache",g_save_dir);expect_file(path,"legacy state unchanged");
    // An unsuccessful publication preserves existing config bytes and removes its temp.
    char temp[1280];FILE *stage=storage_open(plan.config,temp);assert(stage);fputs("unpublished",stage);
    assert(!storage_commit(stage,temp,plan.config_dir));assert(access(temp,F_OK));expect_file(plan.config,data);
    // Synthetic future backend state never appears in the current namespace.
    RendererStorage future;assert(renderer_storage_plan(&future,g_save_dir,cache,"sarek-1.14.1",""));
    assert(access(future.config,F_OK));
}
int main(int argc,char **argv) {
    assert(argc==2);layout_tests();
    for(unsigned mode=0;mode<7;mode++) {
        pid_t pid=fork();assert(pid>=0);
        if(!pid){scenario(argv[1],mode);_exit(0);}
        int status;assert(waitpid(pid,&status,0)==pid && WIFEXITED(status));
        assert(WEXITSTATUS(status)==(mode>=5?91:0));
    }
    puts("PASS complete renderer profile: legacy warm paths, backend/version/tag isolation, strict paths, actual config/readback, preserved overrides, cache failures, atomic publication/fail-closed startup;7 filesystem scenarios");
}
''')
flags = ['-std=c11', '-O2', '-g', '-D__ANDROID__', '-I' + str(out), '-I' + str(ROOT / 'runtime')]
if not a.android_serial:
    flags += ['-fsanitize=address,undefined', '-fno-omit-frame-pointer']
binary = out / 'renderer-storage-test'
subprocess.run([a.cc, *flags, str(out / 'test.c'), '-o', str(binary)], check=True)
if a.android_serial:
    remote = '/data/local/tmp/l4d2-storage-' + uuid.uuid4().hex
    adb = ['adb', '-s', a.android_serial]
    try:
        subprocess.run(adb + ['shell', 'mkdir', remote], check=True)
        subprocess.run(adb + ['push', str(binary), remote + '/test'], check=True)
        subprocess.run(adb + ['shell', 'chmod', '700', remote + '/test'], check=True)
        subprocess.run(adb + ['shell', remote + '/test', remote], check=True, timeout=40)
    finally:
        subprocess.run(adb + ['shell', 'rm', '-rf', remote], check=False)
else:
    fixtures = out / 'fixtures'
    fixtures.mkdir(exist_ok=False)
    subprocess.run([str(binary), str(fixtures)], check=True, timeout=40)
