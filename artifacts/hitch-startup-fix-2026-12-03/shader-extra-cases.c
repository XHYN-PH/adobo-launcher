int main(void) {
    standard_main();
    MEM=mmap(NULL,0x100000000ull,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE,-1,0);
    assert(MEM!=MAP_FAILED);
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
