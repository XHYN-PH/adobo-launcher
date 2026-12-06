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
void f_1D2EC20(CPU *c) {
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
    /* Preserve the original unsigned-byte ordering and final scratch registers,
     * while calculating flags once at the differing byte instead of every byte. */
    {
        uint32_t left=edx, right=eax;
        uint8_t lhs, rhs;
        do { lhs=TL8(left++); rhs=TL8(right++); } while (lhs && lhs==rhs);
        edx=(edx & 0xFFFFFF00u) | lhs;
        if (lhs==rhs) goto L_30D9B40;
        (void)sub8(lhs,rhs,&f); goto L_30D9B4F;
    }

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
 puts("5001 shader-pool searches: full CPU/stack match, hints, misses, byte patterns and guest-address wrap");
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
 puts("100000 pooled symbol comparisons: full CPU/stack, unsigned bytes, empty/invalid handles and unchanged case-insensitive callbacks match");
 munmap(MEM,0x100000000ull);return 0;
}
