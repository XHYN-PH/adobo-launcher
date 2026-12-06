static uint32_t rng=0x1abed123;
static uint32_t random_bits(void){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;return rng;}
static CPU cpu(void){CPU c;unsigned char *p=(unsigned char*)&c;for(size_t k=0;k<sizeof(c);++k)p[k]=(unsigned char)random_bits();c.r[R_ESP]=0xf000;c.top=random_bits()%8;return c;}
static void compare(CPU c,void(*reference)(CPU*),void(*actual)(CPU*),unsigned iteration){
 unsigned char stack[128],expected[128];uint32_t start=c.r[R_ESP]-64;
 uint32_t out_before=M32(0x8000);memcpy(stack,MEM+start,128);CPU a=c,b=c;
 unsigned callback_before=symbol_callbacks;reference(&a);unsigned callback_expected=symbol_callbacks;symbol_callbacks=callback_before;uint32_t out_expected=M32(0x8000);memcpy(expected,MEM+start,128);memcpy(MEM+start,stack,128);M32(0x8000)=out_before;actual(&b);
 if(memcmp(&a,&b,sizeof(a)) || memcmp(expected,MEM+start,128) || M32(0x8000)!=out_expected || symbol_callbacks!=callback_expected){fprintf(stderr,"Differential mismatch at %u (eax %08x/%08x edx %08x/%08x)\n",iteration,a.r[0],b.r[0],a.r[2],b.r[2]);abort();}
}
int main(void){
 MEM=mmap(NULL,0x100000000ull,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE,-1,0);assert(MEM!=MAP_FAILED);
 MF64(0x1B9EF38)=4096.0;MF64(0x1B9EF30)=65535.0;MF32(0x1B994D8)=0;
 for(unsigned i=0;i<300000;++i){CPU c=cpu();M32(c.r[4]+4)=i<10000 ? i : random_bits();if(i%3==0)MF32(c.r[4]+4)=(int32_t)random_bits()/268435456.0f;compare(c,reference_convert,f_1B2F6D0,i);}
 puts("300000 lightmap conversions: full CPU/x87 state and stack bytes match");
 for(unsigned i=0;i<5000;++i){
  CPU c=cpu();c.r[R_ECX]=0x100;unsigned count=random_bits()%33,length=1+random_bits()%255;
  M32(0x19c)=0x1000;M32(0x1a8)=count;M32(0x1b8)=0x2000;
  for(unsigned j=0;j<16384;++j)M8(0x2000+j)=(unsigned char)random_bits();
  for(unsigned j=0;j<count;++j){unsigned n=random_bits()%256,off=random_bits()%8192;M32(0x1000+4*j)=(n<<24)|off;if(j==count-1 && n>=length && i%2==0)memcpy(MEM+0x2000+off+n-length,MEM+0x2000+10000,length);}
  M32(c.r[4]+4)=10000;M32(c.r[4]+8)=length;M32(c.r[4]+12)=i%3==0 ? random_bits()%8192 : 0xffffff;
  if(i%7==0 && M32(c.r[4]+12)!=0xffffff)memcpy(MEM+0x2000+M32(c.r[4]+12),MEM+0x2000+10000,length);
  compare(c,reference_lookup,f_1D2EC20,i);
 }
 /* The ushort-sized hint path also supports long identical runs. */
 CPU hint=cpu();hint.r[R_ECX]=0x100;M32(0x19c)=0x1000;M32(0x1a8)=0;M32(0x1b8)=0x2000;
 M32(hint.r[4]+4)=10000;M32(hint.r[4]+8)=65535;M32(hint.r[4]+12)=10000;compare(hint,reference_lookup,f_1D2EC20,5001);
 /* Wrap-aware fallback: a one-byte match crosses the 32-bit arena boundary. */
 CPU c=cpu();c.r[R_ECX]=0x100;M32(0x19c)=0x1000;M32(0x1a8)=1;M32(0x1b8)=0xfffffff0;
 memset(MEM+0xfffffff0,1,16);memset(MEM,1,32);M8(4)=0x7e;M8(0x70)=0x7e;M32(0x1000)=(32u<<24)|8;
 M32(c.r[4]+4)=0x80;M32(c.r[4]+8)=1;M32(c.r[4]+12)=0xffffff;compare(c,reference_lookup,f_1D2EC20,5000);
 puts("5002 shader-pool searches: full CPU/stack match, hints, misses, byte patterns and guest-address wrap");
 for(unsigned i=0;i<100000;++i){
  CPU n=cpu();n.r[R_ECX]=0x100;M32(0x124)=0x1000;M32(0x1000)=0x12000;M32(0x1004)=0x14000;
  M8(0x11c)=i%4==0;M16(0x11e)=1;M32(0x120)=i%13==0 ? 0 : 0x16000;strcpy((char*)MEM+0x16000,"fallback");
  M16(0x500)=i%7==0 ? 0xffff : 0;M16(0x502)=i%7==0 ? 0xffff : 0x10;
  M16(0x508)=i%11==0 ? 0xffff : 1;M16(0x50a)=i%11==0 ? 0xffff : 0x10;
  uint16_t hash=(uint16_t)random_bits();M16(0x12018)=hash;M16(0x14018)=i%9==0 ? hash+1 : hash;
  unsigned length=random_bits()%256;
  for(unsigned k=0;k<length;++k){unsigned char x=1+random_bits()%255;M8(0x1201a+k)=x;M8(0x1401a+k)=x;}
  M8(0x1201a+length)=M8(0x1401a+length)=0;
  if(length && i%3==0)M8(0x1401a+length-1)=(unsigned char)random_bits();
  M32(n.r[4]+4)=0x500;M32(n.r[4]+8)=0x508;
  compare(n,reference_symbol,f_30D9A90,i);
 }
 /* Fallback strings can wrap through the end of the 32-bit guest arena. */
 for(unsigned i=0;i<4;++i){
  CPU n=cpu();n.r[R_ECX]=0x100;M32(0x124)=0x1000;M32(0x1004)=0x14000;
  M8(0x11c)=i&1;M16(0x11e)=1;M32(0x120)=0xfffffffe;
  M16(0x500)=M16(0x502)=0xffff;M16(0x508)=1;M16(0x50a)=0x10;M16(0x14018)=1;
  M8(0xfffffffe)=0x80;M8(0xffffffff)='b';M8(0)=0;
  M8(0x1401a)=0x80;M8(0x1401b)=i&2 ? 'c' : 'b';M8(0x1401c)=0;
  M32(n.r[4]+4)=0x500;M32(n.r[4]+8)=0x508;
  compare(n,reference_symbol,f_30D9A90,100000+i);
 }
 puts("100004 pooled symbol comparisons: full CPU/stack, unsigned bytes, empty/invalid handles, guest-address wrap and unchanged case-insensitive callbacks match");
    for(unsigned i=0;i<30000;++i) {
        CPU c=cpu();c.r[R_ECX]=0x100;
        uint32_t count=i%17==0 ? 0x80000000u : random_bits()%129;
        unsigned length=1+random_bits()%300;
        M32(0x19c)=0x1000;M32(0x1a8)=count;M32(0x1b8)=0x4000;
        for(unsigned k=0;k<16384;++k) M8(0x4000+k)=(i%3==0 ? (random_bits()&1) : random_bits());
        for(unsigned k=0;k<(count<129 ? count : 0);++k) {
            unsigned size=random_bits()%256,offset=random_bits()%8192;
            M32(0x1000+4*k)=(size<<24)|offset;
            if(k==0 && size>=length && i%4==0) memcpy(MEM+0x4000+offset,MEM+0x4000+12000,length);
        }
        M32(c.r[4]+4)=12000;M32(c.r[4]+8)=length;
        M32(c.r[4]+12)=i%4==0 ? random_bits()%8192 : 0xffffff;
        if(i%8==0) { M32(c.r[4]+12)=12000; if(i%16==0) M32(c.r[4]+8)=0; }
        compare(c,reference_lookup,f_1D2EC20,1000000+i);
    }
    puts("30000 additional shader lookups: repeated-byte patterns, early-short entries, negative counts, zero-length hints and hint/search state match");

 munmap(MEM,0x100000000ull);return 0;
}
