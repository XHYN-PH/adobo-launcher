#include "funcs_vgui2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2814280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2814280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_281435E;
    goto L_2814299;
L_2814299:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_28142C4;
    goto L_28142A1;
L_28142A1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_28142C4;
    goto L_28142A8;
L_28142A8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_28142BD;
    goto L_28142B6;
L_28142B6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_28142BD;
    goto L_28142BA;
L_28142BA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_28142D5;
L_28142BD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_28142D5;
L_28142C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_28142D5:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_28142EB;
    goto L_28142E7;
L_28142E7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2814354;
    goto L_28142EB;
L_28142EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x28142F5u; SPILL(); f_28135E0(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2814320;
    goto L_28142FD;
L_28142FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2814320;
    goto L_2814304;
L_2814304:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2814319;
    goto L_2814312;
L_2814312:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2814319;
    goto L_2814316;
L_2814316:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2814331;
L_2814319:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2814331;
L_2814320:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2814331:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2814346;
    goto L_2814342;
L_2814342:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2814354;
    goto L_2814346;
L_2814346:
    { uint32_t v_ = 0x2845A94u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843380u)); esp -= 4; M32(esp) = 0x2814351u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2814354:
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_281436F;
L_281435E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*4 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
L_281436F:
    ecx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2814394;
    goto L_2814380;
L_2814380:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2814394:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28143A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28143A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A94u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_28143D3;
    goto L_28143B0;
L_28143B0:
    TS32((uint32_t)(0x2858A94u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A94u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2858A90u), (uint32_t)((uint32_t)0x1FFFFu));
L_28143D3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_28143F2;
    goto L_28143E1;
L_28143E1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28143F2:
    eax = (uint32_t)((uint32_t)0x2858A8Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2814400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2814400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A94u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2814433;
    goto L_2814410;
L_2814410:
    TS32((uint32_t)(0x2858A94u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A94u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2858A90u), (uint32_t)((uint32_t)0x1FFFFu));
L_2814433:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2814451;
    goto L_2814441;
L_2814441:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2814451:
    eax = (uint32_t)((uint32_t)0x2858A8Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2814460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2814460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A94u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2814493;
    goto L_2814470;
L_2814470:
    TS32((uint32_t)(0x2858A94u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A94u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x2858A90u), (uint32_t)((uint32_t)0x1FFFFu));
L_2814493:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_28144B2;
    goto L_28144A1;
L_28144A1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28144B2:
    eax = (uint32_t)((uint32_t)0x2858A8Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28144C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28144C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_28145A2;
    goto L_28144E5;
L_28144E5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_28144E6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(((uint16_t)edi));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2814502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2814552;
    goto L_281450C;
L_281450C:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A94u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814533;
    goto L_2814518;
L_2814518:
    TS32((uint32_t)(0x2858A94u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A94u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2858A8Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2858A90u), (uint32_t)((uint32_t)0x1FFFFu));
L_2814533:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2814548;
    goto L_281453D;
L_281453D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2814593;
L_2814548:
    eax = (uint32_t)((uint32_t)0x2858A8Cu);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_2814593;
L_2814552:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A94u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814579;
    goto L_281455E;
L_281455E:
    TS32((uint32_t)(0x2858A94u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A94u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2858A8Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2858A90u), (uint32_t)((uint32_t)0x1FFFFu));
L_2814579:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_281458A;
    goto L_2814583;
L_2814583:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_281458F;
L_281458A:
    eax = (uint32_t)((uint32_t)0x2858A8Cu);
L_281458F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_2814593:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_28144E6;
    goto L_28145A1;
L_28145A1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_28145A2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_28145B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28145B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28145E9;
    goto L_28145C0;
L_28145C0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
    goto L_28145EC;
L_28145E9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_28145EC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2814605;
    goto L_28145F4;
L_28145F4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx*8));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_281460A;
L_2814605:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_281460A:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814635;
    goto L_2814611;
L_2814611:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2814635:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_281464A;
    goto L_2814639;
L_2814639:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_281464F;
L_281464A:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_281464F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebx*8));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A7Cu)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2814698;
    goto L_2814677;
L_2814677:
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A7Cu)) | edx), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(edx));
L_2814698:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28146AE;
    goto L_281469D;
L_281469D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_28146B3;
L_28146AE:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28146B3:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28146D3;
    goto L_28146B8;
L_28146B8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28146C0u; SPILL(); f_2813CB0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_28146D3:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28146F3;
    goto L_28146D8;
L_28146D8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28146E0u; SPILL(); f_2813C50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*8 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_28146F3:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_281473A;
    goto L_28146F8;
L_28146F8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814700u; SPILL(); f_28140F0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2814720;
    goto L_2814707;
L_2814707:
    esp -= 4; M32(esp) = 0x281470Cu; SPILL(); f_2813C50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*8), (uint32_t)(edi));
    goto L_281473D;
L_2814720:
    esp -= 4; M32(esp) = 0x2814725u; SPILL(); f_2813C50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*8 + 0x4u), (uint32_t)(edi));
    goto L_281473D;
L_281473A:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_281473D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*8), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2814759;
    goto L_2814752;
L_2814752:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx + 0x8u), (uint32_t)(edi));
L_2814759:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2814760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2814760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814799;
    goto L_2814770;
L_2814770:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
    goto L_281479C;
L_2814799:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_281479C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_28147B5;
    goto L_28147A4;
L_28147A4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx*8));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_28147BA;
L_28147B5:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28147BA:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28147E4;
    goto L_28147C0;
L_28147C0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28147E4:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_28147F9;
    goto L_28147E8;
L_28147E8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_28147FE;
L_28147F9:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28147FE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx*8));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + edx), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A7Cu)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2814847;
    goto L_2814826;
L_2814826:
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A7Cu)) | edx), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(edx));
L_2814847:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_281485D;
    goto L_281484C;
L_281484C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2814862;
L_281485D:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814862:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2814883;
    goto L_2814868;
L_2814868:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814870u; SPILL(); f_2813D10(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2814883:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28148A3;
    goto L_2814888;
L_2814888:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814890u; SPILL(); f_2813C50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*8 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_28148A3:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_28148EA;
    goto L_28148A8;
L_28148A8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28148B0u; SPILL(); f_2813D70(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28148D1;
    goto L_28148B7;
L_28148B7:
    esp -= 4; M32(esp) = 0x28148BCu; SPILL(); f_2813C50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*8 + 0x4u), (uint32_t)(edi));
    goto L_28148ED;
L_28148D1:
    esp -= 4; M32(esp) = 0x28148D6u; SPILL(); f_2813C50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*8), (uint32_t)(edi));
    goto L_28148ED;
L_28148EA:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_28148ED:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*8 + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_281490A;
    goto L_2814903;
L_2814903:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx + 0x8u), (uint32_t)(edi));
L_281490A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2814910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2814910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_2814DC0;
    goto L_2814922;
L_2814922:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2814929;
L_2814926:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2814929:
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_281495B;
    goto L_2814932;
L_2814932:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
    goto L_281495E;
L_281495B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_281495E:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2814973;
    goto L_2814962;
L_2814962:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_2814978;
L_2814973:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814978:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28149A3;
    goto L_281497F;
L_281497F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28149A3:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_28149B8;
    goto L_28149A7;
L_28149A7:
    esi = (uint32_t)((uint32_t)(ecx*8));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + esi*8));
    goto L_28149BD;
L_28149B8:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28149BD:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2814DBE;
    goto L_28149C7;
L_28149C7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28149EF;
    goto L_28149CB;
L_28149CB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28149EF:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2814A04;
    goto L_28149F3;
L_28149F3:
    ecx = (uint32_t)((uint32_t)(edx*8));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2814A09;
L_2814A04:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814A09:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814A34;
    goto L_2814A10;
L_2814A10:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2814A34:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2814A49;
    goto L_2814A38;
L_2814A38:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi*8));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_2814A4E;
L_2814A49:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814A4E:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2814A59u; SPILL(); f_28140F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2814BF1;
    goto L_2814A67;
L_2814A67:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814A96;
    goto L_2814A6C;
L_2814A6C:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
    goto L_2814A99;
L_2814A96:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2814A99:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2814AB1;
    goto L_2814A9D;
L_2814A9D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2814AB6;
L_2814AB1:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814AB6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814AE3;
    goto L_2814ABE;
L_2814ABE:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2814AE3:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2814AF8;
    goto L_2814AE7;
L_2814AE7:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2814AFD;
L_2814AF8:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814AFD:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2814C8C;
    goto L_2814B07;
L_2814B07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2814B12u; SPILL(); f_2813D70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2814BBC;
    goto L_2814B1A;
L_2814B1A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814B25u; SPILL(); f_28145B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814B57;
    goto L_2814B2E;
L_2814B2E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
    goto L_2814B5A;
L_2814B57:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2814B5A:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2814B6F;
    goto L_2814B5E;
L_2814B5E:
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_2814B74;
L_2814B6F:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814B74:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814B9F;
    goto L_2814B7B;
L_2814B7B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2814B9F:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2814BB4;
    goto L_2814BA3;
L_2814BA3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2814BB9;
L_2814BB4:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814BB9:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2814BBC:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2814BECu; SPILL(); f_2814760(c); RELOAD();
    goto L_2814DB2;
L_2814BF1:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814C20;
    goto L_2814BF6;
L_2814BF6:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
    goto L_2814C23;
L_2814C20:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2814C23:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2814C3B;
    goto L_2814C27;
L_2814C27:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2814C40;
L_2814C3B:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814C40:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814C6C;
    goto L_2814C47;
L_2814C47:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2814C6C:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2814C81;
    goto L_2814C70;
L_2814C70:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_2814C86;
L_2814C81:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814C86:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2814CCD;
    goto L_2814C8C;
L_2814C8C:
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx*8 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_2814DB2;
L_2814CCD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2814CD8u; SPILL(); f_28140F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2814D82;
    goto L_2814CE0;
L_2814CE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814CEBu; SPILL(); f_2814760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814D1D;
    goto L_2814CF4;
L_2814CF4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
    goto L_2814D20;
L_2814D1D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2814D20:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2814D35;
    goto L_2814D24;
L_2814D24:
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_2814D3A;
L_2814D35:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814D3A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2814D65;
    goto L_2814D41;
L_2814D41:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2814D65:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2814D7A;
    goto L_2814D69;
L_2814D69:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_2814D7F;
L_2814D7A:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
L_2814D7F:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2814D82:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi*8));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2814DB2u; SPILL(); f_28145B0(c); RELOAD();
L_2814DB2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_2814926;
    goto L_2814DBE;
L_2814DBE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2814DC0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2814DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2814DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2814EC7;
    goto L_2814DF9;
L_2814DF9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2814E24;
    goto L_2814E01;
L_2814E01:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2814E24;
    goto L_2814E08;
L_2814E08:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2814E1D;
    goto L_2814E16;
L_2814E16:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2814E1D;
    goto L_2814E1A;
L_2814E1A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2814E35;
L_2814E1D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2814E35;
L_2814E24:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2814E35:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2814E4B;
    goto L_2814E47;
L_2814E47:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2814EB4;
    goto L_2814E4B;
L_2814E4B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2814E55u; SPILL(); f_2813700(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2814E80;
    goto L_2814E5D;
L_2814E5D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2814E80;
    goto L_2814E64;
L_2814E64:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2814E79;
    goto L_2814E72;
L_2814E72:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_2814E79;
    goto L_2814E76;
L_2814E76:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2814E91;
L_2814E79:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2814E91;
L_2814E80:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_2814E91:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2814EA6;
    goto L_2814EA2;
L_2814EA2:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2814EB4;
    goto L_2814EA6;
L_2814EA6:
    { uint32_t v_ = 0x2845A94u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843380u)); esp -= 4; M32(esp) = 0x2814EB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2814EB4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2814EC7:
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

void f_2814EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2814EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2814EF1u; SPILL(); f_2813F90(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814EFCu; SPILL(); f_2813F30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2814F1Cu; SPILL(); f_2813F30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2814F3C;
    goto L_2814F26;
L_2814F26:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814F2Eu; SPILL(); f_2813F30(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2814F3C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2814F5E;
    goto L_2814F46;
L_2814F46:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814F4Eu; SPILL(); f_2813690(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_2814F5E:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2814FA8;
    goto L_2814F64;
L_2814F64:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814F6Cu; SPILL(); f_2813690(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814F77u; SPILL(); f_2813F30(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2814F93;
    goto L_2814F7F;
L_2814F7F:
    esp -= 4; M32(esp) = 0x2814F84u; SPILL(); f_2813690(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4), (uint16_t)(((uint16_t)edi)));
    goto L_2814FAC;
L_2814F93:
    esp -= 4; M32(esp) = 0x2814F98u; SPILL(); f_2813690(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2814FAC;
L_2814FA8:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2814FAC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*4), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2814FCD;
    goto L_2814FC2;
L_2814FC2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2814FCD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2814FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2814FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2814FF1u; SPILL(); f_2813F30(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2814FFCu; SPILL(); f_2813F90(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x281501Bu; SPILL(); f_2813F90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_281503B;
    goto L_2815025;
L_2815025:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x281502Du; SPILL(); f_2813F90(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_281503B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_281505D;
    goto L_2815045;
L_2815045:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x281504Du; SPILL(); f_2813690(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_281505D:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_28150A7;
    goto L_2815063;
L_2815063:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x281506Bu; SPILL(); f_2813690(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2815076u; SPILL(); f_2813F90(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2815093;
    goto L_281507E;
L_281507E:
    esp -= 4; M32(esp) = 0x2815083u; SPILL(); f_2813690(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_28150AB;
L_2815093:
    esp -= 4; M32(esp) = 0x2815098u; SPILL(); f_2813690(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(edx + ecx*4), (uint16_t)(((uint16_t)edi)));
    goto L_28150AB;
L_28150A7:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_28150AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS16((uint32_t)(ecx + eax*4 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_28150CD;
    goto L_28150C2;
L_28150C2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_28150CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28150E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28150E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x28150F1u; SPILL(); f_2814460(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28150FCu; SPILL(); f_2814400(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2815118u; SPILL(); f_2814400(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2815137;
    goto L_2815122;
L_2815122:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x281512Au; SPILL(); f_2814400(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2815137:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2815158;
    goto L_2815141;
L_2815141:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2815149u; SPILL(); f_28143A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2815158:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_28151A0;
    goto L_281515E;
L_281515E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2815166u; SPILL(); f_28143A0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2815171u; SPILL(); f_2814400(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_281518C;
    goto L_2815179;
L_2815179:
    esp -= 4; M32(esp) = 0x281517Eu; SPILL(); f_28143A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_28151A4;
L_281518C:
    esp -= 4; M32(esp) = 0x2815191u; SPILL(); f_28143A0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_28151A4;
L_28151A0:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_28151A4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_28151C4;
    goto L_28151B9;
L_28151B9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_28151C4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28151D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28151D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x28151E1u; SPILL(); f_2814400(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28151ECu; SPILL(); f_2814460(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2815207u; SPILL(); f_2814460(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2815226;
    goto L_2815211;
L_2815211:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2815219u; SPILL(); f_2814460(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_2815226:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2815247;
    goto L_2815230;
L_2815230:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2815238u; SPILL(); f_28143A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_2815247:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_281528F;
    goto L_281524D;
L_281524D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2815255u; SPILL(); f_28143A0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2815260u; SPILL(); f_2814460(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_281527C;
    goto L_2815268;
L_2815268:
    esp -= 4; M32(esp) = 0x281526Du; SPILL(); f_28143A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_2815293;
L_281527C:
    esp -= 4; M32(esp) = 0x2815281u; SPILL(); f_28143A0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_2815293;
L_281528F:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_2815293:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_28152B4;
    goto L_28152A9;
L_28152A9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_28152B4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28152C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28152C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_28153AD;
    goto L_28152D3;
L_28152D3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_28152D4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(edi*8));
    esi = (uint32_t)(sub32(esi, edi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x28152F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2815340;
    goto L_28152FA;
L_28152FA:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A7Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815328;
    goto L_2815303;
L_2815303:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A7Cu)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(eax));
L_2815328:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2815337;
    goto L_281532D;
L_281532D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_281539B;
L_2815337:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_281539B;
L_2815340:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2815350u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28153A4;
    goto L_2815357;
L_2815357:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A7Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815385;
    goto L_2815360;
L_2815360:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A7Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(ecx));
    goto L_2815388;
L_2815385:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2815388:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2815393;
    goto L_281538C;
L_281538C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_2815398;
L_2815393:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815398:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_281539B:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_28152D4;
    goto L_28153A4;
L_28153A4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28153AD:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28153C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28153C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_28153D6:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_28153FA;
    goto L_28153DA;
L_28153DA:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(ecx));
L_28153FA:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2815414;
    goto L_28153FE;
L_28153FE:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_2815419;
L_2815414:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815419:
    (void)sub32(TL32((uint32_t)(edx)), esi, &f);
    if (f.zf) goto L_2815467;
    goto L_281541D;
L_281541D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2815441;
    goto L_2815421;
L_2815421:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(ecx));
L_2815441:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_281545B;
    goto L_2815445;
L_2815445:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_28153D6;
L_281545B:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_28153D6;
L_2815467:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2815470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2815470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A7Cu)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    if (!f.zf) goto L_28154A8;
    goto L_2815481;
L_2815481:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A7Cu)) | eax), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(eax));
    goto L_28154AB;
L_28154A8:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_28154AB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_28154C3;
    goto L_28154B2;
L_28154B2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_28154C8;
L_28154C3:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
L_28154C8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (f.zf) goto L_281557C;
    goto L_28154D4;
L_28154D4:
    esp -= 4; M32(esp) = 0x28154D9u; SPILL(); f_2813D10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
L_28154E0:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_281550A;
    goto L_28154E5;
L_28154E5:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_281550A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_281551F;
    goto L_281550E;
L_281550E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_2815524;
L_281551F:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815524:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_28155E5;
    goto L_281552C;
L_281552C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815556;
    goto L_2815531;
L_2815531:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(esi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815556:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2815570;
    goto L_281555A;
L_281555A:
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_28154E0;
L_2815570:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_28154E0;
L_281557C:
    esp -= 4; M32(esp) = 0x2815581u; SPILL(); f_2813C50(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x281558Bu; SPILL(); f_2813D70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28155E3;
    goto L_281558F;
L_281558F:
L_2815590:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_28155E3;
    goto L_2815599;
L_2815599:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A7Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28155C4;
    goto L_28155A2;
L_28155A2:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A7Cu)) | eax), &f)));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(edi));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(eax));
L_28155C4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi*8));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x28155DFu; SPILL(); f_2813D70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2815590;
    goto L_28155E3;
L_28155E3:
    eax = (uint32_t)(esi);
L_28155E5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28155F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28155F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_28156E1;
    goto L_2815609;
L_2815609:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2815610:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x281562Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2815674;
    goto L_2815631;
L_2815631:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A88u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815655;
    goto L_281563A;
L_281563A:
    TS32((uint32_t)(0x2858A88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A88u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2858A80u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2858A84u), (uint32_t)((uint32_t)0x1FFFFu));
L_2815655:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_281566A;
    goto L_281565F;
L_281565F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_28156C9;
L_281566A:
    eax = (uint32_t)((uint32_t)0x2858A80u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_28156C9;
L_2815674:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2815684u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28156D7;
    goto L_281568B;
L_281568B:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A88u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28156AF;
    goto L_2815694;
L_2815694:
    TS32((uint32_t)(0x2858A88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A88u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2858A80u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2858A84u), (uint32_t)((uint32_t)0x1FFFFu));
L_28156AF:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_28156C0;
    goto L_28156B9;
L_28156B9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_28156C5;
L_28156C0:
    eax = (uint32_t)((uint32_t)0x2858A80u);
L_28156C5:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_28156C9:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2815610;
    goto L_28156D7;
L_28156D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28156E1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28156F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28156F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_28157DD;
    goto L_2815709;
L_2815709:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_2815710:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2815726u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2815770;
    goto L_281572D;
L_281572D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A94u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815751;
    goto L_2815736;
L_2815736:
    TS32((uint32_t)(0x2858A94u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A94u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2858A8Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2858A90u), (uint32_t)((uint32_t)0x1FFFFu));
L_2815751:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2815766;
    goto L_281575B;
L_281575B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_28157C5;
L_2815766:
    eax = (uint32_t)((uint32_t)0x2858A8Cu);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_28157C5;
L_2815770:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2815780u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_28157D3;
    goto L_2815787;
L_2815787:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A94u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28157AB;
    goto L_2815790;
L_2815790:
    TS32((uint32_t)(0x2858A94u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A94u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x2858A8Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2858A90u), (uint32_t)((uint32_t)0x1FFFFu));
L_28157AB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_28157BC;
    goto L_28157B5;
L_28157B5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_28157C1;
L_28157BC:
    eax = (uint32_t)((uint32_t)0x2858A8Cu);
L_28157C1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_28157C5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2815710;
    goto L_28157D3;
L_28157D3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_28157DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28157F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28157F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_281589A;
    goto L_2815809;
L_2815809:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2815892;
    goto L_2815820;
L_2815820:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2815821:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2815862;
    goto L_2815828;
L_2815828:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2815862;
    goto L_281582D;
L_281582D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2815862;
    goto L_2815832;
L_2815832:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x281583Du; SPILL(); f_2814400(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2815862;
    goto L_2815847;
L_2815847:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2815862:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2815891;
    goto L_281586B;
L_281586B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_281587E;
    goto L_2815876;
L_2815876:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2815883;
    goto L_281587E;
L_281587E:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2815883:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2815821;
    goto L_2815891;
L_2815891:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2815892:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_281589A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28158A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28158A0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x2858A94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_28158B0:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28158E4;
    goto L_28158B5;
L_28158B5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A90u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A94u), (uint32_t)(ebx));
    TS16((uint32_t)(0x2858A92u), (uint16_t)(((uint16_t)edx)));
L_28158E4:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_28158F9;
    goto L_28158EE;
L_28158EE:
    edx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_28158FE;
L_28158F9:
    edx = (uint32_t)((uint32_t)0x2858A8Cu);
L_28158FE:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_281595E;
    goto L_2815908;
L_2815908:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815939;
    goto L_281590D;
L_281590D:
    edx = (uint32_t)(esi);
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A90u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A94u), (uint32_t)(ebx));
    TS16((uint32_t)(0x2858A92u), (uint16_t)(((uint16_t)edx)));
L_2815939:
    edx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2815951;
    goto L_2815940;
L_2815940:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_28158B0;
L_2815951:
    eax = (uint32_t)((uint32_t)0x2858A8Cu);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_28158B0;
L_281595E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2815970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2815970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2815980u; SPILL(); f_2814460(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_2815A52;
    goto L_2815991;
L_2815991:
    esp -= 4; M32(esp) = 0x2815996u; SPILL(); f_2814460(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2858A94u)));
    eax = (uint32_t)(((uint16_t)eax));
L_28159A0:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28159D4;
    goto L_28159A5;
L_28159A5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2858A90u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A94u), (uint32_t)(edx));
    TS16((uint32_t)(0x2858A92u), (uint16_t)(((uint16_t)ecx)));
L_28159D4:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_28159E9;
    goto L_28159DE;
L_28159DE:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_28159EE;
L_28159E9:
    ecx = (uint32_t)((uint32_t)0x2858A8Cu);
L_28159EE:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_2815B50;
    goto L_28159FC;
L_28159FC:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815A2D;
    goto L_2815A01;
L_2815A01:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2858A90u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A94u), (uint32_t)(edx));
    TS16((uint32_t)(0x2858A92u), (uint16_t)(((uint16_t)ecx)));
L_2815A2D:
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2815A45;
    goto L_2815A34;
L_2815A34:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_28159A0;
L_2815A45:
    eax = (uint32_t)((uint32_t)0x2858A8Cu);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_28159A0;
L_2815A52:
    esp -= 4; M32(esp) = 0x2815A57u; SPILL(); f_28143A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2858A94u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2815A61:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815A95;
    goto L_2815A66;
L_2815A66:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2858A90u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A94u), (uint32_t)(edx));
    TS16((uint32_t)(0x2858A92u), (uint16_t)(((uint16_t)ecx)));
L_2815A95:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2815AAA;
    goto L_2815A9F;
L_2815A9F:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2815AAF;
L_2815AAA:
    ecx = (uint32_t)((uint32_t)0x2858A8Cu);
L_2815AAF:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815AE7;
    goto L_2815AB8;
L_2815AB8:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2858A90u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A94u), (uint32_t)(edx));
    TS16((uint32_t)(0x2858A92u), (uint16_t)(((uint16_t)ebx)));
L_2815AE7:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2815AF9;
    goto L_2815AF1;
L_2815AF1:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_2815AFE;
L_2815AF9:
    ecx = (uint32_t)((uint32_t)0x2858A8Cu);
L_2815AFE:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2815B4F;
    goto L_2815B04;
L_2815B04:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2815B4F;
    goto L_2815B0E;
L_2815B0E:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815B3D;
    goto L_2815B13;
L_2815B13:
    TS16((uint32_t)(0x2858A8Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2858A8Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x2858A90u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A94u), (uint32_t)(edx));
    TS16((uint32_t)(0x2858A92u), (uint16_t)(((uint16_t)ecx)));
L_2815B3D:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    goto L_2815A61;
L_2815B4F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2815B50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2815B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2815B60:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2815BE6;
    goto L_2815B6B;
L_2815B6B:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2815BD7;
    goto L_2815B7C;
L_2815B7C:
    esp = (uint32_t)((uint32_t)(esp));
L_2815B80:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2815BC0;
    goto L_2815B84;
L_2815B84:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2815BC0;
    goto L_2815B89;
L_2815B89:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2815BC0;
    goto L_2815B8D;
L_2815B8D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2815B95u; SPILL(); f_2813CB0(c); RELOAD();
    (void)sub32(eax, esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2815BC0;
    goto L_2815B9E;
L_2815B9E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi*8));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + edx), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_2815BC0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_2815BD7;
    goto L_2815BC7;
L_2815BC7:
    esi = (uint32_t)(inc32(esi, &f));
    if (f.sf) goto L_2815BCF;
    goto L_2815BCA;
L_2815BCA:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2815BD2;
    goto L_2815BCF;
L_2815BCF:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_2815BD2:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2815B80;
    goto L_2815BD7;
L_2815BD7:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2815BE6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2815BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2815BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi*8));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2815C54;
    goto L_2815C25;
L_2815C25:
    eax = (uint32_t)((uint32_t)(edx*8));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_2815C45;
    goto L_2815C37;
L_2815C37:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*8), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2815C40u; SPILL(); f_2814910(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2815C45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2815C4Fu; SPILL(); f_2814910(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2815C54:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2815C5Du; SPILL(); f_2814910(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2815C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2815C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_28167A6;
    goto L_2815C82;
L_2815C82:
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)((uint32_t)(esp));
L_2815C90:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815CB8;
    goto L_2815C94;
L_2815C94:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815CB8:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_2815CCD;
    goto L_2815CBC;
L_2815CBC:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_2815CD2;
L_2815CCD:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815CD2:
    edi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), edi, &f);
    if (!f.zf) goto L_28167A4;
    goto L_2815CE0;
L_2815CE0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815D03;
    goto L_2815CE4;
L_2815CE4:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(edi));
L_2815D03:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_2815D18;
    goto L_2815D07;
L_2815D07:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_2815D1D;
L_2815D18:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815D1D:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815D48;
    goto L_2815D24;
L_2815D24:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815D48:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2815D60;
    goto L_2815D4C;
L_2815D4C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2815D65;
L_2815D60:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815D65:
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2816280;
    goto L_2815D6D;
L_2815D6D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815D95;
    goto L_2815D71;
L_2815D71:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815D95:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2815DAA;
    goto L_2815D99;
L_2815D99:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2815DAF;
L_2815DAA:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815DAF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815DDA;
    goto L_2815DB6;
L_2815DB6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815DDA:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2815DF2;
    goto L_2815DDE;
L_2815DDE:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2815DF7;
L_2815DF2:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815DF7:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2815EC3;
    goto L_2815E01;
L_2815E01:
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2815E31u; SPILL(); f_28145B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815E5E;
    goto L_2815E3A;
L_2815E3A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815E5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2815E76;
    goto L_2815E65;
L_2815E65:
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2815E7B;
L_2815E76:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815E7B:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815EA6;
    goto L_2815E82;
L_2815E82:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815EA6:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2815EBB;
    goto L_2815EAA;
L_2815EAA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2815EC0;
L_2815EBB:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815EC0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_2815EC3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815EEB;
    goto L_2815EC7;
L_2815EC7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815EEB:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2815F03;
    goto L_2815EEF;
L_2815EEF:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2815F08;
L_2815F03:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815F08:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815F32;
    goto L_2815F0E;
L_2815F0E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815F32:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_2815F4A;
    goto L_2815F36;
L_2815F36:
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2815F4F;
L_2815F4A:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815F4F:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2816010;
    goto L_2815F59;
L_2815F59:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815F81;
    goto L_2815F5D;
L_2815F5D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815F81:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2815F99;
    goto L_2815F85;
L_2815F85:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2815F9E;
L_2815F99:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815F9E:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2815FC9;
    goto L_2815FA5;
L_2815FA5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2815FC9:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_2815FE1;
    goto L_2815FCD;
L_2815FCD:
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2815FE6;
L_2815FE1:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2815FE6:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2816010;
    goto L_2815FEC;
L_2815FEC:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_281651A;
    goto L_2815FF4;
L_2815FF4:
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_2816791;
L_2816010:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816038;
    goto L_2816014;
L_2816014:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2816038:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2816050;
    goto L_281603C;
L_281603C:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2816055;
L_2816050:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2816055:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816080;
    goto L_281605C;
L_281605C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2816080:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_2816098;
    goto L_2816084;
L_2816084:
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_281609D;
L_2816098:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_281609D:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_28161A9;
    goto L_28160A7;
L_28160A7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28160CF;
    goto L_28160AB;
L_28160AB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28160CF:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_28160E4;
    goto L_28160D3;
L_28160D3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    goto L_28160E9;
L_28160E4:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
L_28160E9:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x281611Cu; SPILL(); f_2814760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816144;
    goto L_2816125;
L_2816125:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(edi));
L_2816144:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_281615C;
    goto L_281614B;
L_281614B:
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2816161;
L_281615C:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2816161:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_281618C;
    goto L_2816168;
L_2816168:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_281618C:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_28161A1;
    goto L_2816190;
L_2816190:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_28161A6;
L_28161A1:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28161A6:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_28161A9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28161D1;
    goto L_28161AD;
L_28161AD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28161D1:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_28161E6;
    goto L_28161D5;
L_28161D5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_28161EB;
L_28161E6:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28161EB:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebx + eax + 0xCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx + edx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A7Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816249;
    goto L_2816221;
L_2816221:
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A7Cu)) | edx), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(edx));
    goto L_281624C;
L_2816249:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_281624C:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2816257;
    goto L_2816250;
L_2816250:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_281625C;
L_2816257:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_281625C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x281627Bu; SPILL(); f_28145B0(c); RELOAD();
    goto L_281678B;
L_2816280:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28162A8;
    goto L_2816284;
L_2816284:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28162A8:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_28162BD;
    goto L_28162AC;
L_28162AC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_28162C2;
L_28162BD:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28162C2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28162EC;
    goto L_28162C8;
L_28162C8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28162EC:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2816304;
    goto L_28162F0;
L_28162F0:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2816309;
L_2816304:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2816309:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_28163D4;
    goto L_2816313;
L_2816313:
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2816343u; SPILL(); f_2814760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816370;
    goto L_281634C;
L_281634C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2816370:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2816388;
    goto L_2816377;
L_2816377:
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_281638D;
L_2816388:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_281638D:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28163B8;
    goto L_2816394;
L_2816394:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28163B8:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_28163CD;
    goto L_28163BC;
L_28163BC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_28163D2;
L_28163CD:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28163D2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_28163D4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28163FC;
    goto L_28163D8;
L_28163D8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28163FC:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2816414;
    goto L_2816400;
L_2816400:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2816419;
L_2816414:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2816419:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816444;
    goto L_2816420;
L_2816420:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2816444:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_281645C;
    goto L_2816448;
L_2816448:
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2816461;
L_281645C:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2816461:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2816522;
    goto L_281646B;
L_281646B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816493;
    goto L_281646F;
L_281646F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2816493:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_28164AB;
    goto L_2816497;
L_2816497:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28164B0;
L_28164AB:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28164B0:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28164DA;
    goto L_28164B6;
L_28164B6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28164DA:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_28164F2;
    goto L_28164DE;
L_28164DE:
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28164F7;
L_28164F2:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28164F7:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2816522;
    goto L_28164FD;
L_28164FD:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_281651A;
    goto L_2816501;
L_2816501:
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
L_281651A:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_2816796;
L_2816522:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_281654A;
    goto L_2816526;
L_2816526:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_281654A:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2816562;
    goto L_281654E;
L_281654E:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2816567;
L_2816562:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2816567:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816591;
    goto L_281656D;
L_281656D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_2816591:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_28165A9;
    goto L_2816595;
L_2816595:
    ebx = (uint32_t)((uint32_t)(edx*8));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + ebx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28165AE;
L_28165A9:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28165AE:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_28166BA;
    goto L_28165B8;
L_28165B8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28165E0;
    goto L_28165BC;
L_28165BC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28165E0:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_28165F5;
    goto L_28165E4;
L_28165E4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    goto L_28165FA;
L_28165F5:
    eax = (uint32_t)((uint32_t)0x2858A6Cu);
L_28165FA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x281662Eu; SPILL(); f_28145B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816656;
    goto L_2816637;
L_2816637:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(edi));
L_2816656:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_281666E;
    goto L_281665D;
L_281665D:
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_2816673;
L_281666E:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_2816673:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_281669E;
    goto L_281667A;
L_281667A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_281669E:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_28166B3;
    goto L_28166A2;
L_28166A2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_28166B8;
L_28166B3:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28166B8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_28166BA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28166E2;
    goto L_28166BE;
L_28166BE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)((uint32_t)0x1u));
L_28166E2:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_28166F7;
    goto L_28166E6;
L_28166E6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edx = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_28166FC;
L_28166F7:
    edx = (uint32_t)((uint32_t)0x2858A6Cu);
L_28166FC:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + ebx + 0xCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    TS32((uint32_t)(ebx + edx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2858A7Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_281675A;
    goto L_2816732;
L_2816732:
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2858A7Cu)) | edx), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2858A6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A70u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A74u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2858A78u), (uint32_t)(edx));
    goto L_281675D;
L_281675A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_281675D:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2816768;
    goto L_2816761;
L_2816761:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_281676D;
L_2816768:
    ecx = (uint32_t)((uint32_t)0x2858A6Cu);
L_281676D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x281678Bu; SPILL(); f_2814760(c); RELOAD();
L_281678B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_2816791:
    eax = (uint32_t)(TL32((uint32_t)(0x2858A7Cu)));
L_2816796:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2815C90;
    goto L_28167A4;
L_28167A4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_28167A6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx*8));
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_28167C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28167C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_281686D;
    goto L_28167D9;
L_28167D9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2816865;
    goto L_28167F0;
L_28167F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_28167F1:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2816835;
    goto L_28167F8;
L_28167F8:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2816835;
    goto L_28167FD;
L_28167FD:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2816835;
    goto L_2816802;
L_2816802:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x281680Du; SPILL(); f_2813F30(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2816835;
    goto L_2816817;
L_2816817:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_2816835:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2816864;
    goto L_281683E;
L_281683E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2816851;
    goto L_2816849;
L_2816849:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2816856;
    goto L_2816851;
L_2816851:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_2816856:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_28167F1;
    goto L_2816864;
L_2816864:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2816865:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_281686D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2816880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2816880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2816E0C;
    goto L_2816895;
L_2816895:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2816896:
    eax = (uint32_t)(TL32((uint32_t)(0x2858A88u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28168BB;
    goto L_281689F;
L_281689F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A80u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2858A84u), (uint32_t)((uint32_t)0x1FFFFu));
L_28168BB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_28168D3;
    goto L_28168C5;
L_28168C5:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_28168D8;
L_28168D3:
    ecx = (uint32_t)((uint32_t)0x2858A80u);
L_28168D8:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_281690E;
    goto L_28168E0;
L_28168E0:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)edx)));
L_281690E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2816923;
    goto L_2816918;
L_2816918:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2816928;
L_2816923:
    ecx = (uint32_t)((uint32_t)0x2858A80u);
L_2816928:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2816E0B;
    goto L_2816933;
L_2816933:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816953;
    goto L_2816937;
L_2816937:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A80u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2858A84u), (uint32_t)((uint32_t)0x1FFFFu));
L_2816953:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_281696B;
    goto L_281695D;
L_281695D:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2816970;
L_281696B:
    ecx = (uint32_t)((uint32_t)0x2858A80u);
L_2816970:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816997;
    goto L_281697B;
L_281697B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS32((uint32_t)(0x2858A80u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2858A84u), (uint32_t)((uint32_t)0x1FFFFu));
L_2816997:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_28169AF;
    goto L_28169A1;
L_28169A1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_28169B4;
L_28169AF:
    ecx = (uint32_t)((uint32_t)0x2858A80u);
L_28169B4:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28169EA;
    goto L_28169BC;
L_28169BC:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)edx)));
L_28169EA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_2816A02;
    goto L_28169F4;
L_28169F4:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2816A07;
L_2816A02:
    edx = (uint32_t)((uint32_t)0x2858A80u);
L_2816A07:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816A3D;
    goto L_2816A0F;
L_2816A0F:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)ebx)));
L_2816A3D:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2816A52;
    goto L_2816A47;
L_2816A47:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2816A57;
L_2816A52:
    edx = (uint32_t)((uint32_t)0x2858A80u);
L_2816A57:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2816C26;
    goto L_2816A60;
L_2816A60:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816A92;
    goto L_2816A64;
L_2816A64:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)edx)));
L_2816A92:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2816AA9;
    goto L_2816A9C;
L_2816A9C:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2816AAE;
L_2816AA9:
    edx = (uint32_t)((uint32_t)0x2858A80u);
L_2816AAE:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816AE7;
    goto L_2816AB9;
L_2816AB9:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)ebx)));
L_2816AE7:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2816B02;
    goto L_2816AF1;
L_2816AF1:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    ebx = (uint32_t)((uint32_t)(ebx + edx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2816B07;
L_2816B02:
    ebx = (uint32_t)((uint32_t)0x2858A80u);
L_2816B07:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2816B29;
    goto L_2816B0E;
L_2816B0E:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(((uint16_t)edx));
    goto L_2816CE4;
L_2816B29:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816B5B;
    goto L_2816B2D;
L_2816B2D:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)edx)));
L_2816B5B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2816B79;
    goto L_2816B68;
L_2816B68:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2816B7E;
L_2816B79:
    edx = (uint32_t)((uint32_t)0x2858A80u);
L_2816B7E:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816BB0;
    goto L_2816B86;
L_2816B86:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)eax)));
L_2816BB0:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2816BC7;
    goto L_2816BBA;
L_2816BBA:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2816BCC;
L_2816BC7:
    eax = (uint32_t)((uint32_t)0x2858A80u);
L_2816BCC:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2816BF6;
    goto L_2816BD2;
L_2816BD2:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2816BE0u; SPILL(); f_2814EE0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2816BE8u; SPILL(); f_2813690(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2816BF3u; SPILL(); f_2813690(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_2816BF6:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2816C21u; SPILL(); f_2814FE0(c); RELOAD();
    goto L_2816E01;
L_2816C26:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816C58;
    goto L_2816C2A;
L_2816C2A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)edx)));
L_2816C58:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2816C6F;
    goto L_2816C62;
L_2816C62:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_2816C74;
L_2816C6F:
    edx = (uint32_t)((uint32_t)0x2858A80u);
L_2816C74:
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816CA9;
    goto L_2816C7B;
L_2816C7B:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)ebx)));
L_2816CA9:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2816CC3;
    goto L_2816CB3;
L_2816CB3:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(edi + edi*4));
    ebx = (uint32_t)((uint32_t)(ebx + edi*4));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2816CC8;
L_2816CC3:
    ebx = (uint32_t)((uint32_t)0x2858A80u);
L_2816CC8:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_2816D0A;
    goto L_2816CCF;
L_2816CCF:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(edx);
L_2816CE4:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_2816E01;
L_2816D0A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816D3C;
    goto L_2816D0E;
L_2816D0E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)edx)));
L_2816D3C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_2816D5A;
    goto L_2816D49;
L_2816D49:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2816D5F;
L_2816D5A:
    edx = (uint32_t)((uint32_t)0x2858A80u);
L_2816D5F:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2816D91;
    goto L_2816D67;
L_2816D67:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2858A88u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x2858A80u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2858A82u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x2858A84u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x2858A86u), (uint16_t)(((uint16_t)eax)));
L_2816D91:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2816DA8;
    goto L_2816D9B;
L_2816D9B:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2816DAD;
L_2816DA8:
    eax = (uint32_t)((uint32_t)0x2858A80u);
L_2816DAD:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2816DD6;
    goto L_2816DB2;
L_2816DB2:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2816DC0u; SPILL(); f_2814FE0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2816DC8u; SPILL(); f_2813690(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2816DD3u; SPILL(); f_2813690(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_2816DD6:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x2816E01u; SPILL(); f_2814EE0(c); RELOAD();
L_2816E01:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_2816896;
    goto L_2816E0B;
L_2816E0B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2816E0C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edx + ecx*4 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

