from pathlib import Path
import struct,json,zlib,hashlib,subprocess
root=Path(__file__).resolve().parent;source=root/'reference-profile-input';out=root/'scalar-dot-diagnostic-input';out.mkdir(exist_ok=False);(out/'fixture.l4draw').write_bytes((source/'fixture.l4draw').read_bytes())
data=(source/'fixture.l4vk').read_bytes();body=data[20:];at=12;modules=[];records=[]
for stage in ['vs','ps']:
 count=struct.unpack_from('<I',body,at)[0];at+=4;code=body[at:at+count*4];at+=count*4;w=list(struct.unpack('<'+'I'*count,code));instructions=[];i=5
 while i<len(w):
  n,op=w[i]>>16,w[i]&65535;instructions.append((op,w[i+1:i+n]));i+=n
 imports={a[0] for op,a in instructions if op==11 and struct.pack('<'+'I'*(len(a)-1),*a[1:]).split(b'\0')[0]==b'GLSL.std.450'}
 replacements={};decorations=[]
 types={a[0]:a for op,a in instructions if op==23};values={a[1]:a[0] for op,a in instructions if op in [61,79,80,81,82,83,129,131,133,136,148]}
 for index,(op,a) in enumerate(instructions):
  if op==12 and len(a)==7 and a[2] in imports and a[3]==50:
   new_id=w[3];w[3]+=1;replacements[index]=[(133,[a[0],new_id,a[4],a[5]]),(129,[a[0],a[1],new_id,a[6]])];decorations.extend([(71,[new_id,42]),(71,[a[1],42])])
  if op==148:
   vector=types[values[a[2]]];assert vector[1]==a[0] and 2<=vector[2]<=4
   scalar=a[0];ops=[];previous=None
   def ident():
    value=w[3];w[3]+=1;return value
   for component in range(vector[2]):
    x,y=ident(),ident();product=ident();ops.extend([(81,[scalar,x,a[2],component]),(81,[scalar,y,a[3],component]),(133,[scalar,product,x,y])]);decorations.append((71,[product,42]))
    if previous is None:previous=product
    else:
     result=a[1] if component==vector[2]-1 else ident();ops.append((129,[scalar,result,previous,product]));decorations.append((71,[result,42]));previous=result
   replacements[index]=ops

 existing={tuple(a) for op,a in instructions if op==71};decorations=[(op,a) for op,a in decorations if tuple(a) not in existing]
 output=w[:5];annotated=False
 for index,(op,a) in enumerate(instructions):
  if not annotated and 19<=op<=39:
   for d,values in decorations:output.extend([((len(values)+1)<<16)|d,*values])
   annotated=True
  for new_op,new_args in replacements.get(index,[(op,a)]):output.extend([((len(new_args)+1)<<16)|new_op,*new_args])
 changed=struct.pack('<'+'I'*len(output),*output);spv=out/(stage+'.spv');spv.write_bytes(changed);subprocess.run(['spirv-val','--target-env','vulkan1.1',str(spv)],check=True);modules.append(struct.pack('<I',len(output))+changed);records.append({'stage':stage,'Fma_lowered':len(replacements),'sha256':hashlib.sha256(changed).hexdigest()})
new=body[:12]+b''.join(modules)+body[at:];packet=b'L4VK0002'+struct.pack('<III',len(new),zlib.crc32(new),2)+new;(out/'fixture.l4vk').write_bytes(packet);(out/'transform.json').write_text(json.dumps(records,indent=2)+'\n');print(records)
