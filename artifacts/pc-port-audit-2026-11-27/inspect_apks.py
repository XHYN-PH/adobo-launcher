from pathlib import Path
import hashlib,json,subprocess,zipfile
ROOT=Path(__file__).resolve().parent
FILES={'mafia2':'Mafia-II-v0.1.1-APKVISION.apk','bioshock':'BioShock-v0.2-dev-full-apkvision.apk','storm4':'Naruto-Storm-4-PC-nativo-v2.1.1-full-apkvision.apk'}
aapt='/home/xhyn/Android/Sdk/build-tools/35.0.0/aapt2';dexdump='/home/xhyn/Android/Sdk/build-tools/35.0.0/dexdump'
for game,filename in FILES.items():
 p=Path('/home/xhyn/Downloads')/filename;out=ROOT/game;out.mkdir(exist_ok=True);inventory=[]
 with zipfile.ZipFile(p) as z:
  for i in z.infolist():
   inventory.append({'name':i.filename,'bytes':i.file_size,'compressed_bytes':i.compress_size,'compression':i.compress_type})
   if i.filename.startswith('lib/') or i.filename.endswith('.dex') or (i.filename.startswith('assets/') and (i.filename.endswith(('.json','.ini','.md','.txt')) and '/ios/' not in i.filename)):
    target=out/i.filename;target.parent.mkdir(parents=True,exist_ok=True);target.write_bytes(z.read(i))
 h=hashlib.sha256()
 with p.open('rb') as f:
  for b in iter(lambda:f.read(1024*1024),b''):h.update(b)
 (out/'inventory.json').write_text(json.dumps({'apk':str(p),'sha256':h.hexdigest(),'entries':inventory},indent=2)+'\n')
 for dest,args in [('manifest.txt',[aapt,'dump','xmltree',str(p),'--file','AndroidManifest.xml']),('badging.txt',[aapt,'dump','badging',str(p)]),('dex.txt',[dexdump,'-d',str(out/'classes.dex')])]:
  with (out/dest).open('w') as f:subprocess.run(args,stdout=f,stderr=subprocess.STDOUT,check=True)
 print(game,h.hexdigest(),flush=True)
