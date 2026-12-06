#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_27045F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27045F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2704648;
    goto L_27045FE;
L_27045FE:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2704608u; SPILL(); f_2702D40(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2704648;
    goto L_270460C;
L_270460C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2704648;
    goto L_2704618;
L_2704618:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2704624;
    goto L_270461C;
L_270461C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    goto L_270462A;
L_2704624:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_270462A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2704639;
    goto L_2704631;
L_2704631:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_270463F;
L_2704639:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_270463F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_2704648:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_270465A;
    goto L_2704652;
L_2704652:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_2704660;
L_270465A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
L_2704660:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2704673;
    goto L_2704667;
L_2704667:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2704673:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2704680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2704680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xA8u)), eax, &f);
    if (!f.zf) goto L_270469D;
    goto L_2704695;
L_2704695:
    (void)sub32(TL32((uint32_t)(esi + 0xA4u)), eax, &f);
    if (f.zf) goto L_27046D6;
    goto L_270469D;
L_270469D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_27046BB;
    goto L_27046AF;
L_27046AF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27046BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27046BB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_27046D6;
    goto L_27046CB;
L_27046CB:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27046D6u; SPILL(); f_2704540(c); RELOAD();
L_27046D6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x27046E5u; SPILL(); f_2718740(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_27046F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27046F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272A5ACu));
    esp -= 4; M32(esp) = 0x2704708u; SPILL(); f_2718950(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x272A3E8u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(esi + 0x54u));
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x88u), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)0xFFFDu);
    TS16((uint32_t)(esi + 0x52u), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi + 0x52u)) & ((uint16_t)edx)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2704760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2704760:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_27047BD;
    goto L_27047A0;
L_27047A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_27047BA;
    goto L_27047A7;
L_27047A7:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27047B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
L_27047BA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
L_27047BD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x27047CBu; SPILL(); f_27041D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27047E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27047E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x27047FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2704810;
    goto L_2704802;
L_2704802:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2704815;
    goto L_2704810;
L_2704810:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    goto L_2704822;
L_2704815:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x2704822u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2704822:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esp -= 4; M32(esp) = 0x270482Au; SPILL(); f_271A690(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0xF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x270483Au; SPILL(); f_2702AF0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2704875;
    goto L_2704840;
L_2704840:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xE0u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + ebx*4)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xF8u));
    esp -= 4; M32(esp) = 0x2704869u; SPILL(); f_27045F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(esi));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2704875:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_2704881;
    goto L_270487D;
L_270487D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_2704881:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2704890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2704890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x27048A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_27048BB;
    goto L_27048AD;
L_27048AD:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_27048C0;
    goto L_27048BB;
L_27048BB:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    goto L_27048CD;
L_27048C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x27048CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27048CD:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esp -= 4; M32(esp) = 0x27048D5u; SPILL(); f_271A690(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xE4u)));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_27048FB;
    goto L_27048EC;
L_27048EC:
    esp = (uint32_t)((uint32_t)(esp));
L_27048F0:
    (void)sub32(TL32((uint32_t)(esi)), eax, &f);
    if (f.zf) goto L_2704910;
    goto L_27048F4;
L_27048F4:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_27048F0;
    goto L_27048FB;
L_27048FB:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_2704907;
    goto L_2704903;
L_2704903:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_2704907:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2704910:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_27048FB;
    goto L_2704915;
L_2704915:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), esi, &f);
    if (!f.zf) goto L_2704926;
    goto L_270491E;
L_270491E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)(edx));
    goto L_2704932;
L_2704926:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xF8u));
    esp -= 4; M32(esp) = 0x2704932u; SPILL(); f_2704170(c); RELOAD();
L_2704932:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xF8u));
    esp -= 4; M32(esp) = 0x270493Eu; SPILL(); f_2704220(c); RELOAD();
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_2704907;
    goto L_2704946;
L_2704946:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2704960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2704960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x270497Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2704996;
    goto L_2704988;
L_2704988:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270499B;
    goto L_2704996;
L_2704996:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    goto L_27049A8;
L_270499B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x27049A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27049A8:
    edi = (uint32_t)((uint32_t)(ebx + 0x8u));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x27049B5u; SPILL(); f_2717240(c); RELOAD();
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x27049BFu; SPILL(); f_2717230(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x272A680u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2704A10u; SPILL(); f_2718890(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2704A1Bu; SPILL(); f_27187D0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (f.zf) goto L_2704A62;
    goto L_2704A25;
L_2704A25:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2704A32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_2704A62;
    goto L_2704A3B;
L_2704A3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A664u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x2704A4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0x2704A55u; SPILL(); f_2703570(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x2704A5Du; SPILL(); f_2703570(c); RELOAD();
    goto L_2704F52;
L_2704A62:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2704CA4;
    goto L_2704A71;
L_2704A71:
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x2702790u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2704B47;
    goto L_2704A9B;
L_2704A9B:
    goto L_2704AA0;
L_2704AA0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2704ABC;
    goto L_2704AA4;
L_2704AA4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2704AB3u; SPILL(); f_2717430(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), edi, &f);
    if (!f.zf) goto L_2704B3D;
    goto L_2704ABC;
L_2704ABC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    edi = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x2704AD3u; SPILL(); f_2702A00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x2704ADBu; SPILL(); f_2702C80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    TS32((uint32_t)(ecx + esi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2704B1C;
    goto L_2704B08;
L_2704B08:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    if (f.zf) goto L_2704B16;
    goto L_2704B11;
L_2704B11:
    TS32((uint32_t)(ecx + edx*4), (uint32_t)(eax));
    goto L_2704B1F;
L_2704B16:
    TS32((uint32_t)(ecx + edx*4 + 0x4u), (uint32_t)(eax));
    goto L_2704B1F;
L_2704B1C:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
L_2704B1F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x2704B28u; SPILL(); f_2703980(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2704B3A;
    goto L_2704B36;
L_2704B36:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2704B3A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2704B3D:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if ((f.sf != f.of)) goto L_2704AA0;
    goto L_2704B47;
L_2704B47:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2704BF7;
    goto L_2704B52;
L_2704B52:
    goto L_2704B57;
L_2704B54:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2704B57:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2704B6F;
    goto L_2704B5B;
L_2704B5B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ebx*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2704B6Au; SPILL(); f_2717430(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), edi, &f);
    if (!f.zf) goto L_2704BED;
    goto L_2704B6F;
L_2704B6F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    edi = (uint32_t)((uint32_t)(eax + ebx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x2704B86u; SPILL(); f_2702A00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x2704B8Eu; SPILL(); f_2702C80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    TS32((uint32_t)(ecx + esi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2704BCF;
    goto L_2704BBB;
L_2704BBB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    if (f.zf) goto L_2704BC9;
    goto L_2704BC4;
L_2704BC4:
    TS32((uint32_t)(ecx + edx*4), (uint32_t)(eax));
    goto L_2704BD2;
L_2704BC9:
    TS32((uint32_t)(ecx + edx*4 + 0x4u), (uint32_t)(eax));
    goto L_2704BD2;
L_2704BCF:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
L_2704BD2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x2704BDBu; SPILL(); f_2703980(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2704BED;
    goto L_2704BE9;
L_2704BE9:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2704BED:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f);
    if ((f.sf != f.of)) goto L_2704B54;
    goto L_2704BF7;
L_2704BF7:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x2704BFFu; SPILL(); f_27035E0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2704C31;
    goto L_2704C09;
L_2704C09:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    esp = (uint32_t)((uint32_t)(esp));
L_2704C10:
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edx*4 + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2704C21u; SPILL(); f_27025C0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x2704C2Au; SPILL(); f_2703680(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2704C10;
    goto L_2704C31;
L_2704C31:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2704C40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    esp -= 4; M32(esp) = 0x2704C48u; SPILL(); f_27038C0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2704C78;
    goto L_2704C58;
L_2704C58:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2704C71;
    goto L_2704C5C;
L_2704C5C:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2704C6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
L_2704C71:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_2704C78:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2704EBE;
    goto L_2704C83;
L_2704C83:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2704C9C;
    goto L_2704C89;
L_2704C89:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2704C99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
L_2704C9C:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(esi);
    goto L_2704EBE;
L_2704CA4:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2704D33;
    goto L_2704CAD;
L_2704CAD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2704CE5;
    goto L_2704CB7;
L_2704CB7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2704CCE;
    goto L_2704CBB;
L_2704CBB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2704CC9u; SPILL(); f_2717430(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), edi, &f);
    if (!f.zf) goto L_2704CDF;
    goto L_2704CCE;
L_2704CCE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2704CDFu; SPILL(); f_27025C0(c); RELOAD();
L_2704CDF:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if ((f.sf != f.of)) goto L_2704CB7;
    goto L_2704CE5;
L_2704CE5:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2704D1E;
    goto L_2704CEC;
L_2704CEC:
    esp = (uint32_t)((uint32_t)(esp));
L_2704CF0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2704D07;
    goto L_2704CF4;
L_2704CF4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2704D02u; SPILL(); f_2717430(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), edi, &f);
    if (!f.zf) goto L_2704D18;
    goto L_2704D07;
L_2704D07:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2704D18u; SPILL(); f_27025C0(c); RELOAD();
L_2704D18:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f);
    if ((f.sf != f.of)) goto L_2704CF0;
    goto L_2704D1E;
L_2704D1E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2704D2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2704EBE;
L_2704D33:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2704EBE;
    goto L_2704D3B;
L_2704D3B:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (!f.zf) goto L_2704DBC;
    goto L_2704D42;
L_2704D42:
    (void)sub32(TL32((uint32_t)(ebx + 0x80u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2704D83;
    goto L_2704D4A;
L_2704D4A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2704D50:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2704D5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2704D7A;
    goto L_2704D61;
L_2704D61:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2704D70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2704D7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2704D7A:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x80u)), &f);
    if ((f.sf != f.of)) goto L_2704D50;
    goto L_2704D83;
L_2704D83:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2704DA2u; SPILL(); f_2719DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A62Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x2704DB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_2704EBE;
L_2704DBC:
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2704E05;
    goto L_2704DC8;
L_2704DC8:
    goto L_2704DD0;
L_2704DD0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2704DDFu; SPILL(); f_2717430(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ecx, &f);
    if (!f.zf) goto L_2704DFC;
    goto L_2704DE7;
L_2704DE7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273D938u);
    esp -= 4; M32(esp) = 0x2704DF8u; SPILL(); f_2717430(c); RELOAD();
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0x4u)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
L_2704DFC:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if ((f.sf != f.of)) goto L_2704DD0;
    goto L_2704E02;
L_2704E02:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
L_2704E05:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2704E45;
    goto L_2704E0C;
L_2704E0C:
    esp = (uint32_t)((uint32_t)(esp));
L_2704E10:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2704E1Fu; SPILL(); f_2717430(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ecx, &f);
    if (!f.zf) goto L_2704E3C;
    goto L_2704E27;
L_2704E27:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273D938u);
    esp -= 4; M32(esp) = 0x2704E38u; SPILL(); f_2717430(c); RELOAD();
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0x4u)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
L_2704E3C:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f);
    if ((f.sf != f.of)) goto L_2704E10;
    goto L_2704E42;
L_2704E42:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
L_2704E45:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2704E62;
    goto L_2704E5A;
L_2704E5A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_2704E69;
L_2704E62:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2704E69;
    goto L_2704E66;
L_2704E66:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_2704E69:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2704E82u; SPILL(); f_2719DF0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, (double)MF32((uint32_t)(0x272A680u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) * ST(1);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) / (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2704EA7u; SPILL(); f_2719DF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A11Cu)); esp -= 4; M32(esp) = 0x2704EBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_2704EBE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), esi, &f);
    if ((f.sf != f.of)) goto L_2704EE7;
    goto L_2704ECB;
L_2704ECB:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2704EE4;
    goto L_2704ECF;
L_2704ECF:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2704EDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
L_2704EE4:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
L_2704EE7:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), esi, &f);
    if ((f.sf != f.of)) goto L_2704F09;
    goto L_2704EEF;
L_2704EEF:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2704F06;
    goto L_2704EF3;
L_2704EF3:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2704F03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
L_2704F06:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
L_2704F09:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), esi, &f);
    if ((f.sf != f.of)) goto L_2704F30;
    goto L_2704F14;
L_2704F14:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2704F2D;
    goto L_2704F18;
L_2704F18:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2704F28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
L_2704F2D:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
L_2704F30:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), esi, &f);
    if ((f.sf != f.of)) goto L_2704F52;
    goto L_2704F38;
L_2704F38:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2704F4F;
    goto L_2704F3C;
L_2704F3C:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2704F4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(esi);
L_2704F4F:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
L_2704F52:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    if (!f.zf) goto L_2704F61;
    goto L_2704F5D;
L_2704F5D:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_2704F61:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2704F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2704F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & eax), &f);
    if (f.zf) goto L_2704F8D;
    goto L_2704F84;
L_2704F84:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2704F8D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx + 0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2704FE0;
    goto L_2704F9D;
L_2704F9D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2704FB3;
    goto L_2704FA4;
L_2704FA4:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2704FB0u; SPILL(); f_2701640(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2704FB3:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2704FE0;
    goto L_2704FC4;
L_2704FC4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2704FE0;
    goto L_2704FC8;
L_2704FC8:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2704FDAu; SPILL(); f_2719A80(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2704FE0:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2704FF4;
    goto L_2704FE6;
L_2704FE6:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_2704FE6;
    goto L_2704FF4;
L_2704FF4:
    edi = (uint32_t)((uint32_t)(edx + 0x18u));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edx), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)(esi + esi));
    esp -= 4; M32(esp) = 0x2705006u; SPILL(); f_27037F0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_270502B;
    goto L_270500C;
L_270500C:
    esp = (uint32_t)((uint32_t)(esp));
L_2705010:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2705022u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2705010;
    goto L_2705026;
L_2705026:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_270502B:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2705040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x270505Au; SPILL(); f_2701C90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xE0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x272A68Cu));
    esp -= 4; M32(esp) = 0x270506Bu; SPILL(); f_2704760(c); RELOAD();
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xE0u));
    esp -= 4; M32(esp) = 0x270507Bu; SPILL(); f_2704F70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2705090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27050A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2705161;
    goto L_27050AA;
L_27050AA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_27050D2;
    goto L_27050B0;
L_27050B0:
    { uint32_t v_ = 0xE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27050BAu; SPILL(); f_27104A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27050F4;
    goto L_27050C1;
L_27050C1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x27050CEu; SPILL(); f_2701C90(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_27050F6;
L_27050D2:
    { uint32_t v_ = 0x128u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27050DCu; SPILL(); f_27104A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27050F4;
    goto L_27050E3;
L_27050E3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x27050F0u; SPILL(); f_2705040(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_27050F6;
L_27050F4:
    ebx = (uint32_t)(logic32(0, &f));
L_27050F6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705103u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2705121;
    goto L_2705113;
L_2705113:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x74u));
    esp -= 4; M32(esp) = 0x2705121u; SPILL(); f_2701AF0(c); RELOAD();
L_2705121:
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x80u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2705152;
    goto L_270513D;
L_270513D:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270514Fu; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2705152:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    edi = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_270515E;
    goto L_270515C;
L_270515C:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
L_270515E:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2705161:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2705170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2705180;
    goto L_270517C;
L_270517C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2705180:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270518D;
    goto L_2705189;
L_2705189:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_270518D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705194u; SPILL(); f_2719AF0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27051A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27051A0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { SPILL(); f_271BCB0(c); return; }
}

void f_27051C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27051C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xAu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_2705228;
    goto L_27051D4;
L_27051D4:
    (void)logic32((uint32_t)(eax & (uint32_t)0x3FFu), &f);
    if (!f.zf) goto L_2705216;
    goto L_27051DB;
L_27051DB:
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_27051FC;
    goto L_27051E2;
L_27051E2:
    c->xmm[0].u[0] = M32((uint32_t)(0x272A868u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x272A860u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27051FC:
    c->xmm[0].u[0] = M32((uint32_t)(0x272A86Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x272A860u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2705216:
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if (!f.zf) goto L_2705228;
    goto L_270521B;
L_270521B:
    (void)logic32((uint32_t)(eax & (uint32_t)0x3FFu), &f);
    if (f.zf) goto L_2705228;
    goto L_2705222;
L_2705222:
    fpush(c, 0.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2705228:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_2705279;
    goto L_270522D;
L_270522D:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3FFu), &f));
    if (f.zf) goto L_2705279;
    goto L_2705237;
L_2705237:
    edx = (uint32_t)(ecx);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x272A874u));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2705259;
    goto L_270524F;
L_270524F:
    c->xmm[0].u[0] = M32((uint32_t)(0x272A868u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_2705261;
L_2705259:
    c->xmm[0].u[0] = M32((uint32_t)(0x272A86Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_2705261:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x272A870u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2705279:
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xAu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)((uint32_t)0x0u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x70u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(shl32(edx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFF8000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0xDu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27052C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27052C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x31u, &f);
    if (!f.zf) goto L_27052DE;
    goto L_27052D6;
L_27052D6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27052DE:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(ebx, (uint32_t)0x2Eu, &f);
    if ((f.sf == f.of)) goto L_270534C;
    goto L_27052EA;
L_27052EA:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0xB4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_270534C;
    goto L_27052F7;
L_27052F7:
    ecx = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2705305;
    goto L_27052FD;
L_27052FD:
    (void)sub32(edx, TL32((uint32_t)(esi + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_2705307;
    goto L_2705305;
L_2705305:
    ecx = (uint32_t)(logic32(0, &f));
L_2705307:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x64u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(esi + ecx));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0xB8u)), &f));
    (void)sub32(TL32((uint32_t)(edi + 0x54u)), eax, &f);
    if (f.zf) goto L_2705340;
    goto L_2705318;
L_2705318:
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705324u; SPILL(); f_271C6F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x1u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
L_2705340:
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_27052F7;
    goto L_270534C;
L_270534C:
    (void)sub32(ebx, (uint32_t)0x2Fu, &f);
    if ((f.sf == f.of)) goto L_27053F7;
    goto L_2705355;
L_2705355:
    (void)sub32(TL32((uint32_t)(esi + 0x17Cu)), eax, &f);
    if (f.zf) goto L_2705367;
    goto L_270535D;
L_270535D:
    TS32((uint32_t)(esi + 0x17Cu), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
L_2705367:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xB4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_270539E;
    goto L_2705371;
L_2705371:
    ecx = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_270537F;
    goto L_2705377;
L_2705377:
    (void)sub32(edx, TL32((uint32_t)(esi + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_2705381;
    goto L_270537F;
L_270537F:
    ecx = (uint32_t)(logic32(0, &f));
L_2705381:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x64u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0xB8u)), &f));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ecx + 0x5Cu), (uint32_t)(eax));
    TS16((uint32_t)(ecx + 0x58u), (uint16_t)(((uint16_t)edi)));
    (void)sub32(edx, TL32((uint32_t)(esi + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_2705371;
    goto L_270539E;
L_270539E:
    (void)sub32(ebx, (uint32_t)0x31u, &f);
    if ((f.sf == f.of)) goto L_27053E6;
    goto L_27053A3;
L_27053A3:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xB4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27053E6;
    goto L_27053AD;
L_27053AD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_27053B0:
    ecx = (uint32_t)(edi);
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_27053BE;
    goto L_27053B6;
L_27053B6:
    (void)sub32(edi, TL32((uint32_t)(esi + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_27053C0;
    goto L_27053BE;
L_27053BE:
    ecx = (uint32_t)(logic32(0, &f));
L_27053C0:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x64u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0xB8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_27053DD;
    goto L_27053D3;
L_27053D3:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFBFu), &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
L_27053DD:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_27053B0;
    goto L_27053E6;
L_27053E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x31u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_27053F7:
    if (!f.zf) goto L_270539E;
    goto L_27053F9;
L_27053F9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xB4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27053A3;
    goto L_2705403;
L_2705403:
    ecx = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2705411;
    goto L_2705409;
L_2705409:
    (void)sub32(edx, TL32((uint32_t)(esi + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_2705413;
    goto L_2705411;
L_2705411:
    ecx = (uint32_t)(logic32(0, &f));
L_2705413:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x64u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0xB8u)), &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x5Cu)), eax, &f);
    if (f.zf) goto L_2705430;
    goto L_2705423;
L_2705423:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x5Cu), (uint32_t)(eax));
    TS16((uint32_t)(ecx + 0x58u), (uint16_t)(((uint16_t)edi)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
L_2705430:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(esi + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_2705403;
    goto L_2705439;
L_2705439:
    goto L_27053A3;
}

void f_2705440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x17Au)));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_2705461;
    goto L_2705455;
L_2705455:
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.sf != f.of)) goto L_2705461;
    goto L_270545D;
L_270545D:
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_2705461:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edx + 0xE8u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2705535;
    goto L_2705476;
L_2705476:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_2705480:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xECu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_270550E;
    goto L_2705496;
L_2705496:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_27054A2;
L_27054A0:
    ecx = (uint32_t)(logic32(0, &f));
L_27054A2:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_27054D7;
    goto L_27054B1;
L_27054B1:
    edx = (uint32_t)(logic32(0, &f));
L_27054B3:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + esi));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4Cu)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + ebx*4 + 0x34u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x74u, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x48u)), &f);
    if ((f.sf != f.of)) goto L_27054B3;
    goto L_27054D1;
L_27054D1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_27054D7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x94u, &f));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
    esi = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_27054A0;
    goto L_270550C;
L_270550C:
    ecx = (uint32_t)(logic32(0, &f));
L_270550E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x10u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edx + 0xE8u)), &f);
    if ((f.sf != f.of)) goto L_2705480;
    goto L_2705525;
L_2705525:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edx + 0x179u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2705535:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(edx + 0x179u), (uint8_t)(((uint8_t)ecx)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2705550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x10u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx + 0x38u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2705572;
    goto L_270556D;
L_270556D:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_2705572:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2705580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + ebx*4 + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x27055A2u; SPILL(); f_271C8C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_27055BC;
    goto L_27055A9;
L_27055A9:
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    ecx = (uint32_t)(ebx);
    edi = (uint32_t)(edi);
L_27055B0:
    edx = (uint32_t)(TL32((uint32_t)(edi + ebx*4 + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_27055B0;
    goto L_27055BC;
L_27055BC:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (f.zf) goto L_27055D3;
    goto L_27055C5;
L_27055C5:
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x38u)), &f));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(eax));
    goto L_27055DA;
L_27055D3:
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_27055DA:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x30u)), eax, &f);
    if (!f.zf) goto L_2705625;
    goto L_27055E1;
L_27055E1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27055F9u; SPILL(); f_271C8C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_270561C;
    goto L_2705602;
L_2705602:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705619u; SPILL(); f_271C8C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_270561C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2705625:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_27056D9;
    goto L_2705639;
L_2705639:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_2705640:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), ecx, &f);
    if ((f.sf != f.of)) goto L_27056C6;
    goto L_2705648;
L_2705648:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2705655;
    goto L_270564E;
L_270564E:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2705666;
    goto L_2705655;
L_2705655:
    { uint32_t v_ = 0x272A878u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A134u)); esp -= 4; M32(esp) = 0x2705660u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2705666:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x38u)), &f));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x38u)), &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x270568Fu; SPILL(); f_271C8C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_27056BE;
    goto L_2705698;
L_2705698:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x3Cu)), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edi, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x3Cu)), &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27056BBu; SPILL(); f_271C8C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27056BE:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_27056C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x30u)), &f);
    if ((f.sf != f.of)) goto L_2705640;
    goto L_27056D9;
L_27056D9:
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27056F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27056F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_2705700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x273F034u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_270572A;
    goto L_2705710;
L_2705710:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705717u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x273F034u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270572Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_270572A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2705740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705740:
    eax = (uint32_t)(TL32((uint32_t)(0x273F034u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2705755;
    goto L_2705749;
L_2705749:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705755u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2705755:
    esp += 4; SPILL(); return;
}

void f_2705760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705760:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0xAu)), &f);
    if (!f.cf) goto L_2705792;
    goto L_2705771;
L_2705771:
    ecx = (uint32_t)(TL32((uint32_t)(0x273F034u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705785u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xAu)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_2705771;
    goto L_2705790;
L_2705790:
    eax = (uint32_t)(ebx);
L_2705792:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27057A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27057A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27057CBu; SPILL(); f_2719F90(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A898u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27057E3u; SPILL(); f_2719D60(c); RELOAD();
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27057EBu; SPILL(); f_271A0D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    esp -= 4; M32(esp) = 0x27057F8u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2705800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x134u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x273DA38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x270581Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x18Cu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(edi + 0x9Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2705868;
    goto L_270582B;
L_270582B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2705830:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x273DA38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, edi, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0xA0u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2705851u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xD8u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x9Cu)), &f);
    if ((f.sf != f.of)) goto L_2705830;
    goto L_2705867;
L_2705867:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2705868:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2705870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_27058A4;
    goto L_270587E;
L_270587E:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
L_2705884:
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_270588E;
    goto L_270588A;
L_270588A:
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_2705890;
    goto L_270588E;
L_270588E:
    eax = (uint32_t)(logic32(0, &f));
L_2705890:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD4u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_27058AE;
    goto L_270589F;
L_270589F:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_2705884;
    goto L_27058A4;
L_27058A4:
    TS32((uint32_t)(edx + 0x98u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x98u)) | (uint32_t)0x100000u), &f)));
L_27058AE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27058C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27058C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_27058E1;
    goto L_27058C9;
L_27058C9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_27058DA;
    goto L_27058CE;
L_27058CE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_27058E1;
    goto L_27058D3;
L_27058D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27058DA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_27058E1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_27058F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27058F0:
    eax = (uint32_t)((uint32_t)0x273DF08u);
    esp += 4; SPILL(); return;
}

void f_2705900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705900:
    eax = (uint32_t)((uint32_t)0x273DF10u);
    esp += 4; SPILL(); return;
}

void f_2705910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A8B0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2705921u; SPILL(); f_2719A90(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A8B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705931u; SPILL(); f_2719B70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_270594D;
    goto L_2705938;
L_2705938:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2705945;
    goto L_270593C;
L_270593C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2705945:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_270594D:
    { uint32_t v_ = 0x272A8A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705957u; SPILL(); f_2719A90(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A8A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705964u; SPILL(); f_2719B70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2705980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2705990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edx)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27059B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27059B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edx)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_27059D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27059D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (f.zf) goto L_2705A11;
    goto L_27059DC;
L_27059DC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF4u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27059EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFu), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi*4 + 0x2732278u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x272A8C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705A0Eu; SPILL(); f_2719D60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_2705A11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2705A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705A20:
    esp += 4; SPILL(); return;
}

void f_2705A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705A30:
    esp += 4; SPILL(); return;
}

void f_2705A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705A40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705A4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705A57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2705A40u: goto L_2705A40; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2705A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705A70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705A7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705A87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2705A70u: goto L_2705A70; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2705AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705AA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2705AC3;
    goto L_2705AAD;
L_2705AAD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2705AB0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705ABAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2705AB0;
    goto L_2705AC3;
L_2705AC3:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2705AE3;
    goto L_2705AC9;
L_2705AC9:
    esp = (uint32_t)((uint32_t)(esp));
L_2705AD0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705ADAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x20u)), edi, &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2705AD0;
    goto L_2705AE3;
L_2705AE3:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2705B03;
    goto L_2705AE9;
L_2705AE9:
    esp = (uint32_t)((uint32_t)(esp));
L_2705AF0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705AFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x24u)), edi, &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2705AF0;
    goto L_2705B03;
L_2705B03:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2705B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705B10:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2705B10u: goto L_2705B10; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2705B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2705B4F;
    goto L_2705B29;
L_2705B29:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2705B41;
    goto L_2705B2E;
L_2705B2E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_2705B4F;
    goto L_2705B33;
L_2705B33:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705B3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2705B41:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705B4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2705B4F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705B59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2705B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2705BD7;
    goto L_2705B6F;
L_2705B6F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705B7Cu; SPILL(); f_271C6F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2705BAF;
    goto L_2705BA8;
L_2705BA8:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1u);
L_2705BAF:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2705BB9;
    goto L_2705BB5;
L_2705BB5:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0x4u), &f));
L_2705BB9:
    ecx = (uint32_t)(TL32((uint32_t)(0x27403DCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2705BD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_2705BD7:
    eax = (uint32_t)((uint32_t)0xFFFFFFFBu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_2705BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x23u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705C08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2705C1B;
    goto L_2705C0C;
L_2705C0C:
    ecx = (uint32_t)((uint32_t)(eax + 0x23u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE0u), &f));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2705C1B:
    { uint32_t v_ = 0x272A8D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A134u)); esp -= 4; M32(esp) = 0x2705C26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2705C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705C30:
    esp += 8; SPILL(); return;
}

void f_2705C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705C40:
    esp += 4; SPILL(); return;
}

void f_2705C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705C50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if (!f.zf) goto L_2705D07;
    goto L_2705C64;
L_2705C64:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E028u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2705C7E;
    goto L_2705C6D;
L_2705C6D:
    TS32((uint32_t)(0x273E028u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E028u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x273E020u), (uint32_t)(eax));
    TS32((uint32_t)(0x273E024u), (uint32_t)(eax));
L_2705C7E:
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x2705C84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x273E020u)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_2705CA0;
    goto L_2705C8F;
L_2705C8F:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)0x273E020u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2705CA8;
    goto L_2705CA0;
L_2705CA0:
    TS32((uint32_t)(0x273E024u), (uint32_t)(inc32(TL32((uint32_t)(0x273E024u)), &f)));
    goto L_2705CB8;
L_2705CA8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273E020u);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x2705CB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2705CB8:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2705CF1;
    goto L_2705CBE;
L_2705CBE:
    { uint32_t v_ = 0x898000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705CC8u; SPILL(); f_27103B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x898000u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x113u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_2705CE0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2705CE8u; SPILL(); f_2701000(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x8000u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_2705CE0;
    goto L_2705CF1;
L_2705CF1:
    TS32((uint32_t)(0x273E024u), (uint32_t)(dec32(TL32((uint32_t)(0x273E024u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x273E024u)));
    if (!f.zf) goto L_2705D07;
    goto L_2705CFE;
L_2705CFE:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x273E020u);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
L_2705D07:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2705D34;
    goto L_2705D10;
L_2705D10:
    ebx = (uint32_t)(TL32((uint32_t)(0x272A130u)));
L_2705D16:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2705D22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2705D48;
    goto L_2705D29;
L_2705D29:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2705D16;
    goto L_2705D34;
L_2705D34:
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2705D3Eu; SPILL(); f_27103B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2705D48:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2705D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2705D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2705E0B;
    goto L_2705D8D;
L_2705D8D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2705DA2;
    goto L_2705D96;
L_2705D96:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2705DA2;
    goto L_2705D9D;
L_2705D9D:
    esi = (uint32_t)((uint32_t)0x2u);
L_2705DA2:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_2705DB0;
    goto L_2705DA6;
L_2705DA6:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_2705DB0:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705DCCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2705DE0;
    goto L_2705DD2;
L_2705DD2:
    { uint32_t v_ = 0x272A400u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x272A134u)); esp -= 4; M32(esp) = 0x2705DDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2705DE0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2705DF8;
    goto L_2705DEF;
L_2705DEF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2705DF8:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2705E07;
    goto L_2705DFD;
L_2705DFD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2705E00:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2705E00;
    goto L_2705E07;
L_2705E07:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2705E0B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2705E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.sf == f.of)) goto L_2705E6F;
    goto L_2705E27;
L_2705E27:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2705E28:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = 0x2705E38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2705E6E;
    goto L_2705E3F;
L_2705E3F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    ebx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2705E28;
    goto L_2705E6E;
L_2705E6E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2705E6F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2705EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.sf == f.of)) goto L_2705F11;
    goto L_2705EB7;
L_2705EB7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2705EC0;
L_2705EC0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(edi + edi*8));
    esi = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = 0x2705ED1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2705F10;
    goto L_2705ED8;
L_2705ED8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*8));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x10u)));
    TS16((uint32_t)(eax + 0x10u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ebx = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2705EC0;
    goto L_2705F10;
L_2705F10:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2705F11:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*8));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0x10u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2705F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2705FC8;
    goto L_2705F4E;
L_2705F4E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2705F66;
    goto L_2705F5A;
L_2705F5A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2705F79;
L_2705F66:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2705F6F;
    goto L_2705F6A;
L_2705F6A:
    eax = (uint32_t)((uint32_t)0x10u);
L_2705F6F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2705F9B;
    goto L_2705F73;
L_2705F73:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2705F73;
    goto L_2705F79;
L_2705F79:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2705F9B;
    goto L_2705F7D;
L_2705F7D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2705F90;
    goto L_2705F81;
L_2705F81:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2705F90;
    goto L_2705F86;
L_2705F86:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2705F9B;
L_2705F90:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2705F90;
    goto L_2705F9B;
L_2705F9B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2705FBF;
    goto L_2705FAF;
L_2705FAF:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2705FB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2705FBF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2705FC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2705FC8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2705FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2705FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_270605A;
    goto L_2705FDE;
L_2705FDE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2705FF6;
    goto L_2705FEA;
L_2705FEA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2706009;
L_2705FF6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2705FFF;
    goto L_2705FFA;
L_2705FFA:
    eax = (uint32_t)((uint32_t)0x8u);
L_2705FFF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_270602B;
    goto L_2706003;
L_2706003:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2706003;
    goto L_2706009;
L_2706009:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_270602B;
    goto L_270600D;
L_270600D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2706020;
    goto L_2706011;
L_2706011:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2706020;
    goto L_2706016;
L_2706016:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_270602B;
L_2706020:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2706020;
    goto L_270602B;
L_270602B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2706051;
    goto L_2706041;
L_2706041:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2706049u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2706051:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2706058u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_270605A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

