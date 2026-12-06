from pathlib import Path
import struct,zlib,mmap,hashlib

def digest(path):
 h=hashlib.sha256()
 with open(path,'rb') as f:
  for block in iter(lambda:f.read(4*1024*1024),b''):h.update(block)
 return h.hexdigest()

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
  strings=mm[sh[names][4]:sh[names][4]+sh[names][5]];sections=[];symbols=[]
  for name,typ,flags,addr,off,size,link,info,align,entsize in sh:
   label=strings[name:strings.index(b'\0',name)].decode()
   if typ==8:sha=None;length=size
   else:
    sha,length,original_align=section_digest(mm,off,size,bool(flags&0x800))
    if original_align is not None:align=original_align
   if typ==2:
    linked=sh[link];table=mm[linked[4]:linked[4]+linked[5]];canonical=hashlib.sha256();count=0
    for at in range(off,off+size,entsize):
     ni,si,other,idx,value,symsize=struct.unpack_from('<IBBHQQ',mm,at)
     name_bytes=table[ni:table.index(b'\0',ni)]
     canonical.update(struct.pack('<I',len(name_bytes)));canonical.update(name_bytes)
     canonical.update(struct.pack('<BBHQQ',si,other,idx,value,symsize));count+=1
    symbols.append({'section':label,'count':count,'semantic_sha256':canonical.hexdigest()});sha=None
   if typ==3 and not flags&2:sha=None;length=None
   sections.append({'name':label,'type':typ,'flags':flags&~0x800,'address':addr,'size':length,'link':link,'info':info,'alignment':align,'entry_size':entsize,'content_sha256':sha})
  loads=[]
  for i in range(phnum):
   typ,flags,off,va,pa,filesz,memsz,align=struct.unpack_from('<IIQQQQQQ',mm,phoff+i*phent)
   if typ==1:loads.append({'flags':flags,'offset':off,'vaddr':va,'paddr':pa,'filesz':filesz,'memsz':memsz,'alignment':align,'content_sha256_except_e_shoff':load_digest(mm,off,filesz)})
  return {'identity_prefix':mm[:32].hex(),'sections':sections,'symbol_tables':symbols,'load_segments':loads}
