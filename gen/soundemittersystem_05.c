#include "funcs_soundemittersystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2606590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2606590:
    (void)sub32(TL32((uint32_t)(0x2622B44u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_26065AB;
    goto L_2606599;
L_2606599:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_26065AB;
    goto L_260659F;
L_260659F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26065A8u; SPILL(); f_260DE60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_26065AB:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_26065C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26065C0:
    (void)sub32(TL32((uint32_t)(0x2622B44u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_26065D4;
    goto L_26065C9;
L_26065C9:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_26065D4;
    goto L_26065CF;
L_26065CF:
    goto L_260DF10;
L_26065D4:
    esp += 4; SPILL(); return;
L_260DF10:
    ecx = (uint32_t)(TL32((uint32_t)(0x2622B44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_260DF55;
    goto L_260DF1A;
L_260DF1A:
    (void)sub8(TL8((uint32_t)(0x2623FC4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_260DF55;
    goto L_260DF23;
L_260DF23:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x2620574u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x260DF31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2622B44u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x2620574u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x260DF44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2620574u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(0x2623FC4u), (uint8_t)((uint8_t)0x0u));
L_260DF55:
    esp += 4; SPILL(); return;
}

void f_26065E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26065E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2606613;
    goto L_26065F0;
L_26065F0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_260660C;
    goto L_26065F6;
L_26065F6:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2606606u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_260660C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2606613:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_260663F;
    goto L_260661E;
L_260661E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2606638;
    goto L_2606622;
L_2606622:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2606632u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2606638:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_260663F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2606650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2606650:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2606683;
    goto L_2606660;
L_2606660:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_260667C;
    goto L_2606666;
L_2606666:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2606676u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_260667C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2606683:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_26066AF;
    goto L_260668E;
L_260668E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26066A8;
    goto L_2606692;
L_2606692:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26066A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_26066A8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_26066AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2606720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2606720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(eax + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2606784;
    goto L_2606755;
L_2606755:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2606773;
    goto L_2606763;
L_2606763:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x260676Du; SPILL(); f_2604C60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2606773:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x260677Eu; SPILL(); f_2604C60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2606784:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x260678Eu; SPILL(); f_2604C60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_26067A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26067A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2606A4A;
    goto L_26067BB;
L_26067BB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26067C1u; SPILL(); f_26037D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2606880;
    goto L_26067CF;
L_26067CF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26067D7u; SPILL(); f_2603830(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2606880;
    goto L_26067E5;
L_26067E5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26067EDu; SPILL(); f_2603830(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2621F68u)));
    edi = (uint32_t)(((uint16_t)eax));
L_26067F6:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2606818;
    goto L_26067FB;
L_26067FB:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_2606818:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_260682D;
    goto L_2606822;
L_2606822:
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_2606832;
L_260682D:
    eax = (uint32_t)((uint32_t)0x2621F60u);
L_2606832:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (f.zf) goto L_2606883;
    goto L_260683C;
L_260683C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_260685E;
    goto L_2606841;
L_2606841:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2621F68u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2621F60u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x2621F64u), (uint32_t)((uint32_t)0x1FFFFu));
L_260685E:
    eax = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2606873;
    goto L_2606865;
L_2606865:
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_26067F6;
L_2606873:
    eax = (uint32_t)((uint32_t)0x2621F60u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_26067F6;
L_2606880:
    edi = (uint32_t)(((uint16_t)edi));
L_2606883:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260688Cu; SPILL(); f_26037D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_26068A6;
    goto L_2606899;
L_2606899:
    esp -= 4; M32(esp) = 0x260689Eu; SPILL(); f_26037D0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_26068B3;
L_26068A6:
    esp -= 4; M32(esp) = 0x26068ABu; SPILL(); f_2603830(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ebx = (uint32_t)(edx);
L_26068B3:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_26068D5;
    goto L_26068BD;
L_26068BD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26068C5u; SPILL(); f_2603120(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_26068D5:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_260691D;
    goto L_26068DB;
L_26068DB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26068E3u; SPILL(); f_2603120(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26068EEu; SPILL(); f_26037D0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_2606909;
    goto L_26068F6;
L_26068F6:
    esp -= 4; M32(esp) = 0x26068FBu; SPILL(); f_2603120(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    goto L_2606921;
L_2606909:
    esp -= 4; M32(esp) = 0x260690Eu; SPILL(); f_2603120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    goto L_2606921;
L_260691D:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)ebx)));
L_2606921:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2606929u; SPILL(); f_2603180(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2606A31;
    goto L_2606938;
L_2606938:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2606940u; SPILL(); f_2603120(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(((uint16_t)edi));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    TS16((uint32_t)(edx + ebx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260695Bu; SPILL(); f_2603830(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ecx + ebx*8 + 0x2u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2606971u; SPILL(); f_26037D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ecx + ebx*8), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_26069C9;
    goto L_2606984;
L_2606984:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260698Cu; SPILL(); f_2603120(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2606997u; SPILL(); f_26037D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(esi);
    if (!f.zf) goto L_26069B5;
    goto L_26069A2;
L_26069A2:
    esp -= 4; M32(esp) = 0x26069A7u; SPILL(); f_2603120(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_26069CD;
L_26069B5:
    esp -= 4; M32(esp) = 0x26069BAu; SPILL(); f_2603120(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_26069CD;
L_26069C9:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_26069CD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26069D5u; SPILL(); f_26037D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_26069F4;
    goto L_26069DF;
L_26069DF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26069E7u; SPILL(); f_26037D0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_26069F4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26069FCu; SPILL(); f_2603830(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2606A1B;
    goto L_2606A06;
L_2606A06:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2606A0Eu; SPILL(); f_2603830(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
L_2606A1B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2606A26u; SPILL(); f_2603180(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + ebx*8 + 0x6u), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2606A31:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2606A49;
    goto L_2606A3B;
L_2606A3B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2606A49;
    goto L_2606A41;
L_2606A41:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2606A49u; SPILL(); f_2605250(c); RELOAD();
L_2606A49:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2606A4A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2606A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2606A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2606B5D;
    goto L_2606A73;
L_2606A73:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2606B41;
    goto L_2606A96;
L_2606A96:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_2606AA8;
L_2606AA5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2606AA8:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_2606B06;
    goto L_2606AB1;
L_2606AB1:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_2606B06;
    goto L_2606ABA;
L_2606ABA:
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    edi = (uint32_t)(esi);
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2606AD5;
    goto L_2606AC3;
L_2606AC3:
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x2606ACFu; SPILL(); f_26031E0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_2606AD5:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2606AFA;
    goto L_2606AE5;
L_2606AE5:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606AF7u; SPILL(); f_26092B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2606AFA:
    eax = (uint32_t)((uint32_t)(ebx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2606B06;
    goto L_2606B01;
L_2606B01:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2606B06:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2606AA5;
    goto L_2606B1D;
L_2606B1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2606B41;
    goto L_2606B22;
L_2606B22:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2606B41;
    goto L_2606B28;
L_2606B28:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(edi);
L_2606B30:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_2606B3B;
    goto L_2606B38;
L_2606B38:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
L_2606B3B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2606B30;
    goto L_2606B41;
L_2606B41:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2606B5B;
    goto L_2606B47;
L_2606B47:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2606B5B;
    goto L_2606B4B;
L_2606B4B:
    edx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2606B5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2606B5B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2606B5D:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2606B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2606B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606B88u; SPILL(); f_2606A60(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2606B98;
    goto L_2606B8E;
L_2606B8E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2606B98:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2606C68;
    goto L_2606BB8;
L_2606BB8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_2606BC6;
L_2606BC3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_2606BC6:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_2606C26;
    goto L_2606BCF;
L_2606BCF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2606C26;
    goto L_2606BD4;
L_2606BD4:
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    edi = (uint32_t)(esi);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2606BEF;
    goto L_2606BDD;
L_2606BDD:
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x2606BE9u; SPILL(); f_26031E0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_2606BEF:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2606C17;
    goto L_2606BFF;
L_2606BFF:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606C14u; SPILL(); f_26092B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2606C17:
    edi = (uint32_t)((uint32_t)(ebx + edi*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2606C23;
    goto L_2606C1E;
L_2606C1E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2606C23:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2606C26:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2606BC3;
    goto L_2606C3A;
L_2606C3A:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_2606C66;
    goto L_2606C3F;
L_2606C3F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2620018u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2606C50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x2606C5Bu; SPILL(); f_2604790(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2606C66:
    eax = (uint32_t)(logic32(0, &f));
L_2606C68:
    ecx = (uint32_t)(TL32((uint32_t)(0x2620018u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(dec32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2606C78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2606C82u; SPILL(); f_2604790(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2606C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2606C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x214u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2620B10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2624078u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2606CDB;
    goto L_2606CC7;
L_2606CC7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2606CD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2606D1C;
    goto L_2606CD5;
L_2606CD5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
L_2606CDB:
    (void)sub16(TL16((uint32_t)(ebx)), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_2606CF4;
    goto L_2606CE1;
L_2606CE1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2606CEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2606D1C;
    goto L_2606CF4;
L_2606CF4:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2606D01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2606D31;
    goto L_2606D07;
L_2606D07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B4A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B100u)); esp -= 4; M32(esp) = 0x2606D19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2606D1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2606D2Bu; SPILL(); f_260F759(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2606D31:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606D41u; SPILL(); f_2601260(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    MF32((uint32_t)(ebp + 0xFFFFFDF4u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606D51u; SPILL(); f_2601260(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ebp + 0xFFFFFDECu)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2606D5Du; SPILL(); f_2601260(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFDECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ebp + 0xFFFFFDF4u));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x261B144u)); esp -= 4; M32(esp) = 0x2606D79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(edi + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x15u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(0x261B144u)); esp -= 4; M32(esp) = 0x2606DA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x2606DADu; SPILL(); f_260FFA0(c); RELOAD();
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x15u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(edi + 0xA0u), (uint32_t)(eax));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    ebx = (uint32_t)((uint32_t)(edi + 0x20u));
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(edi + 0xA4u), (uint32_t)(edx));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)(esi);
    if (f.zf) goto L_2606DEF;
    goto L_2606DED;
L_2606DED:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
L_2606DEF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606E00u; SPILL(); f_2606B70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2606E57;
    goto L_2606E0A;
L_2606E0A:
    (void)sub16(TL16((uint32_t)(esi + 0x8u)), (uint16_t)0x1u, &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_2606E15;
    goto L_2606E13;
L_2606E13:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_2606E15:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2606E31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606E38u; SPILL(); f_26096A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2606E57;
    goto L_2606E41;
L_2606E41:
    (void)sub16(TL16((uint32_t)(esi + 0x8u)), (uint16_t)0x1u, &f);
    eax = (uint32_t)(esi);
    if (f.zf) goto L_2606E4C;
    goto L_2606E4A;
L_2606E4A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
L_2606E4C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    TS8((uint32_t)(eax + ecx*4 + 0x3u), (uint8_t)((uint8_t)0x0u));
L_2606E57:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x12u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(add32(edx, eax, &f));
    c->xmm[0].f[0] = (float)(int32_t)edx;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(0x261B144u)); esp -= 4; M32(esp) = 0x2606E83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x2606E8Bu; SPILL(); f_260FFA0(c); RELOAD();
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Au)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0x18u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2606EC7;
    goto L_2606E9D;
L_2606E9D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261BAD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B100u)); esp -= 4; M32(esp) = 0x2606EAFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2606EC1u; SPILL(); f_260F759(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2606EC7:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Au)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2606FC8;
    goto L_2606ED1;
L_2606ED1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x21u, &f);
    if (f.zf) goto L_2606FC8;
    goto L_2606ED9;
L_2606ED9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606EDFu; SPILL(); f_2601420(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B2E4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606EF6u; SPILL(); f_26096D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2624048u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2606F13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2606FC8;
    goto L_2606F1B;
L_2606F1B:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x26223B0u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2606F48;
    goto L_2606F24;
L_2606F24:
    TS32((uint32_t)(0x26223B0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x26223B0u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2622378u);
    esp -= 4; M32(esp) = 0x2606F3Bu; SPILL(); f_260C7F0(c); RELOAD();
    { uint32_t v_ = 0x261A960u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606F45u; SPILL(); f_260FF85(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2606F48:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261B4E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2606F66u; SPILL(); f_26096D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFAu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2622378u);
    esp -= 4; M32(esp) = 0x2606F81u; SPILL(); f_260C5A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax)), &f);
    if (!f.zf) goto L_2606FB3;
    goto L_2606F8B;
L_2606F8B:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFAu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2622378u);
    esp -= 4; M32(esp) = 0x2606FA3u; SPILL(); f_260C860(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261BA60u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B100u)); esp -= 4; M32(esp) = 0x2606FB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2606FB3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2606FC2u; SPILL(); f_260F759(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2606FC8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2606FD7u; SPILL(); f_260F759(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2606FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2606FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x100u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2607000u; SPILL(); f_2604690(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2607015;
    goto L_260700A;
L_260700A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2607015:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xCu)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + 0xF0u));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x261B10Cu)); esp -= 4; M32(esp) = 0x2607034u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)(esi + 0xB8u));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    esp -= 4; M32(esp) = 0x2607045u; SPILL(); f_260BD80(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x261B110u)); esp -= 4; M32(esp) = 0x260704Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2607060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2607060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x100u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x260707Bu; SPILL(); f_2604690(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2607090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2607090:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2607099u; SPILL(); f_26048E0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_26070C6;
    goto L_26070A9;
L_26070A9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_26070C3;
    goto L_26070B0;
L_26070B0:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26070C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_26070C3:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_26070C6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_26070F1;
    goto L_26070D4;
L_26070D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_26070EE;
    goto L_26070DB;
L_26070DB:
    edx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26070EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_26070EE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_26070F1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2607100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2607100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x260710Cu; SPILL(); f_2603A40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_2607144;
    goto L_2607113;
L_2607113:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2607114:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2607131u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260713Cu; SPILL(); f_2604B30(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_2607114;
    goto L_2607143;
L_2607143:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2607144:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260714Bu; SPILL(); f_2604A60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2607150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2607150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x260715Du; SPILL(); f_2603CC0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ecx)));
    TS16((uint32_t)(eax), (uint16_t)((uint16_t)0xFFFFu));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x0u));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_26071A2;
    goto L_2607182;
L_2607182:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(((uint8_t)ecx));
    if (f.zf) goto L_2607196;
    goto L_260718B;
L_260718B:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax + edx*4), (uint8_t)(((uint8_t)ebx)));
    goto L_26071A5;
L_2607196:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(edx + ecx*4 + 0x1u), (uint8_t)(((uint8_t)ebx)));
    goto L_26071A5;
L_26071A2:
    TS8((uint32_t)(esi + 0x10u), (uint8_t)(((uint8_t)ebx)));
L_26071A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26071B0u; SPILL(); f_2605D00(c); RELOAD();
    TS8((uint32_t)(esi + 0x11u), (uint8_t)(inc8(TL8((uint32_t)(esi + 0x11u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_26071C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26071C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2620B10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26071F9;
    goto L_26071E4;
L_26071E4:
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26071F6u; SPILL(); f_2609840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_26071F9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2607214u; SPILL(); f_2604990(c); RELOAD();
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_2607231;
    goto L_260721E;
L_260721E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x260722Bu; SPILL(); f_260F759(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2607231:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2607246u; SPILL(); f_260F759(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2607250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2607250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x78u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_26073FF;
    goto L_2607268;
L_2607268:
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_26072AF;
    goto L_2607271;
L_2607271:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_26072A9;
    goto L_260727B;
L_260727B:
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
    esp -= 4; M32(esp) = 0x2607283u; SPILL(); f_2608BC0(c); RELOAD();
    (void)sub32(edi, TL32((uint32_t)(0x26223D8u)), &f);
    if (f.cf) goto L_26072A0;
    goto L_260728B;
L_260728B:
    (void)sub32(edi, TL32((uint32_t)(0x26223DCu)), &f);
    if (!f.cf) goto L_26072A0;
    goto L_2607293;
L_2607293:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x26223D0u);
    esp -= 4; M32(esp) = 0x260729Eu; SPILL(); f_2601380(c); RELOAD();
    goto L_26072A9;
L_26072A0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26072A6u; SPILL(); f_26010D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_26072A9:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x2Cu)), &f);
    if ((f.sf != f.of)) goto L_2607271;
    goto L_26072AF;
L_26072AF:
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x28u)), ebx, &f);
    if ((f.sf != f.of)) goto L_26072D8;
    goto L_26072B9;
L_26072B9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_26072D3;
    goto L_26072C0;
L_26072C0:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26072D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
L_26072D3:
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
L_26072D8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2607321;
    goto L_26072E3;
L_26072E3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ebx*4)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_260731B;
    goto L_26072ED;
L_26072ED:
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
    esp -= 4; M32(esp) = 0x26072F5u; SPILL(); f_2608BC0(c); RELOAD();
    (void)sub32(edi, TL32((uint32_t)(0x26223D8u)), &f);
    if (f.cf) goto L_2607312;
    goto L_26072FD;
L_26072FD:
    (void)sub32(edi, TL32((uint32_t)(0x26223DCu)), &f);
    if (!f.cf) goto L_2607312;
    goto L_2607305;
L_2607305:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x26223D0u);
    esp -= 4; M32(esp) = 0x2607310u; SPILL(); f_2601380(c); RELOAD();
    goto L_260731B;
L_2607312:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2607318u; SPILL(); f_26010D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_260731B:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x48u)), &f);
    if ((f.sf != f.of)) goto L_26072E3;
    goto L_2607321;
L_2607321:
    (void)sub32(TL32((uint32_t)(esi + 0x44u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2607353;
    goto L_260732E;
L_260732E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_260734C;
    goto L_2607335;
L_2607335:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2607345u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_260734C:
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x0u));
L_2607353:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0x80u));
    esp -= 4; M32(esp) = 0x2607364u; SPILL(); f_260C680(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x260736Cu; SPILL(); f_2603A40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_26073A3;
    goto L_2607373;
L_2607373:
    edx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2607390u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x260739Cu; SPILL(); f_2604B30(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_2607373;
    goto L_26073A3;
L_26073A3:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x26073ABu; SPILL(); f_2604A60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x100u));
    esp -= 4; M32(esp) = 0x26073B6u; SPILL(); f_26048E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x114u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(esi + 0x10Cu)), edi, &f);
    if ((f.sf != f.of)) goto L_26073F2;
    goto L_26073CC;
L_26073CC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_26073EC;
    goto L_26073D6;
L_26073D6:
    edx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26073E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(edi));
L_26073EC:
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(edi));
L_26073F2:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x116u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_26073FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2607410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2607410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x260742Du; SPILL(); f_2604690(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2607470;
    goto L_260743A;
L_260743A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2607442u; SPILL(); f_26067A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)edx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2607470:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2607480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2607480;
L_26066C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x26066C9u; SPILL(); f_2604A60(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x12u), (uint8_t)((uint8_t)0xFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_26066F1;
    goto L_26066D4;
L_26066D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_26066EE;
    goto L_26066DB;
L_26066DB:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x26066EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_26066EE:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_26066F1:
    TS8((uint32_t)(esi + 0x13u), (uint8_t)((uint8_t)0xFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_2606717;
    goto L_26066FA;
L_26066FA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2606714;
    goto L_2606701;
L_2606701:
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2606711u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_2606714:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_2606717:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2607480:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x100u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x261BB2Cu));
    esp -= 4; M32(esp) = 0x2607494u; SPILL(); f_2607090(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xB8u));
    esp -= 4; M32(esp) = 0x260749Fu; SPILL(); f_260C770(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x80u));
    esp -= 4; M32(esp) = 0x26074AAu; SPILL(); f_260C770(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x64u));
    esp -= 4; M32(esp) = 0x26074B2u; SPILL(); f_2604620(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x50u));
    esp -= 4; M32(esp) = 0x26074BAu; SPILL(); f_26065E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    esp -= 4; M32(esp) = 0x26074C2u; SPILL(); f_2606650(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0x26074CAu; SPILL(); f_2606650(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x26074D2u; SPILL(); f_2607100(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_26066C0;
}

void f_26074E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26074E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x26074EBu; SPILL(); f_2607480(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_26074FA;
    goto L_26074F1;
L_26074F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26074F7u; SPILL(); f_26011C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_26074FA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2607510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2607510:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x261BB2Cu));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFF00FFu));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2607545;
    goto L_260753E;
L_260753E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x2601230u));
L_2607545:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x38u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x80u));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x260759Du; SPILL(); f_260C7F0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xB8u));
    esp -= 4; M32(esp) = 0x26075B0u; SPILL(); f_260C7F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xF0u));
    { uint32_t t_ = TL32((uint32_t)(0x261B11Cu)); esp -= 4; M32(esp) = 0x26075BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x100u), (uint32_t)((uint32_t)0x2602530u));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    eax = (uint32_t)((uint32_t)0x4000u);
    TS32((uint32_t)(esi + 0x110u), (uint32_t)((uint32_t)0xFFFFu));
    TS32((uint32_t)(esi + 0x114u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x118u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), eax, &f);
    if ((f.sf == f.of)) goto L_260763C;
    goto L_2607603;
L_2607603:
    (void)sub32(TL32((uint32_t)(esi + 0x28u)), ebx, &f);
    if ((f.sf != f.of)) goto L_260763C;
    goto L_2607608;
L_2607608:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x261B130u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2607634;
    goto L_2607621;
L_2607621:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2607627u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2607634:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2607639u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
L_260763C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2607650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2607650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x100u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2607675u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x260768Eu; SPILL(); f_2603890(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2607695u; SPILL(); f_2602F80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x26076A8u; SPILL(); f_2606720(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26076C8;
    goto L_26076BD;
L_26076BD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_26076C8:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

