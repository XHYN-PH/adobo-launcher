#define _GNU_SOURCE
#include "x86.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/mman.h>
uint8_t *MEM;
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
void reference_normal(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x217E20Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x217E208u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    if ((f.cf || f.zf)) goto L_2109A9B;
    goto L_2109A96;
L_2109A96:
    c->xmm[6] = c->xmm[4];
    goto L_2109A9E;
L_2109A9B:
    c->xmm[6] = c->xmm[1];
L_2109A9E:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2109AAD;
    goto L_2109AA8;
L_2109AA8:
    c->xmm[5] = c->xmm[4];
    goto L_2109AB0;
L_2109AAD:
    c->xmm[5] = c->xmm[1];
L_2109AB0:
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2109ABD;
    goto L_2109ABA;
L_2109ABA:
    c->xmm[4] = c->xmm[1];
L_2109ABD:
    c->xmm[2] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[7] = c->xmm[3];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(0x217E3BCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(0x217E32Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(0x217E278u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x217E3BCu));
    c->xmm[6] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x217E278u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x217E290u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(0x217E290u));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[7].f[0])));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}void f_2109A70(CPU *c) {
    /* L4D2 local SIMD cache: audited guest-call boundaries. */
#ifdef __clang__
#pragma clang fp contract(off) exceptions(strict)
#endif
    Xmm xmm_cache_0 = c->xmm[0];
    Xmm xmm_cache_1 = c->xmm[1];
    Xmm xmm_cache_2 = c->xmm[2];
    Xmm xmm_cache_3 = c->xmm[3];
    Xmm xmm_cache_4 = c->xmm[4];
    Xmm xmm_cache_5 = c->xmm[5];
    Xmm xmm_cache_6 = c->xmm[6];
    Xmm xmm_cache_7 = c->xmm[7];
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2109A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { Xmm s_ = xmm_cache_2; xmm_cache_2.q[0] ^= s_.q[0]; xmm_cache_2.q[1] ^= s_.q[1]; }
    xmm_cache_3.u[0] = M32((uint32_t)(ebp + 0x8u)); xmm_cache_3.u[1] = xmm_cache_3.u[2] = xmm_cache_3.u[3] = 0;
    { float a_ = xmm_cache_2.f[0], b_ = xmm_cache_3.f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    xmm_cache_1.u[0] = M32((uint32_t)(0x217E20Cu)); xmm_cache_1.u[1] = xmm_cache_1.u[2] = xmm_cache_1.u[3] = 0;
    xmm_cache_4.u[0] = M32((uint32_t)(0x217E208u)); xmm_cache_4.u[1] = xmm_cache_4.u[2] = xmm_cache_4.u[3] = 0;
    if ((f.cf || f.zf)) goto L_2109A9B;
    goto L_2109A96;
L_2109A96:
    xmm_cache_6 = xmm_cache_4;
    goto L_2109A9E;
L_2109A9B:
    xmm_cache_6 = xmm_cache_1;
L_2109A9E:
    xmm_cache_0.u[0] = M32((uint32_t)(ebp + 0xCu)); xmm_cache_0.u[1] = xmm_cache_0.u[2] = xmm_cache_0.u[3] = 0;
    { float a_ = xmm_cache_2.f[0], b_ = xmm_cache_0.f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2109AAD;
    goto L_2109AA8;
L_2109AA8:
    xmm_cache_5 = xmm_cache_4;
    goto L_2109AB0;
L_2109AAD:
    xmm_cache_5 = xmm_cache_1;
L_2109AB0:
    xmm_cache_7.u[0] = M32((uint32_t)(ebp + 0x10u)); xmm_cache_7.u[1] = xmm_cache_7.u[2] = xmm_cache_7.u[3] = 0;
    { float a_ = xmm_cache_2.f[0], b_ = xmm_cache_7.f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2109ABD;
    goto L_2109ABA;
L_2109ABA:
    xmm_cache_4 = xmm_cache_1;
L_2109ABD:
    xmm_cache_2 = xmm_cache_6;
    xmm_cache_2.f[0] = xmm_cache_2.f[0] * xmm_cache_3.f[0];
    xmm_cache_3 = xmm_cache_5;
    xmm_cache_3.f[0] = xmm_cache_3.f[0] * xmm_cache_0.f[0];
    xmm_cache_0 = xmm_cache_4;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * xmm_cache_7.f[0];
    xmm_cache_7 = xmm_cache_3;
    xmm_cache_7.f[0] = xmm_cache_7.f[0] + xmm_cache_2.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] + xmm_cache_0.f[0];
    xmm_cache_0 = xmm_cache_1;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] / xmm_cache_7.f[0];
    xmm_cache_7 = xmm_cache_0;
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * xmm_cache_2.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * MF32((uint32_t)(0x217E3BCu));
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * xmm_cache_6.f[0];
    xmm_cache_2 = xmm_cache_1;
    xmm_cache_2.f[0] = xmm_cache_2.f[0] - xmm_cache_6.f[0];
    M32((uint32_t)(ebp + 0x8u)) = xmm_cache_2.u[0];
    xmm_cache_2.u[0] = M32((uint32_t)(0x217E32Cu)); xmm_cache_2.u[1] = xmm_cache_2.u[2] = xmm_cache_2.u[3] = 0;
    xmm_cache_6.u[0] = M32((uint32_t)(ebp + 0x8u)); xmm_cache_6.u[1] = xmm_cache_6.u[2] = xmm_cache_6.u[3] = 0;
    xmm_cache_6.f[0] = xmm_cache_6.f[0] * xmm_cache_2.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] - xmm_cache_6.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] + MF32((uint32_t)(0x217E278u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * xmm_cache_3.f[0];
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * MF32((uint32_t)(0x217E3BCu));
    xmm_cache_6 = xmm_cache_1;
    xmm_cache_0.f[0] = xmm_cache_0.f[0] * xmm_cache_5.f[0];
    xmm_cache_1.f[0] = xmm_cache_1.f[0] - xmm_cache_5.f[0];
    xmm_cache_1.f[0] = xmm_cache_1.f[0] * xmm_cache_2.f[0];
    xmm_cache_0.f[0] = xmm_cache_0.f[0] - xmm_cache_1.f[0];
    xmm_cache_0.f[0] = xmm_cache_0.f[0] + MF32((uint32_t)(0x217E278u));
    xmm_cache_0.f[0] = xmm_cache_0.f[0] + MF32((uint32_t)(0x217E290u));
    xmm_cache_7.f[0] = xmm_cache_7.f[0] * xmm_cache_4.f[0];
    xmm_cache_6.f[0] = xmm_cache_6.f[0] - xmm_cache_4.f[0];
    xmm_cache_6.f[0] = xmm_cache_6.f[0] * xmm_cache_2.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] - xmm_cache_6.f[0];
    xmm_cache_7.f[0] = xmm_cache_7.f[0] + MF32((uint32_t)(0x217E290u));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(xmm_cache_0.f[0])));
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(xmm_cache_7.f[0])));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; c->xmm[0] = xmm_cache_0; c->xmm[1] = xmm_cache_1; c->xmm[2] = xmm_cache_2; c->xmm[3] = xmm_cache_3; c->xmm[4] = xmm_cache_4; c->xmm[5] = xmm_cache_5; c->xmm[6] = xmm_cache_6; c->xmm[7] = xmm_cache_7; SPILL(); return;
}
static void normal_constants(void){M32(0x217e20cu)=0x3f800000u;M32(0x217e208u)=0xbf800000u;M32(0x217e3bcu)=0x427c0000u;M32(0x217e32cu)=0x3f000000u;M32(0x217e278u)=0x42800000u;M32(0x217e290u)=0x43000000u;}
static uint32_t rng=0x1abed123;
static uint32_t random_bits(void){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;return rng;}
static CPU cpu(void){CPU c;unsigned char *p=(unsigned char*)&c;for(size_t k=0;k<sizeof(c);++k)p[k]=(unsigned char)random_bits();c.r[R_ESP]=0xf000;c.top=random_bits()%8;return c;}
static void compare(CPU c,void(*reference)(CPU*),void(*actual)(CPU*),unsigned iteration){
 unsigned char stack[128],expected[128];uint32_t start=c.r[R_ESP]-64;
 uint32_t out_before=M32(0x8000);memcpy(stack,MEM+start,128);CPU a=c,b=c;
 reference(&a);uint32_t out_expected=M32(0x8000);memcpy(expected,MEM+start,128);memcpy(MEM+start,stack,128);M32(0x8000)=out_before;actual(&b);
 if(memcmp(&a,&b,sizeof(a)) || memcmp(expected,MEM+start,128) || M32(0x8000)!=out_expected){fprintf(stderr,"Differential mismatch at %u (eax %08x/%08x edx %08x/%08x)\n",iteration,a.r[0],b.r[0],a.r[2],b.r[2]);abort();}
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
 /* Wrap-aware fallback: a one-byte match crosses the 32-bit arena boundary. */
 CPU c=cpu();c.r[R_ECX]=0x100;M32(0x19c)=0x1000;M32(0x1a8)=1;M32(0x1b8)=0xfffffff0;
 memset(MEM+0xfffffff0,1,16);memset(MEM,1,32);M8(4)=0x7e;M8(0x70)=0x7e;M32(0x1000)=(32u<<24)|8;
 M32(c.r[4]+4)=0x80;M32(c.r[4]+8)=1;M32(c.r[4]+12)=0xffffff;compare(c,reference_lookup,f_1D2EC20,5000);
 puts("5001 shader-pool searches: full CPU/stack match, hints, misses, byte patterns and guest-address wrap");
 normal_constants();M32(0x1bc)=0x8000;
 for(unsigned i=0;i<100000;++i){CPU n=cpu();n.r[R_ECX]=0x100;for(unsigned k=1;k<=3;++k){M32(n.r[4]+4*k)=random_bits();if(i%2==0)MF32(n.r[4]+4*k)=(int32_t)random_bits()/2147483648.0f;}compare(n,reference_normal,f_2109A70,i);}
 puts("100000 normal packing cases: full CPU/XMM state, stack and packed output match");
 munmap(MEM,0x100000000ull);return 0;
}
