from pathlib import Path
import hashlib,json,re,struct,subprocess,sys,time,uuid,shlex
ROOT=Path.cwd();OUT=Path(__file__).resolve().parent;BASE=ROOT/'artifacts/native-menu-draws-2026-11-29';PRIOR=ROOT/'artifacts/native-com-device-2026-11-30/phone-validation';PKG='com.valvesoftware.l4d2';ADB=['adb','-s','10CF9U16AP005KP'];preview='--preview' in sys.argv

def run(*args,check=True,data=None):return subprocess.run(ADB+list(args),input=data,capture_output=True,timeout=35,check=check)
def text(*args,check=True):return run(*args,check=check).stdout.decode().strip()
def log(remote):return text('shell','cat',remote+'/replay.log',check=False)
def wait_for(predicate,seconds=20):
    end=time.monotonic()+seconds
    while time.monotonic()<end:
        if predicate():return
        time.sleep(.25)
    raise RuntimeError('device fixture checkpoint timed out')
def private(name,data):run('shell','run-as',PKG,'tee','files/'+name,data=data.encode())
def launch():return run('shell',shlex.join(['am','start','-W','-n',PKG+'/.L4D2Activity','--es','extra_cmdline','-w 1600 -h 720 -novid +fps_max 60'])).stdout.decode()

dump=text('shell','dumpsys','package',PKG);assert re.search(r'versionCode=136\b',dump)
initial=json.loads((OUT/'device-before.json').read_text());assert initial['system_marker']=='absent' and initial['private_files']=='gamedir.txt\nprofileInstalled'
cases=[]
if preview:
    for driver,n in [('system',5),('turnip',1)]:
        suffix='b' if driver=='system' else 'a';packet=BASE/f'{driver}-capture/native_menu_20261129_{suffix}/menu-{n:03d}.l4draw';prior=BASE/f'final-{driver}-menu{n:03d}/final-{driver}-menu{n:03d}'
        cases.append((f'{driver}-preview',driver,packet,prior))
else:
    for driver,suffix in [('system','b'),('turnip','a')]:
        for n in range(8):cases.append((f'{driver}-menu{n}',driver,BASE/f'{driver}-capture/native_menu_20261129_{suffix}/menu-{n:03d}.l4draw',BASE/f'final-{driver}-menu{n:03d}/final-{driver}-menu{n:03d}'))
        for kind in ['world','body']:
            prior=BASE/f'final-{driver}-{kind}/final-{driver}-{kind}';cases.append((f'{driver}-{kind}',driver,prior/'fixture.l4draw',prior))
def validate(name,driver,packet,prior,local,tag,profile,aniso):
    remote='/sdcard/Left4Dead2/save/draw-fixtures/'+tag;download=local/tag
    current=json.loads((download/'native-result.json').read_text());journal=(download/'replay.log').read_text()
    assert 'NATIVE_COMPILER source=runtime version=vkd3d-2.2' in journal and 'offline_pack_reads=0' in journal and 'DXVK_calls=0' in journal
    assert 'NATIVE_COM factories=1/1 devices=1/1 indexed=1 completed=1 unavailable=0 live_objects=0 live_textures=0' in journal
    frame=re.search(r'NATIVE_FRAME clears=3/3 presents=(\d+)/(\d+)',journal);assert frame
    assert int(frame[1])==current['presents'] and int(frame[2])>=int(frame[1])
    if preview:assert int(frame[1])>0
    assert 'NATIVE_CLEAR_GPU full=1 partial=1 viewport_clip=1 ignores_scissor=1 preserved_outside=1' in journal
    assert 'NATIVE_COM_DRAW indexed=1 input_roundtrip=1 runtime_shader_identity=1 captured_textures=1' in journal
    assert 'NATIVE_TARGETS allocations=2 targets=0 live=0 unsafe=0' in journal
    assert re.search(r'NATIVE_BUFFERS .*submitted=4 retired=4 live=0 unsafe=0',journal)
    assert 'Loading and relocating all 17' not in journal and 'Renderer factory:' not in journal
    assert current['rendered'] and current['driver']==driver and current['draws']==1 and current['completed']==1 and current['live_handles']==0 and not current['cleanup_failed']
    assert run('shell','test','-e',remote+'/fixture.l4vk',check=False).returncode!=0
    baseline_case=f'{driver}-menu{5 if driver=="system" else 1}' if preview else name
    before_row=json.loads((PRIOR/'device-matrix'/baseline_case/'result.json').read_text())
    prior=PRIOR/'device-matrix'/baseline_case/Path(before_row['remote']).name
    previous=json.loads((prior/'native-result.json').read_text());assert current['max_error']==previous['max_error'] and current['passed']==previous['passed']
    image=(download/'native.raw').read_bytes();assert image==(prior/'native.raw').read_bytes()
    if preview:assert current['background']>=1 and current['foreground']>=1 and current['taps']>=1 and current['present_requests']==current['present_completions'] and current['passed']
    row={'case':name,'driver':driver,'profile_id':profile,'reference_anisotropy':aniso,'fixture':str(packet.relative_to(ROOT)),'remote':remote,'offline_pack_present':False,'runtime_compiler':True,'resident_buffers':True,'owned_targets':True,'native_COM_device_draw':True,'native_COM_clear_readback':True,'native_COM_presents':int(frame[1]),'native_COM_present_calls':int(frame[2]),'captured_textures_remain':True,'resident_draw_batch_retired':True,'same_pid_resume':True if preview else None,'native_baseline_byte_exact':True,'baseline_directory':str(prior.relative_to(ROOT)),'native_sha256':hashlib.sha256(image).hexdigest(),**current}
    (local/'result.json').write_text(json.dumps(row,indent=2)+'\n');return row
results=[]
try:
    for name,driver,packet,prior in cases:
        local=OUT/('preview' if preview else 'device-matrix')/name
        downloaded=list(local.glob('nsc136_*')) if local.exists() else []
        if downloaded:
            assert len(downloaded)==1
            profile,aniso=struct.unpack_from('<II',packet.with_suffix('.l4vk').read_bytes(),24)
            row=validate(name,driver,packet,prior,local,downloaded[0].name,profile,aniso);results.append(row);print('VERIFIED_EXISTING_READBACK '+name,flush=True);continue
        local.mkdir(parents=True,exist_ok=False)
        run('shell','am','force-stop',PKG)
        if driver=='system':run('shell','touch','/sdcard/Left4Dead2/system_vulkan.txt')
        else:run('shell','rm','-f','/sdcard/Left4Dead2/system_vulkan.txt')
        tag='nsc136_'+name.replace('-','_')+'_'+uuid.uuid4().hex[:6];assert len(tag)<=32
        remote='/sdcard/Left4Dead2/save/draw-fixtures/'+tag;run('shell','mkdir',remote)
        run('push',str(packet),remote+'/fixture.l4draw');assert run('shell','test','-e',remote+'/fixture.l4vk',check=False).returncode!=0
        pack=packet.with_suffix('.l4vk').read_bytes();profile,aniso=struct.unpack_from('<II',pack,24);assert profile in [1,2] and aniso<=16
        config=f'renderer=native-vulkan\nmode=fixture-{"present" if preview else "replay"}\nshader_source=runtime\nshader_profile={"reference" if profile==2 else "portable"}\nreference_anisotropy={aniso}\nbuffer_source=resident\n'
        capture=f'mode=replay\ntag={tag}\n';(local/'renderer-test.conf').write_text(config);(local/'draw-capture.conf').write_text(capture)
        private('renderer-test.conf',config);private('draw-capture.conf',capture);(local/'launch.txt').write_text(launch())
        if preview:
            wait_for(lambda:'WSI_PRESENT frames=' in log(remote))
            pid=text('shell','pidof',PKG+':game') or text('shell','pidof',PKG);assert pid
            (local/'initial.png').write_bytes(run('exec-out','screencap','-p').stdout)
            run('shell','input','tap','1200','540');wait_for(lambda:'WSI_TAP zoom=1' in log(remote))
            run('shell','input','keyevent','KEYCODE_HOME');wait_for(lambda:'WSI_BACKGROUND count=1' in log(remote));time.sleep(.5)
            (local/'resume-launch.txt').write_text(launch());wait_for(lambda:'WSI_REBUILD count=2' in log(remote));time.sleep(1)
            resumed=text('shell','pidof',PKG+':game') or text('shell','pidof',PKG);assert resumed==pid,(pid,resumed)
            (local/'resumed.png').write_bytes(run('exec-out','screencap','-p').stdout)
            run('shell','input','keyevent','KEYCODE_ESCAPE')
        wait_for(lambda:run('shell','test','-f',remote+'/native-result.json',check=False).returncode==0)
        run('pull',remote,str(local));row=validate(name,driver,packet,prior,local,tag,profile,aniso);results.append(row);print(json.dumps({k:row[k] for k in ['case','driver','rendered','passed','max_error','native_baseline_byte_exact']}),flush=True)
finally:
    run('shell','am','force-stop',PKG,check=False)
    run('shell','run-as',PKG,'rm','-f','files/renderer-test.conf','files/draw-capture.conf',check=False)
    run('shell','rm','-f','/sdcard/Left4Dead2/system_vulkan.txt',check=False)
    (OUT/('preview-results.json' if preview else 'device-matrix-results.json')).write_text(json.dumps(results,indent=2)+'\n')
assert len(results)==len(cases)
