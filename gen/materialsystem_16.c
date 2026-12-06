#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B662F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B662F0:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
L_1B66309:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebp = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, (uint32_t)0x8u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(ebp);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    edx = (uint32_t)(logic32(0, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x3u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0x3u));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x5u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFDu));
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B66309;
    goto L_1B664B5;
L_1B664B5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B664C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B664C0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), ((uint8_t)eax), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(((uint8_t)edx));
    if ((f.cf || f.zf)) goto L_1B665AC;
    goto L_1B664DF;
L_1B664DF:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)((uint32_t)(eax + edx*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + esi*4));
    edi = (uint32_t)((uint32_t)(eax + edx*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edi = (uint32_t)((uint32_t)(edx + esi*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2 + 0x3u));
    edi = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)((uint32_t)(edx + esi*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x6u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)((uint32_t)(esi + edx*2 + 0x3u));
    eax = (uint32_t)((uint32_t)0x92492493u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0x7u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B665AC:
    edx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(edx + esi*4 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    edx = (uint32_t)((uint32_t)(eax + edx*2 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edx + esi*2 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)(esi + edx*4 + 0x2u));
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS8((uint32_t)(ecx + 0x5u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0x6u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ecx + 0x7u), (uint8_t)((uint8_t)0xFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B66630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66630:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ST(1) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B666F3;
    goto L_1B66675;
L_1B66675:
    fpush(c, MF64((uint32_t)(0x1BE2838u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BE2830u)));
    ST(2) = ST(2) / ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(0x1B9E6F0u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, MF64((uint32_t)(0x1BA17A8u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(0x1BA17A0u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, MF64((uint32_t)(0x1BA06C8u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(6);
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    esp += 12; SPILL(); return;
L_1B666F3:
    fpush(c, MF64((uint32_t)(0x1BA06C8u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BA17A8u)));
    ST(2) = ST(2) / ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, MF64((uint32_t)(0x1B9E6F0u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, MF64((uint32_t)(0x1BA17A0u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    esp += 12; SPILL(); return;
}

void f_1B66750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66750:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6678Cu; SPILL(); f_1B6A360(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fcompare(c, ST(0), (double)MF32((uint32_t)(esp + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B667A8;
    goto L_1B667A0;
L_1B667A0:
    fpush(c, (double)MF32((uint32_t)(0x1BE2840u)));
    goto L_1B667CC;
L_1B667A8:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Au));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B667C9u; SPILL(); f_1B6A360(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1B667CC:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B667ED;
    goto L_1B667E1;
L_1B667E1:
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1B667F7;
L_1B667ED:
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x12u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1B667F7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B667FFu; SPILL(); f_1B65F20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B6680Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    esp += 12; SPILL(); return;
}

void f_1B66820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66820:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6685Cu; SPILL(); f_1B6A280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fcompare(c, ST(0), (double)MF32((uint32_t)(esp + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B66878;
    goto L_1B66870;
L_1B66870:
    fpush(c, (double)MF32((uint32_t)(0x1BE2840u)));
    goto L_1B6689C;
L_1B66878:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Au));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B66899u; SPILL(); f_1B6A280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_1B6689C:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B668BD;
    goto L_1B668B1;
L_1B668B1:
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1B668C7;
L_1B668BD:
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x12u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1B668C7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B668CFu; SPILL(); f_1B65F20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B668DFu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    esp += 12; SPILL(); return;
}

void f_1B668F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B668F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B66913u; SPILL(); f_1B664C0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(esp + 0x9u)), &f);
    if (!f.zf) goto L_1B66948;
    goto L_1B6691D;
L_1B6691D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B66942u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 12; SPILL(); return;
L_1B66948:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0x3u));
    edi = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)0xFFFFFFF3u);
L_1B66957:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1B6696F;
    goto L_1B6695F;
L_1B6695F:
    ecx = (uint32_t)((uint32_t)(edx + 0x1Du));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66994;
L_1B6696F:
    if ((f.zf || f.sf != f.of)) goto L_1B66985;
    goto L_1B66971;
L_1B66971:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66994;
L_1B66985:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66994:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    TS8((uint32_t)(edi + ebp + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    if ((f.sf == f.of)) goto L_1B669B1;
    goto L_1B669A1;
L_1B669A1:
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B669D2;
L_1B669B1:
    if ((f.zf || f.sf != f.of)) goto L_1B669C3;
    goto L_1B669B3;
L_1B669B3:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B669D2;
L_1B669C3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B669D2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    TS8((uint32_t)(edi + ebp), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1B669F1;
    goto L_1B669E1;
L_1B669E1:
    ecx = (uint32_t)((uint32_t)(edx + 0x23u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66A13;
L_1B669F1:
    if ((f.zf || f.sf != f.of)) goto L_1B66A04;
    goto L_1B669F3;
L_1B669F3:
    ecx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66A13;
L_1B66A04:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66A13:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    TS8((uint32_t)(ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1B66A32;
    goto L_1B66A22;
L_1B66A22:
    ecx = (uint32_t)((uint32_t)(edx + 0x26u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66A54;
L_1B66A32:
    if ((f.zf || f.sf != f.of)) goto L_1B66A45;
    goto L_1B66A34;
L_1B66A34:
    ecx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66A54;
L_1B66A45:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66A54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + eax + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B66957;
    goto L_1B66A6F;
L_1B66A6F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B66A7Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 12; SPILL(); return;
}

void f_1B66A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66A90:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B66AA3u; SPILL(); f_1B66630(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B66AF2;
    goto L_1B66AB4;
L_1B66AB4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 12; SPILL(); return;
L_1B66AF2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x2u);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFF3u);
L_1B66B05:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1B66B1D;
    goto L_1B66B0D;
L_1B66B0D:
    ecx = (uint32_t)((uint32_t)(edx + 0x1Du));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66B42;
L_1B66B1D:
    if ((f.zf || f.sf != f.of)) goto L_1B66B33;
    goto L_1B66B1F;
L_1B66B1F:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66B42;
L_1B66B33:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66B42:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1B66B61;
    goto L_1B66B51;
L_1B66B51:
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66B82;
L_1B66B61:
    if ((f.zf || f.sf != f.of)) goto L_1B66B73;
    goto L_1B66B63;
L_1B66B63:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66B82;
L_1B66B73:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66B82:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    MF32((uint32_t)(ebx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1B66B9E;
    goto L_1B66B8E;
L_1B66B8E:
    ecx = (uint32_t)((uint32_t)(edx + 0x23u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66BC0;
L_1B66B9E:
    if ((f.zf || f.sf != f.of)) goto L_1B66BB1;
    goto L_1B66BA0;
L_1B66BA0:
    ecx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66BC0;
L_1B66BB1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66BC0:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1B66BDE;
    goto L_1B66BCE;
L_1B66BCE:
    ecx = (uint32_t)((uint32_t)(edx + 0x26u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66C00;
L_1B66BDE:
    if ((f.zf || f.sf != f.of)) goto L_1B66BF1;
    goto L_1B66BE0;
L_1B66BE0:
    ecx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66C00;
L_1B66BF1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66C00:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0x4u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1B66C1F;
    goto L_1B66C0F;
L_1B66C0F:
    ecx = (uint32_t)((uint32_t)(edx + 0x29u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66C41;
L_1B66C1F:
    if ((f.zf || f.sf != f.of)) goto L_1B66C32;
    goto L_1B66C21;
L_1B66C21:
    ecx = (uint32_t)((uint32_t)(edx + 0x9u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66C41;
L_1B66C32:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66C41:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x3u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0x8u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1B66C60;
    goto L_1B66C50;
L_1B66C50:
    ecx = (uint32_t)((uint32_t)(edx + 0x2Cu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66C82;
L_1B66C60:
    if ((f.zf || f.sf != f.of)) goto L_1B66C73;
    goto L_1B66C62;
L_1B66C62:
    ecx = (uint32_t)((uint32_t)(edx + 0xCu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66C82;
L_1B66C73:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66C82:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1B66CA1;
    goto L_1B66C91;
L_1B66C91:
    ecx = (uint32_t)((uint32_t)(edx + 0x2Fu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66CC3;
L_1B66CA1:
    if ((f.zf || f.sf != f.of)) goto L_1B66CB4;
    goto L_1B66CA3;
L_1B66CA3:
    ecx = (uint32_t)((uint32_t)(edx + 0xFu));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66CC3;
L_1B66CB4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66CC3:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x5u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    MF32((uint32_t)(ebx + 0x10u)) = (float)ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1B66CE2;
    goto L_1B66CD2;
L_1B66CD2:
    ecx = (uint32_t)((uint32_t)(edx + 0x32u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66D04;
L_1B66CE2:
    if ((f.zf || f.sf != f.of)) goto L_1B66CF5;
    goto L_1B66CE4;
L_1B66CE4:
    ecx = (uint32_t)((uint32_t)(edx + 0x12u));
    eax = (uint32_t)((uint32_t)0x7u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(esi + 0x4u))), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    goto L_1B66D04;
L_1B66CF5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1B66D04:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ebx + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B66B05;
    goto L_1B66D20;
L_1B66D20:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 12; SPILL(); return;
}

void f_1B66D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66D30:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
L_1B66D52:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*4 + 0x3u)));
    M8((uint32_t)(esp + eax + 0x10u)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B66D52;
    goto L_1B66D62;
L_1B66D62:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B66D71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B66D8A;
    goto L_1B66D75;
L_1B66D75:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B66D8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B66D8A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B66D99u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
}

void f_1B66DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66DA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B66DCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B66DDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
L_1B66DE0:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xDu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xEu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xFu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B66DE0;
    goto L_1B66E41;
L_1B66E41:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B66E4Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 12; SPILL(); return;
}

void f_1B66E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66E60:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
L_1B66E82:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax*4 + 0x3u)));
    M8((uint32_t)(esp + eax + 0x10u)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B66E82;
    goto L_1B66E92;
L_1B66E92:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B66EA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B66EBA;
    goto L_1B66EA5;
L_1B66EA5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B66EBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B66EBA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B66EC9u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
}

void f_1B66ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66ED0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B66EFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B66F0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
L_1B66F10:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xDu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xEu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx + 0xFu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B66F10;
    goto L_1B66F71;
L_1B66F71:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B66F7Fu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 12; SPILL(); return;
}

void f_1B66F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66F90:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(esp + 0x58u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B67164;
    goto L_1B66FD9;
L_1B66FD9:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B66FF3u; SPILL(); f_1B707D0(c); RELOAD();
    MF64((uint32_t)(esp + 0x4Cu)) = ST(0);
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B67011;
    goto L_1B67005;
L_1B67005:
    fpush(c, (double)MF32((uint32_t)(0x1BE2840u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1B67052;
L_1B67011:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4Au));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B67047u; SPILL(); f_1B707D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x14u)));
L_1B67052:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B67063;
    goto L_1B6705F;
L_1B6705F:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1B67068;
L_1B67063:
    ecx = (uint32_t)((uint32_t)0x1u);
L_1B67068:
    esi = (uint32_t)((uint32_t)(ecx + ecx*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x28u)));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x26u)));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x27u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x29u)));
    esi = (uint32_t)(M8((uint32_t)(esp + esi + 0x25u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B67148;
    goto L_1B670C0;
L_1B670C0:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1B67158;
    goto L_1B670C8;
L_1B670C8:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_1B670CF:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x35u));
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx + 0x37u));
    eax = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + edi + 0x34u));
    ebp = (uint32_t)((uint32_t)(esp + ebx + 0x36u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_1B67100:
    ebx = (uint32_t)(TL8((uint32_t)(edi + edx)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edx + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_1B67100;
    goto L_1B6713C;
L_1B6713C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    goto L_1B6722D;
L_1B67148:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B670C8;
    goto L_1B67150;
L_1B67150:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1B670C8;
    goto L_1B67158;
L_1B67158:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_1B670CF;
L_1B67164:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6717Eu; SPILL(); f_1B707D0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x58u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x56u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x59u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x57u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x55u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1B671DA;
    goto L_1B671D1;
L_1B671D1:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_1B671E1;
L_1B671DA:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
L_1B671E1:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B671F0:
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x21u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x22u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x23u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_1B671F0;
    goto L_1B6722A;
L_1B6722A:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
L_1B6722D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B6723Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    esp += 28; SPILL(); return;
}

void f_1B67250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B67250:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
L_1B67261:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF80u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF90u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFA0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFB0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u)));
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD0u)));
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE0u)));
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B67261;
    goto L_1B672A6;
L_1B672A6:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B672B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B672DA;
    goto L_1B672BD;
L_1B672BD:
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B672DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B672DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 16; SPILL(); return;
}

void f_1B672F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B672F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
L_1B67301:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF80u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF90u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFA0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFB0u)));
    MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u)));
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD0u)));
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE0u)));
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B67301;
    goto L_1B67346;
L_1B67346:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B67359u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B6737A;
    goto L_1B6735D;
L_1B6735D:
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6737Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B6737A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 16; SPILL(); return;
}

void f_1B67390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B67390:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(esp + 0x58u)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B67569;
    goto L_1B673DC;
L_1B673DC:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B673F6u; SPILL(); f_1B70250(c); RELOAD();
    MF64((uint32_t)(esp + 0x4Cu)) = ST(0);
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B67414;
    goto L_1B67408;
L_1B67408:
    fpush(c, (double)MF32((uint32_t)(0x1BE2840u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1B67458;
L_1B67414:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x4Au));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6744Du; SPILL(); f_1B70250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x14u)));
L_1B67458:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B67469;
    goto L_1B67465;
L_1B67465:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1B6746E;
L_1B67469:
    ecx = (uint32_t)((uint32_t)0x1u);
L_1B6746E:
    esi = (uint32_t)((uint32_t)(ecx + ecx*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x28u)));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x26u)));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x27u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x29u)));
    esi = (uint32_t)(M8((uint32_t)(esp + esi + 0x25u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B6754D;
    goto L_1B674C6;
L_1B674C6:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1B6755D;
    goto L_1B674CE;
L_1B674CE:
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(edx));
L_1B674D5:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x35u));
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx + 0x37u));
    eax = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + edi + 0x34u));
    ebp = (uint32_t)((uint32_t)(esp + ebx + 0x36u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
L_1B67505:
    ebx = (uint32_t)(TL8((uint32_t)(edi + edx)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + edx + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_1B67505;
    goto L_1B67541;
L_1B67541:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    goto L_1B6762F;
L_1B6754D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B674CE;
    goto L_1B67555;
L_1B67555:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1B674CE;
    goto L_1B6755D;
L_1B6755D:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_1B674D5;
L_1B67569:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B67583u; SPILL(); f_1B70250(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x58u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x56u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x59u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x57u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x55u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1B675DF;
    goto L_1B675D6;
L_1B675D6:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_1B675E6;
L_1B675DF:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
L_1B675E6:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    edx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)0x4u);
L_1B675F2:
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x21u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x22u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    edi = (uint32_t)(M8((uint32_t)(esp + esi + 0x23u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_1B675F2;
    goto L_1B6762C;
L_1B6762C:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
L_1B6762F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B67640u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    esp += 28; SPILL(); return;
}

void f_1B67650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B67650:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6766Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6767Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B67685:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFF80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFF90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)));
    MF32((uint32_t)(ecx + 0xFFFFFFA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B67685;
    goto L_1B676CA;
L_1B676CA:
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 12; SPILL(); return;
}

void f_1B676D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B676D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B676EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B676FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B67705:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFF80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFF90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFECu)));
    MF32((uint32_t)(ecx + 0xFFFFFFA0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFD0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xFFFFFFFCu)));
    MF32((uint32_t)(ecx + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B67705;
    goto L_1B6774A;
L_1B6774A:
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 12; SPILL(); return;
}

void f_1B67750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B67750:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(edi);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xF8u), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x3u, &f));
    ebp = (uint32_t)(eax);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFCu), &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x3u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    ebp = (uint32_t)(logic32((uint32_t)(ebp & (uint32_t)0xFCu), &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edx = (uint32_t)(ebp);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    ebp = (uint32_t)(add32(ebp, edx, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub8(M8((uint32_t)(esp + 0x30u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    if (f.zf) goto L_1B67889;
    goto L_1B6780A;
L_1B6780A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)sub32(M32((uint32_t)(esp + 0x20u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_1B67889;
    goto L_1B67814;
L_1B67814:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0xFu, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFF00FFu), &f));
    ebp = (uint32_t)(add32(ebp, esi, &f));
    ebp = (uint32_t)(shl32(ebp, (uint8_t)0x7u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFF00u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFF000000u), &f));
    ecx = (uint32_t)(logic32(0, &f));
L_1B67842:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B67874;
    goto L_1B67853;
L_1B67853:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B67968u)); goto L_dispatch; }
L_1B6785A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1B67874;
L_1B67862:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1B67874;
L_1B6786A:
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    goto L_1B67874;
L_1B6786E:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
L_1B67874:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1B67842;
    goto L_1B6787F;
L_1B6787F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
L_1B67889:
    edx = (uint32_t)((uint32_t)(ebx + ecx*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFF00u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ebp + esi*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)((uint32_t)(eax + edi*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*2 + 0x1u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(esi + ebp*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    ecx = (uint32_t)((uint32_t)(edi + eax*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B67920:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B67952;
    goto L_1B67931;
L_1B67931:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B67978u)); goto L_dispatch; }
L_1B67938:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1B67952;
L_1B67940:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1B67952;
L_1B67948:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1B67952;
L_1B67950:
    TS32((uint32_t)(edx), (uint32_t)(ebx));
L_1B67952:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1B67920;
    goto L_1B6795D;
L_1B6795D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B67750u: goto L_1B67750; case 0x1B6780Au: goto L_1B6780A; case 0x1B67814u: goto L_1B67814; case 0x1B67842u: goto L_1B67842; case 0x1B67853u: goto L_1B67853; case 0x1B6785Au: goto L_1B6785A; case 0x1B67862u: goto L_1B67862; case 0x1B6786Au: goto L_1B6786A; case 0x1B6786Eu: goto L_1B6786E; case 0x1B67874u: goto L_1B67874; case 0x1B6787Fu: goto L_1B6787F; case 0x1B67889u: goto L_1B67889; case 0x1B67920u: goto L_1B67920; case 0x1B67931u: goto L_1B67931; case 0x1B67938u: goto L_1B67938; case 0x1B67940u: goto L_1B67940; case 0x1B67948u: goto L_1B67948; case 0x1B67950u: goto L_1B67950; case 0x1B67952u: goto L_1B67952; case 0x1B6795Du: goto L_1B6795D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B67990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B67990:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    fpush(c, 1.0);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    esi = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebp = (uint32_t)(edx);
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x3u, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebp = (uint32_t)(add32(ebp, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xF8u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFCu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xF8u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFCu), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1B67A09;
    goto L_1B67A03;
L_1B67A03:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B67A09:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    edx = (uint32_t)(ecx);
    ST(1) = ST(1) / ST(0);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1B67A30;
    goto L_1B67A2A;
L_1B67A2A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B67A30:
    ST(0) = ST(0) / ST(1);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1B67A4F;
    goto L_1B67A49;
L_1B67A49:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B67A4F:
    ST(0) = ST(0) / ST(1);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1B67A74;
    goto L_1B67A6E;
L_1B67A6E:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B67A74:
    ST(0) = ST(0) / ST(2);
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1B67A93;
    goto L_1B67A8D;
L_1B67A8D:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B67A93:
    ST(0) = ST(0) / ST(2);
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1B67AB2;
    goto L_1B67AAC;
L_1B67AAC:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B67AB2:
    (void)sub8(M8((uint32_t)(esp + 0x68u)), (uint8_t)0x0u, &f);
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1B67BBA;
    goto L_1B67AC5;
L_1B67AC5:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(M32((uint32_t)(esp + 0x14u)), edx, &f);
    if ((!f.cf && !f.zf)) goto L_1B67BBA;
    goto L_1B67AD3;
L_1B67AD3:
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x34u));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ST(1) = ST(1) * ST(0);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x30u));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
L_1B67B31:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B67BA5;
    goto L_1B67B42;
L_1B67B42:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B67CDCu)); goto L_dispatch; }
L_1B67B49:
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    goto L_1B67BA5;
L_1B67B56:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    goto L_1B67BA2;
L_1B67B70:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    goto L_1B67BA2;
L_1B67B8A:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
L_1B67BA2:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_1B67BA5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1B67B31;
    goto L_1B67BB0;
L_1B67BB0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 16; SPILL(); return;
L_1B67BBA:
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); fpush(c, v_); }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, MF64((uint32_t)(0x1B9E6F0u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ST(1) = ST(1) * ST(0);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(logic32(0, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(3) = ST(3) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BA17A0u)));
    ST(3) = ST(3) / ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x1Cu));
    ST(0) = ST(0) / ST(4);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * ST(2);
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(2) = ST(2) / ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x1Cu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B67C50:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B67CC4;
    goto L_1B67C61;
L_1B67C61:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B67CECu)); goto L_dispatch; }
L_1B67C68:
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    goto L_1B67CC4;
L_1B67C75:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    goto L_1B67CC1;
L_1B67C8F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    goto L_1B67CC1;
L_1B67CA9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
L_1B67CC1:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_1B67CC4:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1B67C50;
    goto L_1B67CCF;
L_1B67CCF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B67990u: goto L_1B67990; case 0x1B67A03u: goto L_1B67A03; case 0x1B67A09u: goto L_1B67A09; case 0x1B67A2Au: goto L_1B67A2A; case 0x1B67A30u: goto L_1B67A30; case 0x1B67A49u: goto L_1B67A49; case 0x1B67A4Fu: goto L_1B67A4F; case 0x1B67A6Eu: goto L_1B67A6E; case 0x1B67A74u: goto L_1B67A74; case 0x1B67A8Du: goto L_1B67A8D; case 0x1B67A93u: goto L_1B67A93; case 0x1B67AACu: goto L_1B67AAC; case 0x1B67AB2u: goto L_1B67AB2; case 0x1B67AC5u: goto L_1B67AC5; case 0x1B67AD3u: goto L_1B67AD3; case 0x1B67B31u: goto L_1B67B31; case 0x1B67B42u: goto L_1B67B42; case 0x1B67B49u: goto L_1B67B49; case 0x1B67B56u: goto L_1B67B56; case 0x1B67B70u: goto L_1B67B70; case 0x1B67B8Au: goto L_1B67B8A; case 0x1B67BA2u: goto L_1B67BA2; case 0x1B67BA5u: goto L_1B67BA5; case 0x1B67BB0u: goto L_1B67BB0; case 0x1B67BBAu: goto L_1B67BBA; case 0x1B67C50u: goto L_1B67C50; case 0x1B67C61u: goto L_1B67C61; case 0x1B67C68u: goto L_1B67C68; case 0x1B67C75u: goto L_1B67C75; case 0x1B67C8Fu: goto L_1B67C8F; case 0x1B67CA9u: goto L_1B67CA9; case 0x1B67CC1u: goto L_1B67CC1; case 0x1B67CC4u: goto L_1B67CC4; case 0x1B67CCFu: goto L_1B67CCF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B67D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B67D00:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B67D11;
    goto L_1B67D09;
L_1B67D09:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
L_1B67D11:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B680D7;
    goto L_1B67D1B;
L_1B67D1B:
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0);
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    edx = (uint32_t)((uint32_t)0x2u);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B67D35:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x10u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x14u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x18u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFBu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(1) = ST(1) + ST(0); fpop(c);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x13u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x17u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFDAu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFDEu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0xCu));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE2u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE6u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEAu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEEu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF2u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(esp + 0x14u));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B67D35;
    goto L_1B67F3C;
L_1B67F3C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(0x1BE2850u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B67F7C;
    goto L_1B67F74;
L_1B67F74:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    goto L_1B67F86;
L_1B67F7C:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_1B67F86:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B67FB8;
    goto L_1B67F99;
L_1B67F99:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B67FAE;
    goto L_1B67FA6;
L_1B67FA6:
    ST(2) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1B67FC4;
L_1B67FAE:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1B67FC4;
L_1B67FB8:
    ST(2) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B67FC4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(4) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B67FE8;
    goto L_1B67FD3;
L_1B67FD3:
    ST(0) = ST(0) / ST(3);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_1B67FFD;
L_1B67FE8:
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_1B67FFD:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA17A0u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(5) = ST(5) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BE2848u)));
    ST(5) = ST(5) * ST(0);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x4u));
    ST(5) = ST(5) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(0) = ST(0) * ST(5);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(2); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x24u));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
L_1B680D7:
    eax = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
}

void f_1B680E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B680E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B680F1;
    goto L_1B680E9;
L_1B680E9:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
L_1B680F1:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B68404;
    goto L_1B680FB;
L_1B680FB:
    fpush(c, 0.0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0);
    edx = (uint32_t)((uint32_t)0x2u);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
L_1B68111:
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFB8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFBCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFC8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFCCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFD8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFDCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B68111;
    goto L_1B6825C;
L_1B6825C:
    fpush(c, (double)MF32((uint32_t)(esp)));
    fpush(c, MF64((uint32_t)(0x1BE2850u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6829A;
    goto L_1B68292;
L_1B68292:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    goto L_1B682A4;
L_1B6829A:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_1B682A4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B682D6;
    goto L_1B682B7;
L_1B682B7:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B682CC;
    goto L_1B682C4;
L_1B682C4:
    ST(2) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1B682E2;
L_1B682CC:
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    goto L_1B682E2;
L_1B682D6:
    ST(2) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B682E2:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(4) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68306;
    goto L_1B682F1;
L_1B682F1:
    ST(0) = ST(0) / ST(3);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) / ST(2);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_1B6831B;
L_1B68306:
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_1B6831B:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) + ST(1);
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    ST(5) = ST(5) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    ST(5) = ST(5) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(3); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA17A0u)));
    ST(1) = ST(1) * ST(0);
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(5) = ST(5) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BE2848u)));
    ST(5) = ST(5) * ST(0);
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x4u));
    ST(5) = ST(5) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(0) = ST(0) * ST(5);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0);
    { double v_ = ST(2); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(4) = ST(4) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + 0x24u));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
L_1B68404:
    eax = (uint32_t)((uint32_t)(ecx + 0x1Cu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 8; SPILL(); return;
}

void f_1B68410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68410:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B6841Du; SPILL(); f_1B65A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2858u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B68430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68430:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE2858u));
    { SPILL(); f_1B65B00(c); return; }
}

void f_1B68440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68440:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    ebp = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ebp, TL32((uint32_t)(eax + 0x4u)), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1B685F4;
    goto L_1B68462;
L_1B68462:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_1B685F4;
    goto L_1B6846E;
L_1B6846E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B68489u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B68498;
    goto L_1B6848E;
L_1B6848E:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B6849D;
    goto L_1B68498;
L_1B68498:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_1B6849D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ebx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if ((f.cf || f.zf)) goto L_1B685D3;
    goto L_1B684AC;
L_1B684AC:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
L_1B684B0:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1B6855F;
    goto L_1B684B8;
L_1B684B8:
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
L_1B684C2:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x17Cu)));
    if (f.zf) goto L_1B684F9;
    goto L_1B684D2;
L_1B684D2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B684E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x44u, &f));
    esp -= 4; M32(esp) = 0x1B684F2u; SPILL(); f_1B67D00(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    goto L_1B6851E;
L_1B684F9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B68508u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x40u, &f));
    esp -= 4; M32(esp) = 0x1B68519u; SPILL(); f_1B680E0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x7Cu));
L_1B6851E:
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6852Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B68545u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B684C2;
    goto L_1B68553;
L_1B68553:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B6855F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x184u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B685C0;
    goto L_1B6856A;
L_1B6856A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1B6858C;
    goto L_1B68586;
L_1B68586:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B6858C:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA1850u));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebp; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1B685A9;
    goto L_1B685A3;
L_1B685A3:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B685A9:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B685B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B685E2;
    goto L_1B685C0;
L_1B685C0:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), ebp, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    (void)sub32(ebx, edi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if (f.cf) goto L_1B684B0;
    goto L_1B685D3;
L_1B685D3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1B685E2:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1B685F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
}

void f_1B68610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68610:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x170u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x170u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_1B68734;
    goto L_1B68634;
L_1B68634:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_1B68734;
    goto L_1B68640;
L_1B68640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6865Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B6866E;
    goto L_1B68664;
L_1B68664:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B68673;
    goto L_1B6866E;
L_1B6866E:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B68673:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B68725;
    goto L_1B68681;
L_1B68681:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1B68716;
    goto L_1B68689;
L_1B68689:
    ebp = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B686A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B686BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1B686E2;
    goto L_1B686CA;
L_1B686CA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B686D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_1B686F8;
L_1B686E2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B686ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_1B686F8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B68700u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B686A0;
    goto L_1B6870A;
L_1B6870A:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B68716:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B68681;
    goto L_1B68725;
L_1B68725:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
L_1B68734:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_1B68750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68750:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2858u));
    esp -= 4; M32(esp) = 0x1B6875Eu; SPILL(); f_1B65B00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6876E;
    goto L_1B68765;
L_1B68765:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6876Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B6876E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B68780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68780:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B6878Du; SPILL(); f_1B527C0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE28E0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B687A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B687A0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE28E0u));
    { SPILL(); f_1B527E0(c); return; }
}

void f_1B687B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B687B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE28E0u));
    esp -= 4; M32(esp) = 0x1B687BEu; SPILL(); f_1B527E0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B687CE;
    goto L_1B687C5;
L_1B687C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B687CBu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B687CE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B687E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B687E0:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1BF8EC4u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    edi = (uint32_t)((uint32_t)(edx + esi));
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0xFFFFFFF8u));
    edi = (uint32_t)(TL8((uint32_t)(esi + 0x1BF8EC4u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + esi + 0xFFFFFFF8u));
    esi = (uint32_t)(TL8((uint32_t)(edx + 0x1BF8EC4u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), ((uint8_t)edx), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B68840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68840:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_1B68850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68850:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((!f.cf && !f.zf)) goto L_1B688AC;
    goto L_1B68864;
L_1B68864:
    if (!f.zf) goto L_1B6886E;
    goto L_1B68866;
L_1B68866:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((!f.cf && !f.zf)) goto L_1B688AC;
    goto L_1B6886E;
L_1B6886E:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B68882;
    goto L_1B68872;
L_1B68872:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_1B68880;
    goto L_1B6887A;
L_1B6887A:
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(edi, TL32((uint32_t)(esi)), &f);
    if ((!f.cf && !f.zf)) goto L_1B688AC;
    goto L_1B68880;
L_1B68880:
    (void)sub32(eax, ecx, &f);
L_1B68882:
    if (f.cf) goto L_1B688A6;
    goto L_1B68884;
L_1B68884:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B688A1;
    goto L_1B68888;
L_1B68888:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if (f.cf) goto L_1B688A6;
    goto L_1B68890;
L_1B68890:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1B688A1;
    goto L_1B68894;
L_1B68894:
    eax = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_1B688A1;
    goto L_1B6889B;
L_1B6889B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if (f.cf) goto L_1B688A6;
    goto L_1B688A1;
L_1B688A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B688A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B688AC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B688C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B688C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    fpush(c, 0.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1B688E0;
    goto L_1B688DD;
L_1B688DD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_1B688E0:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B68CD9;
    goto L_1B688F2;
L_1B688F2:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
L_1B688F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(0x1BE294Cu)));
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B68B28;
    goto L_1B6890C;
L_1B6890C:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B68AA2;
    goto L_1B68915;
L_1B68915:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    fpush(c, (double)MF32((uint32_t)(eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x80u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(edx*4));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
L_1B68942:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC0u)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF80u)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68991;
    goto L_1B6898B;
L_1B6898B:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B68993;
L_1B68991:
    ST(0) = ST(0); fpop(c);
L_1B68993:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC4u)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF84u)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B689E3;
    goto L_1B689DD;
L_1B689DD:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B689E5;
L_1B689E3:
    ST(0) = ST(0); fpop(c);
L_1B689E5:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC8u)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF88u)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68A35;
    goto L_1B68A2F;
L_1B68A2F:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B68A37;
L_1B68A35:
    ST(0) = ST(0); fpop(c);
L_1B68A37:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFCCu)));
    ST(0) = ST(5) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    ST(0) = ST(4) - ST(0);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF8Cu)));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68A87;
    goto L_1B68A81;
L_1B68A81:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B68A89;
L_1B68A87:
    ST(0) = ST(0); fpop(c);
L_1B68A89:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B68942;
    goto L_1B68A95;
L_1B68A95:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ST(4) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B68AA2:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_1B68CB0;
    goto L_1B68AAA;
L_1B68AAA:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    edx = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(eax + edi*4 + 0x80u));
L_1B68AD0:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC0u)));
    ST(0) = ST(4) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFF80u)));
    ST(0) = MF64((uint32_t)(esp + 0x28u)) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) * ST(5);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68B15;
    goto L_1B68B0F;
L_1B68B0F:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B68B17;
L_1B68B15:
    ST(0) = ST(0); fpop(c);
L_1B68B17:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B68AD0;
    goto L_1B68B1F;
L_1B68B1F:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    goto L_1B68CAC;
L_1B68B28:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B68C50;
    goto L_1B68B31;
L_1B68B31:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)(esi*4));
L_1B68B4F:
    fpush(c, (double)MF32((uint32_t)(edx + 0x40u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFC0u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68B88;
    goto L_1B68B82;
L_1B68B82:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B68B8A;
L_1B68B88:
    ST(0) = ST(0); fpop(c);
L_1B68B8A:
    fpush(c, (double)MF32((uint32_t)(edx + 0x44u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFC4u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68BC4;
    goto L_1B68BBE;
L_1B68BBE:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B68BC6;
L_1B68BC4:
    ST(0) = ST(0); fpop(c);
L_1B68BC6:
    fpush(c, (double)MF32((uint32_t)(edx + 0x48u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFC8u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68C00;
    goto L_1B68BFA;
L_1B68BFA:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B68C02;
L_1B68C00:
    ST(0) = ST(0); fpop(c);
L_1B68C02:
    fpush(c, (double)MF32((uint32_t)(edx + 0x4Cu)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(edx + 0xFFFFFFCCu)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68C3C;
    goto L_1B68C36;
L_1B68C36:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B68C3E;
L_1B68C3C:
    ST(0) = ST(0); fpop(c);
L_1B68C3E:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B68B4F;
    goto L_1B68C4A;
L_1B68C4A:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B68C50:
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_1B68CB0;
    goto L_1B68C54;
L_1B68C54:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + edi*4 + 0x40u));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, edi, &f));
L_1B68C67:
    fpush(c, (double)MF32((uint32_t)(esi + 0x40u)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(3) - ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFC0u)));
    ST(0) = ST(3) - ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68CA0;
    goto L_1B68C9A;
L_1B68C9A:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B68CA2;
L_1B68CA0:
    ST(0) = ST(0); fpop(c);
L_1B68CA2:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B68C67;
    goto L_1B68CAA;
L_1B68CAA:
    ST(2) = ST(0); fpop(c);
L_1B68CAC:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B68CB0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edx + eax*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x18u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B688F5;
    goto L_1B68CD9;
L_1B68CD9:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B68CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68CF0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(esp + 0x20u)), (uint8_t)0x0u, &f);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1B68D07;
    goto L_1B68D00;
L_1B68D00:
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)((uint8_t)0x1u);
    goto L_1B68D0F;
L_1B68D07:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x1Cu)));
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)(((uint8_t)eax));
L_1B68D0F:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x1Cu)), ebp, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B68E5C;
    goto L_1B68D1C;
L_1B68D1C:
    fpush(c, (double)MF32((uint32_t)(0x1BE294Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
L_1B68D2D:
    (void)sub8(M8((uint32_t)(esp + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B68D46;
    goto L_1B68D34;
L_1B68D34:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B68D46;
    goto L_1B68D3A;
L_1B68D3A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS8((uint32_t)(ecx + ebp), (uint8_t)(((uint8_t)eax)));
    goto L_1B68E48;
L_1B68D46:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B68DBF;
    goto L_1B68D50;
L_1B68D50:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub8(M8((uint32_t)(esp + 0x2Cu)), ((uint8_t)edx), &f);
    if ((f.cf || f.zf)) goto L_1B68E19;
    goto L_1B68D5C;
L_1B68D5C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
L_1B68D66:
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFFCu)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u));
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFF8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(ecx + 0xFFFFFF80u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edi + 0x8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68DAF;
    goto L_1B68DA7;
L_1B68DA7:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_1B68DB1;
L_1B68DAF:
    ST(0) = ST(0); fpop(c);
L_1B68DB1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), M8((uint32_t)(esp + 0x2Cu)), &f);
    if (f.cf) goto L_1B68D66;
    goto L_1B68DBD;
L_1B68DBD:
    goto L_1B68E19;
L_1B68DBF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub8(M8((uint32_t)(esp + 0x2Cu)), ((uint8_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_1B68E19;
    goto L_1B68DC7;
L_1B68DC7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
L_1B68DCE:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0x40u));
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFFCu)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(esi + 0xFFFFFFF8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0xFFFFFFC0u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B68E0B;
    goto L_1B68E03;
L_1B68E03:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    goto L_1B68E0D;
L_1B68E0B:
    ST(0) = ST(0); fpop(c);
L_1B68E0D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub8(((uint8_t)ecx), M8((uint32_t)(esp + 0x2Cu)), &f);
    if (f.cf) goto L_1B68DCE;
    goto L_1B68E19;
L_1B68E19:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    edx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(((uint8_t)ebx));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_1B68E3A;
    goto L_1B68E36;
L_1B68E36:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1B68E41;
L_1B68E3A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B68E41;
    goto L_1B68E3E;
L_1B68E3E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), (uint8_t)0x1u, &f));
L_1B68E41:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS8((uint32_t)(edx + ebp), (uint8_t)(((uint8_t)ebx)));
L_1B68E48:
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebp, M32((uint32_t)(esp + 0x24u)), &f);
    if ((f.sf != f.of)) goto L_1B68D2D;
    goto L_1B68E58;
L_1B68E58:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B68E5C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1B68E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(esp + 0x8u));
    esi = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[2] = c->xmm[6];
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B68F31;
    goto L_1B68EC1;
L_1B68EC1:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B68EF0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[7] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].i[k_] = cvt_f2i(nearbyintf(s_.f[k_])); }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[7];
    if (!f.zf) goto L_1B68EF0;
    goto L_1B68F31;
L_1B68F31:
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[6];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[6]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B68F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B68F60:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(ebx, (uint32_t)0x10u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_1B68F82;
    goto L_1B68F71;
L_1B68F71:
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(edx + ebx*4));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)((uint32_t)0x47C35000u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B68F82:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B69061;
    goto L_1B68FA8;
L_1B68FA8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1B68FC0:
    ebp = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ebp = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(edi + 0x1u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0xFFFFFFFDu, &f));
    (void)sub32(ecx, ebp, &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B68FC0;
    goto L_1B6905A;
L_1B6905A:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1B69061:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1B690A1;
    goto L_1B69065;
L_1B69065:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*4 + 0x4u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
L_1B6907A:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), edi, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6907A;
    goto L_1B6909F;
L_1B6909F:
    ST(0) = ST(0); fpop(c);
L_1B690A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_1B690B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B690B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    fpush(c, (double)MF32((uint32_t)(edx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B691AD;
    goto L_1B690D0;
L_1B690D0:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    if (!f.zf) goto L_1B690E6;
    goto L_1B690DF;
L_1B690DF:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B690EB;
    goto L_1B690E4;
L_1B690E4:
    goto L_1B690FD;
L_1B690E6:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B690FD;
    goto L_1B690EB;
L_1B690EB:
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
L_1B690FD:
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(edx + 0x4u));
    edx = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6913Du; SPILL(); f_1B68F60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B6916B;
    goto L_1B69146;
L_1B69146:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, 0.0);
    edx = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(esi + ebx*4)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x34u));
    ST(0) = ST(0) - MF64((uint32_t)(0x1BA13B8u));
    MF32((uint32_t)(esi + ebx*4 + 0x4u)) = (float)ST(0); fpop(c);
L_1B6916B:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B691AD;
    goto L_1B69171;
L_1B69171:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B691AD;
    goto L_1B69177;
L_1B69177:
    fpush(c, (double)MF32((uint32_t)(esi + edi*4)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B69193u; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(edi, ebx, &f);
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + 0x34u));
    MF32((uint32_t)(esi + edi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B69177;
    goto L_1B691AD;
L_1B691AD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B691C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B691C0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    fpush(c, 0.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B691EE;
    goto L_1B691DE;
L_1B691DE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B691EBu; SPILL(); f_1B833D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B691EE:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B69209;
    goto L_1B69200;
L_1B69200:
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    esp += 4; SPILL(); return;
L_1B69209:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1B69214;
    goto L_1B6920D;
L_1B6920D:
    ebp = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)(logic32(0, &f));
L_1B69214:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0x1B69227u; SPILL(); f_1B690B0(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(ebp);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x5Cu)));
    fpush(c, 1.0);
    ST(1) = ST(1) - ST(0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    if ((f.sf != f.of)) goto L_1B69285;
    goto L_1B69250;
L_1B69250:
    { double v_ = ST(0); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
L_1B69255:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x4u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x8u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xCu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B69255;
    goto L_1B69283;
L_1B69283:
    ST(0) = ST(0); fpop(c);
L_1B69285:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1B6929A;
    goto L_1B69289;
L_1B69289:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B69289;
    goto L_1B6929A;
L_1B6929A:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6931C;
    goto L_1B692A6;
L_1B692A6:
    fpush(c, (double)MF32((uint32_t)(0x1BE2950u)));
L_1B692AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(eax + edx*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B69307;
    goto L_1B692C1;
L_1B692C1:
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(logic32(0, &f));
L_1B692C7:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10u)));
    ST(0) = ST(1) - ST(0);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) * ST(0);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B692F9;
    goto L_1B692EC;
L_1B692EC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    goto L_1B692FB;
L_1B692F9:
    ST(0) = ST(0); fpop(c);
L_1B692FB:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1B692C7;
    goto L_1B69305;
L_1B69305:
    ST(0) = ST(0); fpop(c);
L_1B69307:
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub32(edx, esi, &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0xCu));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B692AC;
    goto L_1B6931A;
L_1B6931A:
    ST(0) = ST(0); fpop(c);
L_1B6931C:
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    esp += 4; SPILL(); return;
}

void f_1B69330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B69330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    ST(0) = ST(0) - (double)MF32((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(esp + 0x8u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[2] = c->xmm[6];
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B693EA;
    goto L_1B6937E;
L_1B6937E:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    edx = (uint32_t)(esi);
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    goto L_1B693B0;
L_1B693B0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[7] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].i[k_] = cvt_f2i(nearbyintf(s_.f[k_])); }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = (float)s_.i[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] > s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = c->xmm[7].f[k_] < s_.f[k_] ? c->xmm[7].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[7];
    if (!f.zf) goto L_1B693B0;
    goto L_1B693EA;
L_1B693EA:
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[6];
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] = s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[6]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    M32((uint32_t)(esp + 0x10u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B69420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B69420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)(((uint8_t)eax));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ST(2) = ST(2) - ST(0); fpop(c);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ST(2) = ST(2) / ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B69563;
    goto L_1B6947C;
L_1B6947C:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    goto L_1B69486;
L_1B69484:
    ST(0) = ST(0); fpop(c);
L_1B69486:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1B694A7;
    goto L_1B6949F;
L_1B6949F:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_1B69506;
L_1B694A7:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(3);
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B694C2;
    goto L_1B694B8;
L_1B694B8:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_1B69504;
L_1B694C2:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x3Cu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x40u));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B694E1u; SPILL(); f_1B853B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x30u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
L_1B69504:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B69506:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x2Cu));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ecx + esi));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6954E;
    goto L_1B69533;
L_1B69533:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ST(1) = ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_1B69484;
    goto L_1B69543;
L_1B69543:
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B6954E:
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B69563:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B69580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B69580:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    goto L_1B695C9;
L_1B695BF:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B695C9:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    goto L_1B695FB;
L_1B695E5:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B695FB:
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edi);
    fpush(c, (double)MF32((uint32_t)(edx*4 + 0x1BE2908u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x18u));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1BE2908u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6968B;
    goto L_1B6963E;
L_1B6963E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6964C:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6968F;
    goto L_1B69659;
L_1B69659:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69667:
    (void)sub8(M8((uint32_t)(esp + 0x58u)), (uint8_t)0x0u, &f);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    if (f.zf) goto L_1B69693;
    goto L_1B69674;
L_1B69674:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B69689u; SPILL(); f_1B69330(c); RELOAD();
    goto L_1B696AC;
L_1B6968B:
    ST(2) = ST(0); fpop(c);
    goto L_1B6964C;
L_1B6968F:
    ST(3) = ST(0); fpop(c);
    goto L_1B69667;
L_1B69693:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B696ACu; SPILL(); f_1B69420(c); RELOAD();
L_1B696AC:
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B696E4;
    goto L_1B696C4;
L_1B696C4:
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    goto L_1B696E6;
L_1B696E4:
    ST(1) = ST(0); fpop(c);
L_1B696E6:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1B695E5;
    goto L_1B696F2;
L_1B696F2:
    (void)sub32(M32((uint32_t)(esp + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B6971A;
    goto L_1B696F9;
L_1B696F9:
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    goto L_1B695BF;
L_1B6971A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esp += 4; SPILL(); return;
}

void f_1B69740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B69740:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx));
    ecx = (uint32_t)(logic32(0, &f));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B69761;
    goto L_1B69759;
L_1B69759:
    ST(1) = ST(0); fpop(c);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_1B69761:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (!f.pf) goto L_1B69771;
    goto L_1B6976F;
L_1B6976F:
    eax = (uint32_t)(ecx);
L_1B69771:
    esp += 4; SPILL(); return;
}

void f_1B69780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B69780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x354u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x60u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x40u);
    edi = (uint32_t)((uint32_t)(esp + 0x160u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x268u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B697D9u; SPILL(); f_1B83450(c); RELOAD();
    { uint32_t v_ = 0x1B69740u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x274u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B697EEu; SPILL(); f_1B82F50(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(0x1B9E6ECu)));
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    fpush(c, 0.0);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), ((uint8_t)ecx), &f);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0);
    if (f.zf) goto L_1B69BAB;
    goto L_1B6980E;
L_1B6980E:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    fpush(c, MF64((uint32_t)(0x1BE2990u)));
    fpush(c, MF64((uint32_t)(0x1BE2988u)));
    fpush(c, 1.0);
    fpush(c, 1.0);
    if ((f.sf != f.of)) goto L_1B6997D;
    goto L_1B69827;
L_1B69827:
    fpush(c, MF64((uint32_t)(0x1BE2980u)));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
L_1B69830:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B6998E;
    goto L_1B69844;
L_1B69844:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1B69880;
    goto L_1B6985E;
L_1B6985E:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B69880;
    goto L_1B69867;
L_1B69867:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69880:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B699BC;
    goto L_1B69894;
L_1B69894:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1B698D0;
    goto L_1B698AE;
L_1B698AE:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B698D0;
    goto L_1B698B7;
L_1B698B7:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B698D0:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B699EA;
    goto L_1B698E4;
L_1B698E4:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1B69920;
    goto L_1B698FE;
L_1B698FE:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B69920;
    goto L_1B69907;
L_1B69907:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69920:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B69A18;
    goto L_1B69934;
L_1B69934:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1B69970;
    goto L_1B6994E;
L_1B6994E:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B69970;
    goto L_1B69957;
L_1B69957:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69970:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1B69830;
    goto L_1B6997B;
L_1B6997B:
    ST(0) = ST(0); fpop(c);
L_1B6997D:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1B69AC0;
    goto L_1B69985;
L_1B69985:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    goto L_1B69A48;
L_1B6998E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B69880;
    goto L_1B69996;
L_1B69996:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B69880;
    goto L_1B699A7;
L_1B699A7:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_1B69880;
L_1B699BC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B698D0;
    goto L_1B699C4;
L_1B699C4:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B698D0;
    goto L_1B699D5;
L_1B699D5:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_1B698D0;
L_1B699EA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B69920;
    goto L_1B699F2;
L_1B699F2:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B69920;
    goto L_1B69A03;
L_1B69A03:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_1B69920;
L_1B69A18:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B69970;
    goto L_1B69A20;
L_1B69A20:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B69970;
    goto L_1B69A31;
L_1B69A31:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    goto L_1B69970;
L_1B69A46:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69A48:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B69A94;
    goto L_1B69A58;
L_1B69A58:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1B69AB5;
    goto L_1B69A72;
L_1B69A72:
    fcompare(c, ST(0), ST(3));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B69AB5;
    goto L_1B69A7B;
L_1B69A7B:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1B69AB7;
L_1B69A94:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B69AB5;
    goto L_1B69A98;
L_1B69A98:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B69AB5;
    goto L_1B69AA5;
L_1B69AA5:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1B69AB5:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69AB7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B69A46;
    goto L_1B69ABE;
L_1B69ABE:
    ST(2) = ST(0); fpop(c);
L_1B69AC0:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1B69DD6;
    goto L_1B69ACD;
L_1B69ACD:
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_1B69B3C;
    goto L_1B69AD1;
L_1B69AD1:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = (double)MF32((uint32_t)(esp + 0x20u)) - ST(0);
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B69AF8u; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B69B22u; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6A25F;
L_1B69B3C:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B69B8C;
    goto L_1B69B41;
L_1B69B41:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = (double)MF32((uint32_t)(esp + 0x20u)) - ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B69B64u; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1BA13B8u));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6A25F;
L_1B69B8C:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1BA13D4u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1BE297Cu)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6A25F;
L_1B69BAB:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    fpush(c, 1.0);
    fpush(c, 1.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    if ((f.sf != f.of)) goto L_1B69CE6;
    goto L_1B69BBC;
L_1B69BBC:
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    goto L_1B69BC3;
L_1B69BC1:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69BC3:
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B69BF8;
    goto L_1B69BD5;
L_1B69BD5:
    ST(0) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1B69C0A;
L_1B69BF8:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69C0A:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B69C3F;
    goto L_1B69C1C;
L_1B69C1C:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x264u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1B69C4F;
L_1B69C3F:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1B69C4F:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B69C84;
    goto L_1B69C61;
L_1B69C61:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x268u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1B69C94;
L_1B69C84:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1B69C94:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B69CC9;
    goto L_1B69CA6;
L_1B69CA6:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x26Cu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1B69CD9;
L_1B69CC9:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1B69CD9:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1B69BC1;
    goto L_1B69CE4;
L_1B69CE4:
    goto L_1B69CE8;
L_1B69CE6:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69CE8:
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1B69D38;
    goto L_1B69CEC;
L_1B69CEC:
    { double v_ = ST(2); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B69D21;
    goto L_1B69CFE;
L_1B69CFE:
    ST(2) = ST(0); fpop(c);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x260u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + edi*4 + 0x5Cu)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0);
    goto L_1B69D31;
L_1B69D21:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x15Cu)));
    ST(0) = ST(0) + ST(2);
    MF32((uint32_t)(esp + edi*4 + 0x15Cu)) = (float)ST(0); fpop(c);
L_1B69D31:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B69CEC;
    goto L_1B69D38;
L_1B69D38:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    ST(2) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1B69DD4;
    goto L_1B69D43;
L_1B69D43:
    ST(2) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0); fpop(c);
    ST(0) = (double)MF32((uint32_t)(esp + 0x20u)) - ST(0);
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B69D6Cu; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B69D99;
    goto L_1B69D80;
L_1B69D80:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1BA13B8u));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6A25F;
L_1B69D99:
    fpush(c, (double)MF32((uint32_t)(esp + 0x64u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B69DBAu; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6A25F;
L_1B69DD4:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B69DD6:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x5Cu)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1BE2978u)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    if (f.zf) goto L_1B69E39;
    goto L_1B69E18;
L_1B69E18:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B69E39;
    goto L_1B69E1E;
L_1B69E1E:
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) - ST(2);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = MF64((uint32_t)(0x1BE2970u)) / ST(0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6A1FA;
    goto L_1B69E39;
L_1B69E39:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BE2968u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B69E52;
    goto L_1B69E4E;
L_1B69E4E:
    ST(1) = ST(0); fpop(c);
    goto L_1B69E54;
L_1B69E52:
    ST(0) = ST(0); fpop(c);
L_1B69E54:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(4); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    fcompare(c, ST(0), ST(4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B69E69;
    goto L_1B69E65;
L_1B69E65:
    ST(0) = ST(0); fpop(c);
    goto L_1B69E6B;
L_1B69E69:
    ST(4) = ST(0); fpop(c);
L_1B69E6B:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) + ST(3);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B69E86;
    goto L_1B69E82;
L_1B69E82:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1B69E86:
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B69E9D;
    goto L_1B69E99;
L_1B69E99:
    ST(1) = ST(0); fpop(c);
    goto L_1B69E9F;
L_1B69E9D:
    ST(0) = ST(0); fpop(c);
L_1B69E9F:
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6A027;
    goto L_1B69EC0;
L_1B69EC0:
    ST(2) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF64((uint32_t)(esp + 0x58u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp + 0x48u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF64((uint32_t)(esp + 0x50u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x1BE2960u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    goto L_1B69EEC;
L_1B69EE8:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B69EEC:
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    fcompare(c, ST(0), ST(5));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1B6A023;
    goto L_1B69F03;
L_1B69F03:
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    goto L_1B69F21;
L_1B69F17:
    ST(0) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B69F21:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B69F49;
    goto L_1B69F27;
L_1B69F27:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(esp + 0x174u));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B69F47u; SPILL(); f_1B69330(c); RELOAD();
    goto L_1B69F6B;
L_1B69F49:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esp + 0x70u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x170u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B69F6Bu; SPILL(); f_1B69420(c); RELOAD();
L_1B69F6B:
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B69F9F;
    goto L_1B69F83;
L_1B69F83:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    goto L_1B69FA7;
L_1B69F9F:
    ST(1) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B69FA7:
    fpush(c, MF64((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(0x1BE2960u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    { double v_ = ST(0); fpush(c, v_); }
    MF64((uint32_t)(esp + 0x20u)) = ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1B69F17;
    goto L_1B69FD6;
L_1B69FD6:
    ST(1) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1B69FF4:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) + ST(1);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { double v_ = ST(0); fpush(c, v_); }
    MF64((uint32_t)(esp + 0x50u)) = ST(0);
    fcompare(c, ST(0), ST(6));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B69EE8;
    goto L_1B6A013;
L_1B6A013:
    ST(0) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_1B6A031;
L_1B6A023:
    ST(4) = ST(0); fpop(c);
    goto L_1B69FF4;
L_1B6A027:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A031:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A043:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp + 0x44u)) = ST(0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    fpush(c, 0.0);
    edx = (uint32_t)((uint32_t)(esp + 0x4Cu));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    fpush(c, MF64((uint32_t)(0x1BE2958u)));
    ST(2) = ST(0) / ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x188u));
    esp -= 4; M32(esp) = 0x1B6A094u; SPILL(); f_1B69580(c); RELOAD();
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    ST(0) = ST(0) - MF64((uint32_t)(0x1BA13B8u));
    MF64((uint32_t)(esp + 0x38u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x34u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1B6A0CB;
    goto L_1B6A0C1;
L_1B6A0C1:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B6A20D;
    goto L_1B6A0CB;
L_1B6A0CB:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6A20B;
    goto L_1B6A0EC;
L_1B6A0EC:
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6A105u; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6A12Bu; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B6A20D;
    goto L_1B6A147;
L_1B6A147:
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6A184;
    goto L_1B6A152;
L_1B6A152:
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
L_1B6A155:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x60u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x54u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x58u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x5Cu)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B6A155;
    goto L_1B6A184;
L_1B6A184:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_1B6A199;
    goto L_1B6A188;
L_1B6A188:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x60u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x5Cu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B6A188;
    goto L_1B6A199;
L_1B6A199:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    fpush(c, (double)MF32((uint32_t)(0x1B9A634u)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    fpush(c, 0.0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1BE2978u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x84u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x188u));
    esp -= 4; M32(esp) = 0x1B6A1F1u; SPILL(); f_1B69580(c); RELOAD();
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    goto L_1B6A20D;
L_1B6A1FA:
    ST(1) = ST(0); fpop(c);
    ST(3) = ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    goto L_1B6A043;
L_1B6A20B:
    ST(0) = ST(0); fpop(c);
L_1B6A20D:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6A22Au; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6A250u; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
L_1B6A25F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B6A280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6A280:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1B6A298;
    goto L_1B6A28F;
L_1B6A28F:
    edi = (uint32_t)((uint32_t)0x8u);
    ebp = (uint32_t)(logic32(0, &f));
    goto L_1B6A2A0;
L_1B6A298:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
L_1B6A2A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esi = (uint32_t)(M16((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B6A2C7u; SPILL(); f_1B69780(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M8((uint32_t)(esp + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebp);
    esp -= 4; M32(esp) = 0x1B6A2ECu; SPILL(); f_1B691C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M16((uint32_t)(esp + 0x58u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x58u)));
    MF32((uint32_t)(esp + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->fpu_cw = M16((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x30u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x4u)));
    M16((uint32_t)(esp + 0x10u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0x30u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x30u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_1B6A360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6A360:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6A3D9;
    goto L_1B6A383;
L_1B6A383:
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B6A387:
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x1u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x2u)));
    ST(0) = ST(0) / ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    MF32((uint32_t)(esp + eax*4)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(ecx + eax + 0xFFFFFFFFu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0xCu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6A387;
    goto L_1B6A3D8;
L_1B6A3D8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B6A3D9:
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1B6A3F6;
    goto L_1B6A3DD;
L_1B6A3DD:
    esi = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edx, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + eax*4 + 0x8u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6A3DD;
    goto L_1B6A3F6;
L_1B6A3F6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x134u)));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x130u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x12Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6A443u; SPILL(); f_1B6A280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x104u, &f));
    esp += 4; SPILL(); return;
}

void f_1B6A450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6A450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    esi = (uint32_t)(M8((uint32_t)(ebp + 0x1Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x8u);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    esi = (uint32_t)(ebx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
L_1B6A504:
    ebx = (uint32_t)((uint32_t)0x2u);
L_1B6A509:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esi + ecx)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6A51Bu; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6A5CA;
    goto L_1B6A54A;
L_1B6A54A:
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + edi + 0x30u)));
    ST(0) = MF64((uint32_t)(0x1BA1698u)) / ST(0);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6A569u; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + edi + 0x30u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6A58Du; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = (double)MF32((uint32_t)(esp + 0x24u)) - ST(0);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x18u));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6A5C2;
    goto L_1B6A5BC;
L_1B6A5BC:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
L_1B6A5C2:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
L_1B6A5CA:
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + edi + 0x3Cu));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6A5E5u; SPILL(); f_1B853B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + edi + 0x34u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6A509;
    goto L_1B6A603;
L_1B6A603:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0xCu, &f);
    if ((f.sf != f.of)) goto L_1B6A504;
    goto L_1B6A60F;
L_1B6A60F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B6A620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6A620:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x124u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x1B6A657u; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x34u));
    esi = (uint32_t)((uint32_t)(esp + 0x14u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1B6A667:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6A66Fu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6A667;
    goto L_1B6A67D;
L_1B6A67D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x150u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x154u)));
    esp -= 4; M32(esp) = 0x1B6A6B3u; SPILL(); f_1B68CF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x124u, &f));
    esp += 4; SPILL(); return;
}

void f_1B6A6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6A6D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x42Cu, &f));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x458u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x454u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1BF8EC4u)));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x45Cu)));
    ebp = (uint32_t)(TL8((uint32_t)(esi + 0x1BF8EC4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + ecx + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1BF8EC4u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), M8((uint32_t)(esp + 0x468u)), &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0xFFFFFFF8u));
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x448u)));
    esi = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & ebx), &f));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & ebp), &f));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(esp + 0x14u))), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(esp + 0x14u))), &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ebp), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x450u)));
    ebp = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(logic32((uint32_t)(edi | ebx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    if (!f.zf) goto L_1B6A793;
    goto L_1B6A78F;
L_1B6A78F:
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_1B6A79B;
    goto L_1B6A793;
L_1B6A793:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B6A79F;
    goto L_1B6A797;
L_1B6A797:
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_1B6A79F;
    goto L_1B6A79B;
L_1B6A79B:
    eax = (uint32_t)(ebp);
    ebp = (uint32_t)(logic32(0, &f));
L_1B6A79F:
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(M8((uint32_t)(esp + 0x45Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx + 0x2u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x458u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edx + ebp + 0x2u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edx + ebp)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ebp = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x18u, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, (uint32_t)0x4u, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    fpush(c, 0.0);
    if ((f.sf != f.of)) goto L_1B6A9A7;
    goto L_1B6A82C;
L_1B6A82C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x440u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0xFFFFFFFCu, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    esi = (uint32_t)((uint32_t)(ebp*4));
L_1B6A84A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    MF32((uint32_t)(edx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1B6A89C;
    goto L_1B6A879;
L_1B6A879:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFFu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1B6A88D;
    goto L_1B6A885;
L_1B6A885:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1B6A893;
L_1B6A88D:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A893:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x8u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A89C:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x5u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    MF32((uint32_t)(edx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0xCu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1B6A8F0;
    goto L_1B6A8CD;
L_1B6A8CD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1B6A8E1;
    goto L_1B6A8D9;
L_1B6A8D9:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1B6A8E7;
L_1B6A8E1:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A8E7:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x18u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A8F0:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x9u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x8u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x7u)));
    MF32((uint32_t)(edx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0x1Cu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1B6A944;
    goto L_1B6A921;
L_1B6A921:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1B6A935;
    goto L_1B6A92D;
L_1B6A92D:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1B6A93B;
L_1B6A935:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A93B:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x28u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A944:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xDu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xCu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xBu)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(edx + 0x2Cu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1B6A998;
    goto L_1B6A975;
L_1B6A975:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xBu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1B6A989;
    goto L_1B6A981;
L_1B6A981:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1B6A98F;
L_1B6A989:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A98F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6A998:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6A84A;
    goto L_1B6A9A7;
L_1B6A9A7:
    eax = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1B6AA2B;
    goto L_1B6A9B3;
L_1B6A9B3:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esp + ecx + 0x40u));
L_1B6A9BC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x440u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + esi*4 + 0x2u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx + esi*4 + 0x1u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx + esi*4)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1B6AA19;
    goto L_1B6A9F5;
L_1B6A9F5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFF000000u), &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_1B6AA0A;
    goto L_1B6AA02;
L_1B6AA02:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1B6AA10;
L_1B6AA0A:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6AA10:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6AA19:
    ecx = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.sf != f.of)) goto L_1B6A9BC;
    goto L_1B6AA2B;
L_1B6AA2B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x460u)));
    ST(1) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x454u)));
    ST(0) = ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x450u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M16((uint32_t)(esp + 0x450u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x45Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    esp -= 4; M32(esp) = 0x1B6AA76u; SPILL(); f_1B6A620(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x42Cu, &f));
    esp += 4; SPILL(); return;
}

void f_1B6AA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6AA90:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x42Cu, &f));
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x458u)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x454u)));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x450u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x1BF8EC4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + eax));
    ebp = (uint32_t)((uint32_t)(esi + edx + 0xFFFFFFF8u));
    esi = (uint32_t)((uint32_t)(ecx + eax + 0xFFFFFFF8u));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1BF8EC4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), M8((uint32_t)(esp + 0x464u)), &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x1BF8EC4u)));
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x448u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
    ecx = (uint32_t)(ebp);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(esp + 0x18u))), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(esp + 0x18u))), &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x450u)));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ebx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    if (!f.zf) goto L_1B6AB53;
    goto L_1B6AB4F;
L_1B6AB4F:
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_1B6AB5B;
    goto L_1B6AB53;
L_1B6AB53:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B6AB5F;
    goto L_1B6AB57;
L_1B6AB57:
    (void)sub32(edx, esi, &f);
    if ((f.cf || f.zf)) goto L_1B6AB5F;
    goto L_1B6AB5B;
L_1B6AB5B:
    edi = (uint32_t)(ebp);
    ebp = (uint32_t)(logic32(0, &f));
L_1B6AB5F:
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax + 0x4u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0x2u)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ebp = (uint32_t)(M16((uint32_t)(esp + 0x444u)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    (void)logic32((uint32_t)(ebp & ebp), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x45Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B6AC5E;
    goto L_1B6ABE0;
L_1B6ABE0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x440u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, 1.0);
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    fpush(c, 0.0);
    esi = (uint32_t)((uint32_t)(esp + 0x40u));
    edi = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(esp + 0x44u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    ebx = (uint32_t)(ebp);
L_1B6AC0C:
    (void)sub8(M8((uint32_t)(esp + 0x458u)), (uint8_t)0x0u, &f);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(esi + ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(edi + ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFFCu)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    if (f.zf) goto L_1B6AC4D;
    goto L_1B6AC26;
L_1B6AC26:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B6AC3A;
    goto L_1B6AC32;
L_1B6AC32:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    goto L_1B6AC40;
L_1B6AC3A:
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6AC40:
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(eax + ecx)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6AC4D:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6AC0C;
    goto L_1B6AC58;
L_1B6AC58:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6AC5E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x460u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x458u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x454u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x454u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x45Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x484u)));
    esp -= 4; M32(esp) = 0x1B6ACA4u; SPILL(); f_1B6A620(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x42Cu, &f));
    esp += 4; SPILL(); return;
}

void f_1B6ACC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6ACC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    fpush(c, 0.0);
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFFu, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ST(2) = ST(2) - ST(0); fpop(c);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(2) = ST(2) / ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B6AE15;
    goto L_1B6AD17;
L_1B6AD17:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    goto L_1B6AD26;
L_1B6AD24:
    ST(0) = ST(0); fpop(c);
L_1B6AD26:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1B6AD47;
    goto L_1B6AD3F;
L_1B6AD3F:
    ST(0) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_1B6ADA6;
L_1B6AD47:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - ST(3);
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B6AD62;
    goto L_1B6AD58;
L_1B6AD58:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0);
    goto L_1B6ADA4;
L_1B6AD62:
    ST(1) = ST(0); fpop(c);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x3Cu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x40u));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B6AD81u; SPILL(); f_1B853B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    MF32((uint32_t)(esp + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x30u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x18u)));
L_1B6ADA4:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6ADA6:
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x2Cu));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * ST(0);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + esi));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ecx + esi));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x28u));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6AE00;
    goto L_1B6ADE4;
L_1B6ADE4:
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ST(1) = ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B6AD24;
    goto L_1B6ADF5;
L_1B6ADF5:
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B6AE00:
    ST(2) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B6AE15:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B6AE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6AE30:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esi)) = (float)ST(0);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(ecx)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0);
    if ((f.sf != f.of)) goto L_1B6AF67;
    goto L_1B6AE82;
L_1B6AE82:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    edx = (uint32_t)((uint32_t)(edi*4));
L_1B6AE9C:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFBCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + 0xFFFFFFE8u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFC8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFCCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + 0xFFFFFFECu));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFD8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFDCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF0u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFECu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + 0xFFFFFFF4u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6AE9C;
    goto L_1B6AF5F;
L_1B6AF5F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
L_1B6AF67:
    (void)sub32(edx, edi, &f);
    if ((f.sf == f.of)) goto L_1B6AFB7;
    goto L_1B6AF6B;
L_1B6AF6B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x8u));
L_1B6AF78:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + edx*4 + 0xFFFFFFFCu)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x10u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6AF78;
    goto L_1B6AFB3;
L_1B6AFB3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
L_1B6AFB7:
    (void)logic32((uint32_t)(edi & edi), &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B6B1A4;
    goto L_1B6AFD9;
L_1B6AFD9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, ebp, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x4u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
L_1B6AFFE:
    fpush(c, (double)MF32((uint32_t)(edx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi));
    MF32((uint32_t)(eax + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x74u)), (uint32_t)0x4u, &f);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi + 0x4u));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(esi + 0x8u));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6B117;
    goto L_1B6B027;
L_1B6B027:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(edi + ebx)));
    ebx = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(edx);
L_1B6B037:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { double v_ = ST(0); fpush(c, v_); }
    ebp = (uint32_t)((uint32_t)0x3u);
    ST(0) = ST(0) * ST(1);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x3Cu));
    MF32((uint32_t)(esp + ecx*4 + 0x3Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)(ebx);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x3Cu));
    MF32((uint32_t)(esp + ecx*4 + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x30u));
    MF32((uint32_t)(esp + ecx*4 + 0x30u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x40u));
    MF32((uint32_t)(esp + ecx*4 + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x34u));
    MF32((uint32_t)(esp + ecx*4 + 0x34u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(eax + edx*4));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x78u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * ST(1);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x44u));
    MF32((uint32_t)(esp + ecx*4 + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x38u));
    MF32((uint32_t)(esp + ecx*4 + 0x38u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x74u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFDu, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(ecx, eax, &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + edx*4));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x48u));
    MF32((uint32_t)(esp + ecx*4 + 0x48u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6B037;
    goto L_1B6B10D;
L_1B6B10D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
L_1B6B117:
    (void)sub32(ecx, M32((uint32_t)(esp + 0x74u)), &f);
    if ((f.sf == f.of)) goto L_1B6B17B;
    goto L_1B6B11D;
L_1B6B11D:
    fpush(c, (double)MF32((uint32_t)(edi + ebx)));
    eax = (uint32_t)((uint32_t)(ecx + edi));
    edx = (uint32_t)((uint32_t)(ebp + eax*4));
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(edx);
L_1B6B12E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { double v_ = ST(0); fpush(c, v_); }
    ebp = (uint32_t)((uint32_t)0x3u);
    ST(0) = ST(0) * ST(1);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebp; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x3Cu));
    MF32((uint32_t)(esp + ecx*4 + 0x3Cu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x78u)), (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0x74u)), &f);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + edx*4));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx*4 + 0x48u));
    MF32((uint32_t)(esp + ecx*4 + 0x48u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6B12E;
    goto L_1B6B171;
L_1B6B171:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1B6B17B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B6AFFE;
    goto L_1B6B1A0;
L_1B6B1A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
L_1B6B1A4:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0);
    esi = (uint32_t)(logic32(0, &f));
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BE29A0u)));
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B6B1D8;
    goto L_1B6B1D1;
L_1B6B1D1:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_1B6B1EA;
L_1B6B1D8:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6B1EA:
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6B203;
    goto L_1B6B1F9;
L_1B6B1F9:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    goto L_1B6B205;
L_1B6B203:
    ST(1) = ST(0); fpop(c);
L_1B6B205:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B6B217;
    goto L_1B6B212;
L_1B6B212:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    goto L_1B6B229;
L_1B6B217:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6B229:
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6B245;
    goto L_1B6B238;
L_1B6B238:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    edi = (uint32_t)((uint32_t)0x1u);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    goto L_1B6B247;
L_1B6B245:
    ST(1) = ST(0); fpop(c);
L_1B6B247:
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fcompare(c, ST(0), ST(3)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B6B25B;
    goto L_1B6B256;
L_1B6B256:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    goto L_1B6B263;
L_1B6B25B:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
L_1B6B263:
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6B279;
    goto L_1B6B274;
L_1B6B274:
    edi = (uint32_t)((uint32_t)0x2u);
L_1B6B279:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA17A0u));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    ST(0) = ST(0) * ST(3);
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6B2A8;
    goto L_1B6B2A1;
L_1B6B2A1:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B6B2AA;
L_1B6B2A8:
    eax = (uint32_t)(logic32(0, &f));
L_1B6B2AA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    fcompare(c, ST(0), ST(1)); fpop(c);
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6B2BE;
    goto L_1B6B2B7;
L_1B6B2B7:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B6B2C0;
L_1B6B2BE:
    eax = (uint32_t)(logic32(0, &f));
L_1B6B2C0:
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) & ((uint8_t)eax)), &f)));
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6B2D4;
    goto L_1B6B2CD;
L_1B6B2CD:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B6B2D6;
L_1B6B2D4:
    eax = (uint32_t)(logic32(0, &f));
L_1B6B2D6:
    TS8((uint32_t)(edx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx)) & ((uint8_t)eax)), &f)));
    if (!f.zf) goto L_1B6B511;
    goto L_1B6B2DE;
L_1B6B2DE:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B6B2EF;
    goto L_1B6B2E3;
L_1B6B2E3:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + edi*4)) = (float)ST(0); fpop(c);
    goto L_1B6B47C;
L_1B6B2EF:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1B6B34A;
    goto L_1B6B2F4;
L_1B6B2F4:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(edx);
    fcompare(c, ST(0), (double)MF32((uint32_t)(esp + ebx*4 + 0x3Cu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6B310;
    goto L_1B6B30C;
L_1B6B30C:
    esi = (uint32_t)(ebx);
    goto L_1B6B318;
L_1B6B310:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(edx);
L_1B6B318:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1B6B322;
    goto L_1B6B31C;
L_1B6B31C:
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x4Cu)));
    goto L_1B6B331;
L_1B6B322:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    fpush(c, (double)MF32((uint32_t)(esp + edx*4 + 0x4Cu)));
L_1B6B331:
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    ST(0) = ST(0) / (double)MF32((uint32_t)(esp + edi*4 + 0x3Cu));
    MF32((uint32_t)(ecx + esi*4)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + edi*4)) = (float)ST(0); fpop(c);
    goto L_1B6B47C;
L_1B6B34A:
    ST(0) = ST(0); fpop(c);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x74u)), esi, &f);
    fpush(c, (double)MF32((uint32_t)(0x1BE299Cu)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B6B3DF;
    goto L_1B6B362;
L_1B6B362:
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    fpush(c, (double)MF32((uint32_t)(esp + edx*4 + 0x3Cu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + esi*4 + 0x3Cu));
    fpush(c, (double)MF32((uint32_t)(esp + esi*4 + 0x4Cu)));
    MF64((uint32_t)(esp + 0x1Cu)) = ST(0);
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(1) - ST(0);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    esp -= 4; M32(esp) = 0x1B6B394u; SPILL(); f_1B861B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    ST(0) = MF64((uint32_t)(esp + 0x1Cu)) / ST(0);
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + esi*4 + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6B3D1;
    goto L_1B6B3C9;
L_1B6B3C9:
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(esi);
    goto L_1B6B3D3;
L_1B6B3D1:
    ST(0) = ST(0); fpop(c);
L_1B6B3D3:
    esi = (uint32_t)(ebx);
    (void)sub32(esi, M32((uint32_t)(esp + 0x74u)), &f);
    if ((f.sf != f.of)) goto L_1B6B362;
    goto L_1B6B3DB;
L_1B6B3DB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
L_1B6B3DF:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0x4Cu)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    fpush(c, (double)MF32((uint32_t)(esp + edx + 0x4Cu)));
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + edx + 0x3Cu)));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x3Cu)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + edi*4 + 0x4Cu)));
    ST(0) = -ST(0);
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    ST(0) = (double)MF32((uint32_t)(esp + 0x28u)) / ST(0);
    MF32((uint32_t)(esp + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(ecx + edi*4)) = (float)ST(0);
    MF32((uint32_t)(edx + ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x24u));
    MF32((uint32_t)(esi + ecx)) = (float)ST(0); fpop(c);
L_1B6B47C:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    esp -= 4; M32(esp) = 0x1B6B4A1u; SPILL(); f_1B861B0(c); RELOAD();
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6B4C8;
    goto L_1B6B4C0;
L_1B6B4C0:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) / ST(1);
    fpush(c, 0.0);
    goto L_1B6B4CE;
L_1B6B4C8:
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6B4CE:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6B4E4;
    goto L_1B6B4DD;
L_1B6B4DD:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(0) = ST(0) / ST(1);
    goto L_1B6B4E6;
L_1B6B4E4:
    { double v_ = ST(1); fpush(c, v_); }
L_1B6B4E6:
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(2) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6B504;
    goto L_1B6B4F4;
L_1B6B4F4:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = (double)MF32((uint32_t)(ecx + 0x8u)) / ST(0);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 4; SPILL(); return;
L_1B6B504:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 4; SPILL(); return;
L_1B6B511:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 4; SPILL(); return;
}

void f_1B6B520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6B520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x15E4u);
    esp -= 4; M32(esp) = 0x1B6B530u; SPILL(); f_1B854E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((f.zf || f.sf != f.of)) goto L_1B6B56B;
    goto L_1B6B543;
L_1B6B543:
    ecx = (uint32_t)((uint32_t)(esp + 0x1F0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B6B550:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6B550;
    goto L_1B6B56B;
L_1B6B56B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B6B900;
    goto L_1B6B573;
L_1B6B573:
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
L_1B6B583:
    ecx = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x48u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x28u)), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x2Cu)), &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0xACu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    MF32((uint32_t)(esp + 0xA8u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(esp + 0xD0u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    MF32((uint32_t)(esp + 0xA4u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x2u);
L_1B6B600:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)0x3u);
L_1B6B607:
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(edx + eax + 0xFFFFFFF8u)) = (float)ST(0);
    MF32((uint32_t)(esi + eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6B607;
    goto L_1B6B62D;
L_1B6B62D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6B600;
    goto L_1B6B637;
L_1B6B637:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6B65Au; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1B6B670:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6B67Bu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6B670;
    goto L_1B6B689;
L_1B6B689:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x100u));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x208u));
    esp -= 4; M32(esp) = 0x1B6B6B7u; SPILL(); f_1B688C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B6C787;
    goto L_1B6B6D3;
L_1B6B6D3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x30u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1B6C787;
    goto L_1B6B6DE;
L_1B6B6DE:
    ebx = (uint32_t)(logic32(0, &f));
    ST(0) = ST(0); fpop(c);
    (void)logic32((uint32_t)(esi & esi), &f);
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    if ((f.zf || f.sf != f.of)) goto L_1B6B891;
    goto L_1B6B6EE;
L_1B6B6EE:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x6F0u));
    esi = (uint32_t)((uint32_t)(esp + 0x1F0u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
L_1B6B704:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6B815;
    goto L_1B6B70F;
L_1B6B70F:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1B6B721:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x130u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE0u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFB00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x124u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE4u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFC00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x128u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE8u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFD00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x12Cu)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xECu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFE00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6B721;
    goto L_1B6B80A;
L_1B6B80A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x30u)));
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6B815:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1B6B87D;
    goto L_1B6B819;
L_1B6B819:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { double v_ = ST(3); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x5F0u));
L_1B6B832:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x130u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, edi, &f);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xECu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6B832;
    goto L_1B6B875;
L_1B6B875:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6B87D:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1B6B704;
    goto L_1B6B891;
L_1B6B891:
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xE0u)));
    eax = (uint32_t)(((uint8_t)edx));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xE4u)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    if (f.cf) goto L_1B6B8B6;
    goto L_1B6B8B1;
L_1B6B8B1:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B6B8B6:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x8u, &f);
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(eax);
    ecx = (uint32_t)(((uint8_t)edx));
    if (f.cf) goto L_1B6B8C9;
    goto L_1B6B8C4;
L_1B6B8C4:
    ecx = (uint32_t)((uint32_t)0x8u);
L_1B6B8C9:
    (void)sub32(eax, ecx, &f);
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) goto L_1B6BC3B;
    goto L_1B6B8E1;
L_1B6B8E1:
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xACu)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    goto L_1B6B918;
L_1B6B900:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x38u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    goto L_1B6B583;
L_1B6B910:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, 0.0);
L_1B6B918:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    goto L_1B6B953;
L_1B6B940:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_1B6B953:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6B965;
    goto L_1B6B95C;
L_1B6B95C:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6B974;
    goto L_1B6B965;
L_1B6B965:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6B978;
    goto L_1B6B96E;
L_1B6B96E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B6B978;
L_1B6B974:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6B978:
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x98u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6B99D;
    goto L_1B6B994;
L_1B6B994:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6B9AC;
    goto L_1B6B99D;
L_1B6B99D:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6B9AE;
    goto L_1B6B9A8;
L_1B6B9A8:
    ST(1) = ST(0); fpop(c);
    goto L_1B6B9B0;
L_1B6B9AC:
    ST(0) = ST(0); fpop(c);
L_1B6B9AE:
    ST(0) = ST(0); fpop(c);
L_1B6B9B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x7Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6B9D7u; SPILL(); f_1B70B10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x190u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6B9F0u; SPILL(); f_1B70C70(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x34u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1B6BA09;
    goto L_1B6BA05;
L_1B6BA05:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
L_1B6BA09:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1B6BBE6;
    goto L_1B6BA18;
L_1B6BA18:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(0x1BE2950u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1F8u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x6F0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
L_1B6BA3D:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6BB5B;
    goto L_1B6BA4C;
L_1B6BA4C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(eax + ebx));
L_1B6BA5E:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x170u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0xFFFFFF00u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6BA96;
    goto L_1B6BA90;
L_1B6BA90:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6BA98;
L_1B6BA96:
    ST(0) = ST(0); fpop(c);
L_1B6BA98:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x174u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6BACC;
    goto L_1B6BAC6;
L_1B6BAC6:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6BACE;
L_1B6BACC:
    ST(0) = ST(0); fpop(c);
L_1B6BACE:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x178u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x100u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6BB06;
    goto L_1B6BB00;
L_1B6BB00:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6BB08;
L_1B6BB06:
    ST(0) = ST(0); fpop(c);
L_1B6BB08:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x17Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x200u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6BB40;
    goto L_1B6BB3A;
L_1B6BB3A:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6BB42;
L_1B6BB40:
    ST(0) = ST(0); fpop(c);
L_1B6BB42:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B6BA5E;
    goto L_1B6BB53;
L_1B6BB53:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6BB5B:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1B6BBBC;
    goto L_1B6BB5F;
L_1B6BB5F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x5F0u));
L_1B6BB75:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x170u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6BBA9;
    goto L_1B6BBA3;
L_1B6BBA3:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6BBAB;
L_1B6BBA9:
    ST(0) = ST(0); fpop(c);
L_1B6BBAB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1B6BB75;
    goto L_1B6BBB8;
L_1B6BBB8:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6BBBC:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x2Cu));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6BA3D;
    goto L_1B6BBE2;
L_1B6BBE2:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6BBE6:
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6BC0D;
    goto L_1B6BBF7;
L_1B6BBF7:
    fpush(c, (double)MF32((uint32_t)(esp + 0x78u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x7Cu)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_1B6BC0F;
L_1B6BC0D:
    ST(0) = ST(0); fpop(c);
L_1B6BC0F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6B940;
    goto L_1B6BC26;
L_1B6BC26:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6B910;
    goto L_1B6BC39;
L_1B6BC39:
    goto L_1B6BC43;
L_1B6BC3B:
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6BC43:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x80u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6BC79u; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1B6BC90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6BC9Bu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6BC90;
    goto L_1B6BCA9;
L_1B6BCA9:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6BE5A;
    goto L_1B6BCB4;
L_1B6BCB4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    edx = (uint32_t)((uint32_t)(esp + 0x6F0u));
    esi = (uint32_t)((uint32_t)(esp + 0x1F0u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
L_1B6BCCE:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6BDDC;
    goto L_1B6BCD9;
L_1B6BCD9:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1B6BCEB:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x170u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE0u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFB00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x164u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE4u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFC00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x168u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xE8u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFD00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x16Cu)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xECu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFE00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6BCEB;
    goto L_1B6BDD4;
L_1B6BDD4:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6BDDC:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1B6BE44;
    goto L_1B6BDE0;
L_1B6BDE0:
    fpush(c, (double)MF32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { double v_ = ST(3); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x5F0u));
L_1B6BDF9:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x170u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, edi, &f);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0xECu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6BDF9;
    goto L_1B6BE3C;
L_1B6BE3C:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6BE44:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1B6BCCE;
    goto L_1B6BE58;
L_1B6BE58:
    ST(0) = ST(0); fpop(c);
L_1B6BE5A:
    fpush(c, (double)MF32((uint32_t)(esp + 0xD8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x4Cu)), &f);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xDCu)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_1B6C1C3;
    goto L_1B6BE82;
L_1B6BE82:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xA8u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
L_1B6BE9D:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x98u));
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    goto L_1B6BEC7;
L_1B6BEC0:
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
L_1B6BEC7:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6BF1D;
    goto L_1B6BED2;
L_1B6BED2:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6BF23;
    goto L_1B6BEE5;
L_1B6BEE5:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6BEE9:
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6BF0E;
    goto L_1B6BF05;
L_1B6BF05:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6BF34;
    goto L_1B6BF0E;
L_1B6BF0E:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6BF36;
    goto L_1B6BF19;
L_1B6BF19:
    ST(1) = ST(0); fpop(c);
    goto L_1B6BF38;
L_1B6BF1D:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6BF23:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6BEE9;
    goto L_1B6BF2E;
L_1B6BF2E:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B6BEE9;
L_1B6BF34:
    ST(0) = ST(0); fpop(c);
L_1B6BF36:
    ST(0) = ST(0); fpop(c);
L_1B6BF38:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x74u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6BF5Fu; SPILL(); f_1B70B10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x150u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6BF78u; SPILL(); f_1B70C70(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x34u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1B6BF91;
    goto L_1B6BF8D;
L_1B6BF8D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
L_1B6BF91:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1B6C16E;
    goto L_1B6BFA0;
L_1B6BFA0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    fpush(c, (double)MF32((uint32_t)(0x1BE2950u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1F4u));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x6F0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
L_1B6BFC5:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6C0E3;
    goto L_1B6BFD4;
L_1B6BFD4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(ebx + eax));
L_1B6BFE6:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x130u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0xFFFFFF00u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C01E;
    goto L_1B6C018;
L_1B6C018:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C020;
L_1B6C01E:
    ST(0) = ST(0); fpop(c);
L_1B6C020:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x134u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C054;
    goto L_1B6C04E;
L_1B6C04E:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C056;
L_1B6C054:
    ST(0) = ST(0); fpop(c);
L_1B6C056:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x138u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x100u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C08E;
    goto L_1B6C088;
L_1B6C088:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C090;
L_1B6C08E:
    ST(0) = ST(0); fpop(c);
L_1B6C090:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x13Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x200u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C0C8;
    goto L_1B6C0C2;
L_1B6C0C2:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C0CA;
L_1B6C0C8:
    ST(0) = ST(0); fpop(c);
L_1B6C0CA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B6BFE6;
    goto L_1B6C0DB;
L_1B6C0DB:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C0E3:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1B6C144;
    goto L_1B6C0E7;
L_1B6C0E7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x5F0u));
L_1B6C0FD:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x130u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C131;
    goto L_1B6C12B;
L_1B6C12B:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C133;
L_1B6C131:
    ST(0) = ST(0); fpop(c);
L_1B6C133:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1B6C0FD;
    goto L_1B6C140;
L_1B6C140:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C144:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6BFC5;
    goto L_1B6C16A;
L_1B6C16A:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C16E:
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6C195;
    goto L_1B6C17F;
L_1B6C17F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x70u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x74u)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C197;
L_1B6C195:
    ST(0) = ST(0); fpop(c);
L_1B6C197:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6BEC0;
    goto L_1B6C1AE;
L_1B6C1AE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6BE9D;
    goto L_1B6C1C1;
L_1B6C1C1:
    goto L_1B6C1C7;
L_1B6C1C3:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C1C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    MF32((uint32_t)(esp + 0x70u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x78u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6C1FAu; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xF0u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1B6C210:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6C21Bu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6C210;
    goto L_1B6C229;
L_1B6C229:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6C3DA;
    goto L_1B6C234;
L_1B6C234:
    fpush(c, (double)MF32((uint32_t)(esp + 0x38u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    edx = (uint32_t)((uint32_t)(esp + 0x6F0u));
    esi = (uint32_t)((uint32_t)(esp + 0x1F4u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
L_1B6C24E:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6C35C;
    goto L_1B6C259;
L_1B6C259:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    { double v_ = ST(3); fpush(c, v_); }
L_1B6C26B:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x170u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x120u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFB00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x164u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x124u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFC00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x168u)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x128u)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFD00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x16Cu)));
    ST(0) = ST(0) - ST(4);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x12Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFE00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6C26B;
    goto L_1B6C354;
L_1B6C354:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C35C:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1B6C3C4;
    goto L_1B6C360;
L_1B6C360:
    fpush(c, (double)MF32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    fpush(c, (double)MF32((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { double v_ = ST(3); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x5F0u));
L_1B6C379:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x170u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(4);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, edi, &f);
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x12Cu)));
    ST(0) = ST(0) - ST(3);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6C379;
    goto L_1B6C3BC;
L_1B6C3BC:
    ST(3) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C3C4:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1B6C24E;
    goto L_1B6C3D8;
L_1B6C3D8:
    ST(0) = ST(0); fpop(c);
L_1B6C3DA:
    fpush(c, (double)MF32((uint32_t)(esp + 0xD0u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    (void)sub32(eax, M32((uint32_t)(esp + 0x4Cu)), &f);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + 0xD4u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0);
    if ((!f.zf && f.sf == f.of)) goto L_1B6C743;
    goto L_1B6C402;
L_1B6C402:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF64((uint32_t)(esp + 0x98u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xA4u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp + 0x88u)) = ST(0); fpop(c);
L_1B6C41D:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edx);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x98u));
    MF64((uint32_t)(esp + 0x90u)) = ST(0);
    goto L_1B6C447;
L_1B6C440:
    fpush(c, MF64((uint32_t)(esp + 0x90u)));
L_1B6C447:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6C49D;
    goto L_1B6C452;
L_1B6C452:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C4A3;
    goto L_1B6C465;
L_1B6C465:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6C469:
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x88u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6C48E;
    goto L_1B6C485;
L_1B6C485:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6C4B4;
    goto L_1B6C48E;
L_1B6C48E:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6C4B6;
    goto L_1B6C499;
L_1B6C499:
    ST(1) = ST(0); fpop(c);
    goto L_1B6C4B8;
L_1B6C49D:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6C4A3:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C469;
    goto L_1B6C4AE;
L_1B6C4AE:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    goto L_1B6C469;
L_1B6C4B4:
    ST(0) = ST(0); fpop(c);
L_1B6C4B6:
    ST(0) = ST(0); fpop(c);
L_1B6C4B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x6Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6C4DFu; SPILL(); f_1B70B10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6C4F8u; SPILL(); f_1B70C70(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x34u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1B6C511;
    goto L_1B6C50D;
L_1B6C50D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
L_1B6C511:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1B6C6EE;
    goto L_1B6C520;
L_1B6C520:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x48u)));
    fpush(c, (double)MF32((uint32_t)(0x1BE2950u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1F0u));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x6F0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(eax);
L_1B6C545:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6C663;
    goto L_1B6C554;
L_1B6C554:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(ebx + eax));
L_1B6C566:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF0u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0xFFFFFF00u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C59E;
    goto L_1B6C598;
L_1B6C598:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C5A0;
L_1B6C59E:
    ST(0) = ST(0); fpop(c);
L_1B6C5A0:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF4u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C5D4;
    goto L_1B6C5CE;
L_1B6C5CE:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C5D6;
L_1B6C5D4:
    ST(0) = ST(0); fpop(c);
L_1B6C5D6:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF8u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x100u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C60E;
    goto L_1B6C608;
L_1B6C608:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C610;
L_1B6C60E:
    ST(0) = ST(0); fpop(c);
L_1B6C610:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xFCu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x200u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C648;
    goto L_1B6C642;
L_1B6C642:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C64A;
L_1B6C648:
    ST(0) = ST(0); fpop(c);
L_1B6C64A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B6C566;
    goto L_1B6C65B;
L_1B6C65B:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C663:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1B6C6C4;
    goto L_1B6C667;
L_1B6C667:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x5F0u));
L_1B6C67D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0xF0u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6C6B1;
    goto L_1B6C6AB;
L_1B6C6AB:
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C6B3;
L_1B6C6B1:
    ST(0) = ST(0); fpop(c);
L_1B6C6B3:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1B6C67D;
    goto L_1B6C6C0;
L_1B6C6C0:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C6C4:
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x38u)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6C545;
    goto L_1B6C6EA;
L_1B6C6EA:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C6EE:
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6C715;
    goto L_1B6C6FF;
L_1B6C6FF:
    fpush(c, (double)MF32((uint32_t)(esp + 0x68u)));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x6Cu)));
    MF32((uint32_t)(esp + 0x44u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x3Cu)) = (float)ST(0); fpop(c);
    goto L_1B6C717;
L_1B6C715:
    ST(0) = ST(0); fpop(c);
L_1B6C717:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6C440;
    goto L_1B6C72E;
L_1B6C72E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6C41D;
    goto L_1B6C741;
L_1B6C741:
    goto L_1B6C747;
L_1B6C743:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6C747:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp + 0x68u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x70u)));
    MF32((uint32_t)(esp + 0x6Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x74u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x7Cu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
L_1B6C787:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B6C790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B6C790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)((uint32_t)0x2604u);
    esp -= 4; M32(esp) = 0x1B6C7A0u; SPILL(); f_1B854E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    if ((f.zf || f.sf != f.of)) goto L_1B6C7DB;
    goto L_1B6C7B3;
L_1B6C7B3:
    ecx = (uint32_t)((uint32_t)(esp + 0x210u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B6C7C0:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6C7C0;
    goto L_1B6C7DB;
L_1B6C7DB:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B6CA37;
    goto L_1B6C7E3;
L_1B6C7E3:
    fpush(c, (double)MF32((uint32_t)(edi)));
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
L_1B6C7F3:
    ecx = (uint32_t)((uint32_t)0x8u);
    MF32((uint32_t)(esp + 0x50u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x24u)), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x28u)), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x2Cu)), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x60u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x1u);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(esp + 0x88u));
    MF32((uint32_t)(esp + 0x5Cu)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(sub32(edi, esi, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)((uint32_t)(esp + 0xF0u));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)(edi);
    MF32((uint32_t)(esp + 0x58u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(sub32(edx, esi, &f));
    ebx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B6C870:
    eax = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)0x3u);
L_1B6C877:
    fpush(c, (double)MF32((uint32_t)(ecx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0);
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    MF32((uint32_t)(edi + eax + 0xFFFFFFF8u)) = (float)ST(0);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6C877;
    goto L_1B6C89D;
L_1B6C89D:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6C870;
    goto L_1B6C8A7;
L_1B6C8A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6C8CDu; SPILL(); f_1B70B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x110u));
    esi = (uint32_t)((uint32_t)(esp + 0xB0u));
    ebx = (uint32_t)((uint32_t)0x3u);
L_1B6C8E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6C8EEu; SPILL(); f_1B70C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x40u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6C8E3;
    goto L_1B6C8FC;
L_1B6C8FC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x120u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x228u));
    esp -= 4; M32(esp) = 0x1B6C92Au; SPILL(); f_1B688C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, 0.0);
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B6D1D4;
    goto L_1B6C946;
L_1B6C946:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x30u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1B6D1D4;
    goto L_1B6C951;
L_1B6C951:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    eax = (uint32_t)(((uint8_t)ecx));
    if (f.cf) goto L_1B6C95E;
    goto L_1B6C959;
L_1B6C959:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B6C95E:
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    ecx = (uint32_t)(((uint8_t)ecx));
    if (f.cf) goto L_1B6C971;
    goto L_1B6C96C;
L_1B6C96C:
    ecx = (uint32_t)((uint32_t)0x8u);
L_1B6C971:
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((!f.zf && f.sf == f.of)) goto L_1B6D1D4;
    goto L_1B6C981;
L_1B6C981:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x5Cu)));
    MF64((uint32_t)(esp + 0x78u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xF8u)));
    MF64((uint32_t)(esp + 0xE0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xFCu)));
    MF64((uint32_t)(esp + 0xD0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xF0u)));
    MF64((uint32_t)(esp + 0xD8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x58u)));
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xF4u)));
    MF64((uint32_t)(esp + 0xE8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x100u)));
    MF64((uint32_t)(esp + 0xA8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x60u)));
    MF64((uint32_t)(esp + 0x70u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x104u)));
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
L_1B6C9F0:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xE0u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6CA19;
    goto L_1B6CA10;
L_1B6CA10:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6CA46;
    goto L_1B6CA19;
L_1B6CA19:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6CA4A;
    goto L_1B6CA22;
L_1B6CA22:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x90u)) = (float)ST(0); fpop(c);
    goto L_1B6CA68;
L_1B6CA37:
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x54u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4Cu)) = (float)ST(0);
    goto L_1B6C7F3;
L_1B6CA46:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1B6CA4A:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x90u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    goto L_1B6CA68;
L_1B6CA60:
    fpush(c, 0.0);
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6CA68:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xD0u));
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6CA89;
    goto L_1B6CA80;
L_1B6CA80:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6CA98;
    goto L_1B6CA89;
L_1B6CA89:
    ST(1) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6CA9A;
    goto L_1B6CA94;
L_1B6CA94:
    ST(0) = ST(0); fpop(c);
    goto L_1B6CA9C;
L_1B6CA98:
    ST(0) = ST(0); fpop(c);
L_1B6CA9A:
    ST(1) = ST(0); fpop(c);
L_1B6CA9C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x94u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6CAC9u; SPILL(); f_1B70B10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6CAE2u; SPILL(); f_1B70C70(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6CBF3;
    goto L_1B6CAF0;
L_1B6CAF0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x4Cu)));
    edi = (uint32_t)((uint32_t)(esp + 0x214u));
    ebx = (uint32_t)((uint32_t)(esp + 0x710u));
L_1B6CB02:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6CB99;
    goto L_1B6CB0F;
L_1B6CB0F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(edi)));
    { double v_ = ST(1); fpush(c, v_); }
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    ecx = (uint32_t)(ebx);
L_1B6CB1C:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x150u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFB00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x144u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFC00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x148u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFD00u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x14Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFE00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6CB1C;
    goto L_1B6CB95;
L_1B6CB95:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6CB99:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1B6CBDF;
    goto L_1B6CBA1;
L_1B6CBA1:
    fpush(c, (double)MF32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + ecx*4 + 0x610u));
L_1B6CBB3:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x150u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFF00u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6CBB3;
    goto L_1B6CBDB;
L_1B6CBDB:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6CBDF:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1B6CB02;
    goto L_1B6CBF1;
L_1B6CBF1:
    ST(0) = ST(0); fpop(c);
L_1B6CBF3:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(edx);
    goto L_1B6CC00;
L_1B6CC00:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x44u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xD8u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6CC45;
    goto L_1B6CC1D;
L_1B6CC1D:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6CC4B;
    goto L_1B6CC30;
L_1B6CC30:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6CC34:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    goto L_1B6CC78;
L_1B6CC45:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6CC4B:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6CC34;
    goto L_1B6CC56;
L_1B6CC56:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp + 0x88u)) = (float)ST(0); fpop(c);
    goto L_1B6CC78;
L_1B6CC70:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, 0.0);
L_1B6CC78:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x34u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xE8u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6CC9C;
    goto L_1B6CC93;
L_1B6CC93:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6CCAB;
    goto L_1B6CC9C;
L_1B6CC9C:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6CCAD;
    goto L_1B6CCA7;
L_1B6CCA7:
    ST(1) = ST(0); fpop(c);
    goto L_1B6CCAF;
L_1B6CCAB:
    ST(0) = ST(0); fpop(c);
L_1B6CCAD:
    ST(0) = ST(0); fpop(c);
L_1B6CCAF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x8Cu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6CCDCu; SPILL(); f_1B70B10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xCCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x130u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6CCF5u; SPILL(); f_1B70C70(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B6CE24;
    goto L_1B6CD03;
L_1B6CD03:
    fpush(c, (double)MF32((uint32_t)(esp + 0x50u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)((uint32_t)(esp + 0x210u));
L_1B6CD12:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6CDCC;
    goto L_1B6CD1D;
L_1B6CD1D:
    fpush(c, (double)MF32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(esi*4));
L_1B6CD2B:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x110u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x400u, &f));
    (void)sub32(eax, edx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x210u));
    MF32((uint32_t)(esp + ecx + 0x1210u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x104u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x310u));
    MF32((uint32_t)(esp + ecx + 0x1310u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x108u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x410u));
    MF32((uint32_t)(esp + ecx + 0x1410u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x10Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x510u));
    MF32((uint32_t)(esp + ecx + 0x1510u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6CD2B;
    goto L_1B6CDC8;
L_1B6CDC8:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6CDCC:
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_1B6CE13;
    goto L_1B6CDD0;
L_1B6CDD0:
    fpush(c, (double)MF32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    { double v_ = ST(1); fpush(c, v_); }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_1B6CDDF:
    fpush(c, (double)MF32((uint32_t)(esp + eax*4 + 0x110u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ST(0) = ST(0) - ST(2);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    (void)sub32(eax, ebx, &f);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + ecx + 0x510u));
    MF32((uint32_t)(esp + ecx + 0x1510u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6CDDF;
    goto L_1B6CE0F;
L_1B6CE0F:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6CE13:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1B6CD12;
    goto L_1B6CE22;
L_1B6CE22:
    ST(0) = ST(0); fpop(c);
L_1B6CE24:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B6CE30:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x3Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xA8u));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6CE72;
    goto L_1B6CE4A;
L_1B6CE4A:
    { double v_ = ST(1); fpush(c, v_); }
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6CE78;
    goto L_1B6CE5D;
L_1B6CE5D:
    ST(2) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
L_1B6CE61:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(edx);
    goto L_1B6CEA8;
L_1B6CE72:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
L_1B6CE78:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6CE61;
    goto L_1B6CE83;
L_1B6CE83:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(edx);
    MF32((uint32_t)(esp + 0x98u)) = (float)ST(0); fpop(c);
    goto L_1B6CEA8;
L_1B6CEA0:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    fpush(c, 0.0);
L_1B6CEA8:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x58u));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6CEC6;
    goto L_1B6CEBD;
L_1B6CEBD:
    fcompare(c, ST(0), ST(2));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B6CED5;
    goto L_1B6CEC6;
L_1B6CEC6:
    ST(2) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B6CED7;
    goto L_1B6CED1;
L_1B6CED1:
    ST(1) = ST(0); fpop(c);
    goto L_1B6CED9;
L_1B6CED5:
    ST(0) = ST(0); fpop(c);
L_1B6CED7:
    ST(0) = ST(0); fpop(c);
L_1B6CED9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    MF32((uint32_t)(esp + 0x9Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6CF06u; SPILL(); f_1B70B10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1B0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6CF1Fu; SPILL(); f_1B70C70(c); RELOAD();
    fpush(c, 0.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    (void)sub8(M8((uint32_t)(esp + 0x20u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1B6CF38;
    goto L_1B6CF34;
L_1B6CF34:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_1B6CF38:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1B6D115;
    goto L_1B6CF47;
L_1B6CF47:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x54u)));
    fpush(c, (double)MF32((uint32_t)(0x1BE2950u)));
    eax = (uint32_t)((uint32_t)(esp + 0x218u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x1710u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(eax);
L_1B6CF6C:
    ecx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B6D08A;
    goto L_1B6CF7B;
L_1B6CF7B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { double v_ = ST(2); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)((uint32_t)(eax + ebx));
L_1B6CF8D:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x190u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0xFFFFFF00u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6CFC5;
    goto L_1B6CFBF;
L_1B6CFBF:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B6CFC7;
L_1B6CFC5:
    ST(0) = ST(0); fpop(c);
L_1B6CFC7:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x194u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6CFFB;
    goto L_1B6CFF5;
L_1B6CFF5:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B6CFFD;
L_1B6CFFB:
    ST(0) = ST(0); fpop(c);
L_1B6CFFD:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x198u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x100u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6D035;
    goto L_1B6D02F;
L_1B6D02F:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B6D037;
L_1B6D035:
    ST(0) = ST(0); fpop(c);
L_1B6D037:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x19Cu)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx + 0x200u));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6D06F;
    goto L_1B6D069;
L_1B6D069:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B6D071;
L_1B6D06F:
    ST(0) = ST(0); fpop(c);
L_1B6D071:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x400u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B6CF8D;
    goto L_1B6D082;
L_1B6D082:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6D08A:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1B6D0EB;
    goto L_1B6D08E;
L_1B6D08E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    { double v_ = ST(2); fpush(c, v_); }
    eax = (uint32_t)(add32(eax, esi, &f));
    edx = (uint32_t)((uint32_t)(esp + eax*4 + 0x1610u));
L_1B6D0A4:
    fpush(c, (double)MF32((uint32_t)(esp + ecx*4 + 0x190u)));
    ST(0) = ST(0) - ST(2);
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + (double)MF32((uint32_t)(edx));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.zf) goto L_1B6D0D8;
    goto L_1B6D0D2;
L_1B6D0D2:
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    goto L_1B6D0DA;
L_1B6D0D8:
    ST(0) = ST(0); fpop(c);
L_1B6D0DA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x100u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1B6D0A4;
    goto L_1B6D0E7;
L_1B6D0E7:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6D0EB:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0x10u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0xCu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    ST(0) = ST(0) + (double)MF32((uint32_t)(esp + 0x40u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    MF32((uint32_t)(esp + 0x40u)) = (float)ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B6CF6C;
    goto L_1B6D111;
L_1B6D111:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B6D115:
    fpush(c, (double)MF32((uint32_t)(esp + 0x40u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_1B6D158;
    goto L_1B6D126;
L_1B6D126:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp + 0x30u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    esi = (uint32_t)((uint32_t)0x2u);
L_1B6D136:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B6D140:
    fpush(c, (double)MF32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6D140;
    goto L_1B6D14E;
L_1B6D14E:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6D136;
    goto L_1B6D156;
L_1B6D156:
    goto L_1B6D15A;
L_1B6D158:
    ST(0) = ST(0); fpop(c);
L_1B6D15A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6CEA0;
    goto L_1B6D171;
L_1B6D171:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6CE30;
    goto L_1B6D184;
L_1B6D184:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6CC70;
    goto L_1B6D197;
L_1B6D197:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6CC00;
    goto L_1B6D1AA;
L_1B6D1AA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6CA60;
    goto L_1B6D1BD;
L_1B6D1BD:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B6C9F0;
    goto L_1B6D1D0;
L_1B6D1D0:
    fpush(c, (double)MF32((uint32_t)(esp + 0x30u)));
L_1B6D1D4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

