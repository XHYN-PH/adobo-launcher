int main(void){
 char root[]=
#ifdef __ANDROID__
 "/data/local/tmp/adobo-path-XXXXXX";
#else
 "/tmp/adobo-path-XXXXXX";
#endif
assert(mkdtemp(root));printf("test_root=%s\n",root);fflush(stdout);snprintf(g_game_dir,sizeof g_game_dir,"%s",root);snprintf(g_save_dir,sizeof g_save_dir,"%s/save",root);
 char dir[1024],file[1024],out[1024];snprintf(dir,sizeof dir,"%s/CaseAssets",root);assert(!mkdir(dir,0700));snprintf(file,sizeof file,"%s/Existing.vmt",dir);FILE *f=fopen(file,"w");assert(f);fclose(f);
 assert(rt_host_path("C:\\Left4Dead2\\caseassets\\EXISTING.vmt",out,sizeof out));assert(!strcmp(out,file));
 assert(!rt_host_path("C:\\Left4Dead2\\CaseAssets\\Absent\\a.vmt",out,sizeof out));unsigned before=stat_calls,old_parent_hits=parent_hits;
 assert(!rt_host_path("C:\\Left4Dead2\\caseassets\\ABSENT\\b.vmt",out,sizeof out));assert(stat_calls==before && parent_hits>=old_parent_hits+1);
 before=stat_calls;assert(!rt_host_path("C:\\Left4Dead2\\CaseAssets\\missing_file_a.vmt",out,sizeof out));assert(!rt_host_path("C:\\Left4Dead2\\CaseAssets\\missing_file_b.vmt",out,sizeof out));assert(stat_calls>before);
 struct stat saved;snprintf(dir,sizeof dir,"%s/CaseAssets",root);assert(!stat(dir,&saved));
 snprintf(dir,sizeof dir,"%s/CaseAssets/Absent",root);assert(!mkdir(dir,0700));snprintf(file,sizeof file,"%s/b.vmt",dir);f=fopen(file,"w");assert(f);fclose(f);
 char parent_dir[1024];snprintf(parent_dir,sizeof parent_dir,"%s/CaseAssets",root);struct timespec times[2]={saved.st_atim,saved.st_mtim};assert(!utimensat(AT_FDCWD,parent_dir,times,0));dircache_forget("");
 assert(rt_host_path("C:\\Left4Dead2\\caseassets\\absent\\B.vmt",out,sizeof out));assert(!strcmp(out,file));
 before=stat_calls;old_parent_hits=parent_hits;
 assert(!rt_host_path("C:\\Left4Dead2\\cfg\\Never\\a.cfg",out,sizeof out));assert(!rt_host_path("C:\\Left4Dead2\\cfg\\Never\\b.cfg",out,sizeof out));assert(stat_calls>before && parent_hits==old_parent_hits);
 char cfg[1024];snprintf(cfg,sizeof cfg,"%s/cfg",root);assert(!mkdir(cfg,0700));strcat(cfg,"/Never");assert(!mkdir(cfg,0700));snprintf(file,sizeof file,"%s/b.cfg",cfg);f=fopen(file,"w");assert(f);fclose(f);
 assert(rt_host_path("C:\\Left4Dead2\\cfg\\Never\\b.cfg",out,sizeof out));
 assert(!unlink(file));assert(!rmdir(cfg));snprintf(cfg,sizeof cfg,"%s/cfg",root);assert(!rmdir(cfg));
 snprintf(file,sizeof file,"%s/CaseAssets/Absent/b.vmt",root);assert(!unlink(file));snprintf(dir,sizeof dir,"%s/CaseAssets/Absent",root);assert(!rmdir(dir));snprintf(file,sizeof file,"%s/CaseAssets/Existing.vmt",root);assert(!unlink(file));snprintf(dir,sizeof dir,"%s/CaseAssets",root);assert(!rmdir(dir));assert(!rmdir(root));
 for(unsigned i=0;i<DIRCACHE_SLOTS;++i)free(g_dircache[i].names);
 puts("Actual filesystem: missing-parent sibling syscalls eliminated; case aliases, existing parents, invalidation/recreation and mutable configs pass");return 0;
}
