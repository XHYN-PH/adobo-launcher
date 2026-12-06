from pathlib import Path
import zipfile,struct,hashlib,json
out=Path(__file__).resolve().parent;apk=out/'Adobo-v152-path-read-recovery-arm64.apk';old=out.parent/'cache-oom-profile-2026-12-03/Adobo-v151-cache-oom-profile-arm64.apk'
with zipfile.ZipFile(apk) as z,zipfile.ZipFile(old) as before:
 assert z.testzip() is None;rows=[]
 for name in z.namelist():
  if not name.startswith('lib/arm64-v8a/') or not name.endswith('.so'):continue
  b=z.read(name);assert b[:6]==b'\x7fELF\x02\x01'
  phoff=struct.unpack_from('<Q',b,32)[0];ent,num=struct.unpack_from('<HH',b,54);aligns=[];build_id=None
  for i in range(num):
   at=phoff+i*ent;kind=struct.unpack_from('<I',b,at)[0]
   if kind==1:aligns.append(struct.unpack_from('<Q',b,at+48)[0])
   if kind==4:
    pos,size=struct.unpack_from('<Q',b,at+8)[0],struct.unpack_from('<Q',b,at+32)[0];end=pos+size
    while pos+12<=end:
     ns,ds,typ=struct.unpack_from('<III',b,pos);pos+=12
     note=b[pos:pos+ns];pos=(pos+ns+3)&~3;desc=b[pos:pos+ds];pos=(pos+ds+3)&~3
     if typ==3 and note.rstrip(b'\x00')==b'GNU':build_id=desc.hex()
  assert aligns and min(aligns)>=16384,(name,aligns)
  rows.append({'name':name,'sha256':hashlib.sha256(b).hexdigest(),'build_id':build_id,'min_load_alignment':min(aligns),'changed':name not in before.namelist() or b!=before.read(name)})
r={'apk_sha256':hashlib.sha256(apk.read_bytes()).hexdigest(),'native':rows}
assert len(rows)==13
assert [x['name'] for x in rows if x['changed']]==['lib/arm64-v8a/libmain.so']
build=json.loads((out/'build-v152/build.json').read_text())
manifest=out.parent/'hitch-startup-fix-2026-12-03/training-revalidated/manifest.json'
assert build['native_vulkan_probe'] and build['cpu_profile_manifest_sha256']==hashlib.sha256(manifest.read_bytes()).hexdigest()
assert build['sha256']==r['apk_sha256']
restored=json.loads((out/'device-final/restoration.json').read_text())
assert restored['installed_apk_sha256']==r['apk_sha256'] and restored['game_stopped'] and restored['disabled_addons']==72
assert len(restored['restored'])>=21 and all(restored['restored'].values())
r['installed_verification']='installed SHA matches, recorded restoration checks pass, 72 add-ons off, game stopped'
r['cpu_profile_manifest_sha256']=build['cpu_profile_manifest_sha256']
r['native_vulkan_probe']=True
(out/'package-verification.json').write_text(json.dumps(r,indent=2)+'\n')
print('APK SHA256',r['apk_sha256']);print('Aligned libraries',len(rows));print('Changed libraries',[(x['name'],x['build_id']) for x in rows if x['changed']]);print('Retained PGO/probe enabled; installed SHA and all recorded restoration checks pass.')
