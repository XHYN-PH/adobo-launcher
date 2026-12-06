from pathlib import Path
import os,json,hashlib,zipfile,subprocess,struct,zlib,mmap,time,stat
repo=Path.cwd();out=repo/'artifacts/storage-cleanup-2026-12-03';out.mkdir(exist_ok=True);assert not (out/'preflight.json').exists()

def digest(path):
 h=hashlib.sha256()
 with open(path,'rb') as f:
  for block in iter(lambda:f.read(4*1024*1024),b''):h.update(block)
 return h.hexdigest()

def free():return os.statvfs(repo).f_bavail*os.statvfs(repo).f_frsize
old=json.loads((repo/'artifacts/storage-cleanup-2026-12-02/protected-before.json').read_text())
current=json.loads((repo/'artifacts/hitch-startup-fix-2026-12-03/source-verification.json').read_text())
protected=set(old)|set(current['hashes'])|set(current['additional_hashes'])
protected={f for f in protected if (repo/f).is_file()}
protected_before={f:digest(repo/f) for f in sorted(protected)}
(out/'protected-before.json').write_text(json.dumps(protected_before,indent=2)+'\n')
rows=[]
for p in (repo/'artifacts').rglob('aligned.apk'):
 meta=p.parent/'build.json'
 if not meta.is_file() or p.is_symlink():continue
 j=json.loads(meta.read_text());final=Path(j.get('apk',''))
 if not final.is_file() or final.resolve()==p.resolve():continue
 if digest(final)!=j['sha256']:continue
 with zipfile.ZipFile(p) as a,zipfile.ZipFile(final) as b:
  aa={x.filename:(x.CRC,x.file_size) for x in a.infolist() if not x.filename.startswith('META-INF/')}
  bb={x.filename:(x.CRC,x.file_size) for x in b.infolist() if not x.filename.startswith('META-INF/')}
  assert aa==bb,p
 s=p.stat();rows.append({'path':str(p.relative_to(repo)),'retained_final':str(final),'sha256':j['sha256'],'bytes':s.st_size,'blocks':s.st_blocks,'inode':s.st_ino,'mtime_ns':s.st_mtime_ns})
symbols=[repo/f'artifacts/hitch-startup-fix-2026-12-03/symbols-v{v}/libmain.so' for v in (140,141,144)]
initial_free=free()
(out/'preflight.json').write_text(json.dumps({'free_bytes':initial_free,'apk_staging':rows,'symbols_to_compress':[str(p.relative_to(repo)) for p in symbols],'git_files_mutated':False},indent=2)+'\n')
print('Preflight:',len(rows),'verified staging APKs;',len(symbols),'owned debug ELF copies.',flush=True)
removed=[]
for row in rows:
 p=repo/row['path'];s=p.stat();assert (s.st_ino,s.st_size,s.st_mtime_ns)==(row['inode'],row['bytes'],row['mtime_ns'])
 assert p.resolve().is_relative_to(repo/'artifacts') and digest(row['retained_final'])==row['sha256']
 p.unlink();removed.append(row)
(out/'removed-apk-staging.json').write_text(json.dumps(removed,indent=2)+'\n')
print('Removed verified packaging duplicates; all signed final APKs retained.',flush=True)

def section_digest(mm,off,size,compressed):
 h=hashlib.sha256()
 if compressed:
  typ,res,length,align=struct.unpack_from('<IIQQ',mm,off);assert typ==1 and res==0
  d=zlib.decompressobj();total=0
  for first in range(off+24,off+size,1024*1024):
   data=d.decompress(mm[first:min(first+1024*1024,off+size)]);h.update(data);total+=len(data)
  data=d.flush();h.update(data);total+=len(data);assert d.eof and total==length
  return h.hexdigest(),length,align
 for first in range(off,off+size,1024*1024):h.update(mm[first:min(first+1024*1024,off+size)])
 return h.hexdigest(),size,None

def load_digest(mm,off,size):
 h=hashlib.sha256()
 for first in range(off,off+size,1024*1024):
  data=bytearray(mm[first:min(first+1024*1024,off+size)])
  for address in range(max(first,40),min(first+len(data),48)):data[address-first]=0
  h.update(data)
 return h.hexdigest()

def elf_proof(path):
 with open(path,'rb') as f,mmap.mmap(f.fileno(),0,access=mmap.ACCESS_READ) as mm:
  assert mm[:6]==b'\x7fELF\x02\x01'
  phoff,shoff=struct.unpack_from('<QQ',mm,32);phent,phnum,shent,shnum,names=struct.unpack_from('<HHHHH',mm,54)
  sh=[struct.unpack_from('<IIQQQQIIQQ',mm,shoff+i*shent) for i in range(shnum)]
  strings=mm[sh[names][4]:sh[names][4]+sh[names][5]];sections=[]
  for name,typ,flags,addr,off,size,link,info,align,entsize in sh:
   label=strings[name:strings.index(b'\0',name)].decode()
   if typ==8:sha=None;length=size
   else:
    sha,length,original_align=section_digest(mm,off,size,bool(flags&0x800))
    if original_align is not None:align=original_align
   sections.append({'name':label,'type':typ,'flags':flags&~0x800,'address':addr,'size':length,'link':link,'info':info,'alignment':align,'entry_size':entsize,'content_sha256':sha})
  loads=[]
  for i in range(phnum):
   typ,flags,off,va,pa,filesz,memsz,align=struct.unpack_from('<IIQQQQQQ',mm,phoff+i*phent)
   if typ==1:loads.append({'flags':flags,'offset':off,'vaddr':va,'paddr':pa,'filesz':filesz,'memsz':memsz,'alignment':align,'content_sha256_except_e_shoff':load_digest(mm,off,filesz)})
  return {'identity_prefix':mm[:32].hex(),'sections':sections,'load_segments':loads}
objcopy='/home/xhyn/Android/Sdk/ndk/27.2.12479018/toolchains/llvm/prebuilt/linux-x86_64/bin/llvm-objcopy'
compressed=[]
for p in symbols:
 assert p.is_file() and not p.is_symlink();s=p.stat();before_sha=digest(p);proof=elf_proof(p);temp=p.with_name('.libmain-compress-storage.tmp')
 assert not temp.exists()
 try:
  subprocess.run([objcopy,'--compress-debug-sections=zlib',str(p),str(temp)],check=True,timeout=60)
  assert elf_proof(temp)==proof,'Decoded ELF sections or normalized load segments changed'
  assert temp.stat().st_size<p.stat().st_size
  now=p.stat();assert (now.st_ino,now.st_size,now.st_mtime_ns)==(s.st_ino,s.st_size,s.st_mtime_ns)
  after_sha=digest(temp);size=temp.stat().st_size;allocated=temp.stat().st_blocks*512
  os.chmod(temp,stat.S_IMODE(s.st_mode));os.utime(temp,ns=(s.st_atime_ns,s.st_mtime_ns));os.replace(temp,p)
  entry={'path':str(p.relative_to(repo)),'before_sha256':before_sha,'after_sha256':after_sha,'before_bytes':s.st_size,'after_bytes':size,'before_allocated_bytes':s.st_blocks*512,'after_allocated_bytes':allocated,'decoded_sections_unchanged':True,'load_bytes_unchanged_except_elf_section_table_offset':True}
  compressed.append(entry)
  (out/'compressed-symbols.json').write_text(json.dumps(compressed,indent=2)+'\n');(out/(p.parent.name+'-elf-proof.json')).write_text(json.dumps(proof,indent=2)+'\n')
  print('Lossless debug compression:',p.parent.name,round(s.st_size/2**20),'->',round(size/2**20),'MiB; decoded sections and normalized load bytes match.',flush=True)
 finally:
  if temp.exists():temp.unlink()
protected_after={f:digest(repo/f) for f in sorted(protected)};assert protected_before==protected_after
for row in removed:assert digest(row['retained_final'])==row['sha256']
result={'removed_staging_count':len(removed),'compressed_symbol_copies':len(compressed),'protected_files_unchanged':len(protected),'signed_final_apks_unchanged':len(removed),'git_files_mutated':False,'active_build_cache_mutated':False,'initial_free_bytes':initial_free,'final_free_bytes':free()}
result['actual_free_increase_bytes']=result['final_free_bytes']-initial_free
(out/'verification.json').write_text(json.dumps({'protected_hashes':protected_after,'signed_apks':{row['retained_final']:row['sha256'] for row in removed}},indent=2)+'\n');(out/'result.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps(result),flush=True)
