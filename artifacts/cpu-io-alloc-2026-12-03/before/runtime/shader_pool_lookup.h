#pragma once
/* The finalized shader byte pool uses 32-bit offsets and ushort query lengths.
 * Keep exact guest scratch-stack writes and return state, including failed
 * hints and first-match-only searches. No cache or pool mutation is introduced.
 * Strict-order diagnostics continue through the original lifted function. */
#ifndef LB_STRICT_ORDER
/* Bounded native equivalent; the strict-order build keeps the lifted body. */
static int native_shader_pool_equal(uint32_t a, uint32_t b, uint32_t length, uint32_t *edx) {
    if (length>=4 && (uint64_t)a+length<=0x100000000ull &&
        (uint64_t)b+length<=0x100000000ull && !memcmp(MEM+a,MEM+b,length)) {
        uint32_t remainder=length&3u;
        *edx=remainder==3 ? TL8((uint32_t)(b+(length&~3u)+2u)) : remainder;
        return 1;
    }
    while (length>=4) {
        if (TL32(a)!=TL32(b)) { *edx=length; return 0; }
        length-=4; a+=4; b+=4;
    }
    *edx=length;
    if (!length) return 1;
    if (TL8(b)!=TL8(a)) return 0;
    if (length==1) return 1;
    if (TL8((uint32_t)(b+1))!=TL8((uint32_t)(a+1))) return 0;
    if (length==2) return 1;
    *edx=TL8((uint32_t)(b+2));
    return *edx==TL8((uint32_t)(a+2));
}
static void native_shader_pool_lookup(CPU *c) {
    uint32_t sp=c->r[R_ESP], object=c->r[R_ECX];
    M32(sp-4)=c->r[R_EBP];
    uint32_t hint=M32(sp+12);
    M32(sp-20)=c->r[R_EBX]; M32(sp-24)=c->r[R_ESI]; M32(sp-28)=c->r[R_EDI];
    M32(sp-8)=object;
    uint32_t edx=c->r[R_EDX], result=hint;
    if (hint!=0xffffff) {
        uint32_t base=TL32((uint32_t)(object+0xb8));
        uint32_t length=M16(sp+8);
        if (native_shader_pool_equal(base+M32(sp+4),base+hint,length,&edx)) goto done;
    }
    uint32_t count=TL32((uint32_t)(object+0xa8));
    uint32_t base=TL32((uint32_t)(object+0xb8));
    M32(sp-12)=base; M32(sp-16)=count; M32(sp+12)=0;
    if ((int32_t)count<=0) { result=0xffffff; goto done; }
    uint32_t entries=TL32((uint32_t)(object+0x9c));
    c->r[R_ECX]=entries;
    for (uint32_t index=0;;) {
        uint32_t length=M16(sp+8), size=TL8((uint32_t)(entries+3));
        edx=(edx&0xffffff00u)|size;
        if (size<length) { result=0xffffff; break; }
        uint32_t offset=TL32(entries)&0xffffffu;
        edx=size-length+offset;
        uint32_t at=offset;
        uint8_t first=TL8((uint32_t)(base+M32(sp+4)));
        if ((uint64_t)base+edx<0x100000000ull) {
            const uint8_t *match=memchr(MEM+(uint32_t)(base+at),first,(size_t)(edx-at)+1);
            at=match ? (uint32_t)(match-(MEM+base)) : edx+1;
        } else {
            while (at<=edx && TL8((uint32_t)(base+at))!=first) ++at;
        }
        if (at<=edx) {
            if (length==1) { result=at; break; }
            uint32_t compare_base=TL32((uint32_t)(object+0xb8));
            if (native_shader_pool_equal(compare_base+M32(sp+4)+1,compare_base+at+1,length-1,&edx)) {
                result=at; break;
            }
            base=M32(sp-12);
        }
        ++index; entries+=4; M32(sp+12)=index; c->r[R_ECX]=entries;
        if ((int32_t)index>=(int32_t)M32(sp-16)) { result=0xffffff; break; }
    }
done:
    c->r[R_EAX]=result; c->r[R_EDX]=edx; c->r[R_ESP]=sp+16;
}

#endif
