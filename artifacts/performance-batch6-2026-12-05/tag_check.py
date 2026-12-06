"""A task-owned cache namespace must not write the production cache/config."""
import json,sys,time,uuid
import checkpoint as c
from device_checks import storage,settings
r=c.ROOT;tag='batch6_'+uuid.uuid4().hex[:8];rel='cache/l4d2-renderer-tests/'+tag
assert c.shell('run-as',c.PKG,'test','-e',rel,check=False).returncode==1
(r/'owned-cache-tag.json').write_text(json.dumps({'tag':tag,'relative':rel,'task_created':True,'initially_absent':True},indent=2)+'\n')
assert not c.text('pidof',c.PKG+':game',check=False)
def snapshot():
 data=c.shell('run-as',c.PKG,'sh','-c','find cache/l4d2-pipelines cache/l4d2-mesa -type f -exec sha256sum {} +').stdout
 paths=['save/app_process64.dxvk-cache','save/renderer-backends/gplall-2.6.9-1/dxvk.conf']
 return {'private_cache_files':sorted(data.decode().splitlines()),'external':{p:c.digest(c.shell('cat',c.GAME+'/'+p).stdout) for p in paths}}
before=snapshot();(r/'production-before-tag.json').write_text(json.dumps(before,indent=2)+'\n')
c.private('renderer-test.conf','cache_tag='+tag+'\n');c.launch('turnip','v159-tagged');out=r/'v159-tagged'
time.sleep(6);c.logs(out);c.gate(out);settings(out,'menu');storage(out,tag)
c.shell('am','force-stop',c.PKG);after=snapshot()
(r/'production-after-tag.json').write_text(json.dumps(after,indent=2)+'\n');assert before==after,'Tagged test wrote a production cache or config'
files=c.text('run-as',c.PKG,'find',rel,'-type','f').splitlines()
assert files and all(x.startswith(rel+'/gplall-2.6.9-1/') for x in files),files
assert any(x.endswith('.dxvk-cache') for x in files) and any(x.endswith('.vkcache') for x in files),files
(out/'file-list.txt').write_text('\n'.join(files)+'\n')
v={'passed':True,'tag':tag,'backend':'gplall-2.6.9-1','all_task_files_backend_scoped':True,'tagged_state_and_pipeline_files_created':True,'production_cache_and_config_unchanged':True,'production_cache_files_compared':len(before['private_cache_files'])}
(out/'isolation-result.json').write_text(json.dumps(v,indent=2)+'\n');print(json.dumps(v,indent=2),flush=True)
