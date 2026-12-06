#include "funcs_serverbrowser.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2C722D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C722D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C723AE;
    goto L_2C722F2;
L_2C722F2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C722FBu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72315;
    goto L_2C72302;
L_2C72302:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C72311u; SPILL(); f_2C156E0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C72317;
L_2C72315:
    edi = (uint32_t)(logic32(0, &f));
L_2C72317:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72321u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7A48u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72346u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7A48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72354;
    goto L_2C7234F;
L_2C7234F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    goto L_2C72356;
L_2C72354:
    eax = (uint32_t)(logic32(0, &f));
L_2C72356:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C72367u; SPILL(); f_2C16E50(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2C723A3;
    goto L_2C7236D;
L_2C7236D:
    { uint32_t v_ = 0x234u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72377u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72393;
    goto L_2C7237E;
L_2C7237E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB1348u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB1328u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C72391u; SPILL(); f_2C4D410(c); RELOAD();
    goto L_2C72395;
L_2C72393:
    eax = (uint32_t)(logic32(0, &f));
L_2C72395:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x45Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C723A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C723A3:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C723AAu; SPILL(); f_2C168A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C723AE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C723B9u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C723C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C723C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C724B6;
    goto L_2C723D2;
L_2C723D2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C723DAu; SPILL(); f_2C156C0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C7240A;
    goto L_2C723E3;
L_2C723E3:
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA1628u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C723F4u; SPILL(); f_2C16FB0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA1628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA377Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C72406u; SPILL(); f_2C16C20(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C7240C;
L_2C7240A:
    edi = (uint32_t)(logic32(0, &f));
L_2C7240C:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72417u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA378Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C72425u; SPILL(); f_2C16270(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7242Eu; SPILL(); f_2C168A0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C724AD;
    goto L_2C72432;
L_2C72432:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x70u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72442u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7244Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7245Eu; SPILL(); f_2C24B30(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C72468u; SPILL(); f_2C15310(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C72470u; SPILL(); f_2C24AE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7247Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x70u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7248Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C72496u; SPILL(); f_2C25B00(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7249Fu; SPILL(); f_2C25B40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C724ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C724AD:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2C724B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C724C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C724C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x6Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C724D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C724D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    esp += 4; SPILL(); return;
}

void f_2C724E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C724E0;
L_2C3F5C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C3F5FB;
    goto L_2C3F5CD;
L_2C3F5CD:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C3F5D4u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C3F5F3;
    goto L_2C3F5DB;
L_2C3F5DB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA37D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C3F5EBu; SPILL(); f_2C156E0(c); RELOAD();
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C3F5F3:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(eax));
L_2C3F5FB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C724E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C724F7u; SPILL(); f_2C7C664(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72505;
    goto L_2C724FE;
L_2C724FE:
    ecx = (uint32_t)(eax);
    goto L_2C3F5C0;
L_2C72505:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C72510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7259C;
    goto L_2C7251E;
L_2C7251E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C72536;
    goto L_2C7252A;
L_2C7252A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C72549;
L_2C72536:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7253F;
    goto L_2C7253A;
L_2C7253A:
    eax = (uint32_t)((uint32_t)0x4u);
L_2C7253F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C7256B;
    goto L_2C72543;
L_2C72543:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C72543;
    goto L_2C72549;
L_2C72549:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C7256B;
    goto L_2C7254D;
L_2C7254D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C72560;
    goto L_2C72551;
L_2C72551:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C72560;
    goto L_2C72556;
L_2C72556:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7256B;
L_2C72560:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C72560;
    goto L_2C7256B;
L_2C7256B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C72593;
    goto L_2C72583;
L_2C72583:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7258Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C72593:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7259Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C7259C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C725B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C725B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2C72609;
    goto L_2C725BE;
L_2C725BE:
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C725D6;
    goto L_2C725CC;
L_2C725CC:
    esp -= 4; M32(esp) = 0x2C725D1u; SPILL(); f_2C71FF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C725D6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x2C725DFu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C725FC;
    goto L_2C725E3;
L_2C725E3:
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x2C725EBu; SPILL(); f_2C269A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t v_ = 0x2C9AACCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C725FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C725FC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72608u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C72609:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C72610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x68u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C72625u; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7268F;
    goto L_2C72629;
L_2C72629:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72638u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72685;
    goto L_2C7263C;
L_2C7263C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72656u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7265Cu; SPILL(); f_2C7C664(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72685;
    goto L_2C72663;
L_2C72663:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x360u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7266Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72685;
    goto L_2C72673;
L_2C72673:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C72685;
    goto L_2C72677;
L_2C72677:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72685u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C72685:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C7268F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x4Fu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C726A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C726C1;
    goto L_2C726AB;
L_2C726AB:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C726BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C726C5;
    goto L_2C726C1;
L_2C726C1:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x1u);
L_2C726C5:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C726D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C726EE;
    goto L_2C726D8;
L_2C726D8:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C726E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C726F2;
    goto L_2C726EE;
L_2C726EE:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_2C726F2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x51u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72701u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C72718;
    goto L_2C72705;
L_2C72705:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x52u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72714u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7271A;
    goto L_2C72718;
L_2C72718:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2C7271A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C72767;
    goto L_2C7271F;
L_2C7271F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C72767;
    goto L_2C72724;
L_2C72724:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C72767;
    goto L_2C72728;
L_2C72728:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0xCu, &f);
    if (!f.zf) goto L_2C7276A;
    goto L_2C72730;
L_2C72730:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72745u; SPILL(); f_2C7C664(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C72A69;
    goto L_2C72750;
L_2C72750:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x35Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7275Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C72767:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C7276A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFB7u));
    (void)sub32(eax, (uint32_t)0x12u, &f);
    if ((!f.cf && !f.zf)) goto L_2C727F1;
    goto L_2C72772;
L_2C72772:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x2C72A8Cu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C72A74u)); goto L_dispatch; }
L_2C72780:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(neg32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_2C727F1;
L_2C7278A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_2C727F1;
L_2C72792:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_2C727F1;
L_2C7279C:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    goto L_2C727F1;
L_2C727A4:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C727ABu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C727C2;
    goto L_2C727B2;
L_2C727B2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB13ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C727C0u; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
L_2C727C2:
    ecx = (uint32_t)((uint32_t)(edi + 0x68u));
    esp -= 4; M32(esp) = 0x2C727CAu; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C727E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C727EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C727F1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C728A5;
    goto L_2C727FB;
L_2C727FB:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_2C72852;
    goto L_2C72800;
L_2C72800:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.zf) goto L_2C72830;
    goto L_2C72805;
L_2C72805:
    (void)sub32(ecx, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_2C728A5;
    goto L_2C7280E;
L_2C7280E:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72815u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72874;
    goto L_2C7281C;
L_2C7281C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB13A4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7282Cu; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C72876;
L_2C72830:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72837u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72874;
    goto L_2C7283E;
L_2C7283E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB139Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7284Eu; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C72876;
L_2C72852:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72859u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72874;
    goto L_2C72860;
L_2C72860:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB1394u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C72870u; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C72876;
L_2C72874:
    ebx = (uint32_t)(logic32(0, &f));
L_2C72876:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x68u, &f));
    esp -= 4; M32(esp) = 0x2C72881u; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7289Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C728A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C728A5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_2C728B6;
    goto L_2C728AE;
L_2C728AE:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C72A2C;
    goto L_2C728B6;
L_2C728B6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C728D0u; SPILL(); f_2C24C80(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C728EC;
    goto L_2C728D6;
L_2C728D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C728EAu; SPILL(); f_2C24BB0(c); RELOAD();
    goto L_2C72900;
L_2C728EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C72900u; SPILL(); f_2C24B30(c); RELOAD();
L_2C72900:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C72908u; SPILL(); f_2C72140(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72911u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7291Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72964;
    goto L_2C72921;
L_2C72921:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72928u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72941;
    goto L_2C7292F;
L_2C7292F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA1D68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7293Fu; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C72943;
L_2C72941:
    eax = (uint32_t)(logic32(0, &f));
L_2C72943:
    fpush(c, 0.0);
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xA0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72956u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72961u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C72964:
    ebx = (uint32_t)((uint32_t)(edi + 0x68u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7296Eu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72A2F;
    goto L_2C72976;
L_2C72976:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7297Du; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72998;
    goto L_2C72984;
L_2C72984:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB1314u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C72994u; SPILL(); f_2C156E0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C7299A;
L_2C72998:
    edi = (uint32_t)(logic32(0, &f));
L_2C7299A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C729A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA378Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C729B1u; SPILL(); f_2C16620(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C729B8u; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C729D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C729D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C729E0u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C729FB;
    goto L_2C729E7;
L_2C729E7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB1388u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C729F7u; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C729FD;
L_2C729FB:
    ebx = (uint32_t)(logic32(0, &f));
L_2C729FD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x68u, &f));
    esp -= 4; M32(esp) = 0x2C72A08u; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72A21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72A29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C72A2C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2C72A2F:
    (void)sub8(TL8((uint32_t)(edi + 0x28u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C72A69;
    goto L_2C72A35;
L_2C72A35:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72A3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_2C72A69;
    goto L_2C72A42;
L_2C72A42:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72A57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72A69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C72A69:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C72610u: goto L_2C72610; case 0x2C72629u: goto L_2C72629; case 0x2C7263Cu: goto L_2C7263C; case 0x2C72663u: goto L_2C72663; case 0x2C72673u: goto L_2C72673; case 0x2C72677u: goto L_2C72677; case 0x2C72685u: goto L_2C72685; case 0x2C7268Fu: goto L_2C7268F; case 0x2C726ABu: goto L_2C726AB; case 0x2C726C1u: goto L_2C726C1; case 0x2C726C5u: goto L_2C726C5; case 0x2C726D8u: goto L_2C726D8; case 0x2C726EEu: goto L_2C726EE; case 0x2C726F2u: goto L_2C726F2; case 0x2C72705u: goto L_2C72705; case 0x2C72718u: goto L_2C72718; case 0x2C7271Au: goto L_2C7271A; case 0x2C7271Fu: goto L_2C7271F; case 0x2C72724u: goto L_2C72724; case 0x2C72728u: goto L_2C72728; case 0x2C72730u: goto L_2C72730; case 0x2C72750u: goto L_2C72750; case 0x2C72767u: goto L_2C72767; case 0x2C7276Au: goto L_2C7276A; case 0x2C72772u: goto L_2C72772; case 0x2C72780u: goto L_2C72780; case 0x2C7278Au: goto L_2C7278A; case 0x2C72792u: goto L_2C72792; case 0x2C7279Cu: goto L_2C7279C; case 0x2C727A4u: goto L_2C727A4; case 0x2C727B2u: goto L_2C727B2; case 0x2C727C2u: goto L_2C727C2; case 0x2C727F1u: goto L_2C727F1; case 0x2C727FBu: goto L_2C727FB; case 0x2C72800u: goto L_2C72800; case 0x2C72805u: goto L_2C72805; case 0x2C7280Eu: goto L_2C7280E; case 0x2C7281Cu: goto L_2C7281C; case 0x2C72830u: goto L_2C72830; case 0x2C7283Eu: goto L_2C7283E; case 0x2C72852u: goto L_2C72852; case 0x2C72860u: goto L_2C72860; case 0x2C72874u: goto L_2C72874; case 0x2C72876u: goto L_2C72876; case 0x2C728A5u: goto L_2C728A5; case 0x2C728AEu: goto L_2C728AE; case 0x2C728B6u: goto L_2C728B6; case 0x2C728D6u: goto L_2C728D6; case 0x2C728ECu: goto L_2C728EC; case 0x2C72900u: goto L_2C72900; case 0x2C72921u: goto L_2C72921; case 0x2C7292Fu: goto L_2C7292F; case 0x2C72941u: goto L_2C72941; case 0x2C72943u: goto L_2C72943; case 0x2C72964u: goto L_2C72964; case 0x2C72976u: goto L_2C72976; case 0x2C72984u: goto L_2C72984; case 0x2C72998u: goto L_2C72998; case 0x2C7299Au: goto L_2C7299A; case 0x2C729E7u: goto L_2C729E7; case 0x2C729FBu: goto L_2C729FB; case 0x2C729FDu: goto L_2C729FD; case 0x2C72A2Cu: goto L_2C72A2C; case 0x2C72A2Fu: goto L_2C72A2F; case 0x2C72A35u: goto L_2C72A35; case 0x2C72A42u: goto L_2C72A42; case 0x2C72A69u: goto L_2C72A69; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C72A8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72A8C:
    TS8((uint32_t)(0x5050505u), (uint8_t)(add8(TL8((uint32_t)(0x5050505u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1050505u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xCCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD0u)));
    esp += 4; SPILL(); return;
}

void f_2C72AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72AA0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD0u)));
    esp += 4; SPILL(); return;
}

void f_2C72AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C72B38;
    goto L_2C72ABE;
L_2C72ABE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C72AD6;
    goto L_2C72ACA;
L_2C72ACA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C72AE9;
L_2C72AD6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C72ADF;
    goto L_2C72ADA;
L_2C72ADA:
    eax = (uint32_t)((uint32_t)0x10u);
L_2C72ADF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C72B0B;
    goto L_2C72AE3;
L_2C72AE3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C72AE3;
    goto L_2C72AE9;
L_2C72AE9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C72B0B;
    goto L_2C72AED;
L_2C72AED:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C72B00;
    goto L_2C72AF1;
L_2C72AF1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C72B00;
    goto L_2C72AF6;
L_2C72AF6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C72B0B;
L_2C72B00:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C72B00;
    goto L_2C72B0B;
L_2C72B0B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C72B2F;
    goto L_2C72B1F;
L_2C72B1F:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72B27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C72B2F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72B36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C72B38:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C72B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x2C72B50u; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C72BBE;
    goto L_2C72B54;
L_2C72B54:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72B63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72BB4;
    goto L_2C72B67;
L_2C72B67:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72B81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72B87u; SPILL(); f_2C7C664(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72BB4;
    goto L_2C72B8E;
L_2C72B8E:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x360u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72B9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72BB4;
    goto L_2C72B9E;
L_2C72B9E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C72BB4;
    goto L_2C72BA2;
L_2C72BA2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72BB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C72BB4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2C72BBE:
    (void)sub8(TL8((uint32_t)(esi + 0x28u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C72E04;
    goto L_2C72BC8;
L_2C72BC8:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72BDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x6Cu, &f);
    if (!f.zf) goto L_2C72C8C;
    goto L_2C72BE8;
L_2C72BE8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x38u)), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2C72C00;
    goto L_2C72BFD;
L_2C72BFD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2C72C00:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x3Cu)), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2C72C0F;
    goto L_2C72C0D;
L_2C72C0D:
    edi = (uint32_t)(eax);
L_2C72C0F:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = 0x4Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72C1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C72C39;
    goto L_2C72C22;
L_2C72C22:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72C31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C72C39;
    goto L_2C72C35;
L_2C72C35:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2C72C3B;
L_2C72C39:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2C72C3B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72C4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C72C61;
    goto L_2C72C4E;
L_2C72C4E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72C5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C72C63;
    goto L_2C72C61;
L_2C72C61:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_2C72C63:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2C72C6C;
    goto L_2C72C67;
L_2C72C67:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    goto L_2C72C6F;
L_2C72C6C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C72C6F:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C72C76;
    goto L_2C72C73;
L_2C72C73:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
L_2C72C76:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C72C82u; SPILL(); f_2C24BB0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C72C8Au; SPILL(); f_2C72140(c); RELOAD();
    goto L_2C72CF8;
L_2C72C8C:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C72CF5;
    goto L_2C72C96;
L_2C72C96:
    goto L_2C72CA0;
L_2C72CA0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    edi = (uint32_t)((uint32_t)(ebx*4));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esp -= 4; M32(esp) = 0x2C72CB1u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edi)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x3Cu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x88u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x34u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + edi)));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi + 0x38u)), &f));
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x30u)), &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72CE1u; SPILL(); f_2C24B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C72CECu; SPILL(); f_2C72140(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x80u)), &f);
    if ((f.sf != f.of)) goto L_2C72CA0;
    goto L_2C72CF5;
L_2C72CF5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_2C72CF8:
    edi = (uint32_t)((uint32_t)(esi + 0x68u));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C72D05u; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72DBF;
    goto L_2C72D0D;
L_2C72D0D:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72D14u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72D2F;
    goto L_2C72D1B;
L_2C72D1B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB13CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C72D2Bu; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C72D31;
L_2C72D2F:
    ebx = (uint32_t)(logic32(0, &f));
L_2C72D31:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72D3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C72D47u; SPILL(); f_2C16620(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C72D4Eu; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72D67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72D6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72D76u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72D91;
    goto L_2C72D7D;
L_2C72D7D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB13B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C72D8Du; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C72D93;
L_2C72D91:
    ebx = (uint32_t)(logic32(0, &f));
L_2C72D93:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x2C72D9Bu; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72DB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72DBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_2C72DBF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C72DC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72DCFu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72DF9;
    goto L_2C72DD6;
L_2C72DD6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA1D68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C72DE6u; SPILL(); f_2C156E0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C72DEEu; SPILL(); f_2C25190(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2C72DF9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C72E03u; SPILL(); f_2C25190(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C72E04:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C72E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    esp -= 4; M32(esp) = 0x2C72E24u; SPILL(); f_2C19940(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C72E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x58u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C72E71;
    goto L_2C72E3F;
L_2C72E3F:
L_2C72E40:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    esp -= 4; M32(esp) = 0x2C72E4Bu; SPILL(); f_2C269A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C72E6B;
    goto L_2C72E51;
L_2C72E51:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72E5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72E64u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72E7A;
    goto L_2C72E6B;
L_2C72E6B:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x58u)), &f);
    if ((f.sf != f.of)) goto L_2C72E40;
    goto L_2C72E71;
L_2C72E71:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C72E7A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C72E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x58u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C72F34;
    goto L_2C72EA2;
L_2C72EA2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2C72EA3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(eax + ebx*4));
    esp -= 4; M32(esp) = 0x2C72EAEu; SPILL(); f_2C269A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C72F29;
    goto L_2C72EB4;
L_2C72EB4:
    (void)sub8(TL8((uint32_t)(edi + 0xC0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C72ED2;
    goto L_2C72EBD;
L_2C72EBD:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xB0u));
L_2C72EC5:
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2C72F29;
    goto L_2C72EC9;
L_2C72EC9:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2C72EC5;
    goto L_2C72ED2;
L_2C72ED2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = 0x2CA37A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72EE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72EE6u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72F29;
    goto L_2C72EED;
L_2C72EED:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72EF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C72F29;
    goto L_2C72EFA;
L_2C72EFA:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72F03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C72F29;
    goto L_2C72F08;
L_2C72F08:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72F13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72F1Cu; SPILL(); f_2C15F70(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x16Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C72F29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C72F29:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x58u)), &f);
    if ((f.sf != f.of)) goto L_2C72EA3;
    goto L_2C72F33;
L_2C72F33:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C72F34:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C72F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C72F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C72F57;
    goto L_2C72F4E;
L_2C72F4E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2C72F57:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + edi));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C72F70;
    goto L_2C72F64;
L_2C72F64:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C72F70u; SPILL(); f_2C2B320(c); RELOAD();
L_2C72F70:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C72FA3;
    goto L_2C72F87;
L_2C72F87:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C72FC2;
    goto L_2C72F8B;
L_2C72F8B:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + ebx*4));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C72FA0u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C72FA3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C72FC2;
    goto L_2C72FA7;
L_2C72FA7:
    ecx = (uint32_t)((uint32_t)(ebx*4));
    edx = (uint32_t)(edi);
L_2C72FB0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    if (f.zf) goto L_2C72FBC;
    goto L_2C72FB6;
L_2C72FB6:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_2C72FBC:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2C72FB0;
    goto L_2C72FC2;
L_2C72FC2:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C72FEB;
    goto L_2C72FC8;
L_2C72FC8:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C72FEB;
    goto L_2C72FCE;
L_2C72FCE:
    ecx = (uint32_t)((uint32_t)(ebx*4));
L_2C72FD5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx), (uint32_t)(ebx));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2C72FD5;
    goto L_2C72FE8;
L_2C72FE8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C72FEB:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C73140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C73168u; SPILL(); f_2C7C664(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C73187;
    goto L_2C73175;
L_2C73175:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73185u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C73194;
L_2C73187:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73194u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C73194:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7319Bu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C731B2;
    goto L_2C731A2;
L_2C731A2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB1314u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C731B0u; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
L_2C731B2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C731BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA378Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C731C8u; SPILL(); f_2C16620(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x2C731D0u; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C731E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C731F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C73200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73200:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C732A1;
    goto L_2C73212;
L_2C73212:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2C73213:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(edi*4));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esp -= 4; M32(esp) = 0x2C73224u; SPILL(); f_2C269A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C73254;
    goto L_2C7322A;
L_2C7322A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7324F;
    goto L_2C73234;
L_2C73234:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7324Cu; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C7324F:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x58u)), &f)));
    goto L_2C73295;
L_2C73254:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7325Bu; SPILL(); f_2C25B30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C73296;
    goto L_2C7325F;
L_2C7325F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73284;
    goto L_2C73269;
L_2C73269:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73281u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C73284:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x58u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73295u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C73295:
    edi = (uint32_t)(dec32(edi, &f));
L_2C73296:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x58u)), &f);
    if ((f.sf != f.of)) goto L_2C73213;
    goto L_2C732A0;
L_2C732A0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C732A1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C732B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C73200u: goto L_2C73200; case 0x2C73212u: goto L_2C73212; case 0x2C73213u: goto L_2C73213; case 0x2C7322Au: goto L_2C7322A; case 0x2C73234u: goto L_2C73234; case 0x2C7324Fu: goto L_2C7324F; case 0x2C73254u: goto L_2C73254; case 0x2C7325Fu: goto L_2C7325F; case 0x2C73269u: goto L_2C73269; case 0x2C73284u: goto L_2C73284; case 0x2C73295u: goto L_2C73295; case 0x2C73296u: goto L_2C73296; case 0x2C732A0u: goto L_2C732A0; case 0x2C732A1u: goto L_2C732A1; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C732D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C732D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2C732E0u; SPILL(); f_2C155C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C733AA;
    goto L_2C732ED;
L_2C732ED:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2C732F3;
L_2C732F0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C732F3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C732FCu; SPILL(); f_2C16880(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C73397;
    goto L_2C73304;
L_2C73304:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7330Bu; SPILL(); f_2C15310(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73385;
    goto L_2C73315;
L_2C73315:
    goto L_2C73320;
L_2C73320:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(edi*4));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esp -= 4; M32(esp) = 0x2C73331u; SPILL(); f_2C269A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C73362;
    goto L_2C73337;
L_2C73337:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7335C;
    goto L_2C73341;
L_2C73341:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73359u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C7335C:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x58u)), &f)));
    edi = (uint32_t)(dec32(edi, &f));
    goto L_2C7337C;
L_2C73362:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7336Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73375u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C733B2;
    goto L_2C7337C;
L_2C7337C:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x58u)), &f);
    if ((f.sf != f.of)) goto L_2C73320;
    goto L_2C73382;
L_2C73382:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C73385:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C73397;
    goto L_2C7338B;
L_2C7338B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C73397u; SPILL(); f_2C723C0(c); RELOAD();
L_2C73397:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7339Eu; SPILL(); f_2C155D0(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C732F0;
    goto L_2C733A9;
L_2C733A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C733AA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C733B2:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C733C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2C73397;
}

void f_2C733D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C733D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C733FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73405u; SPILL(); f_2C14A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C73408:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9F658u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7341Fu; SPILL(); f_2C14B40(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x58u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7345C;
    goto L_2C73429;
L_2C73429:
    esp = (uint32_t)((uint32_t)(esp));
L_2C73430:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    esp -= 4; M32(esp) = 0x2C7343Bu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73456;
    goto L_2C7343F;
L_2C7343F:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73449u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7344Fu; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7346F;
    goto L_2C73456;
L_2C73456:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x58u)), &f);
    if ((f.sf != f.of)) goto L_2C73430;
    goto L_2C7345C;
L_2C7345C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C73469u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_2C7346F:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    goto L_2C73408;
}

void f_2C73480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73480:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C734FD;
    goto L_2C7348F;
L_2C7348F:
L_2C73490:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ebx = (uint32_t)((uint32_t)(edi*4));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x2C734A1u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C734A8u; SPILL(); f_2C25B30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C734F4;
    goto L_2C734AC;
L_2C734AC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x2C734B6u; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C734C8;
    goto L_2C734BA;
L_2C734BA:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C734C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C734C8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C734ED;
    goto L_2C734D5;
L_2C734D5:
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(esi + 0x74u)), &f));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C734EAu; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C734ED:
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x80u)), &f)));
    edi = (uint32_t)(dec32(edi, &f));
L_2C734F4:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x80u)), &f);
    if ((f.sf != f.of)) goto L_2C73490;
    goto L_2C734FD;
L_2C734FD:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73547;
    goto L_2C73504;
L_2C73504:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ebx = (uint32_t)((uint32_t)(edi*4));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x2C73515u; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C73541;
    goto L_2C73519;
L_2C73519:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7353D;
    goto L_2C73523;
L_2C73523:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7353Au; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C7353D:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x58u)), &f)));
    edi = (uint32_t)(dec32(edi, &f));
L_2C73541:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x58u)), &f);
    if ((f.sf != f.of)) goto L_2C73504;
    goto L_2C73547;
L_2C73547:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7355Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C73480u: goto L_2C73480; case 0x2C7348Fu: goto L_2C7348F; case 0x2C73490u: goto L_2C73490; case 0x2C734ACu: goto L_2C734AC; case 0x2C734BAu: goto L_2C734BA; case 0x2C734C8u: goto L_2C734C8; case 0x2C734D5u: goto L_2C734D5; case 0x2C734EDu: goto L_2C734ED; case 0x2C734F4u: goto L_2C734F4; case 0x2C734FDu: goto L_2C734FD; case 0x2C73504u: goto L_2C73504; case 0x2C73519u: goto L_2C73519; case 0x2C73523u: goto L_2C73523; case 0x2C7353Du: goto L_2C7353D; case 0x2C73541u: goto L_2C73541; case 0x2C73547u: goto L_2C73547; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C73570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7359C;
    goto L_2C73581;
L_2C73581:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2C73590:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_2C735A5;
    goto L_2C73594;
L_2C73594:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2C73590;
    goto L_2C7359C;
L_2C7359C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C735A5:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7359C;
    goto L_2C735AA;
L_2C735AA:
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C735C6;
    goto L_2C735B1;
L_2C735B1:
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C735C3u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C735C6:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0xCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C735E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C735E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C735FF;
    goto L_2C735F4;
L_2C735F4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C735FFu; SPILL(); f_2C72510(c); RELOAD();
L_2C735FF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7362B;
    goto L_2C73614;
L_2C73614:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73628u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C7362B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73641;
    goto L_2C73634;
L_2C73634:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C73641:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C73650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x2C7366Au; SPILL(); f_2C269E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    esp -= 4; M32(esp) = 0x2C73676u; SPILL(); f_2C73570(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C73680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C736A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C73732;
    goto L_2C736B2;
L_2C736B2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C736C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C736CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C736DEu; SPILL(); f_2C24B30(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C736F2u; SPILL(); f_2C733D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C73700u; SPILL(); f_2C24AE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73710u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C73719u; SPILL(); f_2C25B00(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C73722u; SPILL(); f_2C25B40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73730u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
L_2C73732:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C7373Eu; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C737C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C737C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x68u));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C737D7u; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C73841;
    goto L_2C737DB;
L_2C737DB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C737EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73837;
    goto L_2C737EE;
L_2C737EE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73808u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7380Eu; SPILL(); f_2C7C664(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73837;
    goto L_2C73815;
L_2C73815:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x360u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73821u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73837;
    goto L_2C73825;
L_2C73825:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C73837;
    goto L_2C73829;
L_2C73829:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73837u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C73837:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C73841:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C73849u; SPILL(); f_2C269A0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_2C73879;
    goto L_2C73850;
L_2C73850:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73857u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C738FC;
    goto L_2C73862;
L_2C73862:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB1400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C73872u; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C738FE;
L_2C73879:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73882u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2C73885:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C73885;
    goto L_2C7388C;
L_2C7388C:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_2C73CE9;
    goto L_2C73897;
L_2C73897:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x4Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C738A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C738C7;
    goto L_2C738AA;
L_2C738AA:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C738B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C738C7;
    goto L_2C738BD;
L_2C738BD:
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)((uint32_t)0x0u));
L_2C738C7:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x6Cu, &f);
    if (!f.zf) goto L_2C73931;
    goto L_2C738CD;
L_2C738CD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C738D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_2C73931;
    goto L_2C738DA;
L_2C738DA:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C738E1u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C738FC;
    goto L_2C738E8;
L_2C738E8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB13ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C738F8u; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C738FE;
L_2C738FC:
    ebx = (uint32_t)(logic32(0, &f));
L_2C738FE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C73905u; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7391Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73926u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C73931:
    (void)sub8(TL8((uint32_t)(ebx + 0xC0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C73953;
    goto L_2C7393A;
L_2C7393A:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0xB0u));
L_2C73942:
    (void)sub32(edi, TL32((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2C73CE9;
    goto L_2C7394A;
L_2C7394A:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2C73942;
    goto L_2C73953;
L_2C73953:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x28u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C73964u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73980;
    goto L_2C7396B;
L_2C7396B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB1400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7397Bu; SPILL(); f_2C156E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_2C73987;
L_2C73980:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_2C73987:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7398Eu; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C739AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C739B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C739C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C739E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C739ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x94u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xA8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ebx + 0x80u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73A36;
    goto L_2C73A09;
L_2C73A09:
    esp = (uint32_t)((uint32_t)(esp));
L_2C73A10:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    esp -= 4; M32(esp) = 0x2C73A1Eu; SPILL(); f_2C269A0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_2C73AB1;
    goto L_2C73A27;
L_2C73A27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x80u)), &f);
    if ((f.sf != f.of)) goto L_2C73A10;
    goto L_2C73A36;
L_2C73A36:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x2C73A49u; SPILL(); f_2C269E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x80u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73A6B;
    goto L_2C73A5C;
L_2C73A5C:
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x74u));
    esp -= 4; M32(esp) = 0x2C73A68u; SPILL(); f_2C2B320(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C73A6B:
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x80u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x80u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x84u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73AA2;
    goto L_2C73A87;
L_2C73A87:
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73A9Cu; SPILL(); f_2C14500(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C73AA2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C73AB1;
    goto L_2C73AAC;
L_2C73AAC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
L_2C73AB1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73AC1u; SPILL(); f_2C24B80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(ebx + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x2C73ADDu; SPILL(); f_2C24BE0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx + 0x80u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2C73C15;
    goto L_2C73AF1;
L_2C73AF1:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73B07u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C73B0Eu; SPILL(); f_2C24B80(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73B3F;
    goto L_2C73B2D;
L_2C73B2D:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x88u));
    esp -= 4; M32(esp) = 0x2C73B3Cu; SPILL(); f_2C0B830(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2C73B3F:
    TS32((uint32_t)(ebx + 0x94u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x94u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)(edx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73B76;
    goto L_2C73B5E;
L_2C73B5E:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73B70u; SPILL(); f_2C14500(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C73B76:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73B88;
    goto L_2C73B83;
L_2C73B83:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2C73B88:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73BB9;
    goto L_2C73BA7;
L_2C73BA7:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x9Cu));
    esp -= 4; M32(esp) = 0x2C73BB6u; SPILL(); f_2C0B830(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2C73BB9:
    TS32((uint32_t)(ebx + 0xA8u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0xA8u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0xACu), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73BF0;
    goto L_2C73BD8;
L_2C73BD8:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73BEAu; SPILL(); f_2C14500(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C73BF0:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C73C02;
    goto L_2C73BFD;
L_2C73BFD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_2C73C02:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x80u)), &f);
    if ((f.sf != f.of)) goto L_2C73AF1;
    goto L_2C73C15;
L_2C73C15:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x48u)), eax, &f);
    if (f.zf) goto L_2C73C90;
    goto L_2C73C1D;
L_2C73C1D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x48u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C73C2Au; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73C90;
    goto L_2C73C2E;
L_2C73C2E:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73C35u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73C50;
    goto L_2C73C3C;
L_2C73C3C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB1314u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C73C4Cu; SPILL(); f_2C156E0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C73C52;
L_2C73C50:
    edi = (uint32_t)(logic32(0, &f));
L_2C73C52:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73C5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA378Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C73C68u; SPILL(); f_2C16620(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C73C6Fu; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73C88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73C90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C73C90:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73C97u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73CB2;
    goto L_2C73C9E;
L_2C73C9E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB13E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C73CAEu; SPILL(); f_2C156E0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C73CB4;
L_2C73CB2:
    edi = (uint32_t)(logic32(0, &f));
L_2C73CB4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp -= 4; M32(esp) = 0x2C73CBCu; SPILL(); f_2C269A0(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73CD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73CDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73CE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C73CE9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C73D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x2C73D1Bu; SPILL(); f_2C269E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73D36;
    goto L_2C73D28;
L_2C73D28:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    esp -= 4; M32(esp) = 0x2C73D36u; SPILL(); f_2C2B320(c); RELOAD();
L_2C73D36:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x58u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73D5E;
    goto L_2C73D49;
L_2C73D49:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73D5Bu; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C73D5E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73D6F;
    goto L_2C73D6A;
L_2C73D6A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_2C73D6F:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C73D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esp -= 4; M32(esp) = 0x2C73D94u; SPILL(); f_2C198F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xD0u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(edi + 0xC4u));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73DCB;
    goto L_2C73DAA;
L_2C73DAA:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)((uint32_t)(esp));
L_2C73DB0:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2C73DBF;
    goto L_2C73DB5;
L_2C73DB5:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C73DB0;
    goto L_2C73DBD;
L_2C73DBD:
    goto L_2C73DCB;
L_2C73DBF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C73DCB;
    goto L_2C73DC3;
L_2C73DC3:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xD0u)), &f);
    if ((f.sf != f.of)) goto L_2C73E19;
    goto L_2C73DCB;
L_2C73DCB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73DE4;
    goto L_2C73DD7;
L_2C73DD7:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C73DE4u; SPILL(); f_2C72AB0(c); RELOAD();
L_2C73DE4:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73E09;
    goto L_2C73DF6;
L_2C73DF6:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73E06u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C73E09:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*2));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73E19;
    goto L_2C73E12;
L_2C73E12:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
L_2C73E19:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C73E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73E20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73E56;
    goto L_2C73E29;
L_2C73E29:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73E4E;
    goto L_2C73E39;
L_2C73E39:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73E4Bu; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C73E4E:
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x24u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    goto L_2C73E64;
L_2C73E56:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73E62u; SPILL(); f_2C735E0(c); RELOAD();
    ecx = (uint32_t)(eax);
L_2C73E64:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx*8), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + ecx*8)) & (uint32_t)0x7FFFFFFFu), &f)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x14u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C73E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C73E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB141Cu));
    esp -= 4; M32(esp) = 0x2C73EA7u; SPILL(); f_2C269A0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C73EC7;
    goto L_2C73EAD;
L_2C73EAD:
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x2C73EB5u; SPILL(); f_2C269A0(c); RELOAD();
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C73EC7;
    goto L_2C73EB9;
L_2C73EB9:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73EC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C73EC7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x2C73ED0u; SPILL(); f_2C269E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73ED9u; SPILL(); f_2C10E20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73EE2u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)((uint32_t)(esi + 0xB0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
L_2C73EF2:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2C73F06;
    goto L_2C73EF8;
L_2C73EF8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C73F04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
L_2C73F06:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_2C73EF2;
    goto L_2C73F0E;
L_2C73F0E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(0x2CCCEE4u)), &f);
    if (!f.cf) goto L_2C73FC2;
    goto L_2C73F25;
L_2C73F25:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CCCED8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    if (f.sf) goto L_2C73F4E;
    goto L_2C73F41;
L_2C73F41:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCCED4u), (uint32_t)(dec32(TL32((uint32_t)(0x2CCCED4u)), &f)));
L_2C73F4E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    (void)sub32(edx, (uint32_t)0x7FFu, &f);
    if (!f.cf) goto L_2C73FC2;
    goto L_2C73F61;
L_2C73F61:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCCEF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CCCEF0u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73F88;
    goto L_2C73F75;
L_2C73F75:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCCEECu);
    esp -= 4; M32(esp) = 0x2C73F83u; SPILL(); f_2C0B830(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2CCCEF8u)));
L_2C73F88:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CCCEECu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x2CCCEF8u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x2CCCEFCu), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C73FBC;
    goto L_2C73FA1;
L_2C73FA1:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73FB3u; SPILL(); f_2C14500(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2CCCEECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C73FBC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + edi*4), (uint32_t)(edx));
L_2C73FC2:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0xCCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C73FFD;
    goto L_2C73FD7;
L_2C73FD7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C73FF7;
    goto L_2C73FE1;
L_2C73FE1:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C73FF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
L_2C73FF7:
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(ebx));
L_2C73FFD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0xCCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C74031;
    goto L_2C74011;
L_2C74011:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C7402B;
    goto L_2C74015;
L_2C74015:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74025u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
L_2C7402B:
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(ebx));
L_2C74031:
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0xA4u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C74065;
    goto L_2C7403F;
L_2C7403F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C7405F;
    goto L_2C74049;
L_2C74049:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74059u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(ebx));
L_2C7405F:
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)(ebx));
L_2C74065:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0xA4u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C74099;
    goto L_2C74079;
L_2C74079:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C74093;
    goto L_2C7407D;
L_2C7407D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7408Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(ebx));
L_2C74093:
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)(ebx));
L_2C74099:
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x90u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C740CD;
    goto L_2C740A7;
L_2C740A7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x88u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C740C7;
    goto L_2C740B1;
L_2C740B1:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C740C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(ebx));
L_2C740C7:
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(ebx));
L_2C740CD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x88u)));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x90u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C74101;
    goto L_2C740E1;
L_2C740E1:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C740FB;
    goto L_2C740E5;
L_2C740E5:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C740F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(ebx));
L_2C740FB:
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(ebx));
L_2C74101:
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C74129;
    goto L_2C7410C;
L_2C7410C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C74126;
    goto L_2C74113;
L_2C74113:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74123u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(ebx));
L_2C74126:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ebx));
L_2C74129:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C74151;
    goto L_2C74137;
L_2C74137:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C7414E;
    goto L_2C7413B;
L_2C7413B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7414Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(ebx));
L_2C7414E:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ebx));
L_2C74151:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x54u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C74176;
    goto L_2C74159;
L_2C74159:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C74173;
    goto L_2C74160;
L_2C74160:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74170u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
L_2C74173:
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ebx));
L_2C74176:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x54u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C7419B;
    goto L_2C74181;
L_2C74181:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C74198;
    goto L_2C74185;
L_2C74185:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74195u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
L_2C74198:
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ebx));
L_2C7419B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C741B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C741B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    esp += 4; SPILL(); return;
}

void f_2C741C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C741C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C741D8u; SPILL(); f_2C73D80(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C742A9;
    goto L_2C741E3;
L_2C741E3:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C741EAu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C74202;
    goto L_2C741F1;
L_2C741F1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C741FBu; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_2C7420C;
L_2C74202:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C7420C:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C74234;
    goto L_2C74212;
L_2C74212:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7A48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C74220;
    goto L_2C7421B;
L_2C7421B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    goto L_2C74222;
L_2C74220:
    eax = (uint32_t)(logic32(0, &f));
L_2C74222:
    { uint32_t v_ = 0x2CB149Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C74230u; SPILL(); f_2C17940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C74258;
    goto L_2C74234;
L_2C74234:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7A48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C74242;
    goto L_2C7423D;
L_2C7423D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    goto L_2C74244;
L_2C74242:
    eax = (uint32_t)(logic32(0, &f));
L_2C74244:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C74251u; SPILL(); f_2C17940(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C742A9;
    goto L_2C74258;
L_2C74258:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB148Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x2C74267u; SPILL(); f_2C1A5C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x2C7426Fu; SPILL(); f_2C1A230(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C74288;
    goto L_2C74273;
L_2C74273:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C74288;
    goto L_2C7427C;
L_2C7427C:
    { uint32_t v_ = 0x2CB1480u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C74288u; SPILL(); f_2C169B0(c); RELOAD();
L_2C74288:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C742A6;
    goto L_2C7428F;
L_2C7428F:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C74296u; SPILL(); f_2C155C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C742A6;
    goto L_2C7429A;
L_2C7429A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C742A6u; SPILL(); f_2C721E0(c); RELOAD();
L_2C742A6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C742A9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C742B2u; SPILL(); f_2C10E20(c); RELOAD();
    eax = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_2C742C0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C742C0;
    goto L_2C742C7;
L_2C742C7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C742D0u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(eax));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2C742E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C742E0;
    goto L_2C742EA;
L_2C742EA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C7432A;
    goto L_2C742F1;
L_2C742F1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C742FAu; SPILL(); f_2C10E20(c); RELOAD();
    eax = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2C74302:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C74302;
    goto L_2C74309;
L_2C74309:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74312u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(eax));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_2C74320:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C74320;
    goto L_2C7432A;
L_2C7432A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C74331u; SPILL(); f_2C73200(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7433Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7435A;
    goto L_2C74342;
L_2C74342:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74350u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7435Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7435A:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.zf) goto L_2C74366;
    goto L_2C7435F;
L_2C7435F:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C74366u; SPILL(); f_2C168A0(c); RELOAD();
L_2C74366:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C74370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB141Cu));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCCED4u);
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C74412u; SPILL(); f_2C73E20(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C74459;
    goto L_2C7441A;
L_2C7441A:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f));
    (void)sub32(ecx, TL32((uint32_t)(0x2CCCEE4u)), &f);
    if (!f.cf) goto L_2C74459;
    goto L_2C7442A;
L_2C7442A:
    edx = (uint32_t)(TL32((uint32_t)(0x2CCCED8u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_2C74459;
    goto L_2C74442;
L_2C74442:
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_2C74456;
    goto L_2C7444A;
L_2C7444A:
    TS32((uint32_t)(0x2CCCED4u), (uint32_t)(inc32(TL32((uint32_t)(0x2CCCED4u)), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) & (uint32_t)0x7FFFFFFFu), &f)));
L_2C74456:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
L_2C74459:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x8u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0xCu));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x28u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C7449Fu; SPILL(); f_2C269E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x74u));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C744D4u; SPILL(); f_2C72F40(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x88u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C744F2u; SPILL(); f_2C18140(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x88u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C74510u; SPILL(); f_2C18140(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0xC0u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C74530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7453D;
    goto L_2C7453A;
L_2C7453A:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_2C7453D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C7454A;
    goto L_2C74545;
L_2C74545:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7454A:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C74545;
    goto L_2C74550;
L_2C74550:
    (void)sub8(TL8((uint32_t)(0x2CCD114u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C74581;
    goto L_2C74559;
L_2C74559:
    { uint32_t v_ = 0x2CB14A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CCD008u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74568u; SPILL(); f_2C1C110(c); RELOAD();
    { uint32_t v_ = 0x2C9F668u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CCCF08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74577u; SPILL(); f_2C1C110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS8((uint32_t)(0x2CCD114u), (uint8_t)((uint8_t)0x1u));
L_2C74581:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7459A;
    goto L_2C74588;
L_2C74588:
    (void)sub8(TL8((uint32_t)(0x2CCD115u)), ((uint8_t)eax), &f);
    eax = (uint32_t)((uint32_t)0x2CCD008u);
    if (!f.zf) goto L_2C7459A;
    goto L_2C74595;
L_2C74595:
    eax = (uint32_t)((uint32_t)0x2CCCF08u);
L_2C7459A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)((uint32_t)(edx + 0x2Fu));
    esp = (uint32_t)((uint32_t)(esp));
L_2C745B0:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C745C6;
    goto L_2C745B8;
L_2C745B8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7460C;
    goto L_2C745BC;
L_2C745BC:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C745B8;
    goto L_2C745C6;
L_2C745C6:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C74613;
    goto L_2C745CA;
L_2C745CA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C745E5;
    goto L_2C745D1;
L_2C745D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C745B0;
    goto L_2C745D7;
L_2C745D7:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2C745B0;
    goto L_2C745DB;
L_2C745DB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C745D7;
    goto L_2C745E3;
L_2C745E3:
    goto L_2C745B0;
L_2C745E5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_2C74654;
    goto L_2C745EA;
L_2C745EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C745B0;
    goto L_2C745F4;
L_2C745F4:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Au, &f);
    if (!f.zf) goto L_2C745FD;
    goto L_2C745F8;
L_2C745F8:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C74607;
    goto L_2C745FD;
L_2C745FD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C745F4;
    goto L_2C74605;
L_2C74605:
    goto L_2C745B0;
L_2C74607:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_2C745B0;
L_2C7460C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C74613:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_2C74654;
    goto L_2C74618;
L_2C74618:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C74622;
    goto L_2C7461F;
L_2C7461F:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
L_2C74622:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (f.zf) goto L_2C7468A;
    goto L_2C7462E;
L_2C7462E:
    edi = (uint32_t)(edi);
L_2C74630:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7468A;
    goto L_2C74634;
L_2C74634:
    TS8((uint32_t)(edx + edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_2C7468A;
    goto L_2C74640;
L_2C74640:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_2C74630;
    goto L_2C74649;
L_2C74649:
    TS8((uint32_t)(edx + edi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C74654:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + ecx)), ((uint8_t)edx), &f);
    if (f.zf) goto L_2C74669;
    goto L_2C7465C;
L_2C7465C:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C74669:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C74670:
    TS8((uint32_t)(edx + edi), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_2C7468A;
    goto L_2C74679;
L_2C74679:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + ebx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C7468A;
    goto L_2C74685;
L_2C74685:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C74670;
    goto L_2C7468A;
L_2C7468A:
    TS8((uint32_t)(edx + edi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C746A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C746A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C746BAu; SPILL(); f_2C74530(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C746C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C746C0:
    eax = (uint32_t)((uint32_t)0x2CB14ACu);
    esp += 4; SPILL(); return;
}

void f_2C746D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C746D0:
    eax = (uint32_t)((uint32_t)0x2CB14BCu);
    esp += 4; SPILL(); return;
}

void f_2C746E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C746E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C746F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C74704;
    goto L_2C746F4;
L_2C746F4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74702u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C74704:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7470Bu; SPILL(); f_2C50D50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x140u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C746E0u: goto L_2C746E0; case 0x2C746F4u: goto L_2C746F4; case 0x2C74704u: goto L_2C74704; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C74720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74720:
    eax = (uint32_t)((uint32_t)0x2CB14CCu);
    esp += 4; SPILL(); return;
}

void f_2C74730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C74740u; SPILL(); f_2C4F990(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA179Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74750u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74763u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74774u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74785u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74796u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C747A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3E0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C747B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x374u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3E0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C747C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x378u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3E0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C747DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C747EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C747FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x380u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7480Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x37Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7481Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C74830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C74840u; SPILL(); f_2C4EEE0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7484Fu; SPILL(); f_2C24BE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    esp -= 4; M32(esp) = 0x2C7485Au; SPILL(); f_2C25FE0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFE0u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74871u; SPILL(); f_2C24C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    esp -= 4; M32(esp) = 0x2C7487Cu; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    edi = (uint32_t)((uint32_t)(eax + 0x2Cu));
    esp -= 4; M32(esp) = 0x2C7488Au; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C748A0u; SPILL(); f_2C24C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    esp -= 4; M32(esp) = 0x2C748ABu; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)((uint32_t)(edi + eax + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C748C0u; SPILL(); f_2C24B30(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x91u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C748E1u; SPILL(); f_2C24BB0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFF0u, &f));
    esp -= 4; M32(esp) = 0x2C748F2u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C748FFu; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    esp -= 4; M32(esp) = 0x2C7490Cu; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    ebx = (uint32_t)((uint32_t)(eax + ebx + 0x1Cu));
    esp -= 4; M32(esp) = 0x2C7491Bu; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    esp -= 4; M32(esp) = 0x2C74928u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74937u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    esp -= 4; M32(esp) = 0x2C74942u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    edx = (uint32_t)((uint32_t)0xFFFFFFFAu);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74958u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    esp -= 4; M32(esp) = 0x2C74963u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFFFFAu);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74979u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    esp -= 4; M32(esp) = 0x2C74984u; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x238u)));
    edx = (uint32_t)((uint32_t)0xFFFFFFF8u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C749A4u; SPILL(); f_2C24C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    esp -= 4; M32(esp) = 0x2C749AFu; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFFFF8u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x374u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C749C6u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x378u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xA6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C749D7u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1Au, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C749E8u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    esp -= 4; M32(esp) = 0x2C749F3u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x380u)));
    ebx = (uint32_t)((uint32_t)(eax + 0x16u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74A03u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    esp -= 4; M32(esp) = 0x2C74A0Eu; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x380u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74A1Cu; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x380u)));
    esp -= 4; M32(esp) = 0x2C74A27u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x37Cu)));
    ebx = (uint32_t)((uint32_t)(ebx + eax + 0x6u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74A38u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    esp -= 4; M32(esp) = 0x2C74A43u; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x37Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74A51u; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    esp -= 4; M32(esp) = 0x2C74A5Cu; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    edx = (uint32_t)((uint32_t)0xFFFFFFF8u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74A73u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    esp -= 4; M32(esp) = 0x2C74A7Eu; SPILL(); f_2C25FB0(c); RELOAD();
    ebx = (uint32_t)((uint32_t)(eax + 0x16u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    esp -= 4; M32(esp) = 0x2C74A8Eu; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    esp -= 4; M32(esp) = 0x2C74A99u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    eax = (uint32_t)((uint32_t)(ebx + eax + 0x6u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74AAAu; SPILL(); f_2C24B30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C74AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD118u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74ADBu; SPILL(); f_2C7F67B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C74AF9;
    goto L_2C74AE2;
L_2C74AE2:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C74AF9;
    goto L_2C74AE7;
L_2C74AE7:
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x1u)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74AF2u; SPILL(); f_2C7F67B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C74AE2;
    goto L_2C74AF9;
L_2C74AF9:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2C74B04u; SPILL(); f_2C7F67B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C74B3C;
    goto L_2C74B0B;
L_2C74B0B:
    eax = (uint32_t)((uint32_t)0x2CCD118u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2C74B23;
L_2C74B20:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C74B23:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(eax + esi), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    esp -= 4; M32(esp) = 0x2C74B34u; SPILL(); f_2C7F67B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C74B20;
    goto L_2C74B3B;
L_2C74B3B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C74B3C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ebx + 0x2CCD118u), (uint8_t)((uint8_t)0x0u));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2CCD118u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C74B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74B60:
    (void)sub32(TL32((uint32_t)(ecx + 0x228u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C74B73;
    goto L_2C74B69;
L_2C74B69:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x470u)));
    { jt_ = edx; goto L_dispatch; }
L_2C74B73:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C74B60u: goto L_2C74B60; case 0x2C74B69u: goto L_2C74B69; case 0x2C74B73u: goto L_2C74B73; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C74B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x404u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_2C74BEE;
    goto L_2C74BA2;
L_2C74BA2:
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C74BCB;
    goto L_2C74BA7;
L_2C74BA7:
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_2C74BEE;
    goto L_2C74BAC;
L_2C74BAC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74BBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C74BC5u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C74BCB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74BD1u; SPILL(); f_2C7C3C1(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74BDDu; SPILL(); f_2C37550(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C74BE8u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C74BEE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ADCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74C09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74C19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C74C25u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C74C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74C30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    esp -= 4; M32(esp) = 0x2C74C3Eu; SPILL(); f_2C25AF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C74C92;
    goto L_2C74C42;
L_2C74C42:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74C50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74C5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x45Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74C6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    esp -= 4; M32(esp) = 0x2C74C75u; SPILL(); f_2C168A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    TS32((uint32_t)(esi + 0x260u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74C91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C74C92:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C74CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74CA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    esp -= 4; M32(esp) = 0x2C74CAEu; SPILL(); f_2C25AF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C74CCD;
    goto L_2C74CB8;
L_2C74CB8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C74CC1;
    goto L_2C74CBC;
L_2C74CBC:
    esp -= 4; M32(esp) = 0x2C74CC1u; SPILL(); f_2C168A0(c); RELOAD();
L_2C74CC1:
    TS32((uint32_t)(esi + 0x260u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C74CCD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C74CE0;
    goto L_2C74CD1;
L_2C74CD1:
    esp -= 4; M32(esp) = 0x2C74CD6u; SPILL(); f_2C168A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x260u), (uint32_t)((uint32_t)0x0u));
L_2C74CE0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x464u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74CECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x260u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C74D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74D00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C74D46;
    goto L_2C74D0D;
L_2C74D0D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74D1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74D31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    esp -= 4; M32(esp) = 0x2C74D3Cu; SPILL(); f_2C168A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x260u), (uint32_t)((uint32_t)0x0u));
L_2C74D46:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74D58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C74D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74D60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x264u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C74D7C;
    goto L_2C74D6D;
L_2C74D6D:
    esp -= 4; M32(esp) = 0x2C74D72u; SPILL(); f_2C168A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x264u), (uint32_t)((uint32_t)0x0u));
L_2C74D7C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x464u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74D88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    TS32((uint32_t)(esi + 0x264u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74DA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x268u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74DADu; SPILL(); f_2C14A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C74DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_2C74DD9;
    goto L_2C74DCB;
L_2C74DCB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x470u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74DD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C74DD9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74DDFu; SPILL(); f_2C50400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C74DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74DF0:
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
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74E0Eu; SPILL(); f_2C73680(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C74E34;
    goto L_2C74E14;
L_2C74E14:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74E24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74E34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C74E34:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74E46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C74E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74E50:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x240u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74E62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2C74E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C74E70;
L_2C73000:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x2C7300Cu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7301E;
    goto L_2C73010;
L_2C73010:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7301Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7301E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x2C73028u; SPILL(); f_2C269E0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(esi + 0x58u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C730CE;
    goto L_2C73036;
L_2C73036:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2C73040;
L_2C73040:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(edi*4));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esp -= 4; M32(esp) = 0x2C73051u; SPILL(); f_2C269A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C73081;
    goto L_2C73057;
L_2C73057:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7307C;
    goto L_2C73061;
L_2C73061:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C73079u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C7307C:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x58u)), &f)));
    goto L_2C730C2;
L_2C73081:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C73088u; SPILL(); f_2C25B30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C730C3;
    goto L_2C7308C;
L_2C7308C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C730B1;
    goto L_2C73096;
L_2C73096:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C730AEu; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C730B1:
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x58u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C730C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C730C2:
    edi = (uint32_t)(dec32(edi, &f));
L_2C730C3:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x58u)), &f);
    if ((f.sf != f.of)) goto L_2C73040;
    goto L_2C730CD;
L_2C730CD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C730CE:
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7312A;
    goto L_2C730D4;
L_2C730D4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x70u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C730EBu; SPILL(); f_2C7C664(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7311D;
    goto L_2C730FA;
L_2C730FA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7310Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x80u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C71FF0(c); return; }
L_2C7311D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7312Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7312A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x80u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C71FF0(c); return; }
L_2C74E70:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74E85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74E90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2C73000;
}

void f_2C74EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3F8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0xFDu);
    esi = (uint32_t)((uint32_t)0x2CB14F0u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFC08u));
    { uint32_t v_ = 0x234u; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x2C74ED4u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C74EF3;
    goto L_2C74EDB;
L_2C74EDB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC08u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB14E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C74EEFu; SPILL(); f_2C4D410(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2C74EF5;
L_2C74EF3:
    esi = (uint32_t)(logic32(0, &f));
L_2C74EF5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74F02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x45Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74F10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C74F1Du; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C74F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74F30:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74F3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2C74F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74F40:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x244u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74F52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2C74F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_2C74F70:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C74F70;
    goto L_2C74F77;
L_2C74F77:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE4u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C74F88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C74F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C74F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2CA10B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C74FA5u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C74FFE;
    goto L_2C74FAC;
L_2C74FAC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C74FC6u; SPILL(); f_2C73680(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C74FEC;
    goto L_2C74FCC;
L_2C74FCC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74FDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74FECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C74FEC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C74FFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C74FFE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C75010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75010:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ADCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C75010u: goto L_2C75010; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C75020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75020:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C75030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x22Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    if (f.zf) goto L_2C75135;
    goto L_2C75046;
L_2C75046:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x228u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7505Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C75106;
    goto L_2C75069;
L_2C75069:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C75106;
    goto L_2C75071;
L_2C75071:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C75078u; SPILL(); f_2C25BB0(c); RELOAD();
    esi = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7511D;
    goto L_2C75084;
L_2C75084:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7508Cu; SPILL(); f_2C25BE0(c); RELOAD();
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_2C7509B;
    goto L_2C75091;
L_2C75091:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.sf != f.of)) goto L_2C75084;
    goto L_2C75096;
L_2C75096:
    goto L_2C7511D;
L_2C7509B:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_2C7511D;
    goto L_2C750A2;
L_2C750A2:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7511D;
    goto L_2C750AE;
L_2C750AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_2C750B6:
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_2C750BF;
    goto L_2C750BD;
L_2C750BD:
    edx = (uint32_t)(add32(edx, esi, &f));
L_2C750BF:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2C750EB;
    goto L_2C750C3;
L_2C750C3:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C750CBu; SPILL(); f_2C25BE0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC37D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C750E1u; SPILL(); f_2C7C664(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75101;
    goto L_2C750E8;
L_2C750E8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C750EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_2C750B6;
    goto L_2C750FF;
L_2C750FF:
    goto L_2C7511D;
L_2C75101:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_2C7511D;
L_2C75106:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7510Du; SPILL(); f_2C25BB0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C75132;
    goto L_2C75111;
L_2C75111:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7511Au; SPILL(); f_2C25BE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2C7511D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75132;
    goto L_2C75124;
L_2C75124:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x45Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75132u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C75132:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C75135:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C75140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75140:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x498u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C75140u: goto L_2C75140; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C75150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75150:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x48Cu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C75150u: goto L_2C75150; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C75160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75160:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x49Cu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C75160u: goto L_2C75160; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C75170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75170:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x480u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C75170u: goto L_2C75170; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C75180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75180:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x490u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C75180u: goto L_2C75180; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C75190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75190:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x4A0u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C75190u: goto L_2C75190; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C751A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C751A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x484u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C751A0u: goto L_2C751A0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C751B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C751B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x494u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C751B0u: goto L_2C751B0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C751C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C751C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x4A4u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C751C0u: goto L_2C751C0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C751D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C751D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x488u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C751D0u: goto L_2C751D0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C751E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C751E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C751F6u; SPILL(); f_2C473B0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB18ECu));
    (void)sub8(TL8((uint32_t)(0x2CCD19Bu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C7522F;
    goto L_2C75205;
L_2C75205:
    { uint32_t v_ = 0x2CB14BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD19Bu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C75216u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA2280u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C746D0u));
    esp -= 4; M32(esp) = 0x2C75229u; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C7522F:
    (void)sub8(TL8((uint32_t)(0x2CCD19Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C75262;
    goto L_2C75238;
L_2C75238:
    { uint32_t v_ = 0x2CB14BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD19Cu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C75249u; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA2280u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C746D0u));
    esp -= 4; M32(esp) = 0x2C7525Cu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C75262:
    (void)sub8(TL8((uint32_t)(0x2CCD19Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C75295;
    goto L_2C7526B;
L_2C7526B:
    { uint32_t v_ = 0x2CB14BCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD19Du), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C7527Cu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA2280u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C746D0u));
    esp -= 4; M32(esp) = 0x2C7528Fu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C75295:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C752A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C752A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C752B1u; SPILL(); f_2C42A10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA179Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C752C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3E0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C752CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C752E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C752E0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1A4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C75306;
    goto L_2C752ED;
L_2C752ED:
    TS32((uint32_t)(0x2CCD1A4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1A4u)) | eax), &f)));
    { uint32_t v_ = 0x2CB14BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C752FDu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD1A0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C75306:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1A0u)));
    esp += 4; SPILL(); return;
}

void f_2C75310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75310:
    { uint32_t v_ = 0x2CB14BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7531Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C75320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75320:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1ACu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C75346;
    goto L_2C7532D;
L_2C7532D:
    TS32((uint32_t)(0x2CCD1ACu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1ACu)) | eax), &f)));
    { uint32_t v_ = 0x2CB14BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7533Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD1A8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C75346:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1A8u)));
    esp += 4; SPILL(); return;
}

void f_2C75350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7535Bu; SPILL(); f_2C45150(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C7536A;
    goto L_2C75361;
L_2C75361:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75367u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C7536A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C75380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7539Eu; SPILL(); f_2C38470(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB1D6Cu));
    (void)sub8(TL8((uint32_t)(0x2CCD1B0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C753D7;
    goto L_2C753AD;
L_2C753AD:
    { uint32_t v_ = 0x2CB14CCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1B0u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C753BEu; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA2274u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C74720u));
    esp -= 4; M32(esp) = 0x2C753D1u; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C753D7:
    (void)sub8(TL8((uint32_t)(0x2CCD1B1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C7540A;
    goto L_2C753E0;
L_2C753E0:
    { uint32_t v_ = 0x2CB14CCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1B1u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C753F1u; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA2274u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C74720u));
    esp -= 4; M32(esp) = 0x2C75404u; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C7540A:
    (void)sub8(TL8((uint32_t)(0x2CCD1B2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C7543D;
    goto L_2C75413;
L_2C75413:
    { uint32_t v_ = 0x2CB14CCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1B2u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C75424u; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA2274u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C74720u));
    esp -= 4; M32(esp) = 0x2C75437u; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C7543D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS8((uint32_t)(esi + 0x45Bu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)((uint32_t)(esi + 0x45Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x2C7545Bu; SPILL(); f_2C269E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_2C75470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C75485u; SPILL(); f_2C551E0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x45Cu));
    esp -= 4; M32(esp) = 0x2C75490u; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75701;
    goto L_2C75498;
L_2C75498:
    (void)sub8(TL8((uint32_t)(ebx + 0x45Bu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x45Cu));
    if (f.zf) goto L_2C755CC;
    goto L_2C754AC;
L_2C754AC:
    esp -= 4; M32(esp) = 0x2C754B1u; SPILL(); f_2C269A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C754BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C75700;
    goto L_2C754CA;
L_2C754CA:
    goto L_2C754D3;
L_2C754D0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C754D3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C754E7u; SPILL(); f_2C7C664(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C755AC;
    goto L_2C754F4;
L_2C754F4:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x360u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75500u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C755AC;
    goto L_2C75508;
L_2C75508:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7550Fu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7552B;
    goto L_2C75516;
L_2C75516:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C75526u; SPILL(); f_2C156E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2C75532;
L_2C7552B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_2C75532:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2250u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75540u; SPILL(); f_2C16620(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75549u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7555A;
    goto L_2C7554D;
L_2C7554D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75556u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    goto L_2C7555F;
L_2C7555A:
    ebx = (uint32_t)((uint32_t)0x2CB2248u);
L_2C7555F:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75566u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75583;
    goto L_2C7556D;
L_2C7556D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2C80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7557Fu; SPILL(); f_2C16C20(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C75585;
L_2C75583:
    edi = (uint32_t)(logic32(0, &f));
L_2C75585:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7559Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x358u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C755A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C755AC:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C755B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C754D0;
    goto L_2C755C3;
L_2C755C3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C755CC:
    esp -= 4; M32(esp) = 0x2C755D1u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C755D8u; SPILL(); f_2C25BB0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C75700;
    goto L_2C755E8;
L_2C755E8:
    goto L_2C755F0;
L_2C755F0:
    ecx = (uint32_t)((uint32_t)(ebx + 0x45Cu));
    esp -= 4; M32(esp) = 0x2C755FBu; SPILL(); f_2C269A0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC11C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C75611u; SPILL(); f_2C25BE0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75617u; SPILL(); f_2C7C664(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C756F3;
    goto L_2C75624;
L_2C75624:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75630u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C756F3;
    goto L_2C75638;
L_2C75638:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x360u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75644u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C756F3;
    goto L_2C7564C;
L_2C7564C:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75653u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7566F;
    goto L_2C7565A;
L_2C7565A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7566Au; SPILL(); f_2C156E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_2C75676;
L_2C7566F:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_2C75676:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2250u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75684u; SPILL(); f_2C16620(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7568Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7569E;
    goto L_2C75691;
L_2C75691:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7569Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    goto L_2C756A3;
L_2C7569E:
    ebx = (uint32_t)((uint32_t)0x2CB2248u);
L_2C756A3:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C756AAu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C756C7;
    goto L_2C756B1;
L_2C756B1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2C80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C756C3u; SPILL(); f_2C16C20(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C756C9;
L_2C756C7:
    edi = (uint32_t)(logic32(0, &f));
L_2C756C9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C756DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x358u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C756EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C756F3:
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_2C755F0;
    goto L_2C75700;
L_2C75700:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C75701:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C75710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75710:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1B8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C75736;
    goto L_2C7571D;
L_2C7571D:
    TS32((uint32_t)(0x2CCD1B8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1B8u)) | eax), &f)));
    { uint32_t v_ = 0x2CB14CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7572Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD1B4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C75736:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1B4u)));
    esp += 4; SPILL(); return;
}

void f_2C75740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75740:
    { uint32_t v_ = 0x2CB14CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7574Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C75750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75750:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1C0u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C75776;
    goto L_2C7575D;
L_2C7575D:
    TS32((uint32_t)(0x2CCD1C0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1C0u)) | eax), &f)));
    { uint32_t v_ = 0x2CB14CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7576Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD1BCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C75776:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1BCu)));
    esp += 4; SPILL(); return;
}

void f_2C75780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7578Bu; SPILL(); f_2C37200(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C7579A;
    goto L_2C75791;
L_2C75791:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75797u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C7579A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C757B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C757B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2CB2280u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C757C5u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C75805;
    goto L_2C757CC;
L_2C757CC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x470u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C757D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C757E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C758D5;
    goto L_2C757ED;
L_2C757ED:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C757FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C75805:
    { uint32_t v_ = 0x2CB2278u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75810u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C75849;
    goto L_2C75817;
L_2C75817:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75824u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C75835;
    goto L_2C75828;
L_2C75828:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75835u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C75835:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75843u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C75849:
    { uint32_t v_ = 0x2CB2270u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75854u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7586D;
    goto L_2C7585B;
L_2C7585B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x470u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75867u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7586D:
    { uint32_t v_ = 0x2CB13ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75878u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C75891;
    goto L_2C7587F;
L_2C7587F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x478u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7588Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C75891:
    { uint32_t v_ = 0x2CB2260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7589Cu; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C758B0;
    goto L_2C758A3;
L_2C758A3:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C758AAu; SPILL(); f_2C74E70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C758B0:
    { uint32_t v_ = 0x2CB2254u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C758BBu; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C758CF;
    goto L_2C758C4;
L_2C758C4:
    esp -= 4; M32(esp) = 0x2C758C9u; SPILL(); f_2C74EA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C758CF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C758D5u; SPILL(); f_2C4FE60(c); RELOAD();
L_2C758D5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C758E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C758E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75912u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7592Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C75934u; SPILL(); f_2C25980(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x268u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75954u; SPILL(); f_2C73680(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C7597A;
    goto L_2C7595A;
L_2C7595A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7596Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7597Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7597A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7598Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C759DE;
    goto L_2C75990;
L_2C75990:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x264u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C759A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C759B8u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C759D0u; SPILL(); f_2C733D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C759DEu; SPILL(); f_2C24AE0(c); RELOAD();
L_2C759DE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C759EAu; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C759F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C759F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x22Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x234u)), &f);
    if (!f.zf) goto L_2C75A85;
    goto L_2C75A12;
L_2C75A12:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x358u)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75A2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75A3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75A48u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75B70;
    goto L_2C75A53;
L_2C75A53:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x45Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75A61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    esp -= 4; M32(esp) = 0x2C75A73u; SPILL(); f_2C73140(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C75A7Fu; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C75A85:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x25Cu)), &f);
    if (!f.zf) goto L_2C75AD4;
    goto L_2C75A8D;
L_2C75A8D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x358u)));
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75AA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x2CA10B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75AB1u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75AD4;
    goto L_2C75AB8;
L_2C75AB8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C75AC7u; SPILL(); f_2C74DF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75AD4u; SPILL(); f_2C37550(c); RELOAD();
L_2C75AD4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x378u)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_2C75B05;
    goto L_2C75ADE;
L_2C75ADE:
    esp -= 4; M32(esp) = 0x2C75AE3u; SPILL(); f_2C375D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75B05;
    goto L_2C75AE7;
L_2C75AE7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2250u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C75AF5u; SPILL(); f_2C16270(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75B05;
    goto L_2C75AF9;
L_2C75AF9:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x35Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75B05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C75B05:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x374u)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_2C75B36;
    goto L_2C75B0F;
L_2C75B0F:
    esp -= 4; M32(esp) = 0x2C75B14u; SPILL(); f_2C375D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75B36;
    goto L_2C75B18;
L_2C75B18:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2250u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C75B26u; SPILL(); f_2C16270(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C75B36;
    goto L_2C75B2A;
L_2C75B2A:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x35Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75B36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C75B36:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C75B5B;
    goto L_2C75B40;
L_2C75B40:
    esp -= 4; M32(esp) = 0x2C75B45u; SPILL(); f_2C25AF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C75B5B;
    goto L_2C75B49;
L_2C75B49:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75B5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C75B5B:
    (void)sub8(TL8((uint32_t)(esi + 0x258u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C75B70;
    goto L_2C75B64;
L_2C75B64:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x470u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75B70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C75B70:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C75B7Cu; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C75B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C75C19;
    goto L_2C75B9E;
L_2C75B9E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C75BB6;
    goto L_2C75BAA;
L_2C75BAA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C75BC9;
L_2C75BB6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C75BBF;
    goto L_2C75BBA;
L_2C75BBA:
    eax = (uint32_t)((uint32_t)0x1u);
L_2C75BBF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C75BEB;
    goto L_2C75BC3;
L_2C75BC3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C75BC3;
    goto L_2C75BC9;
L_2C75BC9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C75BEB;
    goto L_2C75BCD;
L_2C75BCD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C75BE0;
    goto L_2C75BD1;
L_2C75BD1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C75BE0;
    goto L_2C75BD6;
L_2C75BD6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C75BEB;
L_2C75BE0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C75BE0;
    goto L_2C75BEB;
L_2C75BEB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C75C10;
    goto L_2C75C00;
L_2C75C00:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75C08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C75C10:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75C17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C75C19:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C75C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C75CAA;
    goto L_2C75C2E;
L_2C75C2E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C75C46;
    goto L_2C75C3A;
L_2C75C3A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C75C59;
L_2C75C46:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C75C4F;
    goto L_2C75C4A;
L_2C75C4A:
    eax = (uint32_t)((uint32_t)0x8u);
L_2C75C4F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C75C7B;
    goto L_2C75C53;
L_2C75C53:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C75C53;
    goto L_2C75C59;
L_2C75C59:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C75C7B;
    goto L_2C75C5D;
L_2C75C5D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C75C70;
    goto L_2C75C61;
L_2C75C61:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C75C70;
    goto L_2C75C66;
L_2C75C66:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C75C7B;
L_2C75C70:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C75C70;
    goto L_2C75C7B;
L_2C75C7B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C75CA1;
    goto L_2C75C91;
L_2C75C91:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75C99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C75CA1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75CA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C75CAA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C75CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C75D3D;
    goto L_2C75CBE;
L_2C75CBE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C75CD6;
    goto L_2C75CCA;
L_2C75CCA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C75CE9;
L_2C75CD6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C75CDF;
    goto L_2C75CDA;
L_2C75CDA:
    eax = (uint32_t)((uint32_t)0x2u);
L_2C75CDF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C75D0B;
    goto L_2C75CE3;
L_2C75CE3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C75CE3;
    goto L_2C75CE9;
L_2C75CE9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C75D0B;
    goto L_2C75CED;
L_2C75CED:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C75D00;
    goto L_2C75CF1;
L_2C75CF1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C75D00;
    goto L_2C75CF6;
L_2C75CF6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C75D0B;
L_2C75D00:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C75D00;
    goto L_2C75D0B;
L_2C75D0B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C75D34;
    goto L_2C75D24;
L_2C75D24:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75D2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C75D34:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75D3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C75D3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C75D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75D76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp -= 4; M32(esp) = 0x2C75D85u; SPILL(); f_2C15F70(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x16Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75D98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C75DF5;
    goto L_2C75DAB;
L_2C75DAB:
    goto L_2C75DB0;
L_2C75DB0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ecx + edi + 0x10u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75DC7u; SPILL(); f_2C16FB0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C75DDAu; SPILL(); f_2C74B80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x54u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2C75DB0;
    goto L_2C75DF5;
L_2C75DF5:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75DFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75E08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2288u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75E1Fu; SPILL(); f_2C14B40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75E39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x37Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75E4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C75E58u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C75E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C75E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    esp -= 4; M32(esp) = 0x2C75E81u; SPILL(); f_2C25AF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C75EA7;
    goto L_2C75E85;
L_2C75E85:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x460u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75E98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C75EA3u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C75EA7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2C75EC9;
    goto L_2C75EBE;
L_2C75EBE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2C75ED7;
L_2C75EC9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
L_2C75ED7:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x358u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75EDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75EF1u; SPILL(); f_2C72E30(c); RELOAD();
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C75F8C;
    goto L_2C75EF9;
L_2C75EF9:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x228u)), &f);
    if (f.zf) goto L_2C75F8C;
    goto L_2C75F05;
L_2C75F05:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB22A4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75F22u; SPILL(); f_2C14B40(c); RELOAD();
    { uint32_t v_ = 0x234u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75F2Cu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C75F49;
    goto L_2C75F33;
L_2C75F33:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2294u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C75F47u; SPILL(); f_2C4D410(c); RELOAD();
    goto L_2C75F4B;
L_2C75F49:
    eax = (uint32_t)(logic32(0, &f));
L_2C75F4B:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x45Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C75F58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75F6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75F7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C75F88u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C75F8C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C75F94u; SPILL(); f_2C156C0(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C75FBC;
    goto L_2C75F9D;
L_2C75F9D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C75FACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C75FB4u; SPILL(); f_2C156E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFAF8u)) = (uint32_t)(eax);
    goto L_2C75FC2;
L_2C75FBC:
    M32((uint32_t)(ebp + 0xFFFFFAF8u)) = (uint32_t)(ebx);
L_2C75FC2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C76072;
    goto L_2C75FD1;
L_2C75FD1:
    edi = (uint32_t)(logic32(0, &f));
L_2C75FD3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(TL32((uint32_t)(ecx + edi + 0x4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + edi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFAF4u)) = (uint32_t)(edx);
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C75FF9;
    goto L_2C75FF3;
L_2C75FF3:
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x4u)));
    goto L_2C75FFD;
L_2C75FF9:
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0xCu)));
L_2C75FFD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x358u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7600Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi + 0x50u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2C76046;
    goto L_2C76022;
L_2C76022:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7602Eu; SPILL(); f_2C7C3C1(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C76044u; SPILL(); f_2C16580(c); RELOAD();
    goto L_2C7605F;
L_2C76046:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAF4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7605Fu; SPILL(); f_2C16480(c); RELOAD();
L_2C7605F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x54u, &f));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2C75FD3;
    goto L_2C76072;
L_2C76072:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x228u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x164u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C76089u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C76096u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C760B1;
    goto L_2C7609B;
L_2C7609B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C760A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C760B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C760B1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C760C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C760D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C760E1u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C760F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C760F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7610Fu; SPILL(); f_2C156C0(c); RELOAD();
    esi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C76139;
    goto L_2C7611A;
L_2C7611A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x228u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C76129u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C76131u; SPILL(); f_2C156E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    goto L_2C7613F;
L_2C76139:
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ebx);
L_2C7613F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x23Cu)));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C761F9;
    goto L_2C76154;
L_2C76154:
    esi = (uint32_t)(logic32(0, &f));
    goto L_2C76160;
L_2C76160:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(TL32((uint32_t)(ecx + esi + 0x4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)(ecx + esi + 0x10u));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C76180;
    goto L_2C7617A;
L_2C7617A:
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi + 0x4u)));
    goto L_2C76184;
L_2C76180:
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi + 0xCu)));
L_2C76184:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x358u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C76195u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi + 0x50u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2C761C7;
    goto L_2C761A9;
L_2C761A9:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C761B5u; SPILL(); f_2C7C3C1(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C761C5u; SPILL(); f_2C16580(c); RELOAD();
    goto L_2C761DA;
L_2C761C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C761DAu; SPILL(); f_2C16480(c); RELOAD();
L_2C761DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x23Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x54u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2C76160;
    goto L_2C761F9;
L_2C761F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C7620Cu; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C76210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1D4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C76240;
    goto L_2C76223;
L_2C76223:
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1D4u)) | eax), &f)));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(eax));
L_2C76240:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C76257;
    goto L_2C76247;
L_2C76247:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C76257:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C76270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1D4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C762A0;
    goto L_2C76283;
L_2C76283:
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1D4u)) | eax), &f)));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(eax));
L_2C762A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C762B7;
    goto L_2C762A7;
L_2C762A7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C762B7:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C762D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C762D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76308;
    goto L_2C762E3;
L_2C762E3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C76308:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2C7631C;
    goto L_2C7630F;
L_2C7630F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2C76321;
L_2C7631C:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76321:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C7634E;
    goto L_2C76329;
L_2C76329:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C7634E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C76369;
    goto L_2C76352;
L_2C76352:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C76369:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C76380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C76466;
    goto L_2C763A2;
L_2C763A2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2C763A3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C763BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C76412;
    goto L_2C763C6;
L_2C763C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1D4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C763FA;
    goto L_2C763D5;
L_2C763D5:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1D4u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(eax));
L_2C763FA:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C76409;
    goto L_2C763FF;
L_2C763FF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_2C7645C;
L_2C76409:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2C7645C;
L_2C76412:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1D4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76446;
    goto L_2C76421;
L_2C76421:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1D4u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(ecx));
    goto L_2C76449;
L_2C76446:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2C76449:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_2C76454;
    goto L_2C7644D;
L_2C7644D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_2C76459;
L_2C76454:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76459:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2C7645C:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C763A3;
    goto L_2C76465;
L_2C76465:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C76466:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C76470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C76517;
    goto L_2C76483;
L_2C76483:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2C7649D;
    goto L_2C7648A;
L_2C7648A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2C7649D;
    goto L_2C76491;
L_2C76491:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2C76498;
    goto L_2C76494;
L_2C76494:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2C764A8;
    goto L_2C76498;
L_2C76498:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C764A8;
L_2C7649D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2C764A8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2C764B9;
    goto L_2C764B5;
L_2C764B5:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2C76506;
    goto L_2C764B9;
L_2C764B9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2C764C3u; SPILL(); f_2C75CB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2C764DD;
    goto L_2C764CA;
L_2C764CA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2C764DD;
    goto L_2C764D1;
L_2C764D1:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_2C764D8;
    goto L_2C764D4;
L_2C764D4:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_2C764E8;
    goto L_2C764D8;
L_2C764D8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C764E8;
L_2C764DD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_2C764E8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2C764F8;
    goto L_2C764F4;
L_2C764F4:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2C76506;
    goto L_2C764F8;
L_2C764F8:
    { uint32_t v_ = 0x2C98C20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9814Cu)); esp -= 4; M32(esp) = 0x2C76503u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C76506:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C76517:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C76530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76568;
    goto L_2C76543;
L_2C76543:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C76568:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2C7657C;
    goto L_2C7656F;
L_2C7656F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2C76581;
L_2C7657C:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76581:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C765AE;
    goto L_2C76589;
L_2C76589:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C765AE:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C765C8;
    goto L_2C765B2;
L_2C765B2:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C765C8:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C765E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C765E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76619;
    goto L_2C765F0;
L_2C765F0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
    goto L_2C7661C;
L_2C76619:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2C7661C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2C7662F;
    goto L_2C76624;
L_2C76624:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2C76634;
L_2C7662F:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76634:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C7665F;
    goto L_2C7663B;
L_2C7663B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C7665F:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2C7666E;
    goto L_2C76663;
L_2C76663:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2C76673;
L_2C7666E:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76673:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C766B6;
    goto L_2C7668F;
L_2C7668F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C766B6:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C766C6;
    goto L_2C766BB;
L_2C766BB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2C766CB;
L_2C766C6:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C766CB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_2C7671A;
    goto L_2C766D2;
L_2C766D2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C766FA;
    goto L_2C766D6;
L_2C766D6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C766FA:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2C76709;
    goto L_2C766FE;
L_2C766FE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    goto L_2C7670E;
L_2C76709:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C7670E:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0x8u), (uint32_t)(ebx));
L_2C7671A:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2C76730;
    goto L_2C7671E;
L_2C7671E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C76726u; SPILL(); f_2C76210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + edx*4 + 0x8u), (uint32_t)(eax));
L_2C76730:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2C76765;
    goto L_2C76735;
L_2C76735:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7673Du; SPILL(); f_2C76530(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C76754;
    goto L_2C76744;
L_2C76744:
    esp -= 4; M32(esp) = 0x2C76749u; SPILL(); f_2C76210(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(edi));
    goto L_2C76768;
L_2C76754:
    esp -= 4; M32(esp) = 0x2C76759u; SPILL(); f_2C76210(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(edx + ecx*4 + 0x4u), (uint32_t)(edi));
    goto L_2C76768;
L_2C76765:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_2C76768:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2C76781;
    goto L_2C76777;
L_2C76777:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_2C76781:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C76790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C767C9;
    goto L_2C767A0;
L_2C767A0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
    goto L_2C767CC;
L_2C767C9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2C767CC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_2C767DF;
    goto L_2C767D4;
L_2C767D4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2C767E4;
L_2C767DF:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C767E4:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C7680E;
    goto L_2C767EA;
L_2C767EA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C7680E:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2C7681D;
    goto L_2C76812;
L_2C76812:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2C76822;
L_2C7681D:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76822:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1D4u)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C76860;
    goto L_2C76842;
L_2C76842:
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1D4u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(ecx));
L_2C76860:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C76870;
    goto L_2C76865;
L_2C76865:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2C76875;
L_2C76870:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76875:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7688D;
    goto L_2C7687B;
L_2C7687B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C76883u; SPILL(); f_2C76270(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0x8u), (uint32_t)(ebx));
L_2C7688D:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C768A4;
    goto L_2C76892;
L_2C76892:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7689Au; SPILL(); f_2C76210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + edx*4 + 0x8u), (uint32_t)(eax));
L_2C768A4:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_2C768D9;
    goto L_2C768A9;
L_2C768A9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C768B1u; SPILL(); f_2C762D0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C768C9;
    goto L_2C768B8;
L_2C768B8:
    esp -= 4; M32(esp) = 0x2C768BDu; SPILL(); f_2C76210(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4 + 0x4u), (uint32_t)(edi));
    goto L_2C768DC;
L_2C768C9:
    esp -= 4; M32(esp) = 0x2C768CEu; SPILL(); f_2C76210(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(edi));
    goto L_2C768DC;
L_2C768D9:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_2C768DC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2C768F6;
    goto L_2C768EC;
L_2C768EC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_2C768F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C76900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C76960;
    goto L_2C76912;
L_2C76912:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2C76913:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C76928;
    goto L_2C7691C;
L_2C7691C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C76928u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C76928:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7693C;
    goto L_2C76930;
L_2C76930:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7693Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7693C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C76950;
    goto L_2C76944;
L_2C76944:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C76950u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C76950:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x54u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_2C76913;
    goto L_2C7695F;
L_2C7695F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C76960:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2C7696Fu; SPILL(); f_2C7B810(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C769F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C769F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C76A1C;
    goto L_2C76A01;
L_2C76A01:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_2C76A10:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_2C76A25;
    goto L_2C76A14;
L_2C76A14:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2C76A10;
    goto L_2C76A1C;
L_2C76A1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C76A25:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C76A1C;
    goto L_2C76A2A;
L_2C76A2A:
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C76A46;
    goto L_2C76A31;
L_2C76A31:
    edx = (uint32_t)(add32(edx, edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C76A43u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C76A46:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0xCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C76A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76A60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_2C76A76:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2C76A9A;
    goto L_2C76A7A;
L_2C76A7A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(ecx));
L_2C76A9A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C76AAE;
    goto L_2C76A9E;
L_2C76A9E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_2C76AB3;
L_2C76AAE:
    edx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76AB3:
    (void)sub32(TL32((uint32_t)(edx)), esi, &f);
    if (f.zf) goto L_2C76AF5;
    goto L_2C76AB7;
L_2C76AB7:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2C76ADB;
    goto L_2C76ABB;
L_2C76ABB:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(ecx));
L_2C76ADB:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C76AEC;
    goto L_2C76ADF;
L_2C76ADF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2C76A76;
L_2C76AEC:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2C76A76;
L_2C76AF5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C76B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1D4u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    if (!f.zf) goto L_2C76B38;
    goto L_2C76B11;
L_2C76B11:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1D4u)) | eax), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(eax));
    goto L_2C76B3B;
L_2C76B38:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_2C76B3B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2C76B4D;
    goto L_2C76B42;
L_2C76B42:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    goto L_2C76B52;
L_2C76B4D:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76B52:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (f.zf) goto L_2C76C00;
    goto L_2C76B5E;
L_2C76B5E:
    esp -= 4; M32(esp) = 0x2C76B63u; SPILL(); f_2C76270(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    esp = (uint32_t)((uint32_t)(esp));
L_2C76B70:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76B9A;
    goto L_2C76B75;
L_2C76B75:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C76B9A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C76BA9;
    goto L_2C76B9E;
L_2C76B9E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edi + ecx*4));
    goto L_2C76BAE;
L_2C76BA9:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76BAE:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_2C76C62;
    goto L_2C76BB6;
L_2C76BB6:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76BE0;
    goto L_2C76BBB;
L_2C76BBB:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C76BE0:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C76BF4;
    goto L_2C76BE4;
L_2C76BE4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2C76B70;
L_2C76BF4:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2C76B70;
L_2C76C00:
    esp -= 4; M32(esp) = 0x2C76C05u; SPILL(); f_2C76210(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C76C0Fu; SPILL(); f_2C762D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C76C60;
    goto L_2C76C13;
L_2C76C13:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2C76C60;
    goto L_2C76C1C;
L_2C76C1C:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1D4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76C47;
    goto L_2C76C25;
L_2C76C25:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1D4u)) | eax), &f)));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(eax));
L_2C76C47:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C76C5Cu; SPILL(); f_2C762D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C76C13;
    goto L_2C76C60;
L_2C76C60:
    eax = (uint32_t)(esi);
L_2C76C62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C76C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76C70:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_2C76D29;
    goto L_2C76C7F;
L_2C76C7F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C76D1F;
    goto L_2C76C90;
L_2C76C90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2C76C95:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C76D04;
    goto L_2C76C99;
L_2C76C99:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_2C76D04;
    goto L_2C76C9E;
L_2C76C9E:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C76D04;
    goto L_2C76CA2;
L_2C76CA2:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1D4u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_2C76CC8;
    goto L_2C76CAA;
L_2C76CAA:
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1D4u)) | ebx), &f)));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)(ebx));
L_2C76CC8:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C76CD7;
    goto L_2C76CCC;
L_2C76CCC:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)((uint32_t)(edi + edx*4));
    goto L_2C76CDC;
L_2C76CD7:
    edx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76CDC:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C76D04;
    goto L_2C76CE5;
L_2C76CE5:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_2C76D04:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C76D1D;
    goto L_2C76D0B;
L_2C76D0B:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2C76D13;
    goto L_2C76D0E;
L_2C76D0E:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_2C76D15;
    goto L_2C76D13;
L_2C76D13:
    eax = (uint32_t)(esi);
L_2C76D15:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2C76C95;
    goto L_2C76D1D;
L_2C76D1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C76D1F:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_2C76D29:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C76D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C76D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_2C7716E;
    goto L_2C76D42;
L_2C76D42:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2C76D49;
L_2C76D46:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C76D49:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76D7B;
    goto L_2C76D52;
L_2C76D52:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
    goto L_2C76D7E;
L_2C76D7B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_2C76D7E:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2C76D8D;
    goto L_2C76D82;
L_2C76D82:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_2C76D92;
L_2C76D8D:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76D92:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76DBD;
    goto L_2C76D99;
L_2C76D99:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C76DBD:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_2C76DCC;
    goto L_2C76DC1;
L_2C76DC1:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_2C76DD1;
L_2C76DCC:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76DD1:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C7716C;
    goto L_2C76DDB;
L_2C76DDB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76E03;
    goto L_2C76DDF;
L_2C76DDF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C76E03:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_2C76E12;
    goto L_2C76E07;
L_2C76E07:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_2C76E17;
L_2C76E12:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76E17:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76E42;
    goto L_2C76E1E;
L_2C76E1E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edi));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C76E42:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2C76E51;
    goto L_2C76E46;
L_2C76E46:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2C76E56;
L_2C76E51:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76E56:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C76E61u; SPILL(); f_2C76530(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C76FD5;
    goto L_2C76E6F;
L_2C76E6F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76E9E;
    goto L_2C76E74;
L_2C76E74:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
    goto L_2C76EA1;
L_2C76E9E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2C76EA1:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2C76EB3;
    goto L_2C76EA5;
L_2C76EA5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C76EB8;
L_2C76EB3:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76EB8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76EE5;
    goto L_2C76EC0;
L_2C76EC0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C76EE5:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C76EF4;
    goto L_2C76EE9;
L_2C76EE9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2C76EF9;
L_2C76EF4:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76EF9:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C77064;
    goto L_2C76F03;
L_2C76F03:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C76F0Eu; SPILL(); f_2C762D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C76FAC;
    goto L_2C76F16;
L_2C76F16:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C76F21u; SPILL(); f_2C765E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76F53;
    goto L_2C76F2A;
L_2C76F2A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
    goto L_2C76F56;
L_2C76F53:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2C76F56:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2C76F65;
    goto L_2C76F5A;
L_2C76F5A:
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_2C76F6A;
L_2C76F65:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76F6A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C76F95;
    goto L_2C76F71;
L_2C76F71:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C76F95:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2C76FA4;
    goto L_2C76F99;
L_2C76F99:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2C76FA9;
L_2C76FA4:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C76FA9:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2C76FAC:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C76FD0u; SPILL(); f_2C76790(c); RELOAD();
    goto L_2C77160;
L_2C76FD5:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C77004;
    goto L_2C76FDA;
L_2C76FDA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
    goto L_2C77007;
L_2C77004:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2C77007:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2C77019;
    goto L_2C7700B;
L_2C7700B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7701E;
L_2C77019:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C7701E:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C7704A;
    goto L_2C77025;
L_2C77025:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C7704A:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C77059;
    goto L_2C7704E;
L_2C7704E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_2C7705E;
L_2C77059:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C7705E:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C77093;
    goto L_2C77064;
L_2C77064:
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx*4 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(edx + eax*4 + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_2C77160;
L_2C77093:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7709Eu; SPILL(); f_2C76530(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7713C;
    goto L_2C770A6;
L_2C770A6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C770B1u; SPILL(); f_2C76790(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1D4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C770E3;
    goto L_2C770BA;
L_2C770BA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
    goto L_2C770E6;
L_2C770E3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_2C770E6:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2C770F5;
    goto L_2C770EA;
L_2C770EA:
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    goto L_2C770FA;
L_2C770F5:
    ecx = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C770FA:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C77125;
    goto L_2C77101;
L_2C77101:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x2CCD1D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCD1C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1C8u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1CCu), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCD1D0u), (uint32_t)((uint32_t)0x1u));
L_2C77125:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_2C77134;
    goto L_2C77129;
L_2C77129:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_2C77139;
L_2C77134:
    eax = (uint32_t)((uint32_t)0x2CCD1C4u);
L_2C77139:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_2C7713C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    TS32((uint32_t)(edx + ecx*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C77160u; SPILL(); f_2C765E0(c); RELOAD();
L_2C77160:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_2C76D46;
    goto L_2C7716C;
L_2C7716C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C7716E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    TS32((uint32_t)(ecx + eax*4 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C77190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCD218u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB22E4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C771AEu; SPILL(); f_2C769F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esp -= 4; M32(esp) = 0x2C771BCu; SPILL(); f_2C168A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x35Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C771CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C771DE;
    goto L_2C771D9;
L_2C771D9:
    esp -= 4; M32(esp) = 0x2C771DEu; SPILL(); f_2C168A0(c); RELOAD();
L_2C771DE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x264u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C771ED;
    goto L_2C771E8;
L_2C771E8:
    esp -= 4; M32(esp) = 0x2C771EDu; SPILL(); f_2C168A0(c); RELOAD();
L_2C771ED:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C771F4u; SPILL(); f_2C4E6E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77200:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1DCu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C77226;
    goto L_2C7720D;
L_2C7720D:
    TS32((uint32_t)(0x2CCD1DCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1DCu)) | eax), &f)));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7721Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD1D8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C77226:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1D8u)));
    esp += 4; SPILL(); return;
}

void f_2C77230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77230:
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7723Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C77240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77240:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD1E4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C77266;
    goto L_2C7724D;
L_2C7724D:
    TS32((uint32_t)(0x2CCD1E4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD1E4u)) | eax), &f)));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7725Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD1E0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C77266:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD1E0u)));
    esp += 4; SPILL(); return;
}

void f_2C77270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77270:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1E8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C772FC;
    goto L_2C77294;
L_2C77294:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1E8u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0B810u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C772AFu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB1314u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2CB278Cu));
    esp -= 4; M32(esp) = 0x2C772FCu; SPILL(); f_2C04240(c); RELOAD();
L_2C772FC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77310:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1E9u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C7739C;
    goto L_2C77334;
L_2C77334:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1E9u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0B820u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7734Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB13CCu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C9Cu));
    esp -= 4; M32(esp) = 0x2C7739Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C7739C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C773B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C773B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1EAu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77432;
    goto L_2C773D4;
L_2C773D4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1EAu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D820u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C773EFu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB13E0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77432u; SPILL(); f_2C04240(c); RELOAD();
L_2C77432:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77440:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1EBu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C774C2;
    goto L_2C77464;
L_2C77464:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1EBu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D7E0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7747Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB13ECu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C774C2u; SPILL(); f_2C04240(c); RELOAD();
L_2C774C2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C774D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C774D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1ECu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77552;
    goto L_2C774F4;
L_2C774F4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1ECu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D800u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7750Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB2798u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77552u; SPILL(); f_2C04240(c); RELOAD();
L_2C77552:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77560:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1EDu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C775EC;
    goto L_2C77584;
L_2C77584:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1EDu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D810u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7759Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C98CA4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C9Cu));
    esp -= 4; M32(esp) = 0x2C775ECu; SPILL(); f_2C04240(c); RELOAD();
L_2C775EC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77600:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1EEu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77682;
    goto L_2C77624;
L_2C77624:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1EEu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D830u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7763Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB13ACu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77682u; SPILL(); f_2C04240(c); RELOAD();
L_2C77682:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77690:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1EFu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77712;
    goto L_2C776B4;
L_2C776B4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1EFu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0D7F0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C776CFu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB13A4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77712u; SPILL(); f_2C04240(c); RELOAD();
L_2C77712:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77720:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F0u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C777A2;
    goto L_2C77744;
L_2C77744:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F0u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C75170u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7775Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB1394u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C777A2u; SPILL(); f_2C04240(c); RELOAD();
L_2C777A2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C777B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C777B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F1u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77832;
    goto L_2C777D4;
L_2C777D4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F1u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C751A0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C777EFu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB139Cu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77832u; SPILL(); f_2C04240(c); RELOAD();
L_2C77832:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77840:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F2u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C778C2;
    goto L_2C77864;
L_2C77864:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F2u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C751D0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7787Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB13B8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C778C2u; SPILL(); f_2C04240(c); RELOAD();
L_2C778C2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C778D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C778D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F3u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77952;
    goto L_2C778F4;
L_2C778F4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F3u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C75150u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7790Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9AACCu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77952u; SPILL(); f_2C04240(c); RELOAD();
L_2C77952:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77960:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C779E2;
    goto L_2C77984;
L_2C77984:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F4u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C75180u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7799Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB1388u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C779E2u; SPILL(); f_2C04240(c); RELOAD();
L_2C779E2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C779F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C779F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F5u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77A72;
    goto L_2C77A14;
L_2C77A14:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F5u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C751B0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77A2Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CA4244u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77A72u; SPILL(); f_2C04240(c); RELOAD();
L_2C77A72:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77A80:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F6u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77B02;
    goto L_2C77AA4;
L_2C77AA4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F6u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C75140u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77ABFu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB27ACu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77B02u; SPILL(); f_2C04240(c); RELOAD();
L_2C77B02:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77B10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F7u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77B9B;
    goto L_2C77B34;
L_2C77B34:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F7u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C75160u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77B4Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB27C0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C94u));
    esp -= 4; M32(esp) = 0x2C77B9Bu; SPILL(); f_2C04240(c); RELOAD();
L_2C77B9B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77BB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77C3B;
    goto L_2C77BD4;
L_2C77BD4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F8u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C75190u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77BEFu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB27D4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C94u));
    esp -= 4; M32(esp) = 0x2C77C3Bu; SPILL(); f_2C04240(c); RELOAD();
L_2C77C3B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77C50:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCD1F9u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C77CDC;
    goto L_2C77C74;
L_2C77C74:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD1F9u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C751C0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C77C8Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CB27E8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2CA2200u));
    esp -= 4; M32(esp) = 0x2C77CDCu; SPILL(); f_2C04240(c); RELOAD();
L_2C77CDC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C77CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C77D19;
    goto L_2C77D04;
L_2C77D04:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_2C77D06:
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (f.zf) goto L_2C77D14;
    goto L_2C77D0A;
L_2C77D0A:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_2C77D06;
    goto L_2C77D12;
L_2C77D12:
    goto L_2C77D19;
L_2C77D14:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C77D62;
    goto L_2C77D19;
L_2C77D19:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C77D30;
    goto L_2C77D23;
L_2C77D23:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C77D30u; SPILL(); f_2C75C20(c); RELOAD();
L_2C77D30:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C77D57;
    goto L_2C77D42;
L_2C77D42:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C77D54u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C77D57:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C77D62;
    goto L_2C77D60;
L_2C77D60:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2C77D62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C77D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C77D7Bu; SPILL(); f_2C77190(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C77D8A;
    goto L_2C77D81;
L_2C77D81:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C77D87u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C77D8A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C77DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C77DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x228u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C77DEF;
    goto L_2C77DCA;
L_2C77DCA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78438;
    goto L_2C77DD2;
L_2C77DD2:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C77DDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C77DE9u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C77DEF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x23Cu)));
    TS32((uint32_t)(edi + 0x228u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C77E00u; SPILL(); f_2C76900(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    esp -= 4; M32(esp) = 0x2C77E0Eu; SPILL(); f_2C7AFA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x228u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C77E5C;
    goto L_2C77E18;
L_2C77E18:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x230u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    { uint32_t v_ = 0x2CB28F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C77E2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x230u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x37Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C77E3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x23Cu)));
    esp -= 4; M32(esp) = 0x2C77E4Au; SPILL(); f_2C76900(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C77E56u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C77E5C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x170u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C77E67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x2C77E7Au; SPILL(); f_2C74AC0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7838E;
    goto L_2C77E88;
L_2C77E88:
    { uint32_t v_ = 0x2CA1674u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C77E98u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C77EA4;
    goto L_2C77E9F;
L_2C77E9F:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ebx);
    goto L_2C77F0E;
L_2C77EA4:
    { uint32_t v_ = 0x2CB28E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C77EAFu; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C77EBF;
    goto L_2C77EB6;
L_2C77EB6:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x3u);
    goto L_2C77F0E;
L_2C77EBF:
    { uint32_t v_ = 0x2CB28D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C77ECAu; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C77EDA;
    goto L_2C77ED1;
L_2C77ED1:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x4u);
    goto L_2C77F0E;
L_2C77EDA:
    { uint32_t v_ = 0x2CB28D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C77EE5u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C77EF5;
    goto L_2C77EEC;
L_2C77EEC:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x5u);
    goto L_2C77F0E;
L_2C77EF5:
    { uint32_t v_ = 0x2CB28C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C77F00u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C77F0E;
    goto L_2C77F07;
L_2C77F07:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x6u);
L_2C77F0E:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C77F17u; SPILL(); f_2C74AC0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x1A4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C77F26u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C77F3E;
    goto L_2C77F2D;
L_2C77F2D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C77F37u; SPILL(); f_2C49B20(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    goto L_2C77F43;
L_2C77F3E:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ebx);
    esi = (uint32_t)(ebx);
L_2C77F43:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C77F4Eu; SPILL(); f_2C24BB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x360u)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C77F5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2C781B0;
    goto L_2C77F6D;
L_2C77F6D:
    { uint32_t v_ = 0x458u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C77F77u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C77F8E;
    goto L_2C77F7E;
L_2C77F7E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C77F8Au; SPILL(); f_2C38470(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2C77F90;
L_2C77F8E:
    esi = (uint32_t)(logic32(0, &f));
L_2C77F90:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA4C7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C77FA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2D40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C77FB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA4C70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C77FC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2D2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C77FDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2D24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C77FEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2D1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78002u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA4C64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2D08u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78028u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA4C58u; esp -= 4; M32(esp) = v_; }
L_2C78031:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7803Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7803B:
    ebx = (uint32_t)(esi);
L_2C7803D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C78085;
    goto L_2C78041;
L_2C78041:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7804Au; SPILL(); f_2C26010(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78057u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78064u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78074u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x390u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78085u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C78085:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7809Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C780A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x2CA179Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C780B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x380u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C780CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C780DE;
    goto L_2C780CE;
L_2C780CE:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3E0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C780DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C780DE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C780F2;
    goto L_2C780E2;
L_2C780E2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3E0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C780F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C780F2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C78107;
    goto L_2C780F9;
L_2C780F9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78107u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C78107:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x23Cu)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C78125u; SPILL(); f_2C14A60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edx);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C78151;
    goto L_2C78144;
L_2C78144:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C78151u; SPILL(); f_2C75B90(c); RELOAD();
L_2C78151:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7817B;
    goto L_2C78163;
L_2C78163:
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x54u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x54u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78178u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C7817B:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x54u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi)), &f));
    edi = (uint32_t)(esi);
    if (f.zf) goto L_2C7818E;
    goto L_2C78184;
L_2C78184:
    ecx = (uint32_t)((uint32_t)0x15u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_2C7818E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C78367;
    goto L_2C781AA;
L_2C781AA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2C7836B;
L_2C781B0:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2C78221;
    goto L_2C781B5;
L_2C781B5:
    { uint32_t v_ = 0x458u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C781BFu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C781D8;
    goto L_2C781C6;
L_2C781C6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C781D4u; SPILL(); f_2C38470(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2C781DA;
L_2C781D8:
    esi = (uint32_t)(logic32(0, &f));
L_2C781DA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB28B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C781EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB289Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78200u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB288Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78213u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2878u; esp -= 4; M32(esp) = v_; }
    goto L_2C78031;
L_2C78221:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_2C782BC;
    goto L_2C7822A;
L_2C7822A:
    { uint32_t v_ = 0x458u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78234u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7824D;
    goto L_2C7823B;
L_2C7823B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78249u; SPILL(); f_2C38470(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2C7824F;
L_2C7824D:
    esi = (uint32_t)(logic32(0, &f));
L_2C7824F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2868u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78262u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2858u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78275u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2848u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78288u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2834u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7829Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2828u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C782AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C782B7u; SPILL(); f_2C37550(c); RELOAD();
    goto L_2C7803B;
L_2C782BC:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_2C7833E;
    goto L_2C782C1;
L_2C782C1:
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C782CBu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C782EA;
    goto L_2C782D2;
L_2C782D2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2824u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C782E5u; SPILL(); f_2C4BDD0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    goto L_2C782EF;
L_2C782EA:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    eax = (uint32_t)(ebx);
L_2C782EF:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C782FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7830Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7831Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78328u; SPILL(); f_2C26010(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x390u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78339u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C78085;
L_2C7833E:
    { uint32_t v_ = 0x440u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78348u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78360;
    goto L_2C7834F;
L_2C7834F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78359u; SPILL(); f_2C751E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C7803D;
L_2C78360:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_2C78085;
L_2C78367:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2C7836B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78371u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7837Au; SPILL(); f_2C74AC0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C77E88;
    goto L_2C7838B;
L_2C7838B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
L_2C7838E:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C78395u; SPILL(); f_2C25B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    if (f.zf) goto L_2C783AB;
    goto L_2C783A7;
L_2C783A7:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_2C783AD;
L_2C783AB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_2C783AD:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C783AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x228u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C783C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x22Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C783CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C783F7;
    goto L_2C783D3;
L_2C783D3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x234u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x22Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C783E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2C7840A;
L_2C783F7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34Cu)));
    { uint32_t v_ = 0x2CB27F8u; esp -= 4; M32(esp) = v_; }
L_2C7840A:
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7840Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x244u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7841Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7842Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78437u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C78438:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C78444u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C78450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C78450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7846Cu; SPILL(); f_2C10E00(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C78485;
    goto L_2C78475;
L_2C78475:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    goto L_2C78487;
L_2C78485:
    eax = (uint32_t)(logic32(0, &f));
L_2C78487:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x23Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C78494u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C784AB;
    goto L_2C7849B;
L_2C7849B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA37A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C784A9u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C784AD;
L_2C784AB:
    eax = (uint32_t)(logic32(0, &f));
L_2C784AD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    { uint32_t v_ = 0x1ACu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C784C0u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C784D6;
    goto L_2C784C7;
L_2C784C7:
    { uint32_t v_ = 0x2CB29F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C784D4u; SPILL(); f_2C7B8F0(c); RELOAD();
    goto L_2C784D8;
L_2C784D6:
    eax = (uint32_t)(logic32(0, &f));
L_2C784D8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    { uint32_t v_ = 0x458u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C784EBu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C78504;
    goto L_2C784F2;
L_2C784F2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB29DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78502u; SPILL(); f_2C38470(c); RELOAD();
    goto L_2C78506;
L_2C78504:
    eax = (uint32_t)(logic32(0, &f));
L_2C78506:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    TS32((uint32_t)(esi + 0x234u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C78517u; SPILL(); f_2C72AA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C78555;
    goto L_2C7851B;
L_2C7851B:
    goto L_2C78520;
L_2C78520:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78536u; SPILL(); f_2C72E10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x48Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78545u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esp -= 4; M32(esp) = 0x2C78551u; SPILL(); f_2C72AA0(c); RELOAD();
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_2C78520;
    goto L_2C78555;
L_2C78555:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x490u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78565u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_2C7857D;
    goto L_2C7856C;
L_2C7856C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7857Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7857D:
    { uint32_t v_ = 0x1A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78587u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C785A2;
    goto L_2C7858E;
L_2C7858E:
    { uint32_t v_ = 0x2CB28F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9E284u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C785A0u; SPILL(); f_2C49B20(c); RELOAD();
    goto L_2C785A4;
L_2C785A2:
    eax = (uint32_t)(logic32(0, &f));
L_2C785A4:
    TS32((uint32_t)(esi + 0x230u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x37Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C785B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C785C5u; SPILL(); f_2C26010(c); RELOAD();
    { uint32_t v_ = 0x150u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C785CFu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C785E5;
    goto L_2C785D6;
L_2C785D6:
    { uint32_t v_ = 0x2CAB900u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C785E3u; SPILL(); f_2C5D990(c); RELOAD();
    goto L_2C785E7;
L_2C785E5:
    eax = (uint32_t)(logic32(0, &f));
L_2C785E7:
    { uint32_t v_ = 0x458u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x238u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C785F7u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C7860C;
    goto L_2C785FE;
L_2C785FE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7860Au; SPILL(); f_2C38470(c); RELOAD();
    goto L_2C7860E;
L_2C7860C:
    eax = (uint32_t)(logic32(0, &f));
L_2C7860E:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C7861Fu; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4D0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78631u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x460u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7863Bu; SPILL(); f_2C10E00(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C78662;
    goto L_2C78644;
L_2C78644:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78651u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C78660u; SPILL(); f_2C75380(c); RELOAD();
    goto L_2C78664;
L_2C78662:
    eax = (uint32_t)(logic32(0, &f));
L_2C78664:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x374u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C78675u; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x374u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4D0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78687u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x460u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78691u; SPILL(); f_2C10E00(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C786B7;
    goto L_2C7869A;
L_2C7869A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C786A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C786B5u; SPILL(); f_2C75380(c); RELOAD();
    goto L_2C786B9;
L_2C786B7:
    eax = (uint32_t)(logic32(0, &f));
L_2C786B9:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x378u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C786CAu; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x378u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4D0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C786DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C786E6u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C78703;
    goto L_2C786ED;
L_2C786ED:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB29D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB29C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78701u; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C78705;
L_2C78703:
    eax = (uint32_t)(logic32(0, &f));
L_2C78705:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x37Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C78712u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C7872E;
    goto L_2C78719;
L_2C78719:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB27E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7872Cu; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C78730;
L_2C7872E:
    eax = (uint32_t)(logic32(0, &f));
L_2C78730:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x37Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78741u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7874Bu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C78768;
    goto L_2C78752;
L_2C78752:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB29C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB29B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78766u; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C7876A;
L_2C78768:
    eax = (uint32_t)(logic32(0, &f));
L_2C7876A:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x380u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C78777u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C78795;
    goto L_2C78781;
L_2C78781:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB27E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78793u; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C78797;
L_2C78795:
    eax = (uint32_t)(logic32(0, &f));
L_2C78797:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x380u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C787A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA10B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C787BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C787D9u; SPILL(); f_2C56DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x2C24160u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7889E;
    goto L_2C78807;
L_2C78807:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD7u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78824u; SPILL(); f_2C76380(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x2C7882Cu; SPILL(); f_2C76470(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edi = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    TS32((uint32_t)(ecx + edi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + edi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + edi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7886D;
    goto L_2C78859;
L_2C78859:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD7u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    if (f.zf) goto L_2C78867;
    goto L_2C78862;
L_2C78862:
    TS32((uint32_t)(ecx + edx*4), (uint32_t)(eax));
    goto L_2C78870;
L_2C78867:
    TS32((uint32_t)(ecx + edx*4 + 0x4u), (uint32_t)(eax));
    goto L_2C78870;
L_2C7886D:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
L_2C78870:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x2C78879u; SPILL(); f_2C76D30(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    edi = (uint32_t)((uint32_t)(ebx + edi + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C7888E;
    goto L_2C78887;
L_2C78887:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
L_2C7888E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f);
    if ((f.sf != f.of)) goto L_2C78807;
    goto L_2C7889E;
L_2C7889E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x2C788A6u; SPILL(); f_2C76A60(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C788DA;
    goto L_2C788AD;
L_2C788AD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C788B0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48Cu)));
    eax = (uint32_t)((uint32_t)(edi + edi*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C788CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x2C788D3u; SPILL(); f_2C76B00(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C788B0;
    goto L_2C788DA;
L_2C788DA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4B4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C788EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C788F8u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78917;
    goto L_2C788FF;
L_2C788FF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB29ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB29A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78915u; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C78919;
L_2C78917:
    eax = (uint32_t)(logic32(0, &f));
L_2C78919:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x248u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C7892Au; SPILL(); f_2C24BB0(c); RELOAD();
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78934u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78953;
    goto L_2C7893B;
L_2C7893B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2998u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB298Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78951u; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C78955;
L_2C78953:
    eax = (uint32_t)(logic32(0, &f));
L_2C78955:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x240u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C78966u; SPILL(); f_2C24BB0(c); RELOAD();
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78970u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7898F;
    goto L_2C78977;
L_2C78977:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2978u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7898Du; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C78991;
L_2C7898F:
    eax = (uint32_t)(logic32(0, &f));
L_2C78991:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x244u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C789A2u; SPILL(); f_2C24BB0(c); RELOAD();
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C789ACu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C789CB;
    goto L_2C789B3;
L_2C789B3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2950u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C789C9u; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C789CD;
L_2C789CB:
    eax = (uint32_t)(logic32(0, &f));
L_2C789CD:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x250u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C789DEu; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x464u)));
    { uint32_t v_ = 0x2CB2278u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C789F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x464u)));
    { uint32_t v_ = 0x2CB2280u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78A08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x464u)));
    { uint32_t v_ = 0x2CB2270u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78A1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78A24u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78A3D;
    goto L_2C78A2B;
L_2C78A2B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB27ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78A3Bu; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C78A3F;
L_2C78A3D:
    eax = (uint32_t)(logic32(0, &f));
L_2C78A3F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x460u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78A50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78A5Au; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78A79;
    goto L_2C78A61;
L_2C78A61:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9F2F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB293Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78A77u; SPILL(); f_2C4BDD0(c); RELOAD();
    goto L_2C78A7B;
L_2C78A79:
    eax = (uint32_t)(logic32(0, &f));
L_2C78A7B:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x24Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C78A8Cu; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x464u)));
    { uint32_t v_ = 0x2CB13ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78AA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78AABu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78AC6;
    goto L_2C78AB2;
L_2C78AB2:
    { uint32_t v_ = 0x2CB2930u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2924u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78AC4u; SPILL(); f_2C4C930(c); RELOAD();
    goto L_2C78AC8;
L_2C78AC6:
    eax = (uint32_t)(logic32(0, &f));
L_2C78AC8:
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x254u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C78AD9u; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x498u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78AEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x22Cu)));
    esp -= 4; M32(esp) = 0x2C78AF6u; SPILL(); f_2C724E0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C78BDC;
    goto L_2C78B00;
L_2C78B00:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C78B07u; SPILL(); f_2C155C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78BDC;
    goto L_2C78B0F;
L_2C78B0F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78B21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x420u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78B2Bu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78B4A;
    goto L_2C78B32;
L_2C78B32:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    { uint32_t v_ = 0x2CB2918u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78B45u; SPILL(); f_2C56790(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    goto L_2C78B51;
L_2C78B4A:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
L_2C78B51:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C78B58u; SPILL(); f_2C155C0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C78BC8;
    goto L_2C78B5E;
L_2C78B5E:
    edi = (uint32_t)(edi);
L_2C78B60:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C78B67u; SPILL(); f_2C15310(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2910u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78B78u; SPILL(); f_2C7C2C4(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78B7Fu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78B9D;
    goto L_2C78B86;
L_2C78B86:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB27D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78B9Bu; SPILL(); f_2C16C20(c); RELOAD();
    goto L_2C78B9F;
L_2C78B9D:
    eax = (uint32_t)(logic32(0, &f));
L_2C78B9F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C78BAFu; SPILL(); f_2C15310(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x358u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78BBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C78BC2u; SPILL(); f_2C155D0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C78B60;
    goto L_2C78BC8;
L_2C78BC8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x484u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2C78BEC;
L_2C78BDC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_2C78BEC:
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78BEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x244u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78C00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78C15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x254u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78C27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78C39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78C4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x240u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78C5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x248u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78C6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x374u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78C81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x378u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78C93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x380u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78CA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x37Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78CB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78CCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x2C78CD3u; SPILL(); f_2C76C70(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), esi, &f);
    if ((f.sf != f.of)) goto L_2C78D07;
    goto L_2C78CDA;
L_2C78CDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C78D07;
    goto L_2C78CE1;
L_2C78CE1:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78CF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C78D07;
    goto L_2C78CF7;
L_2C78CF7:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78D07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C78D07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if ((f.sf != f.of)) goto L_2C78D2E;
    goto L_2C78D12;
L_2C78D12:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C78D2B;
    goto L_2C78D16;
L_2C78D16:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78D26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
L_2C78D2B:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
L_2C78D2E:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if ((f.sf != f.of)) goto L_2C78D4A;
    goto L_2C78D36;
L_2C78D36:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C78D4A;
    goto L_2C78D3A;
L_2C78D3A:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78D4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C78D4A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C78D57u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

