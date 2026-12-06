#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_27185F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27185F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27185FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f);
    if ((f.sf == f.of)) goto L_271865E;
    goto L_2718611;
L_2718611:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub16(TL16((uint32_t)(edx + eax*4 + 0x8u)), ((uint16_t)edi), &f);
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    if (!f.zf) goto L_2718627;
    goto L_2718621;
L_2718621:
    (void)sub16(TL16((uint32_t)(eax + 0xAu)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_271865E;
    goto L_2718627;
L_2718627:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_271865E;
    goto L_271862D;
L_271862D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_271865E;
    goto L_2718637;
L_2718637:
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_271865E;
    goto L_271863D;
L_271863D:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x271864Bu; SPILL(); f_2717920(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x271865Eu; SPILL(); f_27179E0(c); RELOAD();
L_271865E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718667u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271867Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)(TL16((uint32_t)(edx + eax*2)));
    if (f.zf) goto L_271869E;
    goto L_2718695;
L_2718695:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x46u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_27186A5;
L_271869E:
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_27186A5:
    esi = (uint32_t)((uint32_t)(edi + 0xCu));
    (void)sub32(ebx, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_27186CC;
    goto L_27186B0;
L_27186B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27186B9u; SPILL(); f_2717920(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27186CAu; SPILL(); f_27179E0(c); RELOAD();
    goto L_2718715;
L_27186CC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27186D3u; SPILL(); f_2717560(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_27186E4;
    goto L_27186E0;
L_27186E0:
    eax = (uint32_t)(ecx);
    goto L_2718712;
L_27186E4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27186F5u; SPILL(); f_27179E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718710;
    goto L_2718703;
L_2718703:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x10000u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2718710:
    eax = (uint32_t)(ebx);
L_2718712:
    ebx = (uint32_t)(((uint16_t)eax));
L_2718715:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_271872A;
    goto L_271871B;
L_271871B:
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS16((uint32_t)(eax + edx*4), (uint16_t)(inc16(TL16((uint32_t)(eax + edx*4)), &f)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
L_271872A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718733u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2718752:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_2718762;
    goto L_271875C;
L_271875C:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_27187B4;
    goto L_2718762;
L_2718762:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271876Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + edx*2)));
    (void)sub32(edi, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_27187AB;
    goto L_2718782;
L_2718782:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x271878Cu; SPILL(); f_2717920(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2718794u; SPILL(); f_2718010(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271879Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27187A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2718752;
L_27187AB:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27187B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27187B4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27187D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27187D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)(TL16((uint32_t)(edx + eax*2 + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_271888A;
    goto L_27187F2;
L_27187F2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2718800;
L_2718800:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(((uint16_t)edx));
    ebx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    eax = (uint32_t)(TL16((uint32_t)(ebx + eax + 0x2u)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_271883B;
    goto L_271882B;
L_271882B:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2718838u; SPILL(); f_2705FD0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_271883B:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2718865;
    goto L_271884D;
L_271884D:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271885Fu; SPILL(); f_2719A80(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2718865:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)((uint32_t)(eax + edi*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2718873;
    goto L_2718871;
L_2718871:
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_2718873:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL16((uint32_t)(ebx + edx + 0x8u)));
    (void)sub32(edx, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_2718800;
    goto L_2718887;
L_2718887:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_271888A:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x46u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)(TL16((uint32_t)(edx + eax*2)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0xFFFFu, &f);
    if (f.zf) goto L_2718941;
    goto L_27188B1;
L_27188B1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_27188B7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(((uint16_t)edx));
    ebx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx + 0x2u)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27188F2;
    goto L_27188E2;
L_27188E2:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27188EFu; SPILL(); f_2705FD0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_27188F2:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_271891C;
    goto L_2718904;
L_2718904:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718916u; SPILL(); f_2719A80(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271891C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)((uint32_t)(eax + edi*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_271892A;
    goto L_2718928;
L_2718928:
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_271892A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL16((uint32_t)(edx + ebx + 0xAu)));
    (void)sub32(edx, (uint32_t)0xFFFFu, &f);
    if (!f.zf) goto L_27188B7;
    goto L_271893E;
L_271893E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2718941:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x272D264u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x2Eu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x2Cu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0xFFFFu));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x27189B6u; SPILL(); f_27176B0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_27189C7;
    goto L_27189C3;
L_27189C3:
    ecx = (uint32_t)(edx);
    goto L_27189D7;
L_27189C7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x27189D5u; SPILL(); f_2717B60(c); RELOAD();
    ecx = (uint32_t)(ebx);
L_27189D7:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + eax + 0x4u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(edi + 0x44u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x2718A0Au; SPILL(); f_27176B0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2718A1B;
    goto L_2718A17;
L_2718A17:
    ecx = (uint32_t)(eax);
    goto L_2718A2B;
L_2718A1B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x2718A29u; SPILL(); f_2717B60(c); RELOAD();
    ecx = (uint32_t)(ebx);
L_2718A2B:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + eax + 0x4u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(edi + 0x46u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x2718A5Eu; SPILL(); f_27176B0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2718A6F;
    goto L_2718A6B;
L_2718A6B:
    ecx = (uint32_t)(eax);
    goto L_2718A7F;
L_2718A6F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x2718A7Du; SPILL(); f_2717B60(c); RELOAD();
    ecx = (uint32_t)(ebx);
L_2718A7F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + eax + 0x4u), (uint16_t)(((uint16_t)esi)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x4Au)));
    TS16((uint32_t)(edi + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)ecx)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | (uint16_t)0x2u), &f));
    TS16((uint32_t)(edi + 0x4Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718AD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2718AD7u; SPILL(); f_2718740(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2718B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718B55;
    goto L_2718B4A;
L_2718B4A:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x10u)), &f)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_2718B55:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718B90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2718BA2;
    goto L_2718B9B;
L_2718B9B:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2718BB1;
L_2718BA2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2718BAC;
    goto L_2718BA6;
L_2718BA6:
    (void)sub16(TL16((uint32_t)(esi + 0x1Au)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2718C17;
    goto L_2718BAC;
L_2718BAC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1Au)));
    eax = (uint32_t)(inc32(eax, &f));
L_2718BB1:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718BD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xBu));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(~ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2718C0B;
    goto L_2718C00;
L_2718C00:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    if (!f.zf) goto L_2718C00;
    goto L_2718C0B;
L_2718C0B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Au)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2718C17:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2718C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if ((f.cf || f.zf)) goto L_2718C34;
    goto L_2718C2D;
L_2718C2D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2718C34:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2718C52;
    goto L_2718C3B;
L_2718C3B:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if (!f.zf) goto L_2718C46;
    goto L_2718C40;
L_2718C40:
    (void)sub16(TL16((uint32_t)(esi + 0x1Au)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2718C2D;
    goto L_2718C46;
L_2718C46:
    esp -= 4; M32(esp) = 0x2718C4Bu; SPILL(); f_2718B90(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718C2D;
    goto L_2718C52;
L_2718C52:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2718C61;
    goto L_2718C5F;
L_2718C5F:
    ecx = (uint32_t)(edx);
L_2718C61:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2718C84;
    goto L_2718C7F;
L_2718C7F:
    eax = (uint32_t)((uint32_t)0x1u);
L_2718C84:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi + 0x18u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_2718C95;
    goto L_2718C90;
L_2718C90:
    ecx = (uint32_t)((uint32_t)0x4u);
L_2718C95:
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2718CBE;
    goto L_2718CB9;
L_2718CB9:
    eax = (uint32_t)((uint32_t)0x272D2D4u);
L_2718CBE:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2718CDCu; SPILL(); f_2718B90(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2718CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x273ED9Cu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273ED9Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2718D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x273ED9Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2718D67;
    goto L_2718D2F;
L_2718D2F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2718D32:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
L_2718D37:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2718D57;
    goto L_2718D3D;
L_2718D3D:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2718D53;
    goto L_2718D41;
L_2718D41:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_2718D57;
    goto L_2718D49;
L_2718D49:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2718D37;
    goto L_2718D53;
L_2718D53:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2718D5C;
L_2718D57:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
L_2718D5C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718D7A;
    goto L_2718D60;
L_2718D60:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2718D32;
    goto L_2718D67;
L_2718D67:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718D74;
    goto L_2718D6E;
L_2718D6E:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_2718D74:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2718D7A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718D87;
    goto L_2718D81;
L_2718D81:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
L_2718D87:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2718D20u: goto L_2718D20; case 0x2718D2Fu: goto L_2718D2F; case 0x2718D32u: goto L_2718D32; case 0x2718D37u: goto L_2718D37; case 0x2718D3Du: goto L_2718D3D; case 0x2718D41u: goto L_2718D41; case 0x2718D49u: goto L_2718D49; case 0x2718D53u: goto L_2718D53; case 0x2718D57u: goto L_2718D57; case 0x2718D5Cu: goto L_2718D5C; case 0x2718D60u: goto L_2718D60; case 0x2718D67u: goto L_2718D67; case 0x2718D6Eu: goto L_2718D6E; case 0x2718D74u: goto L_2718D74; case 0x2718D7Au: goto L_2718D7A; case 0x2718D81u: goto L_2718D81; case 0x2718D87u: goto L_2718D87; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2718D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2718D90;
L_2718D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x273ED9Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2718D67;
    goto L_2718D2F;
L_2718D2F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2718D32:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
L_2718D37:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2718D57;
    goto L_2718D3D;
L_2718D3D:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2718D53;
    goto L_2718D41;
L_2718D41:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_2718D57;
    goto L_2718D49;
L_2718D49:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2718D37;
    goto L_2718D53;
L_2718D53:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2718D5C;
L_2718D57:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
L_2718D5C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718D7A;
    goto L_2718D60;
L_2718D60:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2718D32;
    goto L_2718D67;
L_2718D67:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718D74;
    goto L_2718D6E;
L_2718D6E:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_2718D74:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2718D7A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718D87;
    goto L_2718D81;
L_2718D81:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
L_2718D87:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_2718D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_2718D20;
L_dispatch:
    switch (jt_) { case 0x2718D20u: goto L_2718D20; case 0x2718D2Fu: goto L_2718D2F; case 0x2718D32u: goto L_2718D32; case 0x2718D37u: goto L_2718D37; case 0x2718D3Du: goto L_2718D3D; case 0x2718D41u: goto L_2718D41; case 0x2718D49u: goto L_2718D49; case 0x2718D53u: goto L_2718D53; case 0x2718D57u: goto L_2718D57; case 0x2718D5Cu: goto L_2718D5C; case 0x2718D60u: goto L_2718D60; case 0x2718D67u: goto L_2718D67; case 0x2718D6Eu: goto L_2718D6E; case 0x2718D74u: goto L_2718D74; case 0x2718D7Au: goto L_2718D7A; case 0x2718D81u: goto L_2718D81; case 0x2718D87u: goto L_2718D87; case 0x2718D90u: goto L_2718D90; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2718DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718DA0:
    eax = (uint32_t)((uint32_t)0x2718D20u);
    esp += 4; SPILL(); return;
}

void f_2718DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2718E5A;
    goto L_2718DC1;
L_2718DC1:
    (void)sub8(TL8((uint32_t)(0x273EEB4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2718E5A;
    goto L_2718DCE;
L_2718DCE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(0x273EEB0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    TS8((uint32_t)(0x273EEB4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718DE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x273BF14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x273EEACu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2718DFF;
    goto L_2718DF5;
L_2718DF5:
    TS32((uint32_t)(0x273EEACu), (uint32_t)((uint32_t)0x273BF20u));
L_2718DFF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x273EEA8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2718E32;
    goto L_2718E0A;
L_2718E0A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2718E10;
L_2718E10:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(0x273EEB0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2718E22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2718E2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2718E10;
    goto L_2718E31;
L_2718E31:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2718E32:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2718E3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2718E4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x273EEA8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2718E5A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2718E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718E60:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2718EA5;
    goto L_2718E6A;
L_2718E6A:
    (void)sub8(TL8((uint32_t)(0x273EEB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2718EA5;
    goto L_2718E73;
L_2718E73:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(0x273BF14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718E81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x273BF14u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2718E94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x273BF14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(0x273EEB4u), (uint8_t)((uint8_t)0x0u));
L_2718EA5:
    esp += 4; SPILL(); return;
}

void f_2718EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718EB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2718EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718EC0:
    eax = (uint32_t)(TL32((uint32_t)(0x273BF14u)));
    esp += 4; SPILL(); return;
}

void f_2718ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx + 0x8u), (uint8_t)(((uint8_t)edx)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2718EEA;
    goto L_2718EE5;
L_2718EE5:
    eax = (uint32_t)(TL32((uint32_t)(0x273BF6Cu)));
L_2718EEA:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2718F07;
    goto L_2718EF7;
L_2718EF7:
    eax = (uint32_t)(TL32((uint32_t)(0x273EEA8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(0x273EEA8u), (uint32_t)(ecx));
    goto L_2718F0A;
L_2718F07:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_2718F0A:
    (void)sub32(TL32((uint32_t)(0x273EEACu)), edx, &f);
    if (f.zf) goto L_2718F19;
    goto L_2718F12;
L_2718F12:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718F19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2718F19:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2718F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718F20:
    eax = (uint32_t)(TL32((uint32_t)(0x273EEACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2718F32;
    goto L_2718F29;
L_2718F29:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2718F32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2718F32:
    esp += 4; SPILL(); return;
}

void f_2718F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718F40:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_2718F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x14u)) & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x14u)) | eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x14u)) & eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2718F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718F80:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esp += 4; SPILL(); return;
}

void f_2718F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718F90:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esp += 4; SPILL(); return;
}

void f_2718FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718FA0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_2718FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2718FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2719000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719000:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp += 4; SPILL(); return;
}

void f_2719010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719010:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    esp += 4; SPILL(); return;
}

void f_2719020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) | ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2719030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719030:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_2719040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719040:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_2719050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719050:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_2719060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719060:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2719070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719070:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_2719080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719080:
    eax = (uint32_t)(TL32((uint32_t)(0x273EEACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2719092;
    goto L_2719089;
L_2719089:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2719092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2719092:
    esp += 4; SPILL(); return;
}

void f_27190A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27190A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xB00000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27190C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2719103;
    goto L_27190C7;
L_27190C7:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2719103;
    goto L_27190D1;
L_27190D1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27190DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2719103;
    goto L_27190DF;
L_27190DF:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27190F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x27190FDu; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2719103:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    ebx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2719119;
    goto L_2719114;
L_2719114:
    ebx = (uint32_t)((uint32_t)0x272A37Cu);
L_2719119:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271911Fu; SPILL(); f_271A330(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    MF32((uint32_t)(ebp + 0xFFFFFFC8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F800000u), &f));
    (void)sub32(eax, (uint32_t)0x7F800000u, &f);
    if (!f.zf) goto L_2719169;
    goto L_271913A;
L_271913A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2719144u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D3C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x2719150u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x272D3B8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x272D3B4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
L_2719169:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2719176u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_271919C;
    goto L_271917A;
L_271917A:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(ebp + 0xFFFFFFCCu)) = ST(0);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x272D3B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719196u; SPILL(); f_2719D60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
L_271919C:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x27191AEu; SPILL(); f_271D760(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & (uint32_t)0x1000u), &f);
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    if (!f.zf) goto L_27191CB;
    goto L_27191BA;
L_27191BA:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27191CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27191CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x27191D8u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27191E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27191E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    esp -= 4; M32(esp) = 0x2719201u; SPILL(); f_271D230(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ebx = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271920Eu; SPILL(); f_271C8C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719217u; SPILL(); f_2719A90(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x28u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2719241;
    goto L_2719222;
L_2719222:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2719232;
    goto L_2719229;
L_2719229:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271922Fu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2719232:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719238u; SPILL(); f_27104A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
L_2719241:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271924Fu; SPILL(); f_271C8C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_271926A;
    goto L_2719259;
L_2719259:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2719267u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271926A:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2719284;
    goto L_2719274;
L_2719274:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2719284u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2719284:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2719294u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_27192A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27192A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x34u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_27192C0;
    goto L_27192AC;
L_27192AC:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(eax)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27192C0;
    goto L_27192B6;
L_27192B6:
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27192C0:
    (void)sub8(TL8((uint32_t)(ecx + 0x3Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_27192D4;
    goto L_27192C6;
L_27192C6:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_27192B6;
    goto L_27192D4;
L_27192D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27192E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27192E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x2Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_27193B8;
    goto L_2719306;
L_2719306:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0xB00000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2719312u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2719357;
    goto L_2719316;
L_2719316:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2719357;
    goto L_2719320;
L_2719320:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271932Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2719357;
    goto L_271932E;
L_271932E:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2719346u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2719351u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2719357:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2719364u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & (uint32_t)0x1000u), &f);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    if (!f.zf) goto L_27193B8;
    goto L_2719388;
L_2719388:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x272D3B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27193A1u; SPILL(); f_2719D60(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27193B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27193B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x27193C3u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27193D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27193D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x30u)), &f);
    if (f.zf) goto L_27194A5;
    goto L_27193F0;
L_27193F0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0xB00000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27193FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_271943C;
    goto L_2719400;
L_2719400:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_271943C;
    goto L_271940A;
L_271940A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2719414u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_271943C;
    goto L_2719418;
L_2719418:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271942Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2719436u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_271943C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2719455u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2719462;
    goto L_271945E;
L_271945E:
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
L_2719462:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & (uint32_t)0x1000u), &f);
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
    if (!f.zf) goto L_27194A5;
    goto L_271947D;
L_271947D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D3F4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271948Eu; SPILL(); f_2719D60(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27194A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27194A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x27194B1u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27194C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27194C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27194EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2719500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2719518;
    goto L_2719513;
L_2719513:
    eax = (uint32_t)(TL32((uint32_t)(0x273BFA0u)));
L_2719518:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x20u)));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    M32((uint32_t)(esi + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    M32((uint32_t)(esi + 0x40u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2719544:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2719544;
    goto L_271954B;
L_271954B:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2719558u; SPILL(); f_27104A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2719569u; SPILL(); f_271C8C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719572u; SPILL(); f_271A330(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double v_ = ST(0); fpush(c, v_); }
    MF32((uint32_t)(esi + 0x2Cu)) = (float)ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(ebp + 0x18u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F800000u), &f));
    (void)sub32(eax, (uint32_t)0x7F800000u, &f);
    if (!f.zf) goto L_27195B7;
    goto L_2719592;
L_2719592:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D3F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x27195A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x272D3B4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
L_27195B7:
    esp -= 4; M32(esp) = 0x27195BCu; SPILL(); f_271D760(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x84200u), &f);
    if (!f.zf) goto L_27195D0;
    goto L_27195C9;
L_27195C9:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_27195D0;
    goto L_27195CD;
L_27195CD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_27195D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_27195E5;
    goto L_27195DF;
L_27195DF:
    ecx = (uint32_t)(TL32((uint32_t)(0x273BF6Cu)));
L_27195E5:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2719600;
    goto L_27195EF;
L_27195EF:
    edx = (uint32_t)(TL32((uint32_t)(0x273EEA8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(0x273EEA8u), (uint32_t)(esi));
    goto L_2719607;
L_2719600:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2719607:
    (void)sub32(TL32((uint32_t)(0x273EEACu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2719619;
    goto L_2719610;
L_2719610:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2719619u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2719619:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_2719620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2719620u: goto L_2719620; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2719630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2719644u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2719650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2719650u: goto L_2719650; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2719660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2719671u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2719680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2719691;
    goto L_271968C;
L_271968C:
    ecx = (uint32_t)((uint32_t)0x273EEE0u);
L_2719691:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_27196A1;
    goto L_2719697;
L_2719697:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE8u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27196A1:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27196B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_27196B0;
L_2718FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x14u)) & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27196B0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_2718FE0;
}

void f_27196C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_27196C0;
L_2719040:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp += 4; SPILL(); return;
L_27196C0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_2719040;
}

void f_27196D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27196D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x273F024u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27196E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27196F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27196F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    if (f.zf) goto L_271970B;
    goto L_2719702;
L_2719702:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719708u; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_271970B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2719720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D318u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    esp -= 4; M32(esp) = 0x271976Cu; SPILL(); f_2719500(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2719780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27197AA;
    goto L_271979A;
L_271979A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27197A0u; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_27197AA:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    if (f.zf) goto L_27197BF;
    goto L_27197B6;
L_27197B6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27197BCu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_27197BF:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27197D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27197D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, 0.0);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D318u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    esp -= 4; M32(esp) = 0x271981Fu; SPILL(); f_2719500(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2719830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D318u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    esp -= 4; M32(esp) = 0x271988Cu; SPILL(); f_2719500(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_27198A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27198A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D318u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x272A734u));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(esi + 0x38u)) = c->xmm[0].u[0];
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(esi + 0x40u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x2u));
    esp -= 4; M32(esp) = 0x27198FDu; SPILL(); f_27104A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x271990Eu; SPILL(); f_271C8C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719917u; SPILL(); f_271A330(c); RELOAD();
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF32((uint32_t)(esi + 0x2Cu)) = (float)ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7F800000u), &f));
    (void)sub32(ecx, (uint32_t)0x7F800000u, &f);
    if (!f.zf) goto L_271995F;
    goto L_2719936;
L_2719936:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A37Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D3F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A118u)); esp -= 4; M32(esp) = 0x271994Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x272D3B4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[0].u[0];
L_271995F:
    esp -= 4; M32(esp) = 0x2719964u; SPILL(); f_271D760(c); RELOAD();
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x273BF6Cu)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x272A37Cu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x2u));
    ecx = (uint32_t)(TL32((uint32_t)(0x273EEA8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x273EEA8u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(0x273EEACu)), ebx, &f);
    if (f.zf) goto L_27199A0;
    goto L_2719997;
L_2719997:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27199A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27199A0:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D45Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D438u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27199C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27199C0:
    esp += 8; SPILL(); return;
}

void f_27199D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27199D0:
    esp += 8; SPILL(); return;
}

void f_27199E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27199E0:
    esp += 8; SPILL(); return;
}

void f_27199F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27199F0:
    eax = (uint32_t)((uint32_t)0x272A37Cu);
    esp += 4; SPILL(); return;
}

void f_2719A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719A00:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_2719A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2719A10;
L_27199F0:
    eax = (uint32_t)((uint32_t)0x272A37Cu);
    esp += 4; SPILL(); return;
L_2719A10:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_27199F0;
}

void f_2719A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2719A20;
L_2719A00:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
L_2719A20:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    goto L_2719A00;
}

void f_2719A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D364u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x272D33Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2719A5A;
    goto L_2719A4A;
L_2719A4A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719A50u; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_2719A5A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272D2E4u));
    if (f.zf) goto L_2719A6F;
    goto L_2719A66;
L_2719A66:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719A6Cu; SPILL(); f_27104C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2719A6F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2719A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_271CC30(c); return; }
}

void f_2719A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_2719AA0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2719AA0;
    goto L_2719AA7;
L_2719AA7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2719AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_2719AC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_2719AE0;
    goto L_2719AC6;
L_2719AC6:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2719ADC;
    goto L_2719ACA;
L_2719ACA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_2719AE0;
    goto L_2719AD2;
L_2719AD2:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2719AC0;
    goto L_2719ADC;
L_2719ADC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2719AE0:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2719AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2719B00;
L_2719B00:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2719B12;
    goto L_2719B0A;
L_2719B0A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2719B30;
    goto L_2719B0E;
L_2719B0E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2719B12:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2719B6A;
    goto L_2719B16;
L_2719B16:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2719B21;
    goto L_2719B1E;
L_2719B1E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_2719B21:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2719B2C;
    goto L_2719B29;
L_2719B29:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_2719B2C:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2719B68;
    goto L_2719B30;
L_2719B30:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2719B4A;
    goto L_2719B42;
L_2719B42:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2719B00;
    goto L_2719B46;
L_2719B46:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2719B4A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2719B6A;
    goto L_2719B4E;
L_2719B4E:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2719B59;
    goto L_2719B56;
L_2719B56:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_2719B59:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2719B64;
    goto L_2719B61;
L_2719B61:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_2719B64:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2719B00;
    goto L_2719B68;
L_2719B68:
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_2719B6A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2719B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2719B92;
    goto L_2719B7B;
L_2719B7B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2719B81:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_2719B97;
    goto L_2719B88;
L_2719B88:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2719B92;
    goto L_2719B8C;
L_2719B8C:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2719B81;
    goto L_2719B92;
L_2719B92:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2719B97:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2719BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2719BCD;
    goto L_2719BC2;
L_2719BC2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2719BDF;
L_2719BCD:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_2719BE0;
    goto L_2719BDF;
L_2719BDF:
    edi = (uint32_t)(inc32(edi, &f));
L_2719BE0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_2719CA4;
    goto L_2719BEE;
L_2719BEE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_2719BFF;
    goto L_2719BF6;
L_2719BF6:
    (void)sub8(((uint8_t)edx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_2719CA4;
    goto L_2719BFF;
L_2719BFF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_2719C02:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFD0u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_2719C35;
    goto L_2719C18;
L_2719C18:
    if (f.cf) goto L_2719C1F;
    goto L_2719C1A;
L_2719C1A:
    (void)sub32(ebx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2719C35;
    goto L_2719C1F;
L_2719C1F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    goto L_2719C02;
L_2719C35:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFF9Fu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_2719C60;
    goto L_2719C43;
L_2719C43:
    if (f.cf) goto L_2719C4A;
    goto L_2719C45;
L_2719C45:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2719C60;
    goto L_2719C4A;
L_2719C4A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x57u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_2719C02;
L_2719C60:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFBFu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_2719C8E;
    goto L_2719C6E;
L_2719C6E:
    if (f.cf) goto L_2719C75;
    goto L_2719C70;
L_2719C70:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2719C8E;
    goto L_2719C75;
L_2719C75:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x37u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_2719C02;
L_2719C8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719C9Du; SPILL(); f_271DA30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2719CA4:
    (void)sub8(((uint8_t)eax), (uint8_t)0x27u, &f);
    if (!f.zf) goto L_2719CC3;
    goto L_2719CA8;
L_2719CA8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x1u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719CBCu; SPILL(); f_271DA30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2719CC3:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_2719D16;
    goto L_2719CCF;
L_2719CCF:
    if ((!f.zf && f.sf == f.of)) goto L_2719D16;
    goto L_2719CD1;
L_2719CD1:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (f.cf) goto L_2719D16;
    goto L_2719CD6;
L_2719CD6:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2719D16;
    goto L_2719CDA;
L_2719CDA:
    if ((f.sf != f.of)) goto L_2719CE1;
    goto L_2719CDC;
L_2719CDC:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_2719D16;
    goto L_2719CE1;
L_2719CE1:
    eax = (uint32_t)(ecx);
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)(adc32(esi, ebx, &f));
    esi = (uint32_t)(shld32(esi, eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2719D16;
    goto L_2719D0F;
L_2719D0F:
    if ((f.sf != f.of)) goto L_2719D16;
    goto L_2719D11;
L_2719D11:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (!f.cf) goto L_2719CD6;
    goto L_2719D16;
L_2719D16:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719D25u; SPILL(); f_271DA30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2719D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719D46u; SPILL(); f_271DA70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2719D52;
    goto L_2719D4D;
L_2719D4D:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_2719D52:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2719D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719D7Au; SPILL(); f_271D044(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2719D89;
    goto L_2719D81;
L_2719D81:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2719D90;
    goto L_2719D85;
L_2719D85:
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_2719D90;
    goto L_2719D89;
L_2719D89:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
L_2719D90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2719DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719DBAu; SPILL(); f_271D044(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2719DC9;
    goto L_2719DC1;
L_2719DC1:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_2719DC9;
    goto L_2719DC5;
L_2719DC5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2719DCB;
L_2719DC9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2719DCB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2719DD4;
    goto L_2719DD2;
L_2719DD2:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
L_2719DD4:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2719DE3;
    goto L_2719DD8;
L_2719DD8:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2719DE3;
    goto L_2719DDC;
L_2719DDC:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
L_2719DE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2719DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2719E10;
    goto L_2719E06;
L_2719E06:
    c->xmm[1].u[0] = M32((uint32_t)(0x272D4E4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_2719E18;
L_2719E10:
    c->xmm[1].u[0] = M32((uint32_t)(0x272D4E0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_2719E18:
    eax = (uint32_t)(TL32((uint32_t)(0x273F010u)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    c->xmm[0] = c->xmm[1];
    esi = (uint32_t)(add32(esi, (uint32_t)0x273EF10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(esi);
    TS32((uint32_t)(0x273F010u), (uint32_t)(eax));
    if ((f.cf || f.zf)) goto L_2719E5E;
    goto L_2719E48;
L_2719E48:
    { uint32_t v_ = 0x272D4DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2719E84;
L_2719E5E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2719E79;
    goto L_2719E63;
L_2719E63:
    { uint32_t v_ = 0x272D4D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_2719E84;
L_2719E79:
    { uint32_t v_ = 0x272D4D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_2719E84:
    esp -= 4; M32(esp) = 0x2719E89u; SPILL(); f_2719D60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ebp + 0x8u)))));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFACu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ST(0) = (double)MF32((uint32_t)(ebp + 0x8u)) - ST(0);
    ST(0) = fabs(ST(0));
    fpush(c, MF64((uint32_t)(0x272D4C8u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_2719EB4;
    goto L_2719EA8;
L_2719EA8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D4BCu; esp -= 4; M32(esp) = v_; }
    goto L_2719EE3;
L_2719EB4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D4B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719ED6u; SPILL(); f_2719D60(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2719EE3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719EEEu; SPILL(); f_2719D60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    edx = (uint32_t)(edi);
    { uint32_t v_ = 0x272D4ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719F01u; SPILL(); f_271D6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2719F18;
    goto L_2719F08;
L_2719F08:
    eax = (uint32_t)(edi);
    { uint32_t v_ = 0x272D4A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719F15u; SPILL(); f_271D6D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_2719F18:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFDu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2719F6C;
    goto L_2719F27;
L_2719F27:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2719F4B;
    goto L_2719F2B;
L_2719F2B:
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (!f.zf) goto L_2719F4B;
    goto L_2719F42;
L_2719F42:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f);
    if (f.zf) goto L_2719F4B;
    goto L_2719F47;
L_2719F47:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Cu));
    esi = (uint32_t)(inc32(esi, &f));
L_2719F4B:
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2719F27;
    goto L_2719F56;
L_2719F56:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2719F68u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2719F6C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2719F7Eu; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2719F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2719F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(edi);
L_2719FA0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2719FA0;
    goto L_2719FA7;
L_2719FA7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2719FC8;
    goto L_2719FB1;
L_2719FB1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_2719FE8;
    goto L_2719FB9;
L_2719FB9:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_2719FE8;
    goto L_2719FBE;
L_2719FBE:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_2719FE8;
    goto L_2719FC3;
L_2719FC3:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2719FB1;
    goto L_2719FC8;
L_2719FC8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2719FE3;
    goto L_2719FCF;
L_2719FCF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2719FD7u; SPILL(); f_271DA70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2719FE3;
    goto L_2719FDE;
L_2719FDE:
    TS8((uint32_t)(esi + edi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_2719FE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2719FE8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2719FC8;
    goto L_2719FEC;
L_2719FEC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_2719FC8;
    goto L_2719FF4;
L_2719FF4:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_2719FC8;
    goto L_2719FF9;
L_2719FF9:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_2719FC8;
    goto L_2719FFD;
L_2719FFD:
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_271A006;
    goto L_271A004;
L_271A004:
    esi = (uint32_t)(eax);
L_271A006:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_271A018;
    goto L_271A00D;
L_271A00D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271A015u; SPILL(); f_271C8C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271A018:
    TS8((uint32_t)(esi + edi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_271A030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_271A030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271A044u; SPILL(); f_2719F90(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_271A081;
    goto L_271A04F;
L_271A04F:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_271A054:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_271A054;
    goto L_271A05B;
L_271A05B:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_271A072;
    goto L_271A069;
L_271A069:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_271A081;
    goto L_271A072;
L_271A072:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272D4ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271A07Eu; SPILL(); f_271DBA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271A081:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_271A086:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_271A086;
    goto L_271A08D;
L_271A08D:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
L_271A096:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_271A096;
    goto L_271A09D;
L_271A09D:
    eax = (uint32_t)(sub32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_271A0AB;
    goto L_271A0A6;
L_271A0A6:
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_271A0AB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_271A0BD;
    goto L_271A0AF;
L_271A0AF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271A0BAu; SPILL(); f_271DBA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271A0BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

