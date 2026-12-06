"""Retain selected AArch64 function disassemblies without running APK code."""
from pathlib import Path
import struct,json,re,subprocess,argparse,zipfile
import capstone
OUT=Path(__file__).resolve().parent
parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument('apk',type=Path)
args=parser.parse_args()
with zipfile.ZipFile(args.apk) as archive:
    B=archive.read('lib/arm64-v8a/libcrysis2.so')
shoff=struct.unpack_from('<Q',B,40)[0]
entsize,count,stridx=struct.unpack_from('<HHH',B,58)
raw=[struct.unpack_from('<IIQQQQIIQQ',B,shoff+i*entsize) for i in range(count)]
shstr=B[raw[stridx][4]:raw[stridx][4]+raw[stridx][5]]
secs={shstr[r[0]:shstr.index(b'\0',r[0])].decode():r for r in raw}
def secdata(r):return B[r[4]:r[4]+r[5]]
sym=secs['.dynsym'];strings=secdata(raw[sym[6]]);syms=[]
for off in range(sym[4],sym[4]+sym[5],24):
 name,info,other,ndx,value,size=struct.unpack_from('<IBBHQQ',B,off)
 syms.append(dict(name=strings[name:strings.index(b'\0',name)].decode(),value=value,size=size,ndx=ndx,type=info&15))
labels={s['value']:s['name'] for s in syms if s['ndx'] and s['value']}
plt=secs['.plt'];rela=secs['.rela.plt'];nrel=rela[5]//24
assert plt[5]==32+16*nrel
for i in range(nrel):
 _,info,_=struct.unpack_from('<QQq',B,rela[4]+i*24)
 labels[plt[3]+32+i*16]=syms[info>>32]['name']+'@plt'
selected=[]
terms=['SavePipelineCache','GraphicsPipelineAsync','AsyncPipelinesOn','DriverProbe','ShaderStoreReport','ReportSlowBatch','SetCache4Find','BcConvert','BcInit','SlicePool3Get','SlicePool7Collect','ngfx3nat7Enabled','ngfx3nat17BeforeForeignCall','ngfx3nat7SyncNow']
for s in syms:
 if s['ndx'] and s['type']==2 and (any(t in s['name'] for t in terms) or re.match(r'_Z\d+(PrecacheTick|PrecacheAtStartOn|CryInflateFastNative|CryBucketSizeNative|LookupGuestFunction|HostDispatch|NgfxBcCacheBlocking|NgfxSetFrameGen|Dispatch)',s['name']) or s['name'] in ['NgfxBcCacheBlocking','NgfxSetFrameGen','NgfxSetFrameGenWanted']):selected.append(s)
dem=subprocess.run(['c++filt'],input='\n'.join(s['name'] for s in selected),text=True,capture_output=True,check=True).stdout.splitlines()
md=capstone.Cs(capstone.CS_ARCH_ARM64,capstone.CS_MODE_ARM)
texts=[]
for s,n in zip(selected,dem):
 s['demangled']=n
 section=next(r for r in raw if r[3]<=s['value'] and s['value']+s['size']<=r[3]+r[5] and r[1]!=8)
 off=section[4]+s['value']-section[3]
 lines=[f"\n{s['value']:x} size={s['size']} {n}:"]
 calls=[]
 for ins in md.disasm(B[off:off+s['size']],s['value']):
  extra=''
  if ins.mnemonic in ('bl','b') and ins.op_str.startswith('#'):
   target=int(ins.op_str[1:],0);name=labels.get(target)
   if name:extra=' ; '+name;calls.append(name)
  lines.append(f'{ins.address:x}: {ins.mnemonic:8} {ins.op_str}{extra}')
 texts.extend(lines);s['direct_calls']=sorted(set(calls))
(OUT/'selected-disassembly.txt').write_text('\n'.join(texts)+'\n')
(OUT/'selected-functions.json').write_text(json.dumps(selected,indent=2)+'\n')
for s in selected:print(hex(s['value']),s['size'],s['demangled'],'calls:',','.join(s['direct_calls'])[:350])
print('Generated guest functions:',sum(bool(re.match(r'_Z\d+f_[a-fA-F0-9]+P3Cpu$',s['name'])) for s in syms))
