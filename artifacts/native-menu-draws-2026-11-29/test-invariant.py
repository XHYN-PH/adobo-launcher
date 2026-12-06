from pathlib import Path
import struct,json,zlib,subprocess
root=Path(__file__).resolve().parent;source=root/'reference-profile-input';out=root/'invariant-diagnostic-input';out.mkdir(exist_ok=False);(out/'fixture.l4draw').write_bytes((source/'fixture.l4draw').read_bytes());body=(source/'fixture.l4vk').read_bytes()[20:];at=12;modules=[]
for stage in ['vs','ps']:
 count=struct.unpack_from('<I',body,at)[0];at+=4;code=body[at:at+count*4];at+=count*4;w=list(struct.unpack('<'+'I'*count,code));ops=[];i=5
 while i<len(w):
  n,op=w[i]>>16,w[i]&65535;ops.append((op,w[i+1:i+n]));i+=n
 position={a[0] for op,a in ops if op==71 and a[1:]==[11,0]};invariant={a[0] for op,a in ops if op==71 and a[1:]==[18]};outwords=w[:5];added=False
 for op,a in ops:
  if not added and 19<=op<=39:
   for value in position-invariant:outwords.extend([(3<<16)|71,value,18])
   added=True
  outwords.extend([((len(a)+1)<<16)|op,*a])
 changed=struct.pack('<'+'I'*len(outwords),*outwords);(out/(stage+'.spv')).write_bytes(changed);subprocess.run(['spirv-val','--target-env','vulkan1.1',str(out/(stage+'.spv'))],check=True);modules.append(struct.pack('<I',len(outwords))+changed)
new=body[:12]+b''.join(modules)+body[at:];(out/'fixture.l4vk').write_bytes(b'L4VK0002'+struct.pack('<III',len(new),zlib.crc32(new),2)+new)
