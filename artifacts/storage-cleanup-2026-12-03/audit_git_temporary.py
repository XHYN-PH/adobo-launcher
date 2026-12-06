from pathlib import Path
import os,stat,time,json,hashlib,subprocess,re
repo=Path.cwd();out=repo/'artifacts/storage-cleanup-2026-12-03';pack=repo/'.git/objects/pack';now=time.time()
p=subprocess.run(['git','count-objects','-vH'],capture_output=True,text=True,check=True)
(out/'git-count-objects.txt').write_text(p.stdout+p.stderr)
garbage={line.removeprefix('warning: garbage found: ').strip() for line in p.stderr.splitlines() if line.startswith('warning: garbage found: ')}
targets=[]
for f in pack.iterdir():
 s=f.lstat()
 if not re.fullmatch(r'tmp_pack_[A-Za-z0-9]{6}',f.name) or not stat.S_ISREG(s.st_mode) or s.st_nlink!=1 or now-s.st_mtime<86400:continue
 assert str(f.relative_to(repo)) in garbage,f
 targets.append({'path':str(f.relative_to(repo)),'bytes':s.st_size,'allocated_bytes':s.st_blocks*512,'inode':s.st_ino,'mtime_ns':s.st_mtime_ns,'age_hours':(now-s.st_mtime)/3600})
paths={str(repo/x['path']) for x in targets};references=[];unreadable=[];git_processes=[]
for d in Path('/proc').iterdir():
 if not d.name.isdigit():continue
 try:
  if d.stat().st_uid!=os.getuid():continue
  name=(d/'comm').read_text().strip()
  if name=='git' or name.startswith('git-'):git_processes.append({'pid':int(d.name),'name':name})
  for f in (d/'fd').iterdir():
   try:
    value=os.readlink(f).removesuffix(' (deleted)')
    if value in paths:references.append({'pid':int(d.name),'name':name,'path':value})
   except FileNotFoundError:pass
  for line in (d/'maps').read_text().splitlines():
   fields=line.split(None,5)
   if len(fields)==6 and fields[5].removesuffix(' (deleted)') in paths:references.append({'pid':int(d.name),'name':name,'mapped':fields[5]})
 except FileNotFoundError:pass
 except PermissionError:unreadable.append({'pid':int(d.name),'name':name if 'name' in locals() else '?'})
assert not references and not git_processes,(references,git_processes)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
metadata=[x for x in [repo/'.git/HEAD',repo/'.git/index',repo/'.git/packed-refs',repo/'.git/config'] if x.is_file()]+[x for x in (repo/'.git/refs').rglob('*') if x.is_file()]
plan={'status':'audit_only_not_approved_not_deleted','minimum_age_hours':24,'target_count':len(targets),'target_bytes':sum(x['bytes'] for x in targets),'target_allocated_bytes':sum(x['allocated_bytes'] for x in targets),'targets':sorted(targets,key=lambda x:x['path']),'readable_process_references':references,'active_git_processes':git_processes,'same_uid_processes_unreadable':unreadable,'git_metadata_sha256':{str(x.relative_to(repo)):sha(x) for x in metadata},'protected':'All loose objects, real pack/idx files, refs, index, worktrees and working files; newer temporary packs excluded.','approval_reason':'Previous authorized cleanup covered updater workspaces and duplicate APK staging only; Git cleanup was explicitly deferred.'}
(out/'git-temporary-pack-plan.json').write_text(json.dumps(plan,indent=2)+'\n')
print(json.dumps({'targets':len(targets),'GiB':plan['target_bytes']/2**30,'process_references':len(references),'unreadable_processes':unreadable,'deleted':False},indent=2))
