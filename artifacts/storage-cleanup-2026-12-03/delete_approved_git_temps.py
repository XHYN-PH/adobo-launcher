"""Delete only the 55 explicitly approved old temporary packs, with fresh guards."""
from pathlib import Path
import argparse,hashlib,json,os,re,stat,subprocess,time

r=Path(__file__).resolve().parent;repo=r.parents[1];pack=repo/'.git/objects/pack'
a=argparse.ArgumentParser(description=__doc__);a.add_argument('--apply',action='store_true');args=a.parse_args()
plan=json.loads((r/'git-temporary-pack-plan.json').read_text())
assert plan['target_count']==55 and len(plan['targets'])==55
assert len({x['path'] for x in plan['targets']})==55
if not args.apply:
 print(json.dumps({'apply':False,'targets':55,'file_bytes':plan['target_bytes']},indent=2));raise SystemExit(0)
assert not (r/'deleted-git-temporary-packs.json').exists(),'Already applied or partially applied; inspect journal first'
env=os.environ.copy();env['GIT_OPTIONAL_LOCKS']='0'

def sha(path):
 h=hashlib.sha256()
 with open(path,'rb') as f:
  for b in iter(lambda:f.read(4*1024*1024),b''):h.update(b)
 return h.hexdigest()

def free():return os.statvfs(repo).f_bavail*os.statvfs(repo).f_frsize

def git(*cmd):return subprocess.run(['git','-c','gc.auto=0',*cmd],cwd=repo,env=env,capture_output=True,text=True,check=True,timeout=180)

# Preserve all main source trees, including untracked/generated and other-party files.
paths=set(json.loads((r/'protected-before.json').read_text()))
for tree in ('gen','runtime','tools','android/app/src','android/app/jni','docs','patches'):
 for p in (repo/tree).rglob('*'):
  if p.is_file() or p.is_symlink():paths.add(str(p.relative_to(repo)))
for p in repo.iterdir():
 if p.is_file() and p.suffix.lower() in ('.md','.txt','.json','.py','.toml','.ini','.cfg','.gradle','.properties'):paths.add(p.name)

def sources():
 return {f:('symlink:'+os.readlink(repo/f) if (repo/f).is_symlink() else sha(repo/f)) for f in sorted(paths)}

before_sources=sources();(r/'git-delete-protected-before.json').write_text(json.dumps(before_sources,indent=2)+'\n')
for name,h in plan['git_metadata_sha256'].items():assert sha(repo/name)==h,name
before_status=git('status','--porcelain=v1','-uno').stdout
before_refs=git('for-each-ref','--format=%(refname) %(objectname)').stdout
(r/'git-status-before.txt').write_text(before_status);(r/'git-refs-before.txt').write_text(before_refs)
# Do not change existing pack/index/loose objects, including unreachable loose objects.
excluded={x['path'] for x in plan['targets']}
def object_inventory():
 result={}
 for p in (repo/'.git/objects').rglob('*'):
  if p.is_file() and str(p.relative_to(repo)) not in excluded:
   s=p.lstat();result[str(p.relative_to(repo))]=[s.st_ino,s.st_size,s.st_mtime_ns,s.st_ctime_ns]
 return result
before_objects=object_inventory();(r/'git-objects-before.json').write_text(json.dumps(before_objects,indent=2)+'\n')
valid_packs={str(p.relative_to(repo)):sha(p) for p in pack.iterdir() if p.is_file() and p.name.startswith('pack-')}
(r/'valid-git-pack-hashes-before.json').write_text(json.dumps(valid_packs,indent=2)+'\n')
check=git('fsck','--connectivity-only','--no-dangling','--no-reflogs');(r/'git-connectivity-apply-before.log').write_text(check.stdout+check.stderr)
count=git('count-objects','-vH');garbage={line.removeprefix('warning: garbage found: ').strip() for line in count.stderr.splitlines() if line.startswith('warning: garbage found: ')}
# Confirm the current same-user Git processes and readable target references.
target_paths={str(repo/x['path']) for x in plan['targets']};references=[];git_processes=[];unreadable=[]
for d in Path('/proc').iterdir():
 if not d.name.isdigit():continue
 try:
  if d.stat().st_uid!=os.getuid():continue
  name=(d/'comm').read_text().strip()
  if name=='git' or name.startswith('git-'):git_processes.append({'pid':int(d.name),'name':name})
  for f in (d/'fd').iterdir():
   try:
    if os.readlink(f).removesuffix(' (deleted)') in target_paths:references.append({'pid':int(d.name),'fd':f.name})
   except FileNotFoundError:pass
  for line in (d/'maps').read_text().splitlines():
   parts=line.split(None,5)
   if len(parts)==6 and parts[5].removesuffix(' (deleted)') in target_paths:references.append({'pid':int(d.name),'mapped':parts[5]})
 except FileNotFoundError:pass
 except PermissionError:unreadable.append({'pid':int(d.name),'name':name if 'name' in locals() else '?'})
assert not git_processes and not references,(git_processes,references)
# An old persistent maintenance.lock file is not itself a held lock.
lock_inodes={str(p.stat().st_ino) for p in (repo/'.git').rglob('*.lock') if p.is_file()}
held=[line for line in Path('/proc/locks').read_text().splitlines() if any(':'+inode+' ' in line for inode in lock_inodes)]
assert not held,held
for lock in (repo/'.git/index.lock',repo/'.git/packed-refs.lock',repo/'.git/shallow.lock'):
 assert not lock.exists(),lock

def matches(row,fd):
 name=Path(row['path']).name
 assert row['path']=='.git/objects/pack/'+name and re.fullmatch(r'tmp_pack_[A-Za-z0-9]{6}',name)
 assert row['path'] in garbage,row['path']
 s=os.stat(name,dir_fd=fd,follow_symlinks=False)
 assert stat.S_ISREG(s.st_mode) and s.st_nlink==1,row['path']
 assert (s.st_ino,s.st_size,s.st_mtime_ns)==(row['inode'],row['bytes'],row['mtime_ns']),row['path']
 assert time.time()-s.st_mtime>=86400,row['path']
 return name

free_before=free();fd=os.open(pack,os.O_RDONLY|os.O_DIRECTORY|os.O_NOFOLLOW)
removed=[]
try:
 for row in plan['targets']:matches(row,fd)
 # Refuse concurrent metadata changes before any deletion.
 for name,h in plan['git_metadata_sha256'].items():assert sha(repo/name)==h,name
 for i,row in enumerate(plan['targets'],1):
  name=matches(row,fd);os.unlink(name,dir_fd=fd);removed.append(row)
  (r/'deleted-git-temporary-packs.json').write_text(json.dumps(removed,indent=2)+'\n')
  if i%10==0 or i==55:print(f'Deleted {i}/55 approved temporary packs.',flush=True)
finally:os.close(fd)

# Verify actual source contents, valid Git storage, references and connectivity.
after_sources=sources();assert before_sources==after_sources,'Source fingerprint drift; inspect without resetting files'
for name,h in plan['git_metadata_sha256'].items():assert sha(repo/name)==h,name
assert git('status','--porcelain=v1','-uno').stdout==before_status
assert git('for-each-ref','--format=%(refname) %(objectname)').stdout==before_refs
after_objects=object_inventory();assert before_objects==after_objects,'Unexpected Git object inventory drift'
for name,h in valid_packs.items():assert sha(repo/name)==h,name
check=git('fsck','--connectivity-only','--no-dangling','--no-reflogs');(r/'git-connectivity-after.log').write_text(check.stdout+check.stderr)
count=git('count-objects','-vH');(r/'git-count-objects-after.txt').write_text(count.stdout+count.stderr)
assert all(not (repo/x['path']).exists() for x in removed)
result={'owner_authorized_exact_55':True,'deleted_count':len(removed),'deleted_file_bytes':sum(x['bytes'] for x in removed),'source_fingerprints_unchanged':len(after_sources),'valid_pack_index_hashes_unchanged':len(valid_packs),'remaining_object_file_metadata_unchanged':len(after_objects),'git_metadata_refs_index_unchanged':True,'tracked_status_unchanged':True,'connectivity_before_after_passed':True,'readable_process_target_references':references,'unreadable_same_user_processes':unreadable,'free_bytes_before':free_before,'free_bytes_after':free()}
result['actual_free_increase_bytes']=result['free_bytes_after']-free_before
(r/'git-deletion-verification.json').write_text(json.dumps({'source_hashes':after_sources,'valid_pack_hashes':valid_packs,'result':result},indent=2)+'\n');(r/'git-deletion-result.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps(result),flush=True)
