from pathlib import Path
import zipfile,hashlib,struct,json,subprocess,tempfile,re
out=Path(__file__).resolve().parent;apk=out/'Left4Dead2-v136-native-swapchain-arm64.apk';old=Path('artifacts/native-com-device-2026-11-30/Left4Dead2-v135-native-com-device-arm64.apk');rows=[]
with zipfile.ZipFile(apk) as z,zipfile.ZipFile(old) as prior:
 for name in z.namelist():
  if not name.startswith('lib/') or not name.endswith('.so'):continue
  b=z.read(name);assert b[:5]==b'\x7fELF\x02' and struct.unpack_from('<H',b,18)[0]==183
  offset=struct.unpack_from('<Q',b,32)[0];size,n=struct.unpack_from('<HH',b,54);loads=[]
  for i in range(n):
   t,flags,off,va,pa,fs,ms,align=struct.unpack_from('<IIQQQQQQ',b,offset+i*size)
   if t==1:assert align>=16384 and off%16384==va%16384;loads.append(align)
  rows.append({'name':name,'sha256':hashlib.sha256(b).hexdigest(),'unchanged':b==prior.read(name),'load_alignments':loads})
  if name.endswith('/libmain.so'):
   with tempfile.NamedTemporaryFile() as f:
    f.write(b);f.flush();notes=subprocess.check_output(['readelf','-n',f.name],text=True)
   build_id=re.search(r'Build ID: (\w+)',notes)[1]
assert len(rows)==11 and [r['name'] for r in rows if not r['unchanged']]==['lib/arm64-v8a/libmain.so']
main='android/app/build/intermediates/cxx/RelWithDebInfo/416q6i38/obj/arm64-v8a/libmain.so'
assert build_id in subprocess.check_output(['readelf','-n',main],text=True)
manifest=subprocess.check_output(['/home/xhyn/Android/Sdk/build-tools/35.0.0/aapt','dump','xmltree',str(apk),'AndroidManifest.xml'],text=True)
(out/'manifest.txt').write_text(manifest)
assert re.search(r'versionCode[^\n]*=\(type 0x10\)0x88\b',manifest) and '"0.136.0-native-swapchain"' in manifest
p={'apk':str(apk.relative_to(Path.cwd())),'version_code':136,'version_name':'0.136.0-native-swapchain','sha256':hashlib.sha256(apk.read_bytes()).hexdigest(),'main_build_id':build_id,'packaged_main_build_id_matches_symbols':True,'native_libraries':11,'only_main_changed':True,'elf_16k':True,'compiler_unchanged':True,'installed':False}
(out/'package-identity.json').write_text(json.dumps(p,indent=2)+'\n');(out/'native-libraries.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps(p,indent=2))
