#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2707B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2707B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2707BE7;
    goto L_2707B19;
L_2707B19:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2707B44;
    goto L_2707B21;
L_2707B21:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2707B44;
    goto L_2707B28;
L_2707B28:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2707B3D;
    goto L_2707B36;
L_2707B36:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2707B3D;
    goto L_2707B3A;
L_2707B3A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2707B55;
L_2707B3D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2707B55;
L_2707B44:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2707B55:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2707B6B;
    goto L_2707B67;
L_2707B67:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2707BD4;
    goto L_2707B6B;
L_2707B6B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2707B75u; SPILL(); f_2706C10(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2707BA0;
    goto L_2707B7D;
L_2707B7D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2707BA0;
    goto L_2707B84;
L_2707B84:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2707B99;
    goto L_2707B92;
L_2707B92:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2707B99;
    goto L_2707B96;
L_2707B96:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2707BB1;
L_2707B99:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2707BB1;
L_2707BA0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2707BB1:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2707BC6;
    goto L_2707BC2;
L_2707BC2:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2707BD4;
    goto L_2707BC6;
L_2707BC6:
    { uint32_t v_ = 0x272A570u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A134u)); esp -= 4; M32(esp) = 0x2707BD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2707BD4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2707BE7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*8 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2707C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2707C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2707C11u; SPILL(); f_27072D0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707C1Cu; SPILL(); f_2707270(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2707C38u; SPILL(); f_2707270(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2707C57;
    goto L_2707C42;
L_2707C42:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707C4Au; SPILL(); f_2707270(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2707C57:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2707C78;
    goto L_2707C61;
L_2707C61:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707C69u; SPILL(); f_2706A40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2707C78:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2707CC0;
    goto L_2707C7E;
L_2707C7E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707C86u; SPILL(); f_2706A40(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707C91u; SPILL(); f_2707270(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2707CAC;
    goto L_2707C99;
L_2707C99:
    esp -= 4; M32(esp) = 0x2707C9Eu; SPILL(); f_2706A40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_2707CC4;
L_2707CAC:
    esp -= 4; M32(esp) = 0x2707CB1u; SPILL(); f_2706A40(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2707CC4;
L_2707CC0:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2707CC4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2707CE4;
    goto L_2707CD9;
L_2707CD9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2707CE4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2707CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2707CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2707D01u; SPILL(); f_2707270(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707D0Cu; SPILL(); f_27072D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2707D27u; SPILL(); f_27072D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2707D46;
    goto L_2707D31;
L_2707D31:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707D39u; SPILL(); f_27072D0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2707D46:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2707D67;
    goto L_2707D50;
L_2707D50:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707D58u; SPILL(); f_2706A40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2707D67:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2707DAF;
    goto L_2707D6D;
L_2707D6D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707D75u; SPILL(); f_2706A40(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707D80u; SPILL(); f_27072D0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2707D9C;
    goto L_2707D88;
L_2707D88:
    esp -= 4; M32(esp) = 0x2707D8Du; SPILL(); f_2706A40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2707DB3;
L_2707D9C:
    esp -= 4; M32(esp) = 0x2707DA1u; SPILL(); f_2706A40(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2707DB3;
L_2707DAF:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2707DB3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2707DD4;
    goto L_2707DC9;
L_2707DC9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2707DD4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2707DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2707DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2707DF1u; SPILL(); f_27079B0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707DFCu; SPILL(); f_2707950(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2707E18u; SPILL(); f_2707950(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2707E37;
    goto L_2707E22;
L_2707E22:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707E2Au; SPILL(); f_2707950(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2707E37:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2707E58;
    goto L_2707E41;
L_2707E41:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707E49u; SPILL(); f_27078F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2707E58:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2707EA0;
    goto L_2707E5E;
L_2707E5E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707E66u; SPILL(); f_27078F0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707E71u; SPILL(); f_2707950(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2707E8C;
    goto L_2707E79;
L_2707E79:
    esp -= 4; M32(esp) = 0x2707E7Eu; SPILL(); f_27078F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_2707EA4;
L_2707E8C:
    esp -= 4; M32(esp) = 0x2707E91u; SPILL(); f_27078F0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2707EA4;
L_2707EA0:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2707EA4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2707EC4;
    goto L_2707EB9;
L_2707EB9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2707EC4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2707ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2707ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2707EE1u; SPILL(); f_2707950(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707EECu; SPILL(); f_27079B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2707F07u; SPILL(); f_27079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2707F26;
    goto L_2707F11;
L_2707F11:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707F19u; SPILL(); f_27079B0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2707F26:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2707F47;
    goto L_2707F30;
L_2707F30:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707F38u; SPILL(); f_27078F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2707F47:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2707F8F;
    goto L_2707F4D;
L_2707F4D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707F55u; SPILL(); f_27078F0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2707F60u; SPILL(); f_27079B0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2707F7C;
    goto L_2707F68;
L_2707F68:
    esp -= 4; M32(esp) = 0x2707F6Du; SPILL(); f_27078F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2707F93;
L_2707F7C:
    esp -= 4; M32(esp) = 0x2707F81u; SPILL(); f_27078F0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2707F93;
L_2707F8F:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2707F93:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2707FB4;
    goto L_2707FA9;
L_2707FA9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2707FB4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2707FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2707FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_270858E;
    goto L_2707FD3;
L_2707FD3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2707FE3;
L_2707FE0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2707FE3:
    eax = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270801A;
    goto L_2707FEC;
L_2707FEC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270801A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270802F;
    goto L_2708024;
L_2708024:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2708034;
L_270802F:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_2708034:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270806A;
    goto L_270803C;
L_270803C:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)edi)));
L_270806A:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_270807C;
    goto L_2708074;
L_2708074:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2708081;
L_270807C:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_2708081:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_270858C;
    goto L_270808C;
L_270808C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27080BB;
    goto L_2708090;
L_2708090:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_27080BB:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_27080CD;
    goto L_27080C2;
L_27080C2:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27080D2;
L_27080CD:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_27080D2:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27080F6;
    goto L_27080DA;
L_27080DA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_27080F6:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_270810A;
    goto L_2708100;
L_2708100:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270810F;
L_270810A:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270810F:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708133;
    goto L_2708117;
L_2708117:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2708133:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2708144;
    goto L_270813A;
L_270813A:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2708149;
L_2708144:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_2708149:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270817A;
    goto L_2708151;
L_2708151:
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)edx)));
L_270817A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_270818C;
    goto L_2708184;
L_2708184:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2708191;
L_270818C:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_2708191:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2708378;
    goto L_270819A;
L_270819A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27081BA;
    goto L_270819E;
L_270819E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_27081BA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_27081CB;
    goto L_27081C1;
L_27081C1:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27081D0;
L_27081CB:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_27081D0:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708206;
    goto L_27081D8;
L_27081D8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_2708206:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270821A;
    goto L_2708210;
L_2708210:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270821F;
L_270821A:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270821F:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2708401;
    goto L_270822A;
L_270822A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270824A;
    goto L_270822E;
L_270822E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270824A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2708262;
    goto L_2708257;
L_2708257:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2708267;
L_2708262:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_2708267:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708299;
    goto L_270826F;
L_270826F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)eax)));
L_2708299:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_27082AD;
    goto L_27082A3;
L_27082A3:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27082B2;
L_27082AD:
    eax = (uint32_t)((uint32_t)0x273E038u);
L_27082B2:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_270834A;
    goto L_27082BC;
L_27082BC:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27082C9u; SPILL(); f_2707DE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27082F1;
    goto L_27082D4;
L_27082D4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_27082F1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2708305;
    goto L_27082FB;
L_27082FB:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270830A;
L_2708305:
    eax = (uint32_t)((uint32_t)0x273E038u);
L_270830A:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708330;
    goto L_2708313;
L_2708313:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2708330:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2708341;
    goto L_2708337;
L_2708337:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2708346;
L_2708341:
    eax = (uint32_t)((uint32_t)0x273E038u);
L_2708346:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_270834A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2708373u; SPILL(); f_2707ED0(c); RELOAD();
    goto L_270857E;
L_2708378:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708398;
    goto L_270837C;
L_270837C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2708398:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_27083A7;
    goto L_270839D;
L_270839D:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27083AC;
L_27083A7:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_27083AC:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27083E1;
    goto L_27083B3;
L_27083B3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_27083E1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_27083F5;
    goto L_27083EB;
L_27083EB:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27083FA;
L_27083F5:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_27083FA:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2708436;
    goto L_2708401;
L_2708401:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_270857E;
L_2708436:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708456;
    goto L_270843A;
L_270843A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2708456:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270846E;
    goto L_2708463;
L_2708463:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2708473;
L_270846E:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_2708473:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27084A5;
    goto L_270847B;
L_270847B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)eax)));
L_27084A5:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_27084B9;
    goto L_27084AF;
L_27084AF:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27084BE;
L_27084B9:
    eax = (uint32_t)((uint32_t)0x273E038u);
L_27084BE:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2708555;
    goto L_27084C7;
L_27084C7:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27084D4u; SPILL(); f_2707ED0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27084FC;
    goto L_27084DF;
L_27084DF:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_27084FC:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2708510;
    goto L_2708506;
L_2708506:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2708515;
L_2708510:
    eax = (uint32_t)((uint32_t)0x273E038u);
L_2708515:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270853B;
    goto L_270851E;
L_270851E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E040u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_270853B:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270854C;
    goto L_2708542;
L_2708542:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2708551;
L_270854C:
    eax = (uint32_t)((uint32_t)0x273E038u);
L_2708551:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_2708555:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270857Eu; SPILL(); f_2707DE0(c); RELOAD();
L_270857E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2707FE0;
    goto L_270858C;
L_270858C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_270858E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27085B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27085B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_27085DC;
    goto L_27085B9;
L_27085B9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27085D5;
    goto L_27085BF;
L_27085BF:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27085CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_27085D5:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_27085DC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27085E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27085E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x84u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_27086D3;
    goto L_27085F6;
L_27085F6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x273F024u)), ebx, &f);
    if (f.zf) goto L_2708611;
    goto L_2708602;
L_2708602:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2708611;
    goto L_2708607;
L_2708607:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270860Eu; SPILL(); f_2718DB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2708611:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_2708649;
    goto L_2708619;
L_2708619:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = 0x272AA34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708646u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
L_2708649:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2708690;
    goto L_270864E;
L_270864E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = 0x272AA28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708675u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708681u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270868Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_2708690:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if (!f.zf) goto L_27086BF;
    goto L_2708695;
L_2708695:
    ecx = (uint32_t)(TL32((uint32_t)(0x2740488u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = 0x272AA1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27086BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_27086BF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x84u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFEu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x4u), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x84u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_27086D3:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27086E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27086E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2708710u; SPILL(); f_2719D30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270871Eu; SPILL(); f_271A0D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2708742;
    goto L_270872D;
L_270872D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AABCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x270873Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2708742:
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x272AAB4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708766u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_270878E;
    goto L_270876A;
L_270876A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AAA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A110u)); esp -= 4; M32(esp) = 0x2708776u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2708788u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_270878E:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x198u, &f);
    if (!f.cf) goto L_27087BB;
    goto L_2708797;
L_2708797:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AA90u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A110u)); esp -= 4; M32(esp) = 0x27087A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x27087B5u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_27087BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x54534449u, &f);
    if (f.zf) goto L_27087EF;
    goto L_27087CB;
L_27087CB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AA6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A110u)); esp -= 4; M32(esp) = 0x27087D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x27087E9u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_27087EF:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x158u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x273D82Cu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_2708839;
    goto L_2708805;
L_2708805:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708811u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2708839;
    goto L_2708815;
L_2708815:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AA40u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A110u)); esp -= 4; M32(esp) = 0x2708821u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2708833u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2708839:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2708848u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2708850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2708850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x26Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ebx + 0xE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2708A66;
    goto L_2708874;
L_2708874:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2708889u; SPILL(); f_2719F90(c); RELOAD();
    { uint32_t v_ = 0x272AB1Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A898u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27088ABu; SPILL(); f_2719D60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27088B9u; SPILL(); f_271A0D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_27088DD;
    goto L_27088C8;
L_27088C8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AAFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x27088DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_27088DD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC4u));
    esp -= 4; M32(esp) = 0x27088EEu; SPILL(); f_271BEF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x272AAB4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708918u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_270895A;
    goto L_270891C;
L_270891C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDCCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2708A96;
    goto L_2708929;
L_2708929:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2708A96;
    goto L_2708937;
L_2708937:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708947u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2708954u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270895A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDE4u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x56534449u, &f);
    if (!f.zf) goto L_2708A79;
    goto L_270897A;
L_270897A:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2708A79;
    goto L_2708984;
L_2708984:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_2708A79;
    goto L_2708990;
L_2708990:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x272A8CCu);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    esp -= 4; M32(esp) = 0x27089A3u; SPILL(); f_27057A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273DB54u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_27089C9;
    goto L_27089B4;
L_27089B4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272AADCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x27089C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_27089C9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD94u));
    esp -= 4; M32(esp) = 0x27089DAu; SPILL(); f_271BEF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x272AAB4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708A04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2708A31;
    goto L_2708A08;
L_2708A08:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD94u));
    esp -= 4; M32(esp) = 0x2708A13u; SPILL(); f_27085B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC4u));
    esp -= 4; M32(esp) = 0x2708A1Eu; SPILL(); f_27085B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2708A2Bu; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2708A31:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDB4u)), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFD94u)), &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x7u, &f);
    if (!f.zf) goto L_2708A08;
    goto L_2708A48;
L_2708A48:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_2708A08;
    goto L_2708A50;
L_2708A50:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD94u));
    esp -= 4; M32(esp) = 0x2708A5Bu; SPILL(); f_27085B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC4u));
    esp -= 4; M32(esp) = 0x2708A66u; SPILL(); f_27085B0(c); RELOAD();
L_2708A66:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2708A73u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2708A79:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDCCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2708A96;
    goto L_2708A82;
L_2708A82:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2708A96;
    goto L_2708A86;
L_2708A86:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708A96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2708A96:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2708AA3u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2708AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2708AB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2708AE3;
    goto L_2708AC0;
L_2708AC0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2708ADC;
    goto L_2708AC6;
L_2708AC6:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708AD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2708ADC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2708AE3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2708B0F;
    goto L_2708AEE;
L_2708AEE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2708B08;
    goto L_2708AF2;
L_2708AF2:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708B02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2708B08:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2708B0F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2708B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2708B20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2708B53;
    goto L_2708B30;
L_2708B30:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2708B4C;
    goto L_2708B36;
L_2708B36:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708B46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2708B4C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2708B53:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2708B7F;
    goto L_2708B5E;
L_2708B5E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2708B78;
    goto L_2708B62;
L_2708B62:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708B72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2708B78:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2708B7F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2708B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2708B90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2708BC3;
    goto L_2708BA0;
L_2708BA0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2708BBC;
    goto L_2708BA6;
L_2708BA6:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708BB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2708BBC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2708BC3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2708BEF;
    goto L_2708BCE;
L_2708BCE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2708BE8;
    goto L_2708BD2;
L_2708BD2:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708BE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2708BE8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2708BEF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2708C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2708C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2708CED;
    goto L_2708C19;
L_2708C19:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2708C20:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708C36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2708C80;
    goto L_2708C3D;
L_2708C3D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E034u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708C61;
    goto L_2708C46;
L_2708C46:
    TS32((uint32_t)(0x273E034u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E034u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2708C61:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2708C76;
    goto L_2708C6B;
L_2708C6B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2708CD5;
L_2708C76:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2708CD5;
L_2708C80:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708C90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2708CE3;
    goto L_2708C97;
L_2708C97:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E034u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708CBB;
    goto L_2708CA0;
L_2708CA0:
    TS32((uint32_t)(0x273E034u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E034u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2708CBB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2708CCC;
    goto L_2708CC5;
L_2708CC5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2708CD1;
L_2708CCC:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
L_2708CD1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2708CD5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2708C20;
    goto L_2708CE3;
L_2708CE3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2708CED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2708D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2708D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if (!f.zf) goto L_2708D19;
    goto L_2708D13;
L_2708D13:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2708D57;
    goto L_2708D19;
L_2708D19:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2708D27;
    goto L_2708D1F;
L_2708D1F:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    goto L_2708D31;
L_2708D27:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_2708D31:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2708D36:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2708D5C;
    goto L_2708D45;
L_2708D45:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2708DA4;
    goto L_2708D4A;
L_2708D4A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2708D57:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2708D5C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2708DA4;
    goto L_2708D60;
L_2708D60:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2708DA4;
    goto L_2708D65;
L_2708D65:
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)((uint32_t)(ebx + eax*8 + 0x8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2708DA1;
    goto L_2708D70;
L_2708D70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2708D80u; SPILL(); f_2706920(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2708DA1;
    goto L_2708D84;
L_2708D84:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), esi, &f);
    if (!f.zf) goto L_2708D8E;
    goto L_2708D89;
L_2708D89:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), esi, &f);
    if (!f.zf) goto L_2708DA1;
    goto L_2708D8E;
L_2708D8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
    goto L_2708DA4;
L_2708DA1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2708DA4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x20u)), &f);
    if (!f.zf) goto L_2708DB0;
    goto L_2708DAC;
L_2708DAC:
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_2708D4A;
    goto L_2708DB0;
L_2708DB0:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2708DBFu; SPILL(); f_2706640(c); RELOAD();
    goto L_2708D36;
}

void f_2708DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2708DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2708EBD;
    goto L_2708DE9;
L_2708DE9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2708DF0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2708E06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2708E50;
    goto L_2708E0D;
L_2708E0D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E040u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708E31;
    goto L_2708E16;
L_2708E16:
    TS32((uint32_t)(0x273E040u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E040u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2708E31:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2708E46;
    goto L_2708E3B;
L_2708E3B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2708EA5;
L_2708E46:
    eax = (uint32_t)((uint32_t)0x273E038u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2708EA5;
L_2708E50:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2708E60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2708EB3;
    goto L_2708E67;
L_2708E67:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E040u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708E8B;
    goto L_2708E70;
L_2708E70:
    TS32((uint32_t)(0x273E040u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E040u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x273E038u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E03Cu), (uint32_t)((uint32_t)0x1FFFFu));
L_2708E8B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2708E9C;
    goto L_2708E95;
L_2708E95:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2708EA1;
L_2708E9C:
    eax = (uint32_t)((uint32_t)0x273E038u);
L_2708EA1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2708EA5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2708DF0;
    goto L_2708EB3;
L_2708EB3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2708EBD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2708ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2708ED0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_2708EE0:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708F14;
    goto L_2708EE5;
L_2708EE5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(ebx));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)edx)));
L_2708F14:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2708F29;
    goto L_2708F1E;
L_2708F1E:
    edx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_2708F2E;
L_2708F29:
    edx = (uint32_t)((uint32_t)0x273E038u);
L_2708F2E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_2708F8E;
    goto L_2708F38;
L_2708F38:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2708F69;
    goto L_2708F3D;
L_2708F3D:
    edx = (uint32_t)(esi);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(ebx));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)edx)));
L_2708F69:
    edx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2708F81;
    goto L_2708F70;
L_2708F70:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2708EE0;
L_2708F81:
    eax = (uint32_t)((uint32_t)0x273E038u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2708EE0;
L_2708F8E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2708FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2708FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2708FB0u; SPILL(); f_27079B0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_2709082;
    goto L_2708FC1;
L_2708FC1:
    esp -= 4; M32(esp) = 0x2708FC6u; SPILL(); f_27079B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    eax = (uint32_t)(((uint16_t)eax));
L_2708FD0:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709004;
    goto L_2708FD5;
L_2708FD5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_2709004:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709019;
    goto L_270900E;
L_270900E:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_270901E;
L_2709019:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270901E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_2709180;
    goto L_270902C;
L_270902C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270905D;
    goto L_2709031;
L_2709031:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270905D:
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709075;
    goto L_2709064;
L_2709064:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2708FD0;
L_2709075:
    eax = (uint32_t)((uint32_t)0x273E038u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2708FD0;
L_2709082:
    esp -= 4; M32(esp) = 0x2709087u; SPILL(); f_27078F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273E040u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2709091:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27090C5;
    goto L_2709096;
L_2709096:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_27090C5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_27090DA;
    goto L_27090CF;
L_27090CF:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_27090DF;
L_27090DA:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_27090DF:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709117;
    goto L_27090E8;
L_27090E8:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ebx)));
L_2709117:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2709129;
    goto L_2709121;
L_2709121:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_270912E;
L_2709129:
    ecx = (uint32_t)((uint32_t)0x273E038u);
L_270912E:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_270917F;
    goto L_2709134;
L_2709134:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270917F;
    goto L_270913E;
L_270913E:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270916D;
    goto L_2709143;
L_2709143:
    TS16((uint32_t)(0x273E038u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Au), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E03Cu), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E040u), (uint32_t)(edx));
    TS16((uint32_t)(0x273E03Eu), (uint16_t)(((uint16_t)ecx)));
L_270916D:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    goto L_2709091;
L_270917F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2709180:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2709190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2709190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_270923A;
    goto L_27091A9;
L_27091A9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2709232;
    goto L_27091C0;
L_27091C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_27091C1:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2709202;
    goto L_27091C8;
L_27091C8:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2709202;
    goto L_27091CD;
L_27091CD:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2709202;
    goto L_27091D2;
L_27091D2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27091DDu; SPILL(); f_2707270(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2709202;
    goto L_27091E7;
L_27091E7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2709202:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709231;
    goto L_270920B;
L_270920B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_270921E;
    goto L_2709216;
L_2709216:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2709223;
    goto L_270921E;
L_270921E:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2709223:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_27091C1;
    goto L_2709231;
L_2709231:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2709232:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_270923A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2709240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2709240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_27092EA;
    goto L_2709259;
L_2709259:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_27092E2;
    goto L_2709270;
L_2709270:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2709271:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_27092B2;
    goto L_2709278;
L_2709278:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_27092B2;
    goto L_270927D;
L_270927D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_27092B2;
    goto L_2709282;
L_2709282:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270928Du; SPILL(); f_2707950(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_27092B2;
    goto L_2709297;
L_2709297:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_27092B2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_27092E1;
    goto L_27092BB;
L_27092BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_27092CE;
    goto L_27092C6;
L_27092C6:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_27092D3;
    goto L_27092CE;
L_27092CE:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_27092D3:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2709271;
    goto L_27092E1;
L_27092E1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_27092E2:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_27092EA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27092F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27092F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_27098BE;
    goto L_2709303;
L_2709303:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2709313;
L_2709310:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2709313:
    eax = (uint32_t)(TL32((uint32_t)(0x273E034u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270934A;
    goto L_270931C;
L_270931C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_270934A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270935F;
    goto L_2709354;
L_2709354:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709364;
L_270935F:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709364:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270939A;
    goto L_270936C;
L_270936C:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)edi)));
L_270939A:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_27093AC;
    goto L_27093A4;
L_27093A4:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27093B1;
L_27093AC:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_27093B1:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_27098BC;
    goto L_27093BC;
L_27093BC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27093EB;
    goto L_27093C0;
L_27093C0:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_27093EB:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_27093FD;
    goto L_27093F2;
L_27093F2:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709402;
L_27093FD:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709402:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709426;
    goto L_270940A;
L_270940A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709426:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_270943A;
    goto L_2709430;
L_2709430:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270943F;
L_270943A:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270943F:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709463;
    goto L_2709447;
L_2709447:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709463:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709474;
    goto L_270946A;
L_270946A:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709479;
L_2709474:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709479:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27094AA;
    goto L_2709481;
L_2709481:
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)edx)));
L_27094AA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_27094BC;
    goto L_27094B4;
L_27094B4:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27094C1;
L_27094BC:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_27094C1:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_27096A8;
    goto L_27094CA;
L_27094CA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27094EA;
    goto L_27094CE;
L_27094CE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_27094EA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_27094FB;
    goto L_27094F1;
L_27094F1:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709500;
L_27094FB:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709500:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709536;
    goto L_2709508;
L_2709508:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_2709536:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270954A;
    goto L_2709540;
L_2709540:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270954F;
L_270954A:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270954F:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2709731;
    goto L_270955A;
L_270955A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270957A;
    goto L_270955E;
L_270955E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_270957A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709592;
    goto L_2709587;
L_2709587:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709597;
L_2709592:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_2709597:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27095C9;
    goto L_270959F;
L_270959F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)eax)));
L_27095C9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_27095DD;
    goto L_27095D3;
L_27095D3:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27095E2;
L_27095DD:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
L_27095E2:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_270967A;
    goto L_27095EC;
L_27095EC:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27095F9u; SPILL(); f_2707C00(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x273E034u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709621;
    goto L_2709604;
L_2709604:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709621:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2709635;
    goto L_270962B;
L_270962B:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270963A;
L_2709635:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
L_270963A:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709660;
    goto L_2709643;
L_2709643:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709660:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709671;
    goto L_2709667;
L_2709667:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709676;
L_2709671:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
L_2709676:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_270967A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27096A3u; SPILL(); f_2707CF0(c); RELOAD();
    goto L_27098AE;
L_27096A8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27096C8;
    goto L_27096AC;
L_27096AC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_27096C8:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_27096D7;
    goto L_27096CD;
L_27096CD:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27096DC;
L_27096D7:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_27096DC:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709711;
    goto L_27096E3;
L_27096E3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)ecx)));
L_2709711:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2709725;
    goto L_270971B;
L_270971B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_270972A;
L_2709725:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_270972A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2709766;
    goto L_2709731;
L_2709731:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_27098AE;
L_2709766:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2709786;
    goto L_270976A;
L_270976A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_2709786:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270979E;
    goto L_2709793;
L_2709793:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27097A3;
L_270979E:
    ecx = (uint32_t)((uint32_t)0x273E02Cu);
L_27097A3:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_27097D5;
    goto L_27097AB;
L_27097AB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x273E02Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E02Eu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x273E030u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x273E032u), (uint16_t)(((uint16_t)eax)));
L_27097D5:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_27097E9;
    goto L_27097DF;
L_27097DF:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_27097EE;
L_27097E9:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
L_27097EE:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2709885;
    goto L_27097F7;
L_27097F7:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2709804u; SPILL(); f_2707CF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x273E034u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270982C;
    goto L_270980F;
L_270980F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_270982C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2709840;
    goto L_2709836;
L_2709836:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709845;
L_2709840:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
L_2709845:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_270986B;
    goto L_270984E;
L_270984E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x273E034u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273E02Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x273E030u), (uint32_t)((uint32_t)0x1FFFFu));
L_270986B:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_270987C;
    goto L_2709872;
L_2709872:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2709881;
L_270987C:
    eax = (uint32_t)((uint32_t)0x273E02Cu);
L_2709881:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_2709885:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27098AEu; SPILL(); f_2707C00(c); RELOAD();
L_27098AE:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2709310;
    goto L_27098BC;
L_27098BC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_27098BE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

