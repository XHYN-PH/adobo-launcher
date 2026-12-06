"""Compress this session's three debug ELF copies only; verify before replacing."""
from pathlib import Path
import sys,os,json,stat,subprocess
r=Path(__file__).resolve().parent;repo=r.parents[1];sys.path.insert(0,str(r))
from verify_elf_debug import elf_proof,digest
pre=json.loads((r/'preflight.json').read_text());protected=json.loads((r/'protected-before.json').read_text());compressed=[]
objcopy='/home/xhyn/Android/Sdk/ndk/27.2.12479018/toolchains/llvm/prebuilt/linux-x86_64/bin/llvm-objcopy'
nm=str(Path(objcopy).with_name('llvm-nm'));addr2line=str(Path(objcopy).with_name('llvm-addr2line'))
for version in (140,141,144):
 p=repo/f'artifacts/hitch-startup-fix-2026-12-03/symbols-v{version}/libmain.so';original=p.stat();before_sha=digest(p);proof=elf_proof(p)
 temp=(r/'compression-probe.so') if version==140 else p.with_name('.libmain-storage-compress.tmp')
 if version!=140:
  assert not temp.exists();subprocess.run([objcopy,'--compress-debug-sections=zlib',str(p),str(temp)],check=True,timeout=60)
 try:
  after=elf_proof(temp);assert after==proof,'Decoded debug sections, symbol semantics or normalized load bytes differ'
  table=subprocess.run([nm,'-n','--defined-only',str(p)],check=True,capture_output=True,text=True).stdout
  addresses=[line.split()[0] for line in table.splitlines() if line.split()[-1] in ('f_30D9A90','f_1D2EC20','f_2168890')];assert len(addresses)==3
  answers=[]
  for f in (p,temp):answers.append(subprocess.run([addr2line,'-f','-e',str(f),*['0x'+a for a in addresses]],check=True,capture_output=True,text=True).stdout)
  assert answers[0]==answers[1] and '??' not in answers[0]
  now=p.stat();assert (now.st_ino,now.st_size,now.st_mtime_ns)==(original.st_ino,original.st_size,original.st_mtime_ns)
  assert temp.stat().st_size<original.st_size
  item={'path':str(p.relative_to(repo)),'before_sha256':before_sha,'after_sha256':digest(temp),'before_bytes':original.st_size,'after_bytes':temp.stat().st_size,'before_allocated_bytes':original.st_blocks*512,'after_allocated_bytes':temp.stat().st_blocks*512,'decoded_debug_sections_identical':True,'all_symbol_names_values_types_identical':True,'load_bytes_identical_except_elf_section_table_offset':True,'llvm_addr2line_identical':True,'elf_string_table_representation_rebuilt_by_llvm_objcopy':True}
  os.chmod(temp,stat.S_IMODE(original.st_mode));os.utime(temp,ns=(original.st_atime_ns,original.st_mtime_ns));os.replace(temp,p)
  compressed.append(item);(r/'compressed-symbols.json').write_text(json.dumps(compressed,indent=2)+'\n');(r/f'symbols-v{version}-elf-proof.json').write_text(json.dumps(proof,indent=2)+'\n');(r/f'symbols-v{version}-addr2line.txt').write_text(answers[0]);print(version,round(original.st_size/2**20),'->',round(item['after_bytes']/2**20),'MiB; debug/symbol/load proof and LLVM lookups pass.',flush=True)
 finally:
  if temp.exists():temp.unlink()
for f,sha in protected.items():assert digest(repo/f)==sha,f
retained={}
for row in pre['apk_staging']:
 assert not (repo/row['path']).exists();assert digest(row['retained_final'])==row['sha256'];retained[row['retained_final']]=row['sha256']
free=os.statvfs(repo).f_bavail*os.statvfs(repo).f_frsize
result={'removed_staging_count':len(pre['apk_staging']),'compressed_symbol_copies':len(compressed),'protected_files_unchanged':len(protected),'signed_final_apks_unchanged':len(retained),'git_files_mutated':False,'active_build_cache_mutated':False,'initial_free_bytes':pre['free_bytes'],'final_free_bytes':free,'actual_free_increase_bytes':free-pre['free_bytes']}
(r/'verification.json').write_text(json.dumps({'protected_hashes':protected,'signed_apks':retained},indent=2)+'\n');(r/'result.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps(result),flush=True)
