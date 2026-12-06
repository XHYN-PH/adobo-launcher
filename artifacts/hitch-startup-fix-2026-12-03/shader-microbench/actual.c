#define _GNU_SOURCE
#include "x86.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/mman.h>
uint8_t *MEM;
#define RELOAD() do{eax=c->r[0];ecx=c->r[1];edx=c->r[2];ebx=c->r[3];esp=c->r[4];ebp=c->r[5];esi=c->r[6];edi=c->r[7];}while(0)
#define SPILL() do {c->r[0]=eax;c->r[1]=ecx;c->r[2]=edx;c->r[3]=ebx;c->r[4]=esp;c->r[5]=ebp;c->r[6]=esi;c->r[7]=edi;}while(0)
#define TL8(a) M8(a)
#define TL16(a) M16(a)
#define TL32(a) M32(a)
#define TS32(a,v) (M32(a)=(v))
void reference_convert(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B2F6D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1B9EF38u));
    fpush(c, MF64((uint32_t)(0x1B9EF30u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B2F6EA;
    goto L_1B2F6E6;
L_1B2F6E6:
    ST(0) = ST(0); fpop(c);
    goto L_1B2F6EC;
L_1B2F6EA:
    ST(1) = ST(0); fpop(c);
L_1B2F6EC:
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    fpush(c, 0.0);
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ebp + 0x8u)))));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1B2F706;
    goto L_1B2F6FE;
L_1B2F6FE:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(0x1B994D8u)))));
L_1B2F706:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}
void f_1B2F6D0(CPU *c) {
    /* Native equivalent: preserve the rounded argument, popped x87 slots,
     * callee-saved registers and guest return stack, including NaN behavior. */
    uint32_t sp=c->r[R_ESP];
    M32(sp-4)=c->r[R_EBP];
    double scaled=(double)MF32(sp+4)*MF64(0x1B9EF38u);
    double upper=MF64(0x1B9EF30u);
    double value=upper>scaled ? scaled : upper;
    MF32(sp+4)=(float)value;
    c->st[(c->top+6)&7]=value;
    c->st[(c->top+7)&7]=0.0;
    uint32_t result=(uint32_t)cvt_f2i(truncf(MF32(sp+4)));
    if (!(value>0.0)) result=(uint32_t)cvt_f2i(truncf(MF32(0x1B994D8u)));
    c->r[R_EAX]=result;
    c->r[R_ESP]=sp+4;
}

void reference_lookup(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D2EC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xFFFFFFu, &f);
    if (f.zf) goto L_1D2EC98;
    goto L_1D2EC36;
L_1D2EC36:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xB8u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(esi + eax));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_1D2EC64;
    goto L_1D2EC4B;
L_1D2EC4B:
    goto L_1D2EC50;
L_1D2EC50:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D2EC98;
    goto L_1D2EC56;
L_1D2EC56:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D2EC50;
    goto L_1D2EC64;
L_1D2EC64:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2EC6C;
L_1D2EC6C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_1D2EC98;
    goto L_1D2EC72;
L_1D2EC72:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2EC7B;
L_1D2EC7B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x1u)), &f);
    if (!f.zf) goto L_1D2EC98;
    goto L_1D2EC83;
L_1D2EC83:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2EC8C;
L_1D2EC8C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x2u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2EC98;
L_1D2EC98:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D2ED71;
    goto L_1D2ECB9;
L_1D2ECB9:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
L_1D2ECC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint8_t)edx));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (f.cf) goto L_1D2ED71;
    goto L_1D2ECD3;
L_1D2ECD3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint8_t)edx));
    esi = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D2ED5E;
    goto L_1D2ECE8;
L_1D2ECE8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + ebx)));
    edi = (uint32_t)(edi);
L_1D2ECF0:
    (void)sub8(TL8((uint32_t)(edi + eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1D2ECFC;
    goto L_1D2ECF5;
L_1D2ECF5:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D2ECF0;
    goto L_1D2ECFA;
L_1D2ECFA:
    goto L_1D2ED5E;
L_1D2ECFC:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D2ED5E;
    goto L_1D2ED00;
L_1D2ED00:
    (void)sub16(M16((uint32_t)(ebp + 0xCu)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2ED07;
L_1D2ED07:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    edi = (uint32_t)((uint32_t)(esi + eax + 0x1u));
    esi = (uint32_t)((uint32_t)(esi + ebx + 0x1u));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_1D2ED37;
    goto L_1D2ED23;
L_1D2ED23:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D2ED5B;
    goto L_1D2ED29;
L_1D2ED29:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D2ED23;
    goto L_1D2ED37;
L_1D2ED37:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2ED3B;
L_1D2ED3B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_1D2ED5B;
    goto L_1D2ED41;
L_1D2ED41:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2ED46;
L_1D2ED46:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x1u)), &f);
    if (!f.zf) goto L_1D2ED5B;
    goto L_1D2ED4E;
L_1D2ED4E:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2ED53;
L_1D2ED53:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x2u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2ED5B;
L_1D2ED5B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1D2ED5E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_1D2ECC0;
    goto L_1D2ED71;
L_1D2ED71:
    eax = (uint32_t)((uint32_t)0xFFFFFFu);
L_1D2ED76:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}
/* Bounded native equivalent; the strict-order build keeps the lifted body. */
static int hitch_pool_equal(uint32_t a, uint32_t b, uint32_t length, uint32_t *edx) {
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
static void hitch_pool_lookup(CPU *c) {
    uint32_t sp=c->r[R_ESP], object=c->r[R_ECX];
    M32(sp-4)=c->r[R_EBP];
    uint32_t hint=M32(sp+12);
    M32(sp-20)=c->r[R_EBX]; M32(sp-24)=c->r[R_ESI]; M32(sp-28)=c->r[R_EDI];
    M32(sp-8)=object;
    uint32_t edx=c->r[R_EDX], result=hint;
    if (hint!=0xffffff) {
        uint32_t base=TL32((uint32_t)(object+0xb8));
        uint32_t length=M16(sp+8);
        if (hitch_pool_equal(base+M32(sp+4),base+hint,length,&edx)) goto done;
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
            if (hitch_pool_equal(compare_base+M32(sp+4)+1,compare_base+at+1,length-1,&edx)) {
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

void f_1D2EC20(CPU *c) { hitch_pool_lookup(c); }

static unsigned symbol_callbacks;
static void f_30D17E0(CPU *c){
 uint32_t a=M32(c->r[4]+4),b=M32(c->r[4]+8);unsigned x,y;
 do{x=M8(a++);y=M8(b++);if(x>='A'&&x<='Z')x+=32;if(y>='A'&&y<='Z')y+=32;}while(x&&x==y);
 c->r[0]=x-y;c->r[1]=0x12345678;c->r[2]=0x87654321;c->xmm[3].u[0]^=0x20202020;c->r[4]+=4;symbol_callbacks++;
}
void reference_symbol(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_30D9A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_30D9AB4;
    goto L_30D9AA5;
L_30D9AA5:
    (void)sub16(TL16((uint32_t)(edx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_30D9AB4;
    goto L_30D9AAB;
L_30D9AAB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x1Eu)));
    goto L_30D9ACA;
L_30D9AB4:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edi = (uint32_t)(TL16((uint32_t)(eax + edx + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + edx + 0x8u));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_30D9ACA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_30D9AEA;
    goto L_30D9ADB;
L_30D9ADB:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_30D9AEA;
    goto L_30D9AE1;
L_30D9AE1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x1Eu)));
    goto L_30D9AFE;
L_30D9AEA:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x8u));
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_30D9AFE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if (!f.zf) goto L_30D9B78;
    goto L_30D9B04;
L_30D9B04:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_30D9B10;
    goto L_30D9B08;
L_30D9B08:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_30D9B10:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_30D9B1C;
    goto L_30D9B14;
L_30D9B14:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_30D9B1C:
    (void)sub8(TL8((uint32_t)(ecx + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_30D9B61;
    goto L_30D9B22;
L_30D9B22:
    ecx = (uint32_t)(edx);
L_30D9B24:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_30D9B4F;
    goto L_30D9B2A;
L_30D9B2A:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_30D9B40;
    goto L_30D9B2E;
L_30D9B2E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax + 0x1u)), &f);
    if (!f.zf) goto L_30D9B4F;
    goto L_30D9B36;
L_30D9B36:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_30D9B24;
    goto L_30D9B40;
L_30D9B40:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_30D9B4F:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_30D9B61:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x30D9B68u; SPILL(); f_30D17E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_30D9B78:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}
void f_30D9A90(CPU *c) {
    /* Native equivalent of the measured symbol-pool comparator. Preserve the
     * guest frame, bool return's upper bits and case-insensitive guest callback. */
    uint32_t sp=c->r[R_ESP], object=c->r[R_ECX];
    M32(sp-4)=c->r[R_EBP];
    uint32_t handle=M32(sp+4), first=TL16(handle);
    M32(sp-8)=c->r[R_ESI]; M32(sp-12)=c->r[R_EDI];
    uint32_t left, right, left_hash, right_hash;
    if (first==0xffff && TL16(handle+2)==0xffff) {
        left=TL32(object+0x20); left_hash=TL16(object+0x1e);
    } else {
        uint32_t block=TL32(TL32(object+0x24)+first*4), offset=TL16(handle+2);
        left_hash=TL16((uint32_t)(block+offset+8)); left=block+offset+10;
    }
    handle=M32(sp+8); first=TL16(handle); M32(sp-16)=c->r[R_EBX];
    if (first==0xffff && TL16(handle+2)==0xffff) {
        right=TL32(object+0x20); right_hash=TL16(object+0x1e);
    } else {
        uint32_t offset=TL16(handle+2), block=TL32(TL32(object+0x24)+first*4);
        right_hash=TL16((uint32_t)(block+offset+8)); right=block+offset+10;
    }
    uint32_t result, result_ecx=object, result_edx=left;
    if (left_hash!=right_hash) result=left_hash<right_hash;
    else if (!left) result=right & 0xffffff00u;
    else if (!right) result=1;
    else if (!TL8(object+0x1c)) {
        uint32_t a=left,b=right; uint8_t x,y;
        do { x=TL8(a++); y=TL8(b++); } while (x && x==y);
        result=x<y ? 0xffffff01u : 0;
        result_ecx=0; result_edx=(left & 0xffffff00u)|x;
    } else {
        M32(sp-16)=right; M32(sp-20)=left; M32(sp-24)=0x30D9B68u;
        c->r[R_EAX]=right; c->r[R_EDX]=left; c->r[R_ECX]=object;
        c->r[R_ESI]=right_hash; c->r[R_EDI]=left_hash;
        c->r[R_EBP]=sp-4; c->r[R_ESP]=sp-24;
        f_30D17E0(c);
        uint32_t ret_sp=c->r[R_ESP]+8;
        c->r[R_EDX]=0;
        c->r[R_EDI]=M32(ret_sp); ret_sp+=4;
        c->r[R_EAX]=(c->r[R_EAX]&0xffffff00u)|(c->r[R_EAX]>>31);
        c->r[R_ESI]=M32(ret_sp); ret_sp+=4;
        c->r[R_EBP]=M32(ret_sp); c->r[R_ESP]=ret_sp+16;
        return;
    }
    c->r[R_EAX]=result; c->r[R_ECX]=result_ecx; c->r[R_EDX]=result_edx;
    c->r[R_ESP]=sp+12;
}

void v147_lookup(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D2EC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xFFFFFFu, &f);
    if (f.zf) goto L_1D2EC98;
    goto L_1D2EC36;
L_1D2EC36:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xB8u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(esi + eax));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_1D2EC64;
    goto L_1D2EC4B;
L_1D2EC4B:
#ifndef LB_STRICT_ORDER
    /* Equal finalized byte runs can avoid the emulated four-byte flag loop.
     * Match its final EDX remainder/byte exactly; saved registers unwind below. */
    if ((uint64_t)esi+edx<=0x100000000ull && (uint64_t)edi+edx<=0x100000000ull &&
        !memcmp(MEM+esi,MEM+edi,edx)) {
        uint32_t remainder=edx & 3u;
        edx=remainder==3 ? TL8((uint32_t)(edi+(edx & ~3u)+2u)) : remainder;
        goto L_1D2ED76;
    }
#endif

    goto L_1D2EC50;
L_1D2EC50:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D2EC98;
    goto L_1D2EC56;
L_1D2EC56:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D2EC50;
    goto L_1D2EC64;
L_1D2EC64:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2EC6C;
L_1D2EC6C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_1D2EC98;
    goto L_1D2EC72;
L_1D2EC72:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2EC7B;
L_1D2EC7B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x1u)), &f);
    if (!f.zf) goto L_1D2EC98;
    goto L_1D2EC83;
L_1D2EC83:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2EC8C;
L_1D2EC8C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x2u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2EC98;
L_1D2EC98:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D2ED71;
    goto L_1D2ECB9;
L_1D2ECB9:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
L_1D2ECC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint8_t)edx));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (f.cf) goto L_1D2ED71;
    goto L_1D2ECD3;
L_1D2ECD3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(((uint8_t)edx));
    esi = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D2ED5E;
    goto L_1D2ECE8;
L_1D2ECE8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + ebx)));
    edi = (uint32_t)(edi);
L_1D2ECF0:
#ifndef LB_STRICT_ORDER
    /* The finalized byte-pool range can use the host's bounded vector scan.
     * Wrapped guest ranges keep the original per-byte path below. */
    if (eax<=edx && (uint64_t)edi+edx<0x100000000ull) {
        const uint8_t *first=MEM+(uint32_t)(edi+eax);
        const uint8_t *match=memchr(first,(uint8_t)ebx,(size_t)(edx-eax)+1);
        if (match) { eax=(uint32_t)(match-(MEM+edi)); goto L_1D2ECFC; }
        eax=edx+1; goto L_1D2ED5E;
    }
#endif
    (void)sub8(TL8((uint32_t)(edi + eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1D2ECFC;
    goto L_1D2ECF5;
L_1D2ECF5:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D2ECF0;
    goto L_1D2ECFA;
L_1D2ECFA:
    goto L_1D2ED5E;
L_1D2ECFC:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D2ED5E;
    goto L_1D2ED00;
L_1D2ED00:
    (void)sub16(M16((uint32_t)(ebp + 0xCu)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2ED07;
L_1D2ED07:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    edi = (uint32_t)((uint32_t)(esi + eax + 0x1u));
    esi = (uint32_t)((uint32_t)(esi + ebx + 0x1u));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_1D2ED37;
    goto L_1D2ED23;
L_1D2ED23:
#ifndef LB_STRICT_ORDER
    /* Equal finalized byte runs can avoid the emulated four-byte flag loop.
     * Match its final EDX remainder/byte exactly; saved registers unwind below. */
    if ((uint64_t)esi+edx<=0x100000000ull && (uint64_t)edi+edx<=0x100000000ull &&
        !memcmp(MEM+esi,MEM+edi,edx)) {
        uint32_t remainder=edx & 3u;
        edx=remainder==3 ? TL8((uint32_t)(edi+(edx & ~3u)+2u)) : remainder;
        goto L_1D2ED76;
    }
#endif

    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_1D2ED5B;
    goto L_1D2ED29;
L_1D2ED29:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_1D2ED23;
    goto L_1D2ED37;
L_1D2ED37:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2ED3B;
L_1D2ED3B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_1D2ED5B;
    goto L_1D2ED41;
L_1D2ED41:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2ED46;
L_1D2ED46:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x1u)), &f);
    if (!f.zf) goto L_1D2ED5B;
    goto L_1D2ED4E;
L_1D2ED4E:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_1D2ED76;
    goto L_1D2ED53;
L_1D2ED53:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x2u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + 0x2u)), &f);
    if (f.zf) goto L_1D2ED76;
    goto L_1D2ED5B;
L_1D2ED5B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1D2ED5E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_1D2ECC0;
    goto L_1D2ED71;
L_1D2ED71:
    eax = (uint32_t)((uint32_t)0xFFFFFFu);
L_1D2ED76:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}
#include <time.h>
static volatile uint32_t bench_result;
static uint64_t bench_time(void) { struct timespec ts;clock_gettime(CLOCK_MONOTONIC,&ts);return (uint64_t)ts.tv_sec*1000000000ull+ts.tv_nsec; }
static uint64_t bench_one(void (*volatile fn)(CPU *), unsigned hint) {
 CPU c={0};uint64_t start=bench_time();
 for(unsigned j=0;j<1000;++j) {
  c.r[R_ECX]=0x100;c.r[R_ESP]=0xf000;
  M32(0xf004)=200000;M32(0xf008)=192;M32(0xf00c)=hint;
  fn(&c);bench_result^=c.r[R_EAX];
 }
 return bench_time()-start;
}
int main(void) {
 MEM=mmap(NULL,0x100000000ull,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE,-1,0);assert(MEM!=MAP_FAILED);
 M32(0x19c)=0x1000;M32(0x1a8)=256;M32(0x1b8)=0x10000;
 puts("scenario,trial,v147_ns,native_ns");
 const char *names[]={"hint","first_byte_miss","short_prefix_miss","long_prefix_match"};
 for(unsigned scenario=0;scenario<4;++scenario) {
  for(unsigned k=0;k<256;++k){M32(0x1000+4*k)=(255u<<24)|(k*512);memset(MEM+0x10000+k*512,0x7f,255);M8(0x10000+k*512+(scenario==2 ? 1 : 128))=0x60;}
  memset(MEM+0x10000+200000,scenario==1 ? 1 : 0x7f,192);
  if(scenario==3)memcpy(MEM+0x10000+255*512,MEM+0x10000+200000,192);
  unsigned hint=scenario==0 ? 200000 : 0xffffff;
  bench_one(v147_lookup,hint);bench_one(f_1D2EC20,hint);
  for(unsigned trial=0;trial<7;++trial) {
   uint64_t a,b;
   if(trial&1){b=bench_one(f_1D2EC20,hint);a=bench_one(v147_lookup,hint);}
   else {a=bench_one(v147_lookup,hint);b=bench_one(f_1D2EC20,hint);}
   printf("%s,%u,%llu,%llu\n",names[scenario],trial,(unsigned long long)a,(unsigned long long)b);
  }
 }
 munmap(MEM,0x100000000ull);return 0;
}
