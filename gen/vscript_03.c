#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F3B4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3B4E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3B4FAu; SPILL(); f_F3BF30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F3B500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3B500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3B518u; SPILL(); f_F3BF30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3B520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3B520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F3B60D;
    goto L_F3B535;
L_F3B535:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3B60D;
    goto L_F3B53E;
L_F3B53E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F3B54B;
    goto L_F3B546;
L_F3B546:
    ebx = (uint32_t)((uint32_t)0xF8C904u);
L_F3B54B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3B551u; SPILL(); f_F702A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF3B56Eu; SPILL(); f_F48E80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3B60D;
    goto L_F3B57A;
L_F3B57A:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3B58Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B5CC;
    goto L_F3B5AB;
L_F3B5AB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3B5C9u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3B5CC:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B603;
    goto L_F3B5F7;
L_F3B5F7:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3B603;
    goto L_F3B5FC;
L_F3B5FC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3B603u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3B603:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3B60D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3B620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3B620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F3B657;
    goto L_F3B62B;
L_F3B62B:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B647;
    goto L_F3B633;
L_F3B633:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0xF3B646u; SPILL(); f_F67290(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F3B647:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3B657u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3B657:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3B660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3B660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (!f.zf) goto L_F3B67D;
    goto L_F3B674;
L_F3B674:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x38u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_F3B67D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3B68Du; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B6BF;
    goto L_F3B6BA;
L_F3B6BA:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3B6BF:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B6D3;
    goto L_F3B6C7;
L_F3B6C7:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3B6D3;
    goto L_F3B6CC;
L_F3B6CC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3B6D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3B6D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3B6E0u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3B6F5u; SPILL(); f_F4B000(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x3u);
    esp -= 4; M32(esp) = 0xF3B706u; SPILL(); f_F4B0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3B76E;
    goto L_F3B70D;
L_F3B70D:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x2u);
L_F3B732:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B766;
    goto L_F3B75A;
L_F3B75A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3B766;
    goto L_F3B75F;
L_F3B75F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3B766u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3B766:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(esp + 0x10u)), &f));
    if (!f.zf) goto L_F3B732;
    goto L_F3B76C;
L_F3B76C:
    goto L_F3B7B9;
L_F3B76E:
    ecx = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ebx = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B7B9;
    goto L_F3B7AD;
L_F3B7AD:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3B7B9;
    goto L_F3B7B2;
L_F3B7B2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3B7B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3B7B9:
    (void)sub32(ebx, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3B7CC;
    goto L_F3B7C1;
L_F3B7C1:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3B7CC:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B7F9;
    goto L_F3B7D4;
L_F3B7D4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3B7F6u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3B7F9:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3B809u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3B820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3B820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F3B87B;
    goto L_F3B82D;
L_F3B82D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F3B87B;
    goto L_F3B831;
L_F3B831:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B85A;
    goto L_F3B839;
L_F3B839:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3B857u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3B85A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3B86Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3B87B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3B890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3B890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F3B9B2;
    goto L_F3B8A9;
L_F3B8A9:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3B8B9;
    goto L_F3B8B0;
L_F3B8B0:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), edx, &f);
    if (f.zf) goto L_F3B9B2;
    goto L_F3B8B9;
L_F3B8B9:
    (void)sub32(edx, (uint32_t)0x8010000u, &f);
    if (f.zf) goto L_F3B8D4;
    goto L_F3B8C1;
L_F3B8C1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    goto L_F3B8DA;
L_F3B8D4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
L_F3B8DA:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F3B8F7;
    goto L_F3B8EB;
L_F3B8EB:
    (void)sub32(ecx, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3B9B2;
    goto L_F3B8F7;
L_F3B8F7:
    (void)sub32(edx, (uint32_t)0xA000020u, &f);
    if (!f.zf) goto L_F3B988;
    goto L_F3B903;
L_F3B903:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    { uint32_t v_ = 0xF8C90Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3B912u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3B988;
    goto L_F3B916;
L_F3B916:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3B926u; SPILL(); f_F4B000(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3B92Eu; SPILL(); f_F49D70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3B93Du; SPILL(); f_F4B000(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0xF3B94Eu; SPILL(); f_F4B0B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B988;
    goto L_F3B97C;
L_F3B97C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3B988;
    goto L_F3B981;
L_F3B981:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3B988u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3B988:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3B9A2;
    goto L_F3B990;
L_F3B990:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0xF3B9A2u; SPILL(); f_F67290(c); RELOAD();
L_F3B9A2:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3B9B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3B9B2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3B9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3B9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F3BA4A;
    goto L_F3B9DF;
L_F3B9DF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BA0E;
    goto L_F3BA09;
L_F3BA09:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3BA0E:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BA22;
    goto L_F3BA16;
L_F3BA16:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BA22;
    goto L_F3BA1B;
L_F3BA1B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3BA22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BA22:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F3BA25:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3BA32u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3BAA1;
    goto L_F3BA3B;
L_F3BA3B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3BA43u; SPILL(); f_F4AD10(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_F3BB02;
L_F3BA4A:
    esp -= 4; M32(esp) = 0xF3BA4Fu; SPILL(); f_F3A2F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3BA6D;
    goto L_F3BA53;
L_F3BA53:
    eax = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F3BA6D:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x8010000u, &f);
    if (f.zf) goto L_F3BA89;
    goto L_F3BA75;
L_F3BA75:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3BA84u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F3BA25;
L_F3BA89:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3BA9Cu; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F3BA25;
L_F3BAA1:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF0u));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3BAC3u; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3BACB;
    goto L_F3BAC7;
L_F3BAC7:
    esi = (uint32_t)(logic32(0, &f));
    goto L_F3BB02;
L_F3BACB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BAFF;
    goto L_F3BAF3;
L_F3BAF3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BAFF;
    goto L_F3BAF8;
L_F3BAF8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3BAFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BAFF:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_F3BB02:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BB2D;
    goto L_F3BB21;
L_F3BB21:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BB2D;
    goto L_F3BB26;
L_F3BB26:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3BB2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BB2D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F3BBB5;
    goto L_F3BB35;
L_F3BB35:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_F3BB7C;
    goto L_F3BB55;
L_F3BB55:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BB7C;
    goto L_F3BB5D;
L_F3BB5D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0xF3BB79u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3BB7C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BBB8;
    goto L_F3BBA7;
L_F3BBA7:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BBB8;
    goto L_F3BBAC;
L_F3BBAC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3BBB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3BBB8;
L_F3BBB5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F3BBB8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BBEF;
    goto L_F3BBE3;
L_F3BBE3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BBEF;
    goto L_F3BBE8;
L_F3BBE8:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3BBEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BBEF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F3BC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3BC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F3BCE1;
    goto L_F3BC36;
L_F3BC36:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BC65;
    goto L_F3BC60;
L_F3BC60:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3BC65:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BC79;
    goto L_F3BC6D;
L_F3BC6D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BC79;
    goto L_F3BC72;
L_F3BC72:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3BC79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BC79:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F3BC7C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BCB4;
    goto L_F3BCA8;
L_F3BCA8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BCB4;
    goto L_F3BCAD;
L_F3BCAD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3BCB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BCB4:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF0u));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3BCD6u; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3BD2D;
    goto L_F3BCDA;
L_F3BCDA:
    esi = (uint32_t)(logic32(0, &f));
    goto L_F3BD64;
L_F3BCE1:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3BCECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3BD16;
    goto L_F3BCF0;
L_F3BCF0:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3BCF7u; SPILL(); f_F3A2F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3BD16;
    goto L_F3BCFB;
L_F3BCFB:
    eax = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3BD16:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3BD25u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F3BC7C;
L_F3BD2D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BD61;
    goto L_F3BD55;
L_F3BD55:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BD61;
    goto L_F3BD5A;
L_F3BD5A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3BD61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BD61:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_F3BD64:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BD8F;
    goto L_F3BD83;
L_F3BD83:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BD8F;
    goto L_F3BD88;
L_F3BD88:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3BD8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BD8F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F3BE0D;
    goto L_F3BD93;
L_F3BD93:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BDD4;
    goto L_F3BDB5;
L_F3BDB5:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0xF3BDD1u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3BDD4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BE10;
    goto L_F3BDFF;
L_F3BDFF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BE10;
    goto L_F3BE04;
L_F3BE04:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3BE0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3BE10;
L_F3BE0D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F3BE10:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BE47;
    goto L_F3BE3B;
L_F3BE3B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3BE47;
    goto L_F3BE40;
L_F3BE40:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3BE47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BE47:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3BE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3BE60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3BE84u; SPILL(); f_F3B9C0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3BED7;
    goto L_F3BE90;
L_F3BE90:
    (void)sub32(esi, (uint32_t)0x8000100u, &f);
    if (!f.zf) goto L_F3BEB9;
    goto L_F3BE98;
L_F3BE98:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3BEA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F3BEB9:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BED7;
    goto L_F3BEC1;
L_F3BEC1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0xF3BED7u; SPILL(); f_F67290(c); RELOAD();
L_F3BED7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F3BEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3BEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F3BF27;
    goto L_F3BEFB;
L_F3BEFB:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3BF17;
    goto L_F3BF03;
L_F3BF03:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0xF3BF16u; SPILL(); f_F67290(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F3BF17:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3BF27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3BF27:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3BF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3BF30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3BF5F;
    goto L_F3BF46;
L_F3BF46:
    { uint32_t v_ = 0xF8C914u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83140u)); esp -= 4; M32(esp) = 0xF3BF51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_F3BF5F:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ebx, &f);
    if (f.zf) goto L_F3BF7B;
    goto L_F3BF66;
L_F3BF66:
    (void)sub8(TL8((uint32_t)(0xFB0EDCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F3BF7B;
    goto L_F3BF6E;
L_F3BF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3BF75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(0xFB0EDCu), (uint8_t)(((uint8_t)ebx)));
L_F3BF7B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F3C22D;
    goto L_F3BF86;
L_F3BF86:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3BF95u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_F3C026;
    goto L_F3BFA0;
L_F3BFA0:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3BFA7u; SPILL(); f_F3A2F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3BFF2;
    goto L_F3BFAB;
L_F3BFAB:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C23A;
    goto L_F3BFD6;
L_F3BFD6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C23A;
    goto L_F3BFDF;
L_F3BFDF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3BFE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_F3BFF2:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x8010000u, &f);
    if (f.zf) goto L_F3C00E;
    goto L_F3BFFA;
L_F3BFFA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3C009u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F3C02E;
L_F3C00E:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3C021u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F3C02E;
L_F3C026:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3C02Eu; SPILL(); f_F49D70(c); RELOAD();
L_F3C02E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3C04E;
    goto L_F3C035;
L_F3C035:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_F3C040:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3C048u; SPILL(); f_F3FEE0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_F3C040;
    goto L_F3C04E;
L_F3C04E:
    { uint32_t t_ = TL32((uint32_t)(0xF83144u)); esp -= 4; M32(esp) = 0xF3C054u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(edi + 0x58u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F3C064;
    goto L_F3C05E;
L_F3C05E:
    TS32((uint32_t)(eax + 0xA1Cu), (uint32_t)(ebx));
L_F3C064:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3C07Du; SPILL(); f_F4B0B0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(edi + 0x58u)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3C1EE;
    goto L_F3C090;
L_F3C090:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)((uint32_t)0x186A0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_F3C14B;
    goto L_F3C0A8;
L_F3C0A8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8 + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0xF3C0C8u; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3C0DD;
    goto L_F3C0CF;
L_F3C0CF:
    { uint32_t v_ = 0xF8C938u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83154u)); esp -= 4; M32(esp) = 0xF3C0DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3C0DD:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C10A;
    goto L_F3C0E5;
L_F3C0E5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3C107u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3C10A:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x2u);
L_F3C112:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C146;
    goto L_F3C13A;
L_F3C13A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C146;
    goto L_F3C13F;
L_F3C13F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3C146u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C146:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_F3C112;
    goto L_F3C149;
L_F3C149:
    goto L_F3C178;
L_F3C14B:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C178;
    goto L_F3C16C;
L_F3C16C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C178;
    goto L_F3C171;
L_F3C171:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C178u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C178:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    (void)sub32(eax, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3C1E3;
    goto L_F3C182;
L_F3C182:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x8000010u, &f);
    if (!f.zf) goto L_F3C194;
    goto L_F3C18C;
L_F3C18C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    goto L_F3C199;
L_F3C194:
    ecx = (uint32_t)((uint32_t)0xF8C964u);
L_F3C199:
    esp -= 4; M32(esp) = 0xF3C19Eu; SPILL(); f_F4B070(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C1C4;
    goto L_F3C1BE;
L_F3C1BE:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F3C1C4:
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C23A;
    goto L_F3C1CB;
L_F3C1CB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C23A;
    goto L_F3C1D0;
L_F3C1D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3C1D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_F3C1E3:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_F3C1EE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x186A0u));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C230;
    goto L_F3C21F;
L_F3C21F:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C230;
    goto L_F3C224;
L_F3C224:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C22Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3C230;
L_F3C22D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_F3C230:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_F3C23A;
    goto L_F3C234;
L_F3C234:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)(((uint16_t)ecx)));
L_F3C23A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_F3C250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3C250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C286;
    goto L_F3C281;
L_F3C281:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3C286:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C29D;
    goto L_F3C291;
L_F3C291:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F3C29D;
    goto L_F3C296;
L_F3C296:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3C29Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C29D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3C2AAu; SPILL(); f_F3F770(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C2E1;
    goto L_F3C2D5;
L_F3C2D5:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F3C2E1;
    goto L_F3C2DA;
L_F3C2DA:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C2E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C2E1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3C2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3C2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0x6Cu));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3C30Bu; SPILL(); f_F413C0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3C590;
    goto L_F3C314;
L_F3C314:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C345;
    goto L_F3C340;
L_F3C340:
    edx = (uint32_t)(esi);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3C345:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C35A;
    goto L_F3C34E;
L_F3C34E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C35A;
    goto L_F3C353;
L_F3C353:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C35Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C35A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3C366u; SPILL(); f_F49000(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF0u));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3C38Bu; SPILL(); f_F6DB60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3C59B;
    goto L_F3C393;
L_F3C393:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C3C5;
    goto L_F3C3B9;
L_F3C3B9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C3C5;
    goto L_F3C3BE;
L_F3C3BE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C3C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C3C5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C3F8;
    goto L_F3C3EC;
L_F3C3EC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C3F8;
    goto L_F3C3F1;
L_F3C3F1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C3F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C3F8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C41F;
    goto L_F3C413;
L_F3C413:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C41F;
    goto L_F3C418;
L_F3C418:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C41Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C41F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_F3C42E;
    goto L_F3C426;
L_F3C426:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF3C42Eu; SPILL(); f_F3C2F0(c); RELOAD();
L_F3C42E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(eax + 0x30u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3C446u; SPILL(); f_F3F5A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3C45E;
    goto L_F3C456;
L_F3C456:
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_F3C56B;
    goto L_F3C45E;
L_F3C45E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3C468u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3C4AC;
    goto L_F3C471;
L_F3C471:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8C394u);
    esp -= 4; M32(esp) = 0xF3C480u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0xF3C48Bu; SPILL(); f_F491D0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xF3E490u);
    esp -= 4; M32(esp) = 0xF3C49Cu; SPILL(); f_F49810(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF3C4ACu; SPILL(); f_F4A530(c); RELOAD();
L_F3C4AC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8C3ACu);
    esp -= 4; M32(esp) = 0xF3C4BBu; SPILL(); f_F49000(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xF3F190u);
    esp -= 4; M32(esp) = 0xF3C4CDu; SPILL(); f_F49810(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF3C4DDu; SPILL(); f_F4A530(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8C974u);
    esp -= 4; M32(esp) = 0xF3C4ECu; SPILL(); f_F49000(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xF3F2A0u);
    esp -= 4; M32(esp) = 0xF3C4FEu; SPILL(); f_F49810(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF3C50Eu; SPILL(); f_F4A530(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3C531;
    goto L_F3C515;
L_F3C515:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
L_F3C518:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF3C527u; SPILL(); f_F3F770(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x30u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_F3C518;
    goto L_F3C531;
L_F3C531:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C568;
    goto L_F3C55C;
L_F3C55C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C568;
    goto L_F3C561;
L_F3C561:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3C568u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C568:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F3C56B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3C575u; SPILL(); f_F4A490(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3C57Fu; SPILL(); f_F413C0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3C590;
    goto L_F3C584;
L_F3C584:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3C590u; SPILL(); f_F415E0(c); RELOAD();
L_F3C590:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3C59B:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)((uint32_t)0x2u);
L_F3C5A3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C5D7;
    goto L_F3C5CB;
L_F3C5CB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C5D7;
    goto L_F3C5D0;
L_F3C5D0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C5D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C5D7:
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_F3C5A3;
    goto L_F3C5DA;
L_F3C5DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3C5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3C5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(edi + 0x6Cu));
    ebx = (uint32_t)((uint32_t)0x8004000u);
    esp -= 4; M32(esp) = 0xF3C605u; SPILL(); f_F413C0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3C615u; SPILL(); f_F4B000(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F3C629;
    goto L_F3C620;
L_F3C620:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3C629u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C629:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3C631u; SPILL(); f_F4B9A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F3C675;
    goto L_F3C635;
L_F3C635:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
L_F3C658:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C66C;
    goto L_F3C660;
L_F3C660:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F3C66C;
    goto L_F3C665;
L_F3C665:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C66Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C66C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3C675:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3C67Du; SPILL(); f_F6F4B0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    if (f.zf) goto L_F3C6BF;
    goto L_F3C694;
L_F3C694:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3C6AAu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    goto L_F3C658;
L_F3C6BF:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi + 0x30u)), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_F3C729;
    goto L_F3C6D8;
L_F3C6D8:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(edx + eax*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F3C71C;
    goto L_F3C6E8;
L_F3C6E8:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F3C709;
    goto L_F3C6EF;
L_F3C6EF:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3C729;
    goto L_F3C6F6;
L_F3C6F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0xF3E1B0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3C709:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0xF3E1B0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3C71C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0xD4u), (uint32_t)((uint32_t)0xF3E1B0u));
L_F3C729:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3C740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3C740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF3C757u; SPILL(); f_F3C2F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3C7F9;
    goto L_F3C75F;
L_F3C75F:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C76Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_F3C781;
    goto L_F3C775;
L_F3C775:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x1000001u));
    esi = (uint32_t)(eax);
L_F3C781:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C7AC;
    goto L_F3C7A6;
L_F3C7A6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3C7AC:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C7C0;
    goto L_F3C7B4;
L_F3C7B4:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C7C0;
    goto L_F3C7B9;
L_F3C7B9:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C7C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C7C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF3C7CAu; SPILL(); f_F3C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3C804;
    goto L_F3C7CE;
L_F3C7CE:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C7E9;
    goto L_F3C7D7;
L_F3C7D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F3C7E9;
    goto L_F3C7DF;
L_F3C7DF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C7E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C7E9:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C7F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C7F9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3C804:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C84B;
    goto L_F3C829;
L_F3C829:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3C848u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3C84B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C882;
    goto L_F3C876;
L_F3C876:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C882;
    goto L_F3C87B;
L_F3C87B:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C882u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C882:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C893u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3C8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3C8B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3C8CB;
    goto L_F3C8BF;
L_F3C8BF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
L_F3C8CB:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C8E7;
    goto L_F3C8D3;
L_F3C8D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0xF3C8E6u; SPILL(); f_F67290(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F3C8E7:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C8F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3C900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3C900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3C955;
    goto L_F3C90F;
L_F3C90F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3C928u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3C955;
    goto L_F3C949;
L_F3C949:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3C955;
    goto L_F3C94E;
L_F3C94E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3C955u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3C955:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3C960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3C960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3C99B;
    goto L_F3C96E;
L_F3C96E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F3C99B;
    goto L_F3C978;
L_F3C978:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F3C9A1;
    goto L_F3C97F;
L_F3C97F:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F3C9A1;
    goto L_F3C986;
L_F3C986:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3C99B;
    goto L_F3C98D;
L_F3C98D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F3C990:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F3C9A1;
    goto L_F3C994;
L_F3C994:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3C990;
    goto L_F3C99B;
L_F3C99B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3C9A1:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3C9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3C9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x50u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    { uint32_t v_ = 0xFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x54u), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0xF83184u)); esp -= 4; M32(esp) = 0xF3C9DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C97Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3C9F4u; SPILL(); f_F70520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F3CA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3CA00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF3CA21u; SPILL(); f_F3B9C0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1000001u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3CA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3CA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F3CAD0;
    goto L_F3CA53;
L_F3CA53:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CA82;
    goto L_F3CA7D;
L_F3CA7D:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3CA82:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CA96;
    goto L_F3CA8A;
L_F3CA8A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3CA96;
    goto L_F3CA8F;
L_F3CA8F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3CA96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3CA96:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F3CA99:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3CAA6u; SPILL(); f_F49000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3CAB6u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F3CAF8;
    goto L_F3CAC1;
L_F3CAC1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF3CACEu; SPILL(); f_F4A530(c); RELOAD();
    goto L_F3CB30;
L_F3CAD0:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3CAD7u; SPILL(); f_F3A2F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3CAE4;
    goto L_F3CADB;
L_F3CADB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F3CAE4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3CAF3u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F3CA99;
L_F3CAF8:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFE8u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ebx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3CB22u; SPILL(); f_F6E0C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3CB30;
    goto L_F3CB26;
L_F3CB26:
    eax = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0xF3CB30u; SPILL(); f_F6F580(c); RELOAD();
L_F3CB30:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CB67;
    goto L_F3CB5B;
L_F3CB5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3CB67;
    goto L_F3CB60;
L_F3CB60:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3CB67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3CB67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F3CB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3CB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F3CCAA;
    goto L_F3CB97;
L_F3CB97:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CBC6;
    goto L_F3CBC1;
L_F3CBC1:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3CBC6:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CBDA;
    goto L_F3CBCE;
L_F3CBCE:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3CBDA;
    goto L_F3CBD3;
L_F3CBD3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3CBDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3CBDA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F3CBDD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3CBEAu; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub16(TL16((uint32_t)(eax + 0x8u)), (uint16_t)0x20u, &f);
    if (!f.zf) goto L_F3CC50;
    goto L_F3CBF7;
L_F3CBF7:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3CC50;
    goto L_F3CBFD;
L_F3CBFD:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3CC50;
    goto L_F3CC0A;
L_F3CC0A:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xD0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F3CC50;
    goto L_F3CC17;
L_F3CC17:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_F3CC50;
    goto L_F3CC1C;
L_F3CC1C:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_F3CC50;
    goto L_F3CC21;
L_F3CC21:
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if (f.zf) goto L_F3CC50;
    goto L_F3CC26;
L_F3CC26:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.zf) goto L_F3CC50;
    goto L_F3CC2B;
L_F3CC2B:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_F3CC50;
    goto L_F3CC30;
L_F3CC30:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3CC50;
    goto L_F3CC3E;
L_F3CC3E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0xF3CC50u; SPILL(); f_F3A150(c); RELOAD();
L_F3CC50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3CC59u; SPILL(); f_F3FEE0(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F3CD18;
    goto L_F3CC61;
L_F3CC61:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3CD18;
    goto L_F3CC6D;
L_F3CC6D:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFE8u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3CC96u; SPILL(); f_F6E0C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3CD25;
    goto L_F3CC9E;
L_F3CC9E:
    eax = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0xF3CCA8u; SPILL(); f_F6F580(c); RELOAD();
    goto L_F3CD25;
L_F3CCAA:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3CCB1u; SPILL(); f_F3A2F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3CD01;
    goto L_F3CCB5;
L_F3CCB5:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8C988u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3CCCFu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CCF6;
    goto L_F3CCEA;
L_F3CCEA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3CCF6;
    goto L_F3CCEF;
L_F3CCEF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3CCF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3CCF6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F3CD01:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3CD10u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F3CBDD;
L_F3CD18:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF3CD25u; SPILL(); f_F4A530(c); RELOAD();
L_F3CD25:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CD5C;
    goto L_F3CD50;
L_F3CD50:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3CD5C;
    goto L_F3CD55;
L_F3CD55:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3CD5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3CD5C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F3CD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3CD70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_F3CECF;
    goto L_F3CD87;
L_F3CD87:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CDB6;
    goto L_F3CDB1;
L_F3CDB1:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3CDB6:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CDCA;
    goto L_F3CDBE;
L_F3CDBE:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3CDCA;
    goto L_F3CDC3;
L_F3CDC3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3CDCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3CDCA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F3CDCD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CE05;
    goto L_F3CDF9;
L_F3CDF9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3CE05;
    goto L_F3CDFE;
L_F3CDFE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3CE05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3CE05:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub16(TL16((uint32_t)(eax + 0x8u)), (uint16_t)0x20u, &f);
    if (!f.zf) goto L_F3CE68;
    goto L_F3CE0F;
L_F3CE0F:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3CE68;
    goto L_F3CE15;
L_F3CE15:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3CE68;
    goto L_F3CE22;
L_F3CE22:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xD0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F3CE68;
    goto L_F3CE2F;
L_F3CE2F:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_F3CE68;
    goto L_F3CE34;
L_F3CE34:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_F3CE68;
    goto L_F3CE39;
L_F3CE39:
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if (f.zf) goto L_F3CE68;
    goto L_F3CE3E;
L_F3CE3E:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.zf) goto L_F3CE68;
    goto L_F3CE43;
L_F3CE43:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_F3CE68;
    goto L_F3CE48;
L_F3CE48:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3CE68;
    goto L_F3CE56;
L_F3CE56:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0xF3CE68u; SPILL(); f_F3A150(c); RELOAD();
L_F3CE68:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3CE71u; SPILL(); f_F3FEE0(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F3CF18;
    goto L_F3CE79;
L_F3CE79:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3CE86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3CE96;
    goto L_F3CE8A;
L_F3CE8A:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3CF18;
    goto L_F3CE96;
L_F3CE96:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFE8u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    { uint32_t v_ = 0x29Au; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3CEBFu; SPILL(); f_F6E0C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3CF25;
    goto L_F3CEC3;
L_F3CEC3:
    eax = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0xF3CECDu; SPILL(); f_F6F580(c); RELOAD();
    goto L_F3CF25;
L_F3CECF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3CEDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3CF01;
    goto L_F3CEDE;
L_F3CEDE:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3CEE5u; SPILL(); f_F3A2F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3CF01;
    goto L_F3CEE9;
L_F3CEE9:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)0xF8C988u);
    esp -= 4; M32(esp) = 0xF3CEF6u; SPILL(); f_F4B070(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F3CF01:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3CF10u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_F3CDCD;
L_F3CF18:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF3CF25u; SPILL(); f_F4A530(c); RELOAD();
L_F3CF25:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CF5C;
    goto L_F3CF50;
L_F3CF50:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3CF5C;
    goto L_F3CF55;
L_F3CF55:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3CF5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3CF5C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F3CF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3CF70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3CF87u; SPILL(); f_F49290(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3CFD1;
    goto L_F3CFAF;
L_F3CFAF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3CFCEu; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3CFD1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF3CFDFu; SPILL(); f_F401D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D019;
    goto L_F3D00D;
L_F3D00D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D019;
    goto L_F3D012;
L_F3D012:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D019u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D019:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3D030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F3D055;
    goto L_F3D03B;
L_F3D03B:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3D047;
    goto L_F3D042;
L_F3D042:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (f.zf) goto L_F3D055;
    goto L_F3D047;
L_F3D047:
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if (!f.zf) goto L_F3D055;
    goto L_F3D04F;
L_F3D04F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3D055:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3D060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3D0B6;
    goto L_F3D06E;
L_F3D06E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D0A0;
    goto L_F3D09A;
L_F3D09A:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3D0A0:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D0ED;
    goto L_F3D0A8;
L_F3D0A8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D0ED;
    goto L_F3D0AD;
L_F3D0AD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3D0B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3D0ED;
L_F3D0B6:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F3D1B0;
    goto L_F3D0BF;
L_F3D0BF:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3D0CF;
    goto L_F3D0C6;
L_F3D0C6:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (f.zf) goto L_F3D1B0;
    goto L_F3D0CF;
L_F3D0CF:
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if (!f.zf) goto L_F3D1B0;
    goto L_F3D0DB;
L_F3D0DB:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D0EAu; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F3D0ED:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3D140;
    goto L_F3D104;
L_F3D104:
    if (f.zf) goto L_F3D138;
    goto L_F3D106;
L_F3D106:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8000010u, &f));
    if (f.zf) goto L_F3D130;
    goto L_F3D110;
L_F3D110:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x30u, &f));
    if (f.zf) goto L_F3D128;
    goto L_F3D115;
L_F3D115:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FC0u, &f));
    if (!f.zf) goto L_F3D150;
    goto L_F3D11D;
L_F3D11D:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xE0u)));
    goto L_F3D171;
L_F3D128:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    goto L_F3D171;
L_F3D130:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_F3D171;
L_F3D138:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    goto L_F3D171;
L_F3D140:
    (void)sub32(ecx, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F3D16B;
    goto L_F3D148;
L_F3D148:
    (void)sub32(ecx, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F3D15D;
    goto L_F3D150;
L_F3D150:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D156u; SPILL(); f_F48B10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(eax);
    goto L_F3D171;
L_F3D15D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xE0u)));
    goto L_F3D171;
L_F3D16B:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
L_F3D171:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D1A8;
    goto L_F3D19C;
L_F3D19C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D1A8;
    goto L_F3D1A1;
L_F3D1A1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D1A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D1A8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3D1B0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3D1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3D21A;
    goto L_F3D1D5;
L_F3D1D5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D204;
    goto L_F3D1FF;
L_F3D1FF:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3D204:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D261;
    goto L_F3D20C;
L_F3D20C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D261;
    goto L_F3D211;
L_F3D211:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3D218u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3D261;
L_F3D21A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F3D445;
    goto L_F3D223;
L_F3D223:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3D233;
    goto L_F3D22A;
L_F3D22A:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (f.zf) goto L_F3D445;
    goto L_F3D233;
L_F3D233:
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F3D24F;
    goto L_F3D23B;
L_F3D23B:
    (void)sub32(ecx, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F3D24F;
    goto L_F3D243;
L_F3D243:
    (void)sub32(ecx, (uint32_t)0x8000040u, &f);
    if (!f.zf) goto L_F3D445;
    goto L_F3D24F;
L_F3D24F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D25Eu; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F3D261:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D299;
    goto L_F3D28D;
L_F3D28D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D299;
    goto L_F3D292;
L_F3D292:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D299u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D299:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3D2A1u; SPILL(); f_F4BC30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3D3C9;
    goto L_F3D2A9;
L_F3D2A9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF0u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8 + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D308;
    goto L_F3D2E6;
L_F3D2E6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3D305u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3D308:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D335;
    goto L_F3D310;
L_F3D310:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x18u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    esp -= 4; M32(esp) = 0xF3D332u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3D335:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D347u; SPILL(); f_F401D0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp -= 4; M32(esp) = 0xF3D35Cu; SPILL(); f_F401D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)((uint32_t)0x2u);
L_F3D367:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D39B;
    goto L_F3D38F;
L_F3D38F:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D39B;
    goto L_F3D394;
L_F3D394:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D39Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D39B:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_F3D367;
    goto L_F3D39E;
L_F3D39E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F3D3CE;
    goto L_F3D3B5;
L_F3D3B5:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F3D3C4;
    goto L_F3D3BD;
L_F3D3BD:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    goto L_F3D3D2;
L_F3D3C4:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3D3D2;
L_F3D3C9:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F3D3D2;
L_F3D3CE:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_F3D3D2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D407;
    goto L_F3D3FB;
L_F3D3FB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D407;
    goto L_F3D400;
L_F3D400:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D407u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D407:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D43A;
    goto L_F3D42E;
L_F3D42E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D43A;
    goto L_F3D433;
L_F3D433:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D43Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D43A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F3D445:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F3D460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3D4BA;
    goto L_F3D475;
L_F3D475:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D4A4;
    goto L_F3D49F;
L_F3D49F:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3D4A4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D501;
    goto L_F3D4AC;
L_F3D4AC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D501;
    goto L_F3D4B1;
L_F3D4B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3D4B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3D501;
L_F3D4BA:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F3D6ED;
    goto L_F3D4C3;
L_F3D4C3:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3D4D3;
    goto L_F3D4CA;
L_F3D4CA:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (f.zf) goto L_F3D6ED;
    goto L_F3D4D3;
L_F3D4D3:
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if (f.zf) goto L_F3D4EF;
    goto L_F3D4DB;
L_F3D4DB:
    (void)sub32(ecx, (uint32_t)0xA008000u, &f);
    if (f.zf) goto L_F3D4EF;
    goto L_F3D4E3;
L_F3D4E3:
    (void)sub32(ecx, (uint32_t)0x8000040u, &f);
    if (!f.zf) goto L_F3D6ED;
    goto L_F3D4EF;
L_F3D4EF:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D4FEu; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F3D501:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF3D50Eu; SPILL(); f_F4B8D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D546;
    goto L_F3D53A;
L_F3D53A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F3D546;
    goto L_F3D53F;
L_F3D53F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D546u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D546:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3D54Eu; SPILL(); f_F4BC30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3D67A;
    goto L_F3D556;
L_F3D556:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF0u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8 + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D5B5;
    goto L_F3D593;
L_F3D593:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3D5B2u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3D5B5:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D5E2;
    goto L_F3D5BD;
L_F3D5BD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x18u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    esp -= 4; M32(esp) = 0xF3D5DFu; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3D5E2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D5F4u; SPILL(); f_F401D0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp -= 4; M32(esp) = 0xF3D609u; SPILL(); f_F401D0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)((uint32_t)0x2u);
L_F3D614:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D648;
    goto L_F3D63C;
L_F3D63C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D648;
    goto L_F3D641;
L_F3D641:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D648u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D648:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_F3D614;
    goto L_F3D64B;
L_F3D64B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F3D676;
    goto L_F3D662;
L_F3D662:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F3D671;
    goto L_F3D66A;
L_F3D66A:
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    goto L_F3D67A;
L_F3D671:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3D67A;
L_F3D676:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_F3D67A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D6AF;
    goto L_F3D6A3;
L_F3D6A3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D6AF;
    goto L_F3D6A8;
L_F3D6A8:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D6AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D6AF:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D6E2;
    goto L_F3D6D6;
L_F3D6D6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D6E2;
    goto L_F3D6DB;
L_F3D6DB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D6E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D6E2:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_F3D6ED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F3D700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D723u; SPILL(); f_F3B9C0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D739u; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3D753;
    goto L_F3D740;
L_F3D740:
    (void)sub32(ebx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3D753;
    goto L_F3D748;
L_F3D748:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F3D753:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D769;
    goto L_F3D75B;
L_F3D75B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F3D769;
    goto L_F3D760;
L_F3D760:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3D769u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D769:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F3D780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3D7A1u; SPILL(); f_F3BC10(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D7B7u; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3D7D1;
    goto L_F3D7BE;
L_F3D7BE:
    (void)sub32(ebx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3D7D1;
    goto L_F3D7C6;
L_F3D7C6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F3D7D1:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D7E7;
    goto L_F3D7D9;
L_F3D7D9:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F3D7E7;
    goto L_F3D7DE;
L_F3D7DE:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3D7E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D7E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F3D800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3D82A;
    goto L_F3D810;
L_F3D810:
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esp));
    esp -= 4; M32(esp) = 0xF3D822u; SPILL(); f_F41490(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3D82A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D83Du; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3D850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3D8A8;
    goto L_F3D863;
L_F3D863:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*8)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D892;
    goto L_F3D88D;
L_F3D88D:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3D892:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D8D3;
    goto L_F3D89A;
L_F3D89A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D8D3;
    goto L_F3D89F;
L_F3D89F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3D8A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3D8D3;
L_F3D8A8:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F3D922;
    goto L_F3D8AD;
L_F3D8AD:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3D8B9;
    goto L_F3D8B4;
L_F3D8B4:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (f.zf) goto L_F3D922;
    goto L_F3D8B9;
L_F3D8B9:
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if (!f.zf) goto L_F3D922;
    goto L_F3D8C1;
L_F3D8C1:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D8D0u; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F3D8D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3D8E0u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0xF3D8EBu; SPILL(); f_F4A620(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D922;
    goto L_F3D916;
L_F3D916:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3D922;
    goto L_F3D91B;
L_F3D91B:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3D922u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D922:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3D930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(TL16((uint32_t)(edi + 0x8u)), (uint16_t)0x20u, &f);
    if (!f.zf) goto L_F3D987;
    goto L_F3D93E;
L_F3D93E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3D977;
    goto L_F3D944;
L_F3D944:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F3D977;
    goto L_F3D949;
L_F3D949:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3D965;
    goto L_F3D951;
L_F3D951:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0xF3D964u; SPILL(); f_F67290(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F3D965:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3D977u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3D977:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x8u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3D987:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xAu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3D9A8;
    goto L_F3D98D;
L_F3D98D:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3D99Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(edi + 0xAu)) & ((uint16_t)eax)), &f)));
L_F3D9A8:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3D9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3D9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3D9DFu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DA07;
    goto L_F3D9FB;
L_F3D9FB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3DA07;
    goto L_F3DA00;
L_F3DA00:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3DA07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3DA07:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3DA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DA10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3DA26u; SPILL(); f_F49360(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DA6D;
    goto L_F3DA4B;
L_F3DA4B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3DA6Au; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3DA6D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF3DA7Bu; SPILL(); f_F401D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DAB5;
    goto L_F3DAA9;
L_F3DAA9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3DAB5;
    goto L_F3DAAE;
L_F3DAAE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3DAB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3DAB5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3DAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F3DAE5;
    goto L_F3DACB;
L_F3DACB:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F3DAD7;
    goto L_F3DAD2;
L_F3DAD2:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if (f.zf) goto L_F3DAE5;
    goto L_F3DAD7;
L_F3DAD7:
    (void)sub32(ecx, (uint32_t)0x8000040u, &f);
    if (!f.zf) goto L_F3DAE5;
    goto L_F3DADF;
L_F3DADF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3DAE5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3DAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3DB05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F3DB11;
    goto L_F3DB09;
L_F3DB09:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3DB11:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3DB20u; SPILL(); f_F4B000(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3DB2Eu; SPILL(); f_F4A1B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DB67;
    goto L_F3DB5B;
L_F3DB5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3DB67;
    goto L_F3DB60;
L_F3DB60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3DB67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3DB67:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3DB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F3DC62;
    goto L_F3DB87;
L_F3DB87:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3DB92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3DC62;
    goto L_F3DB9A;
L_F3DB9A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3DBA9u; SPILL(); f_F4B000(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub16(TL16((uint32_t)(ebx + 0x8u)), (uint16_t)0x20u, &f);
    if (!f.zf) goto L_F3DC0D;
    goto L_F3DBB6;
L_F3DBB6:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3DC0D;
    goto L_F3DBBC;
L_F3DBBC:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xA008000u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    if (!f.zf) goto L_F3DC0D;
    goto L_F3DBC7;
L_F3DBC7:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3DC0D;
    goto L_F3DBD4;
L_F3DBD4:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_F3DC0D;
    goto L_F3DBD9;
L_F3DBD9:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_F3DC0D;
    goto L_F3DBDE;
L_F3DBDE:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (f.zf) goto L_F3DC0D;
    goto L_F3DBE3;
L_F3DBE3:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_F3DC0D;
    goto L_F3DBE8;
L_F3DBE8:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_F3DC0D;
    goto L_F3DBED;
L_F3DBED:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3DC0D;
    goto L_F3DBFB;
L_F3DBFB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0xF3DC0Du; SPILL(); f_F3A150(c); RELOAD();
L_F3DC0D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3DC15u; SPILL(); f_F3FEE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0xF3DC1Du; SPILL(); f_F49500(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DC54;
    goto L_F3DC48;
L_F3DC48:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3DC54;
    goto L_F3DC4D;
L_F3DC4D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3DC54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3DC54:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3DC62:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8C988u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3DC7Cu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DCA3;
    goto L_F3DC97;
L_F3DC97:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3DCA3;
    goto L_F3DC9C;
L_F3DC9C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3DCA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3DCA3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3DCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DCB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x38u)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x38u));
    if (f.zf) goto L_F3DCE4;
    goto L_F3DCC8;
L_F3DCC8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3DCE1u; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3DCE4:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3DCF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3DD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3DD28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DD60;
    goto L_F3DD3F;
L_F3DD3F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3DD5Du; SPILL(); f_F67520(c); RELOAD();
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x8u)), &f)));
L_F3DD60:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3DD70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DD70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3DD89;
    goto L_F3DD7A;
L_F3DD7A:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3DD89;
    goto L_F3DD82;
L_F3DD82:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F3DD89:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3DD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DD90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xF8CDB8u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF3DDBAu; SPILL(); f_F66390(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3DDC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DDC0:
    esp += 8; SPILL(); return;
}

void f_F3DDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x114u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_F3DE13;
    goto L_F3DDF6;
L_F3DDF6:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3DE02u; SPILL(); f_F670B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF3DE0Du; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3DE13:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DE40;
    goto L_F3DE3B;
L_F3DE3B:
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F3DE40:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DE54;
    goto L_F3DE48;
L_F3DE48:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3DE54;
    goto L_F3DE4D;
L_F3DE4D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3DE54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3DE54:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3DE66u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3DE79u; SPILL(); f_F66ED0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0x30u)), &f));
    if (f.sf) goto L_F3DE92;
    goto L_F3DE84;
L_F3DE84:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    goto L_F3DE9D;
L_F3DE92:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
L_F3DE9D:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3DF29;
    goto L_F3DEA9;
L_F3DEA9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF3DEB6u; SPILL(); f_F4A530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DEED;
    goto L_F3DEE1;
L_F3DEE1:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3DEED;
    goto L_F3DEE6;
L_F3DEE6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3DEEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3DEED:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3DF66;
    goto L_F3DEF3;
L_F3DEF3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C9ACu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    esp -= 4; M32(esp) = 0xF3DF04u; SPILL(); f_F32F10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3DF16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF3DF23u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F3DF29:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(logic32(0, &f));
L_F3DF33:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3DF63;
    goto L_F3DF57;
L_F3DF57:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3DF63;
    goto L_F3DF5C;
L_F3DF5C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3DF63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3DF63:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_F3DF33;
    goto L_F3DF66;
L_F3DF66:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF3DF73u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F3DF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DF80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x5Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3DF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x60u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F3DFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3DFA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1004u);
    esp -= 4; M32(esp) = 0xF3DFADu; SPILL(); f_F757D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3DFD5u; SPILL(); f_F70560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFF7FCu)), (uint8_t)0x0u, &f);
    esi = (uint32_t)((uint32_t)0x800u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    if (f.zf) goto L_F3E00B;
    goto L_F3DFF2;
L_F3DFF2:
    esi = (uint32_t)(dec32(esi, &f));
    if (f.zf) goto L_F3E00B;
    goto L_F3DFF5;
L_F3DFF5:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_F3E002;
    goto L_F3DFFC;
L_F3DFFC:
    esi = (uint32_t)(dec32(esi, &f));
    if (f.zf) goto L_F3E00B;
    goto L_F3DFFF;
L_F3DFFF:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
L_F3E002:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F3DFF2;
    goto L_F3E00B;
L_F3E00B:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0xFB0FA0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8315Cu)); esp -= 4; M32(esp) = 0xF3E01Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3E047;
    goto L_F3E023;
L_F3E023:
    edx = (uint32_t)(TL32((uint32_t)(0xF9F5E0u)));
    eax = (uint32_t)(TL32((uint32_t)(0xFB0FA0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C71Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83148u)); esp -= 4; M32(esp) = 0xF3E044u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_F3E047:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3E068;
    goto L_F3E05C;
L_F3E05C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E065u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E068:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF3E072u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3E080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3E080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1004u);
    esp -= 4; M32(esp) = 0xF3E08Du; SPILL(); f_F757D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E0B5u; SPILL(); f_F70560(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFF7FCu)), (uint8_t)0x0u, &f);
    esi = (uint32_t)((uint32_t)0x800u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    if (f.zf) goto L_F3E0EB;
    goto L_F3E0D2;
L_F3E0D2:
    esi = (uint32_t)(dec32(esi, &f));
    if (f.zf) goto L_F3E0EB;
    goto L_F3E0D5;
L_F3E0D5:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_F3E0E2;
    goto L_F3E0DC;
L_F3E0DC:
    esi = (uint32_t)(dec32(esi, &f));
    if (f.zf) goto L_F3E0EB;
    goto L_F3E0DF;
L_F3E0DF:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
L_F3E0E2:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F3E0D2;
    goto L_F3E0EB;
L_F3E0EB:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0xFB0FA0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8315Cu)); esp -= 4; M32(esp) = 0xF3E0FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F3E121;
    goto L_F3E103;
L_F3E103:
    edx = (uint32_t)(TL32((uint32_t)(0xFB0FA0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C71Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8314Cu)); esp -= 4; M32(esp) = 0xF3E11Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_F3E121:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3E144;
    goto L_F3E136;
L_F3E136:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFEFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E141u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F3E144:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF3E14Eu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3E160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3E160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3E172u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3E190;
    goto L_F3E17E;
L_F3E17E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F3E190;
    goto L_F3E186;
L_F3E186:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3E190u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3E190:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E19Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3E1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3E1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3E1C9;
    goto L_F3E1C1;
L_F3E1C1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E1C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E1C9:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3E1E4;
    goto L_F3E1D2;
L_F3E1D2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F3E1E4;
    goto L_F3E1DA;
L_F3E1DA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E1E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3E1E4:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E1F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3E200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3E200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_F3E23F;
    goto L_F3E22B;
L_F3E22B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3E23Bu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3E23F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x8u)), (uint32_t)0x8000100u, &f);
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    if (!f.zf) goto L_F3E22B;
    goto L_F3E254;
L_F3E254:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x10u));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
    M8((uint32_t)(esp + 0x18u)) = (uint8_t)(((uint8_t)ebx));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x8000010u, &f);
    if (f.zf) goto L_F3E2AA;
    goto L_F3E272;
L_F3E272:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E279u; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8000010u);
    esp -= 4; M32(esp) = 0xF3E28Cu; SPILL(); f_F61BF0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8D48Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E297u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F3E2B0;
    goto L_F3E29F;
L_F3E29F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E2A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3E2B0;
L_F3E2AA:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1Cu, &f));
L_F3E2B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C9CCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0xF3E2C7u; SPILL(); f_F41040(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F3E2E2;
    goto L_F3E2CB;
L_F3E2CB:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3E2E2;
    goto L_F3E2D0;
L_F3E2D0:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_F3E2D5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F3E2D5;
    goto L_F3E2DC;
L_F3E2DC:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_F3E30A;
L_F3E2E2:
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), (uint32_t)0x8000010u, &f);
    if (!f.zf) goto L_F3E303;
    goto L_F3E2EB;
L_F3E2EB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_F3E2F6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F3E2F6;
    goto L_F3E2FD;
L_F3E2FD:
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_F3E30A;
L_F3E303:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C9D8u; esp -= 4; M32(esp) = v_; }
L_F3E30A:
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0xF3E313u; SPILL(); f_F41040(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C9E4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0xF3E323u; SPILL(); f_F41040(c); RELOAD();
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(edi + 0x4Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E383;
    goto L_F3E32D;
L_F3E32D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F3E330:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_F3E345;
    goto L_F3E335;
L_F3E335:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C9E8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0xF3E345u; SPILL(); f_F41040(c); RELOAD();
L_F3E345:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    (void)sub32(TL32((uint32_t)(edx + ebx*8)), (uint32_t)0x8000010u, &f);
    eax = (uint32_t)((uint32_t)(edx + ebx*8));
    if (!f.zf) goto L_F3E36D;
    goto L_F3E354;
L_F3E354:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_F3E360:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F3E360;
    goto L_F3E367;
L_F3E367:
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_F3E374;
L_F3E36D:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C9ECu; esp -= 4; M32(esp) = v_; }
L_F3E374:
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0xF3E37Du; SPILL(); f_F41040(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4Cu)), &f);
    if ((f.sf != f.of)) goto L_F3E330;
    goto L_F3E383;
L_F3E383:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C9F0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    esp -= 4; M32(esp) = 0xF3E393u; SPILL(); f_F41040(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)((uint32_t)0x10u);
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), esi, &f);
    if (!f.cf) goto L_F3E3A6;
    goto L_F3E3A2;
L_F3E3A2:
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
L_F3E3A6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E3B1u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), esi, &f);
    if (f.cf) goto L_F3E3CD;
    goto L_F3E3BA;
L_F3E3BA:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3E3CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3E3CD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0xF3E3E0u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3E3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3E3F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_F3E407;
    goto L_F3E403;
L_F3E403:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3E407:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, (uint32_t)0xA000020u, &f);
    if (!f.zf) goto L_F3E403;
    goto L_F3E41D;
L_F3E41D:
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x2Cu)) | (uint32_t)0x1u), &f)));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3E430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3E430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3E47B;
    goto L_F3E46F;
L_F3E46F:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3E47B;
    goto L_F3E474;
L_F3E474:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E47Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3E47B:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3E490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3E490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x30u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E4C6;
    goto L_F3E4A8;
L_F3E4A8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esp -= 4; M32(esp) = 0xF3E4B5u; SPILL(); f_F4A250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3E4C6;
    goto L_F3E4BC;
L_F3E4BC:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (!f.zf) goto L_F3E4C6;
    goto L_F3E4C1;
L_F3E4C1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_F3E4C8;
L_F3E4C6:
    eax = (uint32_t)(logic32(0, &f));
L_F3E4C8:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3E4DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3E4EB;
    goto L_F3E4DF;
L_F3E4DF:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x1000001u));
    edi = (uint32_t)(eax);
L_F3E4EB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E4F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    if (f.zf) goto L_F3E547;
    goto L_F3E507;
L_F3E507:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3E51Eu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3E54D;
    goto L_F3E539;
L_F3E539:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3E54D;
    goto L_F3E53E;
L_F3E53E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E545u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3E54D;
L_F3E547:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edi));
L_F3E54D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_F3E5AA;
    goto L_F3E55A;
L_F3E55A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, (uint32_t)0x8004000u, &f);
    if (f.zf) goto L_F3E59D;
    goto L_F3E569;
L_F3E569:
    (void)sub32(eax, (uint32_t)0xA000080u, &f);
    if (f.zf) goto L_F3E58A;
    goto L_F3E570;
L_F3E570:
    (void)sub32(eax, (uint32_t)0xA008000u, &f);
    if (!f.zf) goto L_F3E5AA;
    goto L_F3E577;
L_F3E577:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x24u), (uint32_t)((uint32_t)0xF3E160u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3E58A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)((uint32_t)0xF3E160u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3E59D:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)((uint32_t)0xF3E160u));
L_F3E5AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F3E5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F3E5C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x144u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x140u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebx + 0x30u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E615;
    goto L_F3E5F2;
L_F3E5F2:
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    esp -= 4; M32(esp) = 0xF3E601u; SPILL(); f_F4A250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3E615;
    goto L_F3E608;
L_F3E608:
    (void)sub32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F3E615;
    goto L_F3E60F;
L_F3E60F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    goto L_F3E617;
L_F3E615:
    eax = (uint32_t)(logic32(0, &f));
L_F3E617:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    M32((uint32_t)(esp + 0x140u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x148u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF3E64Au; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(esp + 0x64u));
    esp -= 4; M32(esp) = 0xF3E65Du; SPILL(); f_F41910(c); RELOAD();
    (void)sub32(M32((uint32_t)(esp + 0x28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3E9E1;
    goto L_F3E668;
L_F3E668:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_F3E678;
    goto L_F3E670;
L_F3E670:
    edi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    goto L_F3E67C;
L_F3E678:
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edi);
L_F3E67C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9E1;
    goto L_F3E68F;
L_F3E68F:
    edi = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)((uint32_t)(esp + 0x60u));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E5C0u: goto L_F3E5C0; case 0xF3E5F2u: goto L_F3E5F2; case 0xF3E608u: goto L_F3E608; case 0xF3E60Fu: goto L_F3E60F; case 0xF3E615u: goto L_F3E615; case 0xF3E617u: goto L_F3E617; case 0xF3E668u: goto L_F3E668; case 0xF3E670u: goto L_F3E670; case 0xF3E678u: goto L_F3E678; case 0xF3E67Cu: goto L_F3E67C; case 0xF3E68Fu: goto L_F3E68F; case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E6BE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E6BE;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E6EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E6EA;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E71C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E71C;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E755(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E755;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E78E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E78E;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E7C7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E7C7;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E800;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E835(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E835;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E867(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E867;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E8B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E8B5;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E8EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E8EA;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E924(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E924;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E98C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E98C;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F3E9BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F3E9BF;
L_F3E6A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3E9BF;
    goto L_F3E6B0;
L_F3E6B0:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F074u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F03Cu)); goto L_dispatch; }
L_F3E6BE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E6CF;
    goto L_F3E6C2;
L_F3E6C2:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3E6CDu; SPILL(); f_F31180(c); RELOAD();
    goto L_F3E6D2;
L_F3E6CF:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_F3E6D2:
    M32((uint32_t)(esp + 0x44u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(esp + 0x44u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF3E6E5u; SPILL(); f_F39CA0(c); RELOAD();
    goto L_F3E9BF;
L_F3E6EA:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E70D;
    goto L_F3E6F6;
L_F3E6F6:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E70D;
    goto L_F3E6FC;
L_F3E6FC:
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E70Au; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E70D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E717u; SPILL(); f_F40DF0(c); RELOAD();
    goto L_F3E9BF;
L_F3E71C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x4u);
    edi = (uint32_t)((uint32_t)(esp + 0x54u));
    esp -= 4; M32(esp) = 0xF3E72Fu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA51;
    goto L_F3E73A;
L_F3E73A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x50u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA51;
    goto L_F3E746;
L_F3E746:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E74Cu; SPILL(); f_F40D00(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E755:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(esp + 0x50u));
    esp -= 4; M32(esp) = 0xF3E768u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EA88;
    goto L_F3E773;
L_F3E773:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EA88;
    goto L_F3E77F;
L_F3E77F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E785u; SPILL(); f_F40D50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E78E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x5u);
    edi = (uint32_t)((uint32_t)(esp + 0x4Cu));
    esp -= 4; M32(esp) = 0xF3E7A1u; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EABF;
    goto L_F3E7AC;
L_F3E7AC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EABF;
    goto L_F3E7B8;
L_F3E7B8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7BEu; SPILL(); f_F40CB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E7C7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(esp + 0x58u));
    esp -= 4; M32(esp) = 0xF3E7DAu; SPILL(); f_F4A3E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F3EAF6;
    goto L_F3E7E5;
L_F3E7E5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F3EAF6;
    goto L_F3E7F1;
L_F3E7F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E7F7u; SPILL(); f_F40DA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    goto L_F3E9BF;
L_F3E800:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E826;
    goto L_F3E807;
L_F3E807:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E826;
    goto L_F3E80D;
L_F3E80D:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)), (uint32_t)0x40000u, &f);
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E826;
    goto L_F3E823;
L_F3E823:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F3E826:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E830u; SPILL(); f_F40F30(c); RELOAD();
    goto L_F3E9BF;
L_F3E835:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E858;
    goto L_F3E841;
L_F3E841:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E858;
    goto L_F3E847;
L_F3E847:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E855u; SPILL(); f_F4A0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E858:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E862u; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E867:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8A1;
    goto L_F3E86B;
L_F3E86B:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8A1;
    goto L_F3E871;
L_F3E871:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)), (uint32_t)0x1000008u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    if (!f.zf) goto L_F3E8A1;
    goto L_F3E887;
L_F3E887:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E89Cu; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8A1:
    M8((uint32_t)(esp + 0x38u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8B0u; SPILL(); f_F40E90(c); RELOAD();
    goto L_F3E9BF;
L_F3E8B5:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E8D8;
    goto L_F3E8C1;
L_F3E8C1:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E8D8;
    goto L_F3E8C7;
L_F3E8C7:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E8D5u; SPILL(); f_F4A130(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E8D8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E8E5u; SPILL(); f_F40E40(c); RELOAD();
    goto L_F3E9BF;
L_F3E8EA:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E90F;
    goto L_F3E8F4;
L_F3E8F4:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E90F;
    goto L_F3E8FA;
L_F3E8FA:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3E908u; SPILL(); f_F4A0D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F3E90F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E91Fu; SPILL(); f_F39C50(c); RELOAD();
    goto L_F3E9BF;
L_F3E924:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E94E;
    goto L_F3E928;
L_F3E928:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E94E;
    goto L_F3E92E;
L_F3E92E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(edx);
    (void)sub32(esi, (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F3E95B;
    goto L_F3E94E;
L_F3E94E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3E959u; SPILL(); f_F40EE0(c); RELOAD();
    goto L_F3E9BF;
L_F3E95B:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3E96Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF3E97Eu; SPILL(); f_F40EE0(c); RELOAD();
    eax = (uint32_t)(esi);
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax + 0xAu)) | (uint16_t)0x1u), &f)));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x1u);
    goto L_F3E9BF;
L_F3E98C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F3E9AB;
    goto L_F3E990;
L_F3E990:
    (void)sub32(edi, M32((uint32_t)(esp + 0x28u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F3E9AB;
    goto L_F3E996;
L_F3E996:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F3E9B2;
L_F3E9AB:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    eax = (uint32_t)(logic32(0, &f));
L_F3E9B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF3E9BCu; SPILL(); f_F401D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F3E9BF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    (void)sub32(ecx, M32((uint32_t)(esp + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F3E6A0;
    goto L_F3E9E1;
L_F3E9E1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EBBC;
    goto L_F3E9EF;
L_F3E9EF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    edi = (uint32_t)((uint32_t)0x8000010u);
    if (f.zf) goto L_F3EB00;
    goto L_F3EA0A;
L_F3EA0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EA21u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB0A;
    goto L_F3EA3C;
L_F3EA3C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB0A;
    goto L_F3EA45;
L_F3EA45:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EB0A;
L_F3EA51:
    ecx = (uint32_t)((uint32_t)0xF8C9F4u);
L_F3EA56:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA5Du; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA66u; SPILL(); f_F40C70(c); RELOAD();
L_F3EA66:
    edx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EA70u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EA84u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EA88:
    ecx = (uint32_t)((uint32_t)0xF8CA10u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EA94u; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EA9Du; SPILL(); f_F40C70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EAA7u; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EABBu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EABF:
    ecx = (uint32_t)((uint32_t)0xF8CA2Cu);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EACBu; SPILL(); f_F4B070(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF3EAD4u; SPILL(); f_F40C70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EADEu; SPILL(); f_F41680(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x140u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3EAF2u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F3EAF6:
    ecx = (uint32_t)((uint32_t)0xF8CA48u);
    goto L_F3EA56;
L_F3EB00:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F3EB7F;
    goto L_F3EB0A;
L_F3EB0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F3EB19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EB21u; SPILL(); f_F676E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
L_F3EB2D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F3EB30:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB44;
    goto L_F3EB38;
L_F3EB38:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EB44;
    goto L_F3EB3D;
L_F3EB3D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EB44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EB44:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EB69;
    goto L_F3EB4B;
L_F3EB4B:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EB5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)eax)), &f));
L_F3EB69:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x18u)) = (uint16_t)(((uint16_t)ecx));
    goto L_F3EA66;
L_F3EB7F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EB96;
    goto L_F3EB85;
L_F3EB85:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CA68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F3EB19;
L_F3EB96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F3EBAA;
    goto L_F3EB9F;
L_F3EB9F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EBAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EBAA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F3EBBE;
    goto L_F3EBAE;
L_F3EBAE:
    ecx = (uint32_t)((uint32_t)0xF8CA68u);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EBBAu; SPILL(); f_F4B070(c); RELOAD();
    goto L_F3EB44;
L_F3EBBC:
    eax = (uint32_t)(logic32(0, &f));
L_F3EBBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x144u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    edx = (uint32_t)((uint32_t)(esp + 0x68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF3EBE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EBF3;
L_F3EBF3:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (f.zf) goto L_F3EE55;
    goto L_F3EBFC;
L_F3EBFC:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if ((!f.cf && !f.zf)) goto L_F3EE8A;
    goto L_F3EC0E;
L_F3EC0E:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF3F0CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF3F09Cu)); goto L_dispatch; }
L_F3EC1C:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_F3EC36;
    goto L_F3EC22;
L_F3EC22:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC31u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC36:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(esp + 0x10u));
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EC48u; SPILL(); f_F311C0(c); RELOAD();
    goto L_F3EEBB;
L_F3EC4D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC5Au; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EC62:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EC72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EC81u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EC9Fu; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECA6u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECB1u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF366E0u);
    goto L_F3EDBE;
L_F3ECBB:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ECCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ECDAu; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECF8u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ECFFu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED0Au; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF349D0u);
    goto L_F3EDBE;
L_F3ED14:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED33u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED51u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED58u; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3ED63u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF31570u);
    goto L_F3EDBE;
L_F3ED6A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3ED7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3ED89u; SPILL(); f_F70280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDA7u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDAEu; SPILL(); f_F4B9A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDB9u; SPILL(); f_F4A360(c); RELOAD();
    edi = (uint32_t)((uint32_t)0xF33140u);
L_F3EDBE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDCBu; SPILL(); f_F4B380(c); RELOAD();
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EDD2u; SPILL(); f_F6F4B0(c); RELOAD();
    goto L_F3EEBB;
L_F3EDD7:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_F3EDE7;
    goto L_F3EDE1;
L_F3EDE1:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EDE7:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0xF3EDF0u; SPILL(); f_F3A260(c); RELOAD();
    goto L_F3EEBB;
L_F3EDF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE03u; SPILL(); f_F3A2A0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE08:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE0Fu; SPILL(); f_F48FC0(c); RELOAD();
    goto L_F3EEBB;
L_F3EE14:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    esp -= 4; M32(esp) = 0xF3EE22u; SPILL(); f_F3A210(c); RELOAD();
    goto L_F3EEBB;
L_F3EE27:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F3EE08;
    goto L_F3EE2F;
L_F3EE2F:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF3EE3Du; SPILL(); f_F4B000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x25u, &f);
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EE46;
L_F3EE46:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF3EE50u; SPILL(); f_F48F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F3EEBB;
L_F3EE55:
    (void)sub16(M16((uint32_t)(esp + 0x18u)), (uint16_t)0x5u, &f);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.zf) goto L_F3EE67;
    goto L_F3EE61;
L_F3EE61:
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esp + 0x10u)))));
L_F3EE67:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EE8A;
    goto L_F3EE6B;
L_F3EE6B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    goto L_F3EEA7;
L_F3EE8A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
L_F3EEA7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EEBB;
    goto L_F3EEAF;
L_F3EEAF:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EEBB;
    goto L_F3EEB4;
L_F3EEB4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EEBB:
    (void)sub8(M8((uint32_t)(esp + 0x27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F3EF0D;
    goto L_F3EEC2;
L_F3EEC2:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x140u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F3EF0D;
    goto L_F3EECF;
L_F3EECF:
    esi = (uint32_t)((uint32_t)(esp + 0x6Au));
L_F3EED3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F3EEF4;
    goto L_F3EED8;
L_F3EED8:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EEEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFEu);
    TS16((uint32_t)(esi), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(esi)) & ((uint16_t)eax)), &f)));
    eax = (uint32_t)(logic32(0, &f));
L_F3EEF4:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF6u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFFAu), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)ecx)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_F3EED3;
    goto L_F3EF0D;
L_F3EF0D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    (void)sub32(edx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F3EFD5;
    goto L_F3EF28;
L_F3EF28:
    edi = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_F3EF69;
    goto L_F3EF31;
L_F3EF31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF44u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF5B;
L_F3EF5B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF60;
L_F3EF60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF3EF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F3EF9D;
L_F3EF69:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = 0xF8C964u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF3EF7Au; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebx + 0x40u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EF9D;
    goto L_F3EF91;
L_F3EF91:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F3EF9D;
    goto L_F3EF96;
L_F3EF96:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EF9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F3EF9D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(0xF9F5D8u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F3EB30;
    goto L_F3EFCD;
L_F3EFCD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    goto L_F3EB2D;
L_F3EFD5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x1Au)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F3F008;
    goto L_F3EFEA;
L_F3EFEA:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF3EFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0xFFFEu);
    M16((uint32_t)(esp + 0x1Au)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(esp + 0x1Au)) & ((uint16_t)ecx)), &f));
L_F3F008:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(esp + 0x1Cu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0xF3F023u; SPILL(); f_F41680(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF3F036u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF3E6A0u: goto L_F3E6A0; case 0xF3E6B0u: goto L_F3E6B0; case 0xF3E6BEu: goto L_F3E6BE; case 0xF3E6C2u: goto L_F3E6C2; case 0xF3E6CFu: goto L_F3E6CF; case 0xF3E6D2u: goto L_F3E6D2; case 0xF3E6EAu: goto L_F3E6EA; case 0xF3E6F6u: goto L_F3E6F6; case 0xF3E6FCu: goto L_F3E6FC; case 0xF3E70Du: goto L_F3E70D; case 0xF3E71Cu: goto L_F3E71C; case 0xF3E73Au: goto L_F3E73A; case 0xF3E746u: goto L_F3E746; case 0xF3E755u: goto L_F3E755; case 0xF3E773u: goto L_F3E773; case 0xF3E77Fu: goto L_F3E77F; case 0xF3E78Eu: goto L_F3E78E; case 0xF3E7ACu: goto L_F3E7AC; case 0xF3E7B8u: goto L_F3E7B8; case 0xF3E7C7u: goto L_F3E7C7; case 0xF3E7E5u: goto L_F3E7E5; case 0xF3E7F1u: goto L_F3E7F1; case 0xF3E800u: goto L_F3E800; case 0xF3E807u: goto L_F3E807; case 0xF3E80Du: goto L_F3E80D; case 0xF3E823u: goto L_F3E823; case 0xF3E826u: goto L_F3E826; case 0xF3E835u: goto L_F3E835; case 0xF3E841u: goto L_F3E841; case 0xF3E847u: goto L_F3E847; case 0xF3E858u: goto L_F3E858; case 0xF3E867u: goto L_F3E867; case 0xF3E86Bu: goto L_F3E86B; case 0xF3E871u: goto L_F3E871; case 0xF3E887u: goto L_F3E887; case 0xF3E8A1u: goto L_F3E8A1; case 0xF3E8B5u: goto L_F3E8B5; case 0xF3E8C1u: goto L_F3E8C1; case 0xF3E8C7u: goto L_F3E8C7; case 0xF3E8D8u: goto L_F3E8D8; case 0xF3E8EAu: goto L_F3E8EA; case 0xF3E8F4u: goto L_F3E8F4; case 0xF3E8FAu: goto L_F3E8FA; case 0xF3E90Fu: goto L_F3E90F; case 0xF3E924u: goto L_F3E924; case 0xF3E928u: goto L_F3E928; case 0xF3E92Eu: goto L_F3E92E; case 0xF3E94Eu: goto L_F3E94E; case 0xF3E95Bu: goto L_F3E95B; case 0xF3E98Cu: goto L_F3E98C; case 0xF3E990u: goto L_F3E990; case 0xF3E996u: goto L_F3E996; case 0xF3E9ABu: goto L_F3E9AB; case 0xF3E9B2u: goto L_F3E9B2; case 0xF3E9BFu: goto L_F3E9BF; case 0xF3E9E1u: goto L_F3E9E1; case 0xF3E9EFu: goto L_F3E9EF; case 0xF3EA0Au: goto L_F3EA0A; case 0xF3EA3Cu: goto L_F3EA3C; case 0xF3EA45u: goto L_F3EA45; case 0xF3EA51u: goto L_F3EA51; case 0xF3EA56u: goto L_F3EA56; case 0xF3EA66u: goto L_F3EA66; case 0xF3EA88u: goto L_F3EA88; case 0xF3EABFu: goto L_F3EABF; case 0xF3EAF6u: goto L_F3EAF6; case 0xF3EB00u: goto L_F3EB00; case 0xF3EB0Au: goto L_F3EB0A; case 0xF3EB19u: goto L_F3EB19; case 0xF3EB2Du: goto L_F3EB2D; case 0xF3EB30u: goto L_F3EB30; case 0xF3EB38u: goto L_F3EB38; case 0xF3EB3Du: goto L_F3EB3D; case 0xF3EB44u: goto L_F3EB44; case 0xF3EB4Bu: goto L_F3EB4B; case 0xF3EB69u: goto L_F3EB69; case 0xF3EB7Fu: goto L_F3EB7F; case 0xF3EB85u: goto L_F3EB85; case 0xF3EB96u: goto L_F3EB96; case 0xF3EB9Fu: goto L_F3EB9F; case 0xF3EBAAu: goto L_F3EBAA; case 0xF3EBAEu: goto L_F3EBAE; case 0xF3EBBCu: goto L_F3EBBC; case 0xF3EBBEu: goto L_F3EBBE; case 0xF3EBF3u: goto L_F3EBF3; case 0xF3EBFCu: goto L_F3EBFC; case 0xF3EC0Eu: goto L_F3EC0E; case 0xF3EC1Cu: goto L_F3EC1C; case 0xF3EC22u: goto L_F3EC22; case 0xF3EC36u: goto L_F3EC36; case 0xF3EC4Du: goto L_F3EC4D; case 0xF3EC62u: goto L_F3EC62; case 0xF3ECBBu: goto L_F3ECBB; case 0xF3ED14u: goto L_F3ED14; case 0xF3ED6Au: goto L_F3ED6A; case 0xF3EDBEu: goto L_F3EDBE; case 0xF3EDD7u: goto L_F3EDD7; case 0xF3EDE1u: goto L_F3EDE1; case 0xF3EDE7u: goto L_F3EDE7; case 0xF3EDF5u: goto L_F3EDF5; case 0xF3EE08u: goto L_F3EE08; case 0xF3EE14u: goto L_F3EE14; case 0xF3EE27u: goto L_F3EE27; case 0xF3EE2Fu: goto L_F3EE2F; case 0xF3EE46u: goto L_F3EE46; case 0xF3EE55u: goto L_F3EE55; case 0xF3EE61u: goto L_F3EE61; case 0xF3EE67u: goto L_F3EE67; case 0xF3EE6Bu: goto L_F3EE6B; case 0xF3EE8Au: goto L_F3EE8A; case 0xF3EEA7u: goto L_F3EEA7; case 0xF3EEAFu: goto L_F3EEAF; case 0xF3EEB4u: goto L_F3EEB4; case 0xF3EEBBu: goto L_F3EEBB; case 0xF3EEC2u: goto L_F3EEC2; case 0xF3EECFu: goto L_F3EECF; case 0xF3EED3u: goto L_F3EED3; case 0xF3EED8u: goto L_F3EED8; case 0xF3EEF4u: goto L_F3EEF4; case 0xF3EF0Du: goto L_F3EF0D; case 0xF3EF28u: goto L_F3EF28; case 0xF3EF31u: goto L_F3EF31; case 0xF3EF5Bu: goto L_F3EF5B; case 0xF3EF60u: goto L_F3EF60; case 0xF3EF69u: goto L_F3EF69; case 0xF3EF91u: goto L_F3EF91; case 0xF3EF96u: goto L_F3EF96; case 0xF3EF9Du: goto L_F3EF9D; case 0xF3EFCDu: goto L_F3EFCD; case 0xF3EFD5u: goto L_F3EFD5; case 0xF3EFEAu: goto L_F3EFEA; case 0xF3F008u: goto L_F3F008; default: SPILL(); rt_call(c, jt_); return; }
}

