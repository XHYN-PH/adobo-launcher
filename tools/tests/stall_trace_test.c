/* Exercise the actual bounded trace queue/writer with concurrent producers. */
#include "../../runtime/stall_trace.c"
#include <assert.h>
#include <sys/stat.h>

char g_save_dir[1024];
static void *produce(void *unused) {
    (void)unused;
    for (unsigned i = 0; i < 10000; ++i) {
        uint64_t now = rt_stall_begin();
        assert(now);
        rt_stall_finish(STALL_SHADOW_METADATA, now - 1000000, 1);
        record(STALL_FILE_OTHER_SMALL,now,now,5,0);
        rt_stall_frame();
    }
    return NULL;
}

int main(int argc, char **argv) {
    assert(argc == 2);
    assert(rt_stall_begin() == 0); /* normal launches do not read the clock */
    assert(!rt_stall_frame_only && !rt_stall_model_detail);
    snprintf(g_save_dir, sizeof(g_save_dir), "%s", argv[1]);
    assert(mkdir(g_save_dir, 0700) == 0);
    char path[1200];
    snprintf(path, sizeof(path), "%s/events.csv", g_save_dir);
    output = fopen(path, "w");
    assert(output);
    snprintf(path,sizeof path,"%s/frame_totals.csv",g_save_dir);
    frame_output=fopen(path,"w"); assert(frame_output);
    threshold = 100000;
    rt_stall_enabled = 1;
    assert(pthread_create(&writer, NULL, trace_writer, NULL) == 0);
    pthread_t producers[4];
    for (unsigned i = 0; i < 4; ++i)
        assert(pthread_create(&producers[i], NULL, produce, NULL) == 0);
    for (unsigned i = 0; i < 4; ++i) assert(pthread_join(producers[i], NULL) == 0);
    record(STALL_FILE_ARCHIVE_SMALL, 100000, 150000, 4096, 0);
    record(STALL_MODEL_BATCH,100000,150000,1,0);
    record(STALL_CLIENT_SETUP,100000,150000,1,0);
    record(STALL_CLIENT_FIELDS,100000,150000,1,0);
    rt_stall_count(STALL_PATH_HIT,1);
    rt_stall_count(STALL_FILE_EX_READ,512);
    rt_stall_count(STALL_FILE_EX_WRITE,1024);
    record(STALL_FILE_MAPPING,100000,150000,2048,0);
    rt_stall_frame_span(100000, 200000, 100); /* retained below the event threshold */
    rt_stall_vulkan(L4D2_VK_GRAPHICS_PIPELINE, 100000, 2100000, 2);
    rt_stall_vulkan(999, 100000, 2100000, 2); /* invalid external kind ignored */
    rt_stall_frame_only = 1;
    assert(rt_stall_begin() == 0); /* frame-only diagnostics skip per-call clocks */
    rt_stall_count(STALL_PATH_HIT,100);
    rt_stall_count(STALL_FILE_EX_READ,100);
    rt_stall_finish(STALL_MODEL_VERTEX,100000,1);
    rt_stall_finish(STALL_CLIENT_SETUP,100000,1);
    rt_stall_finish(STALL_CLIENT_FIELDS,100000,1);
    rt_stall_vulkan(L4D2_VK_GRAPHICS_PIPELINE,100000,2100000,2);
    rt_stall_frame_span(200000,300000,100);
    trace_close();
    assert(atomic_load(&totals[STALL_SHADOW_METADATA].calls) == 40000);
    assert(atomic_load(&totals[STALL_SHADOW_METADATA].value) == 40000);
    assert(atomic_load(&frame) == 40000);
    assert(atomic_load(&totals[STALL_FILE_ARCHIVE_SMALL].calls) == 1);
    assert(atomic_load(&totals[STALL_FILE_ARCHIVE_SMALL].value) == 4096);
    snprintf(path,sizeof path,"%s/events.csv",g_save_dir);
    FILE *events_file = fopen(path, "r");
    assert(events_file);
    unsigned recorded = 0;
    char line[512];
    while (fgets(line, sizeof(line), events_file)) ++recorded;
    fclose(events_file);
    assert(recorded + atomic_load(&dropped) == 40003);
    assert(atomic_load(&totals[STALL_FRAME_INTERVAL].calls) == 2);
    assert(atomic_load(&totals[STALL_VK_GRAPHICS_PIPELINE].calls) == 1);
    assert(atomic_load(&totals[STALL_PATH_HIT].calls) == 1);
    assert(atomic_load(&totals[STALL_MODEL_VERTEX].calls) == 0);
    assert(atomic_load(&totals[STALL_MODEL_BATCH].calls) == 1);
    assert(atomic_load(&totals[STALL_CLIENT_SETUP].calls) == 1);
    assert(atomic_load(&totals[STALL_CLIENT_FIELDS].calls) == 1);
    assert(atomic_load(&totals[STALL_FILE_EX_READ].calls) == 1);
    assert(atomic_load(&totals[STALL_FILE_EX_READ].value) == 512);
    assert(atomic_load(&totals[STALL_FILE_EX_WRITE].value) == 1024);
    assert(atomic_load(&totals[STALL_FILE_MAPPING].value) == 2048);
    snprintf(path, sizeof(path), "%s/stall_totals.csv", g_save_dir);
    FILE *totals_file = fopen(path, "r");
    assert(totals_file);
    int found = 0;
    while (fgets(line, sizeof(line), totals_file))
        found |= strstr(line, "shadow_metadata_alloc,40000,") != NULL;
    fclose(totals_file);
    assert(found);
    snprintf(path,sizeof path,"%s/frame_totals.csv",g_save_dir);
    FILE *summary=fopen(path,"r");assert(summary);int io=0,hit=0,batch=0,setup=0,fields=0;
    while(fgets(line,sizeof line,summary)) {
        io |= strstr(line,",file_archive_small,1,50000,4096,")!=NULL;
        hit |= strstr(line,",path_hit,1,0,1,")!=NULL;
        batch |= strstr(line,",model_batch,1,50000,1,")!=NULL;
        setup |= strstr(line,",client_setup,1,50000,1,")!=NULL;
        fields |= strstr(line,",client_fields,1,50000,1,")!=NULL;
        assert(!strstr(line,",file_other_small,"));
    }
    fclose(summary);assert(io && hit && batch && setup && fields);
    printf("Stall trace: 40000 concurrent events plus frame/pipeline records accounted for (%u written); totals and shutdown passed\n", recorded);
}
