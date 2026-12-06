#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B1A4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1A4B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_1B1A4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1A4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B1A77C;
    goto L_1B1A4E0;
L_1B1A4E0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1DCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A4F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B1A77B;
    goto L_1B1A501;
L_1B1A501:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A509u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1A77B;
    goto L_1B1A517;
L_1B1A517:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1A51Fu; SPILL(); f_1B75F70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1A53A;
    goto L_1B1A526;
L_1B1A526:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D560u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B1A536u; SPILL(); f_1B75F90(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_1B1A53C;
L_1B1A53A:
    edi = (uint32_t)(logic32(0, &f));
L_1B1A53C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A545u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D558u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1A552u; SPILL(); f_1B76370(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A55Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D54Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1A569u; SPILL(); f_1B76370(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1B1A773;
    goto L_1B1A579;
L_1B1A579:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B1A78Cu)); goto L_dispatch; }
L_1B1A580:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A589u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A596u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1A59Eu; SPILL(); f_1B76400(c); RELOAD();
    goto L_1B1A762;
L_1B1A5A3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A5ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A5B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1A5BEu; SPILL(); f_1B763E0(c); RELOAD();
    goto L_1B1A762;
L_1B1A5C3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A5CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_1B1A751;
L_1B1A5D2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A5DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A5E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_1B1A666;
    goto L_1B1A5EB;
L_1B1A5EB:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B1A635;
    goto L_1B1A5EE;
L_1B1A5EE:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1B1A5FD;
    goto L_1B1A5F1;
L_1B1A5F1:
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_1B1A68E;
L_1B1A5FD:
    fpush(c, (double)MF32((uint32_t)(ebx + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8u)));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1B9D534u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1A630u; SPILL(); f_1B732D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    goto L_1B1A68E;
L_1B1A635:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebx)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1B9D520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1A661u; SPILL(); f_1B732D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    goto L_1B1A68E;
L_1B1A666:
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    fpush(c, (double)MF32((uint32_t)(ebx)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1B9D510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1A68Bu; SPILL(); f_1B732D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1B1A68E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1A69Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1A6A6u; SPILL(); f_1B76370(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    goto L_1B1A762;
L_1B1A6B1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1A6BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(eax + 0x3Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    MF64((uint32_t)(esp + 0x78u)) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    MF64((uint32_t)(esp + 0x70u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x2Cu)));
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x28u)));
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x1Cu)));
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF64((uint32_t)(esp + 0x30u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1B9D4D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1A744u; SPILL(); f_1B732D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8Cu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_1B1A751:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A75Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1A762u; SPILL(); f_1B76370(c); RELOAD();
L_1B1A762:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1A773u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1A773:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1A77Au; SPILL(); f_1B76960(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B1A77B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B1A77C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B1A787u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B1A4C0u: goto L_1B1A4C0; case 0x1B1A4E0u: goto L_1B1A4E0; case 0x1B1A501u: goto L_1B1A501; case 0x1B1A517u: goto L_1B1A517; case 0x1B1A526u: goto L_1B1A526; case 0x1B1A53Au: goto L_1B1A53A; case 0x1B1A53Cu: goto L_1B1A53C; case 0x1B1A579u: goto L_1B1A579; case 0x1B1A580u: goto L_1B1A580; case 0x1B1A5A3u: goto L_1B1A5A3; case 0x1B1A5C3u: goto L_1B1A5C3; case 0x1B1A5D2u: goto L_1B1A5D2; case 0x1B1A5EBu: goto L_1B1A5EB; case 0x1B1A5EEu: goto L_1B1A5EE; case 0x1B1A5F1u: goto L_1B1A5F1; case 0x1B1A5FDu: goto L_1B1A5FD; case 0x1B1A635u: goto L_1B1A635; case 0x1B1A666u: goto L_1B1A666; case 0x1B1A68Eu: goto L_1B1A68E; case 0x1B1A6B1u: goto L_1B1A6B1; case 0x1B1A751u: goto L_1B1A751; case 0x1B1A762u: goto L_1B1A762; case 0x1B1A773u: goto L_1B1A773; case 0x1B1A77Bu: goto L_1B1A77B; case 0x1B1A77Cu: goto L_1B1A77C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1A7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1A7B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
L_1B1A7B2:
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1B1A7BA;
    goto L_1B1A7B6;
L_1B1A7B6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_1B1A7C9;
    goto L_1B1A7BA;
L_1B1A7BA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1B1A7C6;
    goto L_1B1A7C2;
L_1B1A7C2:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B1A7B2;
    goto L_1B1A7C6;
L_1B1A7C6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_1B1A7C9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Bu, &f);
    if (f.zf) goto L_1B1A7D8;
    goto L_1B1A7D0;
L_1B1A7D0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x7Bu, &f);
    if (f.zf) goto L_1B1A7D8;
    goto L_1B1A7D5;
L_1B1A7D5:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1B1A7D8:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1B1A7E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1A7E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_1B1A7F2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1B1A7FC;
    goto L_1B1A7F8;
L_1B1A7F8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_1B1A7FF;
    goto L_1B1A7FC;
L_1B1A7FC:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1B1A7F2;
L_1B1A7FF:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x7Bu, &f);
    if (!f.zf) goto L_1B1A808;
    goto L_1B1A804;
L_1B1A804:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_1B1A808:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(logic32(0, &f));
    goto L_1B1A810;
L_1B1A810:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_1B1A81A;
    goto L_1B1A816;
L_1B1A816:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (!f.zf) goto L_1B1A81D;
    goto L_1B1A81A;
L_1B1A81A:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1B1A810;
L_1B1A81D:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1B1A865;
    goto L_1B1A821;
L_1B1A821:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1A865;
    goto L_1B1A825;
L_1B1A825:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Du, &f);
    if (f.zf) goto L_1B1A87D;
    goto L_1B1A829;
L_1B1A829:
    (void)sub8(((uint8_t)eax), (uint8_t)0x7Du, &f);
    if (f.zf) goto L_1B1A865;
    goto L_1B1A82D;
L_1B1A82D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1A837u; SPILL(); f_1B83A80(c); RELOAD();
    MF32((uint32_t)(ebx + edi*4)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1B1A84E;
    goto L_1B1A844;
L_1B1A844:
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B1A810;
    goto L_1B1A84C;
L_1B1A84C:
    goto L_1B1A885;
L_1B1A84E:
    { uint32_t v_ = 0x1B9D5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B1A859u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1A865:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Du, &f);
    if (f.zf) goto L_1B1A87D;
    goto L_1B1A86B;
L_1B1A86B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x7Du, &f);
    if (f.zf) goto L_1B1A87D;
    goto L_1B1A86F;
L_1B1A86F:
    { uint32_t v_ = 0x1B9D578u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B1A87Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1A87D:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebx + edi*4)) = c->xmm[0].u[0];
L_1B1A885:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1A8C9;
    goto L_1B1A88B;
L_1B1A88B:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B996C8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[1].u[0];
L_1B1A8C9:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1A8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1A8E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xBCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B1A901u; SPILL(); f_1B72E60(c); RELOAD();
    edi = (uint32_t)((uint32_t)(esi + eax));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1A913u; SPILL(); f_1B83ECF(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B1A926u; SPILL(); f_1B83A80(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_1B1A95D;
    goto L_1B1A939;
L_1B1A939:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1B1A95D;
    goto L_1B1A93D;
L_1B1A93D:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1A94Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B1A957u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1A95D:
    ST(0) = ST(0); fpop(c);
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_1B1A974;
    goto L_1B1A963;
L_1B1A963:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_1B1AB59;
L_1B1A974:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B997D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1A9BFu; SPILL(); f_1B83B05(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x48u, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_1B1AB0A;
    goto L_1B1A9CB;
L_1B1A9CB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B997A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1AA07u; SPILL(); f_1B83B05(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (!f.zf) goto L_1B1AB15;
    goto L_1B1AA13;
L_1B1AA13:
    fpush(c, 0.0);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1B99790u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1B99790u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1AA4Eu; SPILL(); f_1B71940(c); RELOAD();
    fpush(c, 1.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF54u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF50u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1AA76u; SPILL(); f_1B71B00(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1AA89u; SPILL(); f_1B71400(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1AAA1u; SPILL(); f_1B71A80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1AAB4u; SPILL(); f_1B71400(c); RELOAD();
    fpush(c, 0.0);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(esp + 0x10u)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF68u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF64u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1AAF4u; SPILL(); f_1B71940(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1AB07u; SPILL(); f_1B71400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1B1AB0A:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_1B1AB59;
L_1B1AB15:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1AB1Cu; SPILL(); f_1B1A7B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1AB53;
    goto L_1B1AB20;
L_1B1AB20:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1AB2Bu; SPILL(); f_1B1A7E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1AB53;
    goto L_1B1AB32;
L_1B1AB32:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AB40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B1AB4Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1AB53:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B1AB59:
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AB5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B1AB6Au; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AB70:
    esp += 4; SPILL(); return;
}

void f_1B1AB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AB80:
    esp += 4; SPILL(); return;
}

void f_1B1AB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AB90:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x4Cu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1AB90u: goto L_1B1AB90; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1ABA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1ABA0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x10u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1ABA0u: goto L_1B1ABA0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1ABB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1ABB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x40u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1ABB0u: goto L_1B1ABB0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1ABC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1ABC0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x14u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1ABC0u: goto L_1B1ABC0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1ABD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1ABD0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x64u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1ABD0u: goto L_1B1ABD0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1ABE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1ABE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x38u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1ABE0u: goto L_1B1ABE0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1ABF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1ABF0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x48u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1ABF0u: goto L_1B1ABF0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1AC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AC00:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x58u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1AC00u: goto L_1B1AC00; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1AC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AC10:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0xCu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1AC10u: goto L_1B1AC10; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1AC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AC20:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x1Cu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1AC20u: goto L_1B1AC20; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1AC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AC30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C03C2Cu);
    esp -= 4; M32(esp) = 0x1B1AC3Fu; SPILL(); f_1B75930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1AC58;
    goto L_1B1AC43;
L_1B1AC43:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B1AC56u; SPILL(); f_1B19700(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1AC58:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1AC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C03C2Cu);
    esp -= 4; M32(esp) = 0x1B1AC6Fu; SPILL(); f_1B75930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1AC88;
    goto L_1B1AC73;
L_1B1AC73:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B1AC86u; SPILL(); f_1B197F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1AC88:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1AC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C03C2Cu);
    esp -= 4; M32(esp) = 0x1B1AC9Fu; SPILL(); f_1B75930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1ACBC;
    goto L_1B1ACA3;
L_1B1ACA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B1ACBAu; SPILL(); f_1B198C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1ACBC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1ACC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1ACC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C03C2Cu);
    esp -= 4; M32(esp) = 0x1B1ACCFu; SPILL(); f_1B75930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1ACEB;
    goto L_1B1ACD3;
L_1B1ACD3:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B1ACE9u; SPILL(); f_1B19980(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1ACEB:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1ACF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1ACF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C03C2Cu);
    esp -= 4; M32(esp) = 0x1B1ACFFu; SPILL(); f_1B75930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1AD18;
    goto L_1B1AD03;
L_1B1AD03:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B1AD16u; SPILL(); f_1B19A20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1AD18:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1AD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AD20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C03C2Cu);
    esp -= 4; M32(esp) = 0x1B1AD2Fu; SPILL(); f_1B75930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1AD44;
    goto L_1B1AD33;
L_1B1AD33:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B1AD42u; SPILL(); f_1B19AC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1AD44:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1AD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AD50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AD63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1AD95;
    goto L_1B1AD67;
L_1B1AD67:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_1B1AD95;
    goto L_1B1AD6D;
L_1B1AD6D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Du)));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_1B1AD95;
    goto L_1B1AD74;
L_1B1AD74:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(((uint8_t)eax));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    esi = (uint32_t)((uint32_t)(esi*8 + 0x1C03C60u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AD91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B1AD67;
    goto L_1B1AD95;
L_1B1AD95:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x7u, &f);
    if (!f.zf) goto L_1B1ADA3;
    goto L_1B1AD9E;
L_1B1AD9E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1ADA3:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C064A8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B1AE45;
    goto L_1B1ADB4;
L_1B1ADB4:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(0x1C064A8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C064A8u)) | eax), &f)));
    M32((uint32_t)(0x1C06468u)) = c->xmm[1].u[0];
    M32((uint32_t)(0x1C0646Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C06470u)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C06474u)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C06478u)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C0647Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(0x1C06480u)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C06484u)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C06488u)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C0648Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C06490u)) = c->xmm[1].u[0];
    M32((uint32_t)(0x1C06494u)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C06498u)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C0649Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C064A0u)) = c->xmm[0].u[0];
    M32((uint32_t)(0x1C064A4u)) = c->xmm[1].u[0];
L_1B1AE45:
    eax = (uint32_t)((uint32_t)0x1C06468u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1AE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9D274u));
    esp -= 4; M32(esp) = 0x1B1AE61u; SPILL(); f_1B19B40(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B1AE72;
    goto L_1B1AE67;
L_1B1AE67:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1C03C2Cu);
    esp -= 4; M32(esp) = 0x1B1AE72u; SPILL(); f_1B75850(c); RELOAD();
L_1B1AE72:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AE80:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B000;
L_1B1B000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B01B;
    goto L_1B1B012;
L_1B1B012:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B018u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B01B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AE90:
    eax = (uint32_t)(ecx);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1AEA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B1AEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AEB0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B030;
L_1B1B030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B04B;
    goto L_1B1B042;
L_1B1B042:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B048u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B04B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AEC0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AECEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B1AED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AED0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B060;
L_1B1B060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B07B;
    goto L_1B1B072;
L_1B1B072:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B078u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B07B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AEE0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1AEF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B1AF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AF00:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B090;
L_1B1B090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B0AB;
    goto L_1B1B0A2;
L_1B1B0A2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B0A8u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B0AB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AF10:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AF1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B1AF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AF20:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B0C0;
L_1B1B0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B0DB;
    goto L_1B1B0D2;
L_1B1B0D2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B0D8u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B0DB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AF30:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AF3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B1AF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AF40:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B0F0;
L_1B1B0F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B10B;
    goto L_1B1B102;
L_1B1B102:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B108u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B10B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AF50:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)((uint32_t)(eax + 0x18u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1AF62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B1AF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AF70:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B120;
L_1B1B120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B13B;
    goto L_1B1B132;
L_1B1B132:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B138u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B13B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AF80:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AF95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B1AFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AFA0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B150;
L_1B1B150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B16B;
    goto L_1B1B162;
L_1B1B162:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B168u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B16B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AFB0:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AFBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B1AFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AFC0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B180;
L_1B1B180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B19B;
    goto L_1B1B192;
L_1B1B192:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B198u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B19B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AFD0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B1AFD0u: goto L_1B1AFD0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1AFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AFE0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1B1B0;
L_1B1B1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B1CB;
    goto L_1B1B1C2;
L_1B1B1C2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B1C8u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B1CB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1AFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1AFF0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1AFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1B1B000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B01B;
    goto L_1B1B012;
L_1B1B012:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B018u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B01B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B04B;
    goto L_1B1B042;
L_1B1B042:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B048u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B04B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B07B;
    goto L_1B1B072;
L_1B1B072:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B078u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B07B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B0AB;
    goto L_1B1B0A2;
L_1B1B0A2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B0A8u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B0AB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B0DB;
    goto L_1B1B0D2;
L_1B1B0D2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B0D8u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B0DB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B0F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B10B;
    goto L_1B1B102;
L_1B1B102:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B108u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B10B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B13B;
    goto L_1B1B132;
L_1B1B132:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B138u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B13B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B16B;
    goto L_1B1B162;
L_1B1B162:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B168u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B16B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B19B;
    goto L_1B1B192;
L_1B1B192:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B198u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B19B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1B1CB;
    goto L_1B1B1C2;
L_1B1B1C2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B1C8u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1B1CB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B1E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2Bu, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ebx = (uint32_t)((uint32_t)(esi + eax));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1B20B;
    goto L_1B1B1FF;
L_1B1B1FF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1B207u; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1B25C;
    goto L_1B1B20B;
L_1B1B20B:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B1B25C;
    goto L_1B1B211;
L_1B1B211:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B9D694u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1B9D68Cu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1B1B25C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B1B270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Bu, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ebx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1B2A0;
    goto L_1B1B294;
L_1B1B294:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B29Cu; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1B2E0;
    goto L_1B1B2A0;
L_1B1B2A0:
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B2E0;
    goto L_1B1B2A6;
L_1B1B2A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B9D608u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1B9D600u));
    fpush(c, (double)MF32((uint32_t)(edx)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    MF32((uint32_t)(edi + 0x18u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B2D7u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B1B2E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B2EBu; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B1B300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Bu, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ebx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1B330;
    goto L_1B1B324;
L_1B1B324:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B32Cu; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1B370;
    goto L_1B1B330;
L_1B1B330:
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B370;
    goto L_1B1B336;
L_1B1B336:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B9D624u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1B9D61Cu));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1B367u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B1B370:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B37Bu; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B1B390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Bu, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ebx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1B3C0;
    goto L_1B1B3B4;
L_1B1B3B4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B3BCu; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1B400;
    goto L_1B1B3C0;
L_1B1B3C0:
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B400;
    goto L_1B1B3C6;
L_1B1B3C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B9D65Cu));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1B9D654u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1B3F7u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B1B400:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B40Bu; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B1B420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Bu, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ebx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1B450;
    goto L_1B1B444;
L_1B1B444:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B44Cu; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1B490;
    goto L_1B1B450;
L_1B1B450:
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B490;
    goto L_1B1B456;
L_1B1B456:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B9D678u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1B9D670u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1B487u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B1B490:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B49Bu; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B1B4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B4B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x57u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + eax));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1B4E0;
    goto L_1B1B4D4;
L_1B1B4D4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B4DCu; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1B525;
    goto L_1B1B4E0;
L_1B1B4E0:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B1B525;
    goto L_1B1B4E6;
L_1B1B4E6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x1B9D6CCu));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x1B9D6C4u));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)(ebx + 0x18u));
    ecx = (uint32_t)((uint32_t)0x10u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B51Cu; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B1B525:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B530u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B1B540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x17u, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ebx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1B570;
    goto L_1B1B564;
L_1B1B564:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B56Cu; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1B5A8;
    goto L_1B1B570;
L_1B1B570:
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B5A8;
    goto L_1B1B576;
L_1B1B576:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B9D6E8u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1B9D6E0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1B59Fu; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B1B5A8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B5B3u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B1B5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B5C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Bu, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ebx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1B5F0;
    goto L_1B1B5E4;
L_1B1B5E4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B5ECu; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1B630;
    goto L_1B1B5F0;
L_1B1B5F0:
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B630;
    goto L_1B1B5F6;
L_1B1B5F6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B9D704u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1B9D6FCu));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1B627u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B1B630:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B63Bu; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B1B650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1B667u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1B1B6C2;
    goto L_1B1B670;
L_1B1B670:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B6C2;
    goto L_1B1B674;
L_1B1B674:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1B6AB;
    goto L_1B1B67D;
L_1B1B67D:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1B691;
    goto L_1B1B683;
L_1B1B683:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1B691:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1B6ABu; SPILL(); f_1B1B650(c); RELOAD();
L_1B1B6AB:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B1AC10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1B6BCu; SPILL(); f_1B1B270(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1B6C2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f);
    if (!f.zf) goto L_1B1B6D5;
    goto L_1B1B6C6;
L_1B1B6C6:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1B712;
    goto L_1B1B6D5;
L_1B1B6D5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B6DCu; SPILL(); f_1B19B40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) & (uint8_t)0xF0u), &f)));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1B719;
    goto L_1B1B707;
L_1B1B707:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1B712u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1B712:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B719u; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1B719:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1B737u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1B1B78F;
    goto L_1B1B740;
L_1B1B740:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B78F;
    goto L_1B1B744;
L_1B1B744:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1B778;
    goto L_1B1B74D;
L_1B1B74D:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1B761;
    goto L_1B1B753;
L_1B1B753:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1B761:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1B778u; SPILL(); f_1B1B720(c); RELOAD();
L_1B1B778:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B1ABA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1B789u; SPILL(); f_1B1B300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1B78F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_1B1B79D;
    goto L_1B1B798;
L_1B1B798:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if (f.zf) goto L_1B1B7E0;
    goto L_1B1B79D;
L_1B1B79D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B7A4u; SPILL(); f_1B19B40(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    M32((uint32_t)(esi + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF4u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x4u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1B7E7;
    goto L_1B1B7D5;
L_1B1B7D5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1B7E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1B7E0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B7E7u; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1B7E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1B7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1B80Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1B1B8DF;
    goto L_1B1B81B;
L_1B1B81B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1B8DF;
    goto L_1B1B823;
L_1B1B823:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1B85B;
    goto L_1B1B82C;
L_1B1B82C:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1B840;
    goto L_1B1B832;
L_1B1B832:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1B840:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1B85Bu; SPILL(); f_1B1B7F0(c); RELOAD();
L_1B1B85B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1B889;
    goto L_1B1B87A;
L_1B1B87A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B1B882u; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1B8CB;
    goto L_1B1B886;
L_1B1B886:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B1B889:
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B8CB;
    goto L_1B1B88F;
L_1B1B88F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B9D640u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1B9D638u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x1B1AC20u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1B8C2u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B1B8CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B8D6u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B1B8DF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_1B1B8F7;
    goto L_1B1B8EB;
L_1B1B8EB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (!f.zf) goto L_1B1B8F7;
    goto L_1B1B8F2;
L_1B1B8F2:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (f.zf) goto L_1B1B94D;
    goto L_1B1B8F7;
L_1B1B8F7:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B8FEu; SPILL(); f_1B19B40(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1B905u; SPILL(); f_1B38A30(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF5u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x5u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1B954;
    goto L_1B1B942;
L_1B1B942:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1B94Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1B94D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B954u; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1B954:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B1B960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1B960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1B977u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1B1B9CF;
    goto L_1B1B980;
L_1B1B980:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1B9CF;
    goto L_1B1B984;
L_1B1B984:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1B9B8;
    goto L_1B1B98D;
L_1B1B98D:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1B9A1;
    goto L_1B1B993;
L_1B1B993:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1B9A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1B9B8u; SPILL(); f_1B1B960(c); RELOAD();
L_1B1B9B8:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B1ABE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1B9C9u; SPILL(); f_1B1B390(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1B9CF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_1B1B9DD;
    goto L_1B1B9D8;
L_1B1B9D8:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), edi, &f);
    if (f.zf) goto L_1B1BA31;
    goto L_1B1B9DD;
L_1B1B9DD:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B1B9EB;
    goto L_1B1B9E2;
L_1B1B9E2:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1B9EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1B9EB:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1B9F2u; SPILL(); f_1B19B40(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF3u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x3u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1BA38;
    goto L_1B1BA26;
L_1B1BA26:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1BA31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1BA31:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1BA38u; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1BA38:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1BA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1BA40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1BA57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(eax);
    if (!f.zf) goto L_1B1BAAE;
    goto L_1B1BA5F;
L_1B1BA5F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1BAAE;
    goto L_1B1BA63;
L_1B1BA63:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1BA97;
    goto L_1B1BA6C;
L_1B1BA6C:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1BA80;
    goto L_1B1BA72;
L_1B1BA72:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1BA80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1BA97u; SPILL(); f_1B1BA40(c); RELOAD();
L_1B1BA97:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B1ABB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1BAA8u; SPILL(); f_1B1B420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1BAAE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1BAC3;
    goto L_1B1BAB5;
L_1B1BAB5:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x178u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1BAC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
L_1B1BAC3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_1B1BAD3;
    goto L_1B1BACE;
L_1B1BACE:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), edi, &f);
    if (f.zf) goto L_1B1BB26;
    goto L_1B1BAD3;
L_1B1BAD3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1BAE0;
    goto L_1B1BAD7;
L_1B1BAD7:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1BAE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1BAE0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1BAE7u; SPILL(); f_1B19B40(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF8u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x8u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1BB2D;
    goto L_1B1BB1B;
L_1B1BB1B:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1BB26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1BB26:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1BB2Du; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1BB2D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1BB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1BB40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1BB5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1B1BBF6;
    goto L_1B1BB68;
L_1B1BB68:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B1BBF6;
    goto L_1B1BB70;
L_1B1BB70:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1B1BBA8;
    goto L_1B1BB7C;
L_1B1BB7C:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1BB90;
    goto L_1B1BB82;
L_1B1BB82:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1BB90:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1BBA8u; SPILL(); f_1B1BB40(c); RELOAD();
L_1B1BBA8:
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x1B1BB40u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B1BBE5u; SPILL(); f_1B1B1E0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B1BBEDu; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B1BBF6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1B1BC43;
    goto L_1B1BC03;
L_1B1BC03:
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0xCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B1BC3E;
    goto L_1B1BC11;
L_1B1BC11:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B1BC3E;
    goto L_1B1BC20;
L_1B1BC20:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x14u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B1BC3E;
    goto L_1B1BC2F;
L_1B1BC2F:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x18u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1BC94;
    goto L_1B1BC3E;
L_1B1BC3E:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_1B1BC54;
    goto L_1B1BC43;
L_1B1BC43:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1BC4Au; SPILL(); f_1B19B40(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF2u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)eax)));
L_1B1BC54:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ TL8((uint32_t)(esi + 0x1Cu))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x70u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) ^ ((uint8_t)ecx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0xCu)))));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1BC9B;
    goto L_1B1BC89;
L_1B1BC89:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1BC94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1BC94:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1BC9Bu; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1BC9B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B1BCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1BCB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx*4));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1BCD3u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_1B1BCEA;
    goto L_1B1BCDB;
L_1B1BCDB:
    ecx = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    edi = (uint32_t)((uint32_t)(ebp + edi + 0xFFFFFFF0u));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B1BCEA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x224u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1BCFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1B1BD96;
    goto L_1B1BD0A;
L_1B1BD0A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1BD96;
    goto L_1B1BD12;
L_1B1BD12:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1BD47;
    goto L_1B1BD1B;
L_1B1BD1B:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1BD2F;
    goto L_1B1BD21;
L_1B1BD21:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1BD2F:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1BD47u; SPILL(); f_1B1BB40(c); RELOAD();
L_1B1BD47:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x1B1BB40u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B1BD85u; SPILL(); f_1B1B1E0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1BD8Du; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B1BD96:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1B1BDE1;
    goto L_1B1BDA0;
L_1B1BDA0:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0xCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B1BDDC;
    goto L_1B1BDAF;
L_1B1BDAF:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B1BDDC;
    goto L_1B1BDBE;
L_1B1BDBE:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x14u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B1BDDC;
    goto L_1B1BDCD;
L_1B1BDCD:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x18u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1BE32;
    goto L_1B1BDDC;
L_1B1BDDC:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_1B1BDF4;
    goto L_1B1BDE1;
L_1B1BDE1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1BDE8u; SPILL(); f_1B19B40(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF2u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)ecx)));
L_1B1BDF4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), (uint8_t)0x4u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ TL8((uint32_t)(esi + 0x1Cu))), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x70u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) ^ ((uint8_t)ebx)), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(esi + 0xCu)))));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1BE39;
    goto L_1B1BE27;
L_1B1BE27:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1BE32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1BE32:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1BE39u; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1BE39:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B1BE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1BE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B1BE82u; SPILL(); f_1B1BB40(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B1BE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1BE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B1BEC7u; SPILL(); f_1B1BB40(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B1BED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1BED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B1BF09u; SPILL(); f_1B1BB40(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B1BF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1BF10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1BF2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1B1C029;
    goto L_1B1BF3B;
L_1B1BF3B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1C029;
    goto L_1B1BF43;
L_1B1BF43:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1BFA1;
    goto L_1B1BF4C;
L_1B1BF4C:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1BF83;
    goto L_1B1BF52;
L_1B1BF52:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1BF83u; SPILL(); f_1B1BCB0(c); RELOAD();
L_1B1BF83:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1BFA1u; SPILL(); f_1B1BF10(c); RELOAD();
L_1B1BFA1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1BFCF;
    goto L_1B1BFC0;
L_1B1BFC0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B1BFC8u; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1C015;
    goto L_1B1BFCC;
L_1B1BFCC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B1BFCF:
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1C015;
    goto L_1B1BFD5;
L_1B1BFD5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B9D6B0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1B9D6A8u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x1B1ABD0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(edi + 0x18u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B1C00Cu; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B1C015:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1C020u; SPILL(); f_1B05330(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B1C029:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1B1C04B;
    goto L_1B1C036;
L_1B1C036:
    c->xmm[0].u[0] = M32((uint32_t)(esi + ebx*4 + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1C0A2;
    goto L_1B1C046;
L_1B1C046:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_1B1C05E;
    goto L_1B1C04B;
L_1B1C04B:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1C052u; SPILL(); f_1B19B40(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF2u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)edx)));
L_1B1C05E:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_1B1C085;
    goto L_1B1C06C;
L_1B1C06C:
    edi = (uint32_t)((uint32_t)(esi + eax*4 + 0xCu));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(esi + 0x1Cu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x70u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) ^ ((uint8_t)eax)), &f)));
L_1B1C085:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + ebx*4 + 0xCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1C0A9;
    goto L_1B1C097;
L_1B1C097:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C0A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1C0A2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1C0A9u; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1C0A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B1C0C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C0C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C0DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x1Cu)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B1C143;
    goto L_1B1C0E3;
L_1B1C0E3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1C143;
    goto L_1B1C0E7;
L_1B1C0E7:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1B1C11E;
    goto L_1B1C0F3;
L_1B1C0F3:
    (void)sub8(TL8((uint32_t)(ebx + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1C107;
    goto L_1B1C0F9;
L_1B1C0F9:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(ebx + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1C107:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1Du)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1C11Bu; SPILL(); f_1B1C0C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B1C11E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B1AB90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B1C13Au; SPILL(); f_1B1B4B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C143:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B1C14Au; SPILL(); f_1B19B40(c); RELOAD();
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1C151u; SPILL(); f_1B38A30(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1C15Eu; SPILL(); f_1B713E0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x7u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(ebx + 0x1Cu), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x1B1C174u; SPILL(); f_1B19490(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS8((uint32_t)(ecx + 0x40u), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebx + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1C1B1;
    goto L_1B1C19F;
L_1B1C19F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x164u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C1AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B1C1B1u; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1C1B1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1C1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C1C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C1D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1B1C221;
    goto L_1B1C1DD;
L_1B1C1DD:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1C221;
    goto L_1B1C1E1;
L_1B1C1E1:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1C211;
    goto L_1B1C1EA;
L_1B1C1EA:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1C1FE;
    goto L_1B1C1F0;
L_1B1C1F0:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1C1FE:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1C211u; SPILL(); f_1B1C1C0(c); RELOAD();
L_1B1C211:
    { uint32_t v_ = 0x1B1ABF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1C21Eu; SPILL(); f_1B1B540(c); RELOAD();
L_1B1C21E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1C221:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (f.zf) goto L_1B1C21E;
    goto L_1B1C227;
L_1B1C227:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1C22Eu; SPILL(); f_1B19B40(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF6u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x6u), &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1C21E;
    goto L_1B1C23F;
L_1B1C23F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C24Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_1B1A4C0(c); return; }
}

void f_1B1C260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C278u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(eax);
    if (!f.zf) goto L_1B1C2D1;
    goto L_1B1C280;
L_1B1C280:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1C2D1;
    goto L_1B1C284;
L_1B1C284:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1C2B8;
    goto L_1B1C28D;
L_1B1C28D:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1C2A1;
    goto L_1B1C293;
L_1B1C293:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1C2A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1C2B8u; SPILL(); f_1B1C260(c); RELOAD();
L_1B1C2B8:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B1AC00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1C2C9u; SPILL(); f_1B1B5C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C2D1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_1B1C3F3;
    goto L_1B1C2E4;
L_1B1C2E4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B1C3FCu)); goto L_dispatch; }
L_1B1C2EC:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C2F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C302u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C30B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C316u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C31Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C327:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C330u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C33Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C346u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C34F:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C359u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C361u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C36A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C373u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C37Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C386:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C397u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C3A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C3B1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C3BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C3C3:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C3CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C3D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C3DF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C3EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C3F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B1C3F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B1C260u: goto L_1B1C260; case 0x1B1C280u: goto L_1B1C280; case 0x1B1C284u: goto L_1B1C284; case 0x1B1C28Du: goto L_1B1C28D; case 0x1B1C293u: goto L_1B1C293; case 0x1B1C2A1u: goto L_1B1C2A1; case 0x1B1C2B8u: goto L_1B1C2B8; case 0x1B1C2D1u: goto L_1B1C2D1; case 0x1B1C2E4u: goto L_1B1C2E4; case 0x1B1C2ECu: goto L_1B1C2EC; case 0x1B1C30Bu: goto L_1B1C30B; case 0x1B1C327u: goto L_1B1C327; case 0x1B1C34Fu: goto L_1B1C34F; case 0x1B1C36Au: goto L_1B1C36A; case 0x1B1C386u: goto L_1B1C386; case 0x1B1C3B1u: goto L_1B1C3B1; case 0x1B1C3C3u: goto L_1B1C3C3; case 0x1B1C3DFu: goto L_1B1C3DF; case 0x1B1C3F3u: goto L_1B1C3F3; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1C420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C420:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1B1C450;
L_1B1C450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B1C481;
    goto L_1B1C45C;
L_1B1C45C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1C47A;
    goto L_1B1C463;
L_1B1C463:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C473u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1B1C47A:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_1B1C481:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1C496;
    goto L_1B1C48D;
L_1B1C48D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1C493u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1C496:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1C430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C430:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x1B1C43Bu; SPILL(); f_1B75670(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C444u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1C450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B1C481;
    goto L_1B1C45C;
L_1B1C45C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1C47A;
    goto L_1B1C463;
L_1B1C463:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C473u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1B1C47A:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_1B1C481:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1B99600u));
    if (f.zf) goto L_1B1C496;
    goto L_1B1C48D;
L_1B1C48D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1C493u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1C496:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1C4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C4A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1B1C5A8;
    goto L_1B1C4B2;
L_1B1C4B2:
    TS8((uint32_t)(0x1BFFB89u), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B1C5A8;
    goto L_1B1C4BF;
L_1B1C4BF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x1BFFB8Cu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1C582;
    goto L_1B1C4CF;
L_1B1C4CF:
    esi = (uint32_t)((uint32_t)0x1C03C7Cu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B1C4E0;
L_1B1C4E0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C4F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_1B1C53E;
    goto L_1B1C4F8;
L_1B1C4F8:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1C53E;
    goto L_1B1C4FC;
L_1B1C4FC:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B1C52C;
    goto L_1B1C505;
L_1B1C505:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1C519;
    goto L_1B1C50B;
L_1B1C50B:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1C519:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1C52Cu; SPILL(); f_1B1C1C0(c); RELOAD();
L_1B1C52C:
    { uint32_t v_ = 0x1B1ABF0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1C53Cu; SPILL(); f_1B1B540(c); RELOAD();
    goto L_1B1C571;
L_1B1C53E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (f.zf) goto L_1B1C571;
    goto L_1B1C544;
L_1B1C544:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFE4u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1C54Eu; SPILL(); f_1B19B40(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF6u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x6u), &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1C571;
    goto L_1B1C55F;
L_1B1C55F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C56Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1C571u; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1C571:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x28u, &f));
    (void)sub32(ebx, TL32((uint32_t)(0x1BFFB8Cu)), &f);
    if ((f.sf != f.of)) goto L_1B1C4E0;
    goto L_1B1C581;
L_1B1C581:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B1C582:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1C59C;
    goto L_1B1C58B;
L_1B1C58B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(edi);
L_1B1C590:
    esi = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    eax = (uint32_t)(inc32(eax, &f));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)((uint8_t)0xFFu));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B1C590;
    goto L_1B1C59C;
L_1B1C59C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B1C5A8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1C5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x27u, &f));
    eax = (uint32_t)(~eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ebx = (uint32_t)((uint32_t)(edi + eax));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.cf || f.zf)) goto L_1B1C5DB;
    goto L_1B1C5CF;
L_1B1C5CF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1C5D7u; SPILL(); f_1B79220(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1C61E;
    goto L_1B1C5DB;
L_1B1C5DB:
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1C61E;
    goto L_1B1C5E1;
L_1B1C5E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1B9D720u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x1B9D718u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1C609u; SPILL(); f_1B75800(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x1B1C615u; SPILL(); f_1B75710(c); RELOAD();
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B1C61E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B1C630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x224u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C64Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) & (uint8_t)0x80u), &f);
    edi = (uint32_t)(eax);
    if (!f.zf) goto L_1B1C6EC;
    goto L_1B1C657;
L_1B1C657:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B1C6EC;
    goto L_1B1C65F;
L_1B1C65F:
    (void)sub8(TL8((uint32_t)(0x1BFFB89u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_1B1C693;
    goto L_1B1C66B;
L_1B1C66B:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0xFFu, &f);
    if (!f.zf) goto L_1B1C67F;
    goto L_1B1C671;
L_1B1C671:
    eax = (uint32_t)(TL32((uint32_t)(0x1BFFB8Cu)));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1BFFB8Cu), (uint32_t)(eax));
L_1B1C67F:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Du)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C03C60u));
    esp -= 4; M32(esp) = 0x1B1C693u; SPILL(); f_1B1C630(c); RELOAD();
L_1B1C693:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B1C69Bu; SPILL(); f_1B75800(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1B1C6A4u; SPILL(); f_1B75730(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B1ABC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x2Cu));
    esp -= 4; M32(esp) = 0x1B1C6B6u; SPILL(); f_1B1C5B0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B1C6BEu; SPILL(); f_1B05330(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1B1C756;
    goto L_1B1C6C8;
L_1B1C6C8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1C756;
    goto L_1B1C6D3;
L_1B1C6D3:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C6E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C6EC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1C6F3u; SPILL(); f_1B19B40(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1C6FCu; SPILL(); f_1B72E60(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1C705u; SPILL(); f_1B38A30(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1C710u; SPILL(); f_1B732A0(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x1u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)ecx)));
    esp -= 4; M32(esp) = 0x1B1C722u; SPILL(); f_1B83F3C(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1C72Eu; SPILL(); f_1B83C91(c); RELOAD();
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B1C756;
    goto L_1B1C744;
L_1B1C744:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x164u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C74Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B1C756u; SPILL(); f_1B1A4C0(c); RELOAD();
L_1B1C756:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1C8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C8B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B1C93C;
    goto L_1B1C8BE;
L_1B1C8BE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B1C8D6;
    goto L_1B1C8CA;
L_1B1C8CA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B1C8E9;
L_1B1C8D6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B1C8DF;
    goto L_1B1C8DA;
L_1B1C8DA:
    eax = (uint32_t)((uint32_t)0x1u);
L_1B1C8DF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B1C90B;
    goto L_1B1C8E3;
L_1B1C8E3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B1C8E3;
    goto L_1B1C8E9;
L_1B1C8E9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B1C90B;
    goto L_1B1C8ED;
L_1B1C8ED:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B1C900;
    goto L_1B1C8F1;
L_1B1C8F1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B1C900;
    goto L_1B1C8F6;
L_1B1C8F6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B1C90B;
L_1B1C900:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B1C900;
    goto L_1B1C90B;
L_1B1C90B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x201Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B1C933;
    goto L_1B1C923;
L_1B1C923:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1C92Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1C933:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1C93Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B1C93C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1C950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1C950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9D744u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1B1C972;
    goto L_1B1C965;
L_1B1C965:
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9D74Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1C975;
    goto L_1B1C972;
L_1B1C972:
    c->xmm[0] = c->xmm[1];
L_1B1C975:
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xFu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x17u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    M16((uint32_t)(ebp + 0x8u)) = (uint16_t)(((uint16_t)eax));
    if (!f.zf) goto L_1B1C9A9;
    goto L_1B1C9A1;
L_1B1C9A1:
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFu), &f);
    if (f.zf) goto L_1B1C9EE;
    goto L_1B1C9A9;
L_1B1C9A9:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1B1C9BF;
    goto L_1B1C9AD;
L_1B1C9AD:
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFu), &f);
    if (f.zf) goto L_1B1C9BF;
    goto L_1B1C9B5;
L_1B1C9B5:
    ecx = (uint32_t)((uint32_t)0x8000u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)ecx)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1C9BF:
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_1B1C9F8;
    goto L_1B1C9C7;
L_1B1C9C7:
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFu), &f);
    if (!f.zf) goto L_1B1C9DE;
    goto L_1B1C9CF;
L_1B1C9CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFBFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7BFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1C9DE:
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_1B1C9F8;
    goto L_1B1C9E6;
L_1B1C9E6:
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFu), &f);
    if (f.zf) goto L_1B1C9F8;
    goto L_1B1C9EE;
L_1B1C9EE:
    edx = (uint32_t)((uint32_t)0x8000u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)edx)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1C9F8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFF81u));
    (void)sub32(esi, (uint32_t)0xFFFFFFE8u, &f);
    if ((f.sf == f.of)) goto L_1B1CA0F;
    goto L_1B1CA01;
L_1B1CA01:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x8000u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)edi)), &f));
    M16((uint32_t)(ebp + 0x8u)) = (uint16_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B1CA0F:
    (void)sub32(esi, (uint32_t)0xFFFFFFF2u, &f);
    if ((f.sf == f.of)) goto L_1B1CA59;
    goto L_1B1CA14;
L_1B1CA14:
    esi = (uint32_t)((uint32_t)0x83FFu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)esi)), &f));
    esi = (uint32_t)((uint32_t)0x71u);
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(ecx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_1B1CA8C;
    goto L_1B1CA2B;
L_1B1CA2B:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xDu));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0xAu);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    esi = (uint32_t)((uint32_t)0x1u);
    esi = (esi & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)esi), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x3FFu);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)esi), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) ^ ((uint16_t)eax)), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ecx)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) ^ ((uint16_t)edx)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1CA59:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1CA6E;
    goto L_1B1CA61;
L_1B1CA61:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFBFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7BFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1CA6E:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFu, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0xDu, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0xAu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3FFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x7C00u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
L_1B1CA8C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1CA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1CA90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B1CB1A;
    goto L_1B1CA9E;
L_1B1CA9E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B1CAB6;
    goto L_1B1CAAA;
L_1B1CAAA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B1CAC9;
L_1B1CAB6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B1CABF;
    goto L_1B1CABA;
L_1B1CABA:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B1CABF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B1CAEB;
    goto L_1B1CAC3;
L_1B1CAC3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B1CAC3;
    goto L_1B1CAC9;
L_1B1CAC9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B1CAEB;
    goto L_1B1CACD;
L_1B1CACD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B1CAE0;
    goto L_1B1CAD1;
L_1B1CAD1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B1CAE0;
    goto L_1B1CAD6;
L_1B1CAD6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1B1CAEB;
L_1B1CAE0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B1CAE0;
    goto L_1B1CAEB;
L_1B1CAEB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B1CB11;
    goto L_1B1CB01;
L_1B1CB01:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1CB09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1CB11:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1CB18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B1CB1A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1CBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1CBB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x140u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B1DA6A;
    goto L_1B1CC34;
L_1B1CC34:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x48u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, ecx, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0x40u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1DA54;
    goto L_1B1CC79;
L_1B1CC79:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(ecx);
    goto L_1B1CCA0;
L_1B1CCA0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A65Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEF8u)));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B1CCEB;
    goto L_1B1CCDC;
L_1B1CCDC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
L_1B1CCEB:
    c->xmm[1].u[0] = M32((uint32_t)(eax*4 + 0x1C1EFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + edi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF50u)));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B1CD35;
    goto L_1B1CD26;
L_1B1CD26:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
L_1B1CD35:
    c->xmm[1].u[0] = M32((uint32_t)(eax*4 + 0x1C1EFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEFCu)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B1CD77;
    goto L_1B1CD68;
L_1B1CD68:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
L_1B1CD77:
    c->xmm[0].u[0] = M32((uint32_t)(eax*4 + 0x1C1EFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    c->xmm[3].u[0] = M32((uint32_t)(ebx + eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebx + eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ebx + eax + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebx + eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2] = c->xmm[7];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[1].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebx + eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[3].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[2].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(0x1B9AA00u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[2].u[0];
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), edx, &f);
    if (f.zf) goto L_1B1CE5A;
    goto L_1B1CE33;
L_1B1CE33:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), edx, &f);
    if (f.zf) goto L_1B1CE5A;
    goto L_1B1CE38;
L_1B1CE38:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), edx, &f);
    if (f.zf) goto L_1B1CE5A;
    goto L_1B1CE3D;
L_1B1CE3D:
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[2].f[0];
    goto L_1B1CE9E;
L_1B1CE5A:
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[5] = c->xmm[3];
    c->xmm[4] = c->xmm[3];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1CE75;
    goto L_1B1CE6C;
L_1B1CE6C:
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
L_1B1CE75:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1CE87;
    goto L_1B1CE7E;
L_1B1CE7E:
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
L_1B1CE87:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1CE9E;
    goto L_1B1CE95;
L_1B1CE95:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[0].f[0];
L_1B1CE9E:
    c->xmm[2].u[0] = M32((uint32_t)(ebx + ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebx + ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx + ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[7];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF28u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFF18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[4].u[0];
    if ((f.cf || f.zf)) goto L_1B1CF2D;
    goto L_1B1CF28;
L_1B1CF28:
    c->xmm[3] = c->xmm[0];
    goto L_1B1CF30;
L_1B1CF2D:
    c->xmm[3] = c->xmm[1];
L_1B1CF30:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1CF3A;
    goto L_1B1CF35;
L_1B1CF35:
    c->xmm[1] = c->xmm[2];
    goto L_1B1CF42;
L_1B1CF3A:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1CF42;
    goto L_1B1CF3F;
L_1B1CF3F:
    c->xmm[1] = c->xmm[0];
L_1B1CF42:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1CF51;
    goto L_1B1CF4C;
L_1B1CF4C:
    c->xmm[3] = c->xmm[6];
    goto L_1B1CF54;
L_1B1CF51:
    c->xmm[3] = c->xmm[2];
L_1B1CF54:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1CF63;
    goto L_1B1CF5E;
L_1B1CF5E:
    c->xmm[6] = c->xmm[0];
    goto L_1B1CF6B;
L_1B1CF63:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1B1CF6B;
    goto L_1B1CF68;
L_1B1CF68:
    c->xmm[6] = c->xmm[2];
L_1B1CF6B:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1CF75;
    goto L_1B1CF70;
L_1B1CF70:
    c->xmm[3] = c->xmm[5];
    goto L_1B1CF78;
L_1B1CF75:
    c->xmm[3] = c->xmm[4];
L_1B1CF78:
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1CF82;
    goto L_1B1CF7D;
L_1B1CF7D:
    c->xmm[3] = c->xmm[7];
    goto L_1B1CF8F;
L_1B1CF82:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1CF8C;
    goto L_1B1CF87;
L_1B1CF87:
    c->xmm[3] = c->xmm[5];
    goto L_1B1CF8F;
L_1B1CF8C:
    c->xmm[3] = c->xmm[4];
L_1B1CF8F:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1CFAE;
    goto L_1B1CF94;
L_1B1CF94:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1CFAE;
    goto L_1B1CF99;
L_1B1CF99:
    edi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    goto L_1B1CFB6;
L_1B1CFAE:
    ecx = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
L_1B1CFB6:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1CFC9;
    goto L_1B1CFBB;
L_1B1CFBB:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1CFC9;
    goto L_1B1CFC0;
L_1B1CFC0:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1B1CFC9:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1CFDC;
    goto L_1B1CFCE;
L_1B1CFCE:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1CFDC;
    goto L_1B1CFD3;
L_1B1CFD3:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_1B1CFDC:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1CFEF;
    goto L_1B1CFE1;
L_1B1CFE1:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1D002;
    goto L_1B1CFE6;
L_1B1CFE6:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_1B1CFEF:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1D002;
    goto L_1B1CFF4;
L_1B1CFF4:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1D002;
    goto L_1B1CFF9;
L_1B1CFF9:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1B1D002:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1D015;
    goto L_1B1D007;
L_1B1D007:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1D015;
    goto L_1B1D00C;
L_1B1D00C:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_1B1D015:
    c->xmm[6].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x3u);
L_1B1D032:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFF1Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D04F;
    goto L_1B1D04A;
L_1B1D04A:
    c->xmm[3] = c->xmm[0];
    goto L_1B1D052;
L_1B1D04F:
    c->xmm[3] = c->xmm[1];
L_1B1D052:
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D060;
    goto L_1B1D05B;
L_1B1D05B:
    c->xmm[1] = c->xmm[2];
    goto L_1B1D068;
L_1B1D060:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D068;
    goto L_1B1D065;
L_1B1D065:
    c->xmm[1] = c->xmm[0];
L_1B1D068:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_1B1D145;
    goto L_1B1D071;
L_1B1D071:
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF1Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edi = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFF1Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
L_1B1D145:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), edi, &f));
    if (!f.zf) goto L_1B1D032;
    goto L_1B1D153;
L_1B1D153:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D167;
    goto L_1B1D162;
L_1B1D162:
    c->xmm[0] = c->xmm[2];
    goto L_1B1D16A;
L_1B1D167:
    c->xmm[0] = c->xmm[4];
L_1B1D16A:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D179;
    goto L_1B1D174;
L_1B1D174:
    c->xmm[1] = c->xmm[3];
    goto L_1B1D186;
L_1B1D179:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D183;
    goto L_1B1D17E;
L_1B1D17E:
    c->xmm[1] = c->xmm[2];
    goto L_1B1D186;
L_1B1D183:
    c->xmm[1] = c->xmm[4];
L_1B1D186:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D1B6;
    goto L_1B1D18B;
L_1B1D18B:
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[4] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[4].u[0];
L_1B1D1B6:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D1C0;
    goto L_1B1D1BB;
L_1B1D1BB:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[5].u[0];
L_1B1D1C0:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D1CA;
    goto L_1B1D1C5;
L_1B1D1C5:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[5].u[0];
L_1B1D1CA:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D1D4;
    goto L_1B1D1CF;
L_1B1D1CF:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[5].u[0];
L_1B1D1D4:
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D1E8;
    goto L_1B1D1E3;
L_1B1D1E3:
    c->xmm[0] = c->xmm[7];
    goto L_1B1D1EB;
L_1B1D1E8:
    c->xmm[0] = c->xmm[3];
L_1B1D1EB:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D1FA;
    goto L_1B1D1F5;
L_1B1D1F5:
    c->xmm[1] = c->xmm[2];
    goto L_1B1D207;
L_1B1D1FA:
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D204;
    goto L_1B1D1FF;
L_1B1D1FF:
    c->xmm[1] = c->xmm[7];
    goto L_1B1D207;
L_1B1D204:
    c->xmm[1] = c->xmm[3];
L_1B1D207:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D237;
    goto L_1B1D20C;
L_1B1D20C:
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[3] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[3].u[0];
L_1B1D237:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D241;
    goto L_1B1D23C;
L_1B1D23C:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[5].u[0];
L_1B1D241:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D24E;
    goto L_1B1D246;
L_1B1D246:
    c->xmm[7] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[7].u[0];
L_1B1D24E:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D258;
    goto L_1B1D253;
L_1B1D253:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[5].u[0];
L_1B1D258:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D26C;
    goto L_1B1D267;
L_1B1D267:
    c->xmm[0] = c->xmm[2];
    goto L_1B1D26F;
L_1B1D26C:
    c->xmm[0] = c->xmm[3];
L_1B1D26F:
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D27E;
    goto L_1B1D279;
L_1B1D279:
    c->xmm[1] = c->xmm[4];
    goto L_1B1D28B;
L_1B1D27E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D288;
    goto L_1B1D283;
L_1B1D283:
    c->xmm[1] = c->xmm[2];
    goto L_1B1D28B;
L_1B1D288:
    c->xmm[1] = c->xmm[3];
L_1B1D28B:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D2BB;
    goto L_1B1D290;
L_1B1D290:
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[3] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[3].u[0];
L_1B1D2BB:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D2C8;
    goto L_1B1D2C0;
L_1B1D2C0:
    c->xmm[4] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[4].u[0];
L_1B1D2C8:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D2D5;
    goto L_1B1D2CD;
L_1B1D2CD:
    c->xmm[2] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
L_1B1D2D5:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D2E2;
    goto L_1B1D2DA;
L_1B1D2DA:
    c->xmm[3] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[3].u[0];
L_1B1D2E2:
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFD8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D2ED;
    goto L_1B1D2E8;
L_1B1D2E8:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[5].u[0];
L_1B1D2ED:
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFDCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D2F8;
    goto L_1B1D2F3;
L_1B1D2F3:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[5].u[0];
L_1B1D2F8:
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFE0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D303;
    goto L_1B1D2FE;
L_1B1D2FE:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[5].u[0];
L_1B1D303:
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFE4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D30E;
    goto L_1B1D309;
L_1B1D309:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[5].u[0];
L_1B1D30E:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D318;
    goto L_1B1D313;
L_1B1D313:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[5].u[0];
L_1B1D318:
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFECu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D323;
    goto L_1B1D31E;
L_1B1D31E:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[5].u[0];
L_1B1D323:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D32D;
    goto L_1B1D328;
L_1B1D328:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[5].u[0];
L_1B1D32D:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D337;
    goto L_1B1D332;
L_1B1D332:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[5].u[0];
L_1B1D337:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1D341;
    goto L_1B1D33C;
L_1B1D33C:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[5].u[0];
L_1B1D341:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A634u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF34u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF10u)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF08u)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF00u)));
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF04u)));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF14u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEF4u)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF48u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF40u)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + ecx*4 + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF38u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Au)));
    edi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF70u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF78u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B1D611;
    goto L_1B1D4D4;
L_1B1D4D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B1D566;
    goto L_1B1D4E2;
L_1B1D4E2:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Eu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1D509;
    goto L_1B1D505;
L_1B1D505:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B1D50D;
L_1B1D509:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B1D50D:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x52u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B1D611;
    goto L_1B1D52C;
L_1B1D52C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B1E3C4u)); goto L_dispatch; }
L_1B1D533:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_1B1D611;
L_1B1D53D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_1B1D611;
L_1B1D548:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B1D611;
L_1B1D55C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1B1D611;
L_1B1D566:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D571u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF70u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D58Cu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF94u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B1D5AE;
    goto L_1B1D5A7;
L_1B1D5A7:
    esp -= 4; M32(esp) = 0x1B1D5ACu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B1D5B5;
L_1B1D5AE:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B1D5B5u; SPILL(); f_1B82E60(c); RELOAD();
L_1B1D5B5:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D5D5u; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFEE8u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFEECu))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B1D600;
    goto L_1B1D5EE;
L_1B1D5EE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B1D611;
    goto L_1B1D5F3;
L_1B1D5F3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
    goto L_1B1D60C;
L_1B1D600:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B1D60C:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
L_1B1D611:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Au)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF64u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B1D778;
    goto L_1B1D62C;
L_1B1D62C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B1D6CA;
    goto L_1B1D63A;
L_1B1D63A:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF74u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Eu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1D66D;
    goto L_1B1D669;
L_1B1D669:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B1D671;
L_1B1D66D:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B1D671:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x52u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B1D778;
    goto L_1B1D690;
L_1B1D690:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B1E3D4u)); goto L_dispatch; }
L_1B1D697:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B1D778;
L_1B1D6A1:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B1D778;
L_1B1D6AC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B1D778;
L_1B1D6C0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B1D778;
L_1B1D6CA:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D6D5u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF74u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D6F0u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B1D715;
    goto L_1B1D70E;
L_1B1D70E:
    esp -= 4; M32(esp) = 0x1B1D713u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B1D71C;
L_1B1D715:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B1D71Cu; SPILL(); f_1B82E60(c); RELOAD();
L_1B1D71C:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D73Cu; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFED8u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFEDCu))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B1D767;
    goto L_1B1D755;
L_1B1D755:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B1D778;
    goto L_1B1D75A;
L_1B1D75A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    goto L_1B1D773;
L_1B1D767:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B1D773:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
L_1B1D778:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), edx, &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Au)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B1D8DC;
    goto L_1B1D790;
L_1B1D790:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B1D82E;
    goto L_1B1D79E;
L_1B1D79E:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF7Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Eu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1D7D1;
    goto L_1B1D7CD;
L_1B1D7CD:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B1D7D5;
L_1B1D7D1:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B1D7D5:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x52u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B1D8DC;
    goto L_1B1D7F4;
L_1B1D7F4:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B1E3E4u)); goto L_dispatch; }
L_1B1D7FB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B1D8DC;
L_1B1D805:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B1D8DC;
L_1B1D810:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B1D8DC;
L_1B1D824:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B1D8DC;
L_1B1D82E:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D839u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF7Cu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D854u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B1D879;
    goto L_1B1D872;
L_1B1D872:
    esp -= 4; M32(esp) = 0x1B1D877u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B1D880;
L_1B1D879:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B1D880u; SPILL(); f_1B82E60(c); RELOAD();
L_1B1D880:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D8A0u; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFECCu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFED0u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B1D8CB;
    goto L_1B1D8B9;
L_1B1D8B9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B1D8DC;
    goto L_1B1D8BE;
L_1B1D8BE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    goto L_1B1D8D7;
L_1B1D8CB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B1D8D7:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
L_1B1D8DC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), edx, &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Au)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF88u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B1DA34;
    goto L_1B1D8F4;
L_1B1D8F4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B1D98C;
    goto L_1B1D902;
L_1B1D902:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA0u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFB0u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Eu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1D92F;
    goto L_1B1D92B;
L_1B1D92B:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B1D933;
L_1B1D92F:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B1D933:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x52u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B1DA34;
    goto L_1B1D952;
L_1B1D952:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B1E3F4u)); goto L_dispatch; }
L_1B1D959:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B1DA34;
L_1B1D963:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B1DA34;
L_1B1D96E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B1DA34;
L_1B1D982:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B1DA34;
L_1B1D98C:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D997u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFB0u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D9AFu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA0u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B1D9D1;
    goto L_1B1D9CA;
L_1B1D9CA:
    esp -= 4; M32(esp) = 0x1B1D9CFu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B1D9D8;
L_1B1D9D1:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B1D9D8u; SPILL(); f_1B82E60(c); RELOAD();
L_1B1D9D8:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1D9F8u; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFEC0u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFEC4u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B1DA23;
    goto L_1B1DA11;
L_1B1DA11:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B1DA34;
    goto L_1B1DA16;
L_1B1DA16:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    goto L_1B1DA2F;
L_1B1DA23:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B1DA2F:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
L_1B1DA34:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), edx, &f)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f);
    if ((f.sf != f.of)) goto L_1B1CCA0;
    goto L_1B1DA54;
L_1B1DA54:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B1CC34;
    goto L_1B1DA6A;
L_1B1DA6A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1B1E3AF;
    goto L_1B1DA7A;
L_1B1DA7A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E3AF;
    goto L_1B1DA8E;
L_1B1DA8E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
L_1B1DA97:
    ebx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)esi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E39C;
    goto L_1B1DAB1;
L_1B1DAB1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1B1DAD0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + ebx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A65Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF30u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    esi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B1DB18;
    goto L_1B1DB04;
L_1B1DB04:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    edi = (uint32_t)(logic32(0, &f));
L_1B1DB18:
    c->xmm[1].u[0] = M32((uint32_t)(eax*4 + 0x1C1EFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + ebx*4 + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF38u)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B1DB65;
    goto L_1B1DB4E;
L_1B1DB4E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
L_1B1DB65:
    c->xmm[1].u[0] = M32((uint32_t)(eax*4 + 0x1C1EFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + ebx*4 + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF40u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    (void)sub32(eax, (uint32_t)0xFFFu, &f);
    if ((f.cf || f.zf)) goto L_1B1DBB2;
    goto L_1B1DB9B;
L_1B1DB9B:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
L_1B1DBB2:
    c->xmm[0].u[0] = M32((uint32_t)(eax*4 + 0x1C1EFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*4 + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*4 + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + ebx*4 + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + ebx*4)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + ebx*4 + 0x4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + ebx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + ebx*4 + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2] = c->xmm[7];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[1].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + ebx*4 + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[3].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = c->xmm[2].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(0x1B9AA00u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[2].u[0];
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), edi, &f);
    if (f.zf) goto L_1B1DC92;
    goto L_1B1DC6B;
L_1B1DC6B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), edi, &f);
    if (f.zf) goto L_1B1DC92;
    goto L_1B1DC70;
L_1B1DC70:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), edi, &f);
    if (f.zf) goto L_1B1DC92;
    goto L_1B1DC75;
L_1B1DC75:
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[2].f[0];
    goto L_1B1DCD6;
L_1B1DC92:
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[5] = c->xmm[3];
    c->xmm[4] = c->xmm[3];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1DCAD;
    goto L_1B1DCA4;
L_1B1DCA4:
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
L_1B1DCAD:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1DCBF;
    goto L_1B1DCB6;
L_1B1DCB6:
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
L_1B1DCBF:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1DCD6;
    goto L_1B1DCCD;
L_1B1DCCD:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[0].f[0];
L_1B1DCD6:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + ebx*4 + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + ebx*4 + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[7];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFF4Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2] = c->xmm[5];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + ebx*4));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFF0Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[4].u[0];
    if ((f.cf || f.zf)) goto L_1B1DD64;
    goto L_1B1DD5F;
L_1B1DD5F:
    c->xmm[3] = c->xmm[0];
    goto L_1B1DD67;
L_1B1DD64:
    c->xmm[3] = c->xmm[1];
L_1B1DD67:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DD71;
    goto L_1B1DD6C;
L_1B1DD6C:
    c->xmm[1] = c->xmm[2];
    goto L_1B1DD79;
L_1B1DD71:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DD79;
    goto L_1B1DD76;
L_1B1DD76:
    c->xmm[1] = c->xmm[0];
L_1B1DD79:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DD88;
    goto L_1B1DD83;
L_1B1DD83:
    c->xmm[3] = c->xmm[6];
    goto L_1B1DD8B;
L_1B1DD88:
    c->xmm[3] = c->xmm[2];
L_1B1DD8B:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DD9A;
    goto L_1B1DD95;
L_1B1DD95:
    c->xmm[6] = c->xmm[0];
    goto L_1B1DDA2;
L_1B1DD9A:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1B1DDA2;
    goto L_1B1DD9F;
L_1B1DD9F:
    c->xmm[6] = c->xmm[2];
L_1B1DDA2:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DDAC;
    goto L_1B1DDA7;
L_1B1DDA7:
    c->xmm[3] = c->xmm[5];
    goto L_1B1DDAF;
L_1B1DDAC:
    c->xmm[3] = c->xmm[4];
L_1B1DDAF:
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DDB9;
    goto L_1B1DDB4;
L_1B1DDB4:
    c->xmm[3] = c->xmm[7];
    goto L_1B1DDC6;
L_1B1DDB9:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DDC3;
    goto L_1B1DDBE;
L_1B1DDBE:
    c->xmm[3] = c->xmm[5];
    goto L_1B1DDC6;
L_1B1DDC3:
    c->xmm[3] = c->xmm[4];
L_1B1DDC6:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DDE0;
    goto L_1B1DDCB;
L_1B1DDCB:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DDE0;
    goto L_1B1DDD0;
L_1B1DDD0:
    eax = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_1B1DDE5;
L_1B1DDE0:
    eax = (uint32_t)((uint32_t)0x2u);
L_1B1DDE5:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DDF8;
    goto L_1B1DDEA;
L_1B1DDEA:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DDF8;
    goto L_1B1DDEF;
L_1B1DDEF:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_1B1DDF8:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DE0B;
    goto L_1B1DDFD;
L_1B1DDFD:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DE0B;
    goto L_1B1DE02;
L_1B1DE02:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1B1DE0B:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DE1E;
    goto L_1B1DE10;
L_1B1DE10:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DE31;
    goto L_1B1DE15;
L_1B1DE15:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1B1DE1E:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DE31;
    goto L_1B1DE23;
L_1B1DE23:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DE31;
    goto L_1B1DE28;
L_1B1DE28:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_1B1DE31:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DE44;
    goto L_1B1DE36;
L_1B1DE36:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B1DE44;
    goto L_1B1DE3B;
L_1B1DE3B:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_1B1DE44:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)((uint32_t)(ecx + 0x1u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B1DE60:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF1Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DE7D;
    goto L_1B1DE78;
L_1B1DE78:
    c->xmm[4] = c->xmm[2];
    goto L_1B1DE80;
L_1B1DE7D:
    c->xmm[4] = c->xmm[1];
L_1B1DE80:
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DE8E;
    goto L_1B1DE89;
L_1B1DE89:
    c->xmm[1] = c->xmm[3];
    goto L_1B1DE96;
L_1B1DE8E:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DE96;
    goto L_1B1DE93;
L_1B1DE93:
    c->xmm[1] = c->xmm[2];
L_1B1DE96:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (!f.cf) goto L_1B1DF87;
    goto L_1B1DE9F;
L_1B1DE9F:
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x1B994D4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)((uint32_t)0x3u);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFF1Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF1Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x8u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
L_1B1DF87:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B1DE60;
    goto L_1B1DF92;
L_1B1DF92:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DFA6;
    goto L_1B1DFA1;
L_1B1DFA1:
    c->xmm[1] = c->xmm[3];
    goto L_1B1DFA9;
L_1B1DFA6:
    c->xmm[1] = c->xmm[6];
L_1B1DFA9:
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DFB8;
    goto L_1B1DFB3;
L_1B1DFB3:
    c->xmm[2] = c->xmm[4];
    goto L_1B1DFC5;
L_1B1DFB8:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DFC2;
    goto L_1B1DFBD;
L_1B1DFBD:
    c->xmm[2] = c->xmm[3];
    goto L_1B1DFC5;
L_1B1DFC2:
    c->xmm[2] = c->xmm[6];
L_1B1DFC5:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DFF2;
    goto L_1B1DFCA;
L_1B1DFCA:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[6].u[0];
L_1B1DFF2:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1DFFC;
    goto L_1B1DFF7;
L_1B1DFF7:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[5].u[0];
L_1B1DFFC:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E006;
    goto L_1B1E001;
L_1B1E001:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[5].u[0];
L_1B1E006:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E010;
    goto L_1B1E00B;
L_1B1E00B:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[5].u[0];
L_1B1E010:
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E024;
    goto L_1B1E01F;
L_1B1E01F:
    c->xmm[1] = c->xmm[6];
    goto L_1B1E027;
L_1B1E024:
    c->xmm[1] = c->xmm[7];
L_1B1E027:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E036;
    goto L_1B1E031;
L_1B1E031:
    c->xmm[2] = c->xmm[3];
    goto L_1B1E043;
L_1B1E036:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E040;
    goto L_1B1E03B;
L_1B1E03B:
    c->xmm[2] = c->xmm[6];
    goto L_1B1E043;
L_1B1E040:
    c->xmm[2] = c->xmm[7];
L_1B1E043:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E070;
    goto L_1B1E048;
L_1B1E048:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[7].u[0];
L_1B1E070:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E07A;
    goto L_1B1E075;
L_1B1E075:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[5].u[0];
L_1B1E07A:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E087;
    goto L_1B1E07F;
L_1B1E07F:
    c->xmm[6] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[6].u[0];
L_1B1E087:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E094;
    goto L_1B1E08C;
L_1B1E08C:
    c->xmm[7] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[7].u[0];
L_1B1E094:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E0A8;
    goto L_1B1E0A3;
L_1B1E0A3:
    c->xmm[1] = c->xmm[2];
    goto L_1B1E0AB;
L_1B1E0A8:
    c->xmm[1] = c->xmm[3];
L_1B1E0AB:
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E0BA;
    goto L_1B1E0B5;
L_1B1E0B5:
    c->xmm[1] = c->xmm[4];
    goto L_1B1E0C7;
L_1B1E0BA:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E0C4;
    goto L_1B1E0BF;
L_1B1E0BF:
    c->xmm[1] = c->xmm[2];
    goto L_1B1E0C7;
L_1B1E0C4:
    c->xmm[1] = c->xmm[3];
L_1B1E0C7:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E0EE;
    goto L_1B1E0CC;
L_1B1E0CC:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[3].u[0];
L_1B1E0EE:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E0FB;
    goto L_1B1E0F3;
L_1B1E0F3:
    c->xmm[4] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[4].u[0];
L_1B1E0FB:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E108;
    goto L_1B1E100;
L_1B1E100:
    c->xmm[2] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
L_1B1E108:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E115;
    goto L_1B1E10D;
L_1B1E10D:
    c->xmm[3] = c->xmm[5];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[3].u[0];
L_1B1E115:
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFE4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E120;
    goto L_1B1E11B;
L_1B1E11B:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[5].u[0];
L_1B1E120:
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFE8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E12B;
    goto L_1B1E126;
L_1B1E126:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[5].u[0];
L_1B1E12B:
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFECu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E136;
    goto L_1B1E131;
L_1B1E131:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[5].u[0];
L_1B1E136:
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFD8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E141;
    goto L_1B1E13C;
L_1B1E13C:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[5].u[0];
L_1B1E141:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[6].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E14B;
    goto L_1B1E146;
L_1B1E146:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[5].u[0];
L_1B1E14B:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E155;
    goto L_1B1E150;
L_1B1E150:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[5].u[0];
L_1B1E155:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E15F;
    goto L_1B1E15A;
L_1B1E15A:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[5].u[0];
L_1B1E15F:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E169;
    goto L_1B1E164;
L_1B1E164:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[5].u[0];
L_1B1E169:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B1E173;
    goto L_1B1E16E;
L_1B1E16E:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[5].u[0];
L_1B1E173:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A634u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF14u)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF04u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF00u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF08u)));
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF10u)));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF18u)));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF28u)));
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEFCu)));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEF8u)));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF60u)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF74u)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + ebx*4 + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA0u)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF78u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF64u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x198u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF80u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFB4u)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    M32((uint32_t)(esi + edi)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, ecx, &f));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    M32((uint32_t)(esi + edi)) = c->xmm[1].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x1A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, ecx, &f));
    M32((uint32_t)(esi + edi)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x1A4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    M32((uint32_t)(esi + eax)) = c->xmm[3].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(ebx);
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1B1DAD0;
    goto L_1B1E399;
L_1B1E399:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_1B1E39C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B1DA97;
    goto L_1B1E3AF;
L_1B1E3AF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B1E3BCu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B1CBB0u: goto L_1B1CBB0; case 0x1B1CC34u: goto L_1B1CC34; case 0x1B1CC79u: goto L_1B1CC79; case 0x1B1CCA0u: goto L_1B1CCA0; case 0x1B1CCDCu: goto L_1B1CCDC; case 0x1B1CCEBu: goto L_1B1CCEB; case 0x1B1CD26u: goto L_1B1CD26; case 0x1B1CD35u: goto L_1B1CD35; case 0x1B1CD68u: goto L_1B1CD68; case 0x1B1CD77u: goto L_1B1CD77; case 0x1B1CE33u: goto L_1B1CE33; case 0x1B1CE38u: goto L_1B1CE38; case 0x1B1CE3Du: goto L_1B1CE3D; case 0x1B1CE5Au: goto L_1B1CE5A; case 0x1B1CE6Cu: goto L_1B1CE6C; case 0x1B1CE75u: goto L_1B1CE75; case 0x1B1CE7Eu: goto L_1B1CE7E; case 0x1B1CE87u: goto L_1B1CE87; case 0x1B1CE95u: goto L_1B1CE95; case 0x1B1CE9Eu: goto L_1B1CE9E; case 0x1B1CF28u: goto L_1B1CF28; case 0x1B1CF2Du: goto L_1B1CF2D; case 0x1B1CF30u: goto L_1B1CF30; case 0x1B1CF35u: goto L_1B1CF35; case 0x1B1CF3Au: goto L_1B1CF3A; case 0x1B1CF3Fu: goto L_1B1CF3F; case 0x1B1CF42u: goto L_1B1CF42; case 0x1B1CF4Cu: goto L_1B1CF4C; case 0x1B1CF51u: goto L_1B1CF51; case 0x1B1CF54u: goto L_1B1CF54; case 0x1B1CF5Eu: goto L_1B1CF5E; case 0x1B1CF63u: goto L_1B1CF63; case 0x1B1CF68u: goto L_1B1CF68; case 0x1B1CF6Bu: goto L_1B1CF6B; case 0x1B1CF70u: goto L_1B1CF70; case 0x1B1CF75u: goto L_1B1CF75; case 0x1B1CF78u: goto L_1B1CF78; case 0x1B1CF7Du: goto L_1B1CF7D; case 0x1B1CF82u: goto L_1B1CF82; case 0x1B1CF87u: goto L_1B1CF87; case 0x1B1CF8Cu: goto L_1B1CF8C; case 0x1B1CF8Fu: goto L_1B1CF8F; case 0x1B1CF94u: goto L_1B1CF94; case 0x1B1CF99u: goto L_1B1CF99; case 0x1B1CFAEu: goto L_1B1CFAE; case 0x1B1CFB6u: goto L_1B1CFB6; case 0x1B1CFBBu: goto L_1B1CFBB; case 0x1B1CFC0u: goto L_1B1CFC0; case 0x1B1CFC9u: goto L_1B1CFC9; case 0x1B1CFCEu: goto L_1B1CFCE; case 0x1B1CFD3u: goto L_1B1CFD3; case 0x1B1CFDCu: goto L_1B1CFDC; case 0x1B1CFE1u: goto L_1B1CFE1; case 0x1B1CFE6u: goto L_1B1CFE6; case 0x1B1CFEFu: goto L_1B1CFEF; case 0x1B1CFF4u: goto L_1B1CFF4; case 0x1B1CFF9u: goto L_1B1CFF9; case 0x1B1D002u: goto L_1B1D002; case 0x1B1D007u: goto L_1B1D007; case 0x1B1D00Cu: goto L_1B1D00C; case 0x1B1D015u: goto L_1B1D015; case 0x1B1D032u: goto L_1B1D032; case 0x1B1D04Au: goto L_1B1D04A; case 0x1B1D04Fu: goto L_1B1D04F; case 0x1B1D052u: goto L_1B1D052; case 0x1B1D05Bu: goto L_1B1D05B; case 0x1B1D060u: goto L_1B1D060; case 0x1B1D065u: goto L_1B1D065; case 0x1B1D068u: goto L_1B1D068; case 0x1B1D071u: goto L_1B1D071; case 0x1B1D145u: goto L_1B1D145; case 0x1B1D153u: goto L_1B1D153; case 0x1B1D162u: goto L_1B1D162; case 0x1B1D167u: goto L_1B1D167; case 0x1B1D16Au: goto L_1B1D16A; case 0x1B1D174u: goto L_1B1D174; case 0x1B1D179u: goto L_1B1D179; case 0x1B1D17Eu: goto L_1B1D17E; case 0x1B1D183u: goto L_1B1D183; case 0x1B1D186u: goto L_1B1D186; case 0x1B1D18Bu: goto L_1B1D18B; case 0x1B1D1B6u: goto L_1B1D1B6; case 0x1B1D1BBu: goto L_1B1D1BB; case 0x1B1D1C0u: goto L_1B1D1C0; case 0x1B1D1C5u: goto L_1B1D1C5; case 0x1B1D1CAu: goto L_1B1D1CA; case 0x1B1D1CFu: goto L_1B1D1CF; case 0x1B1D1D4u: goto L_1B1D1D4; case 0x1B1D1E3u: goto L_1B1D1E3; case 0x1B1D1E8u: goto L_1B1D1E8; case 0x1B1D1EBu: goto L_1B1D1EB; case 0x1B1D1F5u: goto L_1B1D1F5; case 0x1B1D1FAu: goto L_1B1D1FA; case 0x1B1D1FFu: goto L_1B1D1FF; case 0x1B1D204u: goto L_1B1D204; case 0x1B1D207u: goto L_1B1D207; case 0x1B1D20Cu: goto L_1B1D20C; case 0x1B1D237u: goto L_1B1D237; case 0x1B1D23Cu: goto L_1B1D23C; case 0x1B1D241u: goto L_1B1D241; case 0x1B1D246u: goto L_1B1D246; case 0x1B1D24Eu: goto L_1B1D24E; case 0x1B1D253u: goto L_1B1D253; case 0x1B1D258u: goto L_1B1D258; case 0x1B1D267u: goto L_1B1D267; case 0x1B1D26Cu: goto L_1B1D26C; case 0x1B1D26Fu: goto L_1B1D26F; case 0x1B1D279u: goto L_1B1D279; case 0x1B1D27Eu: goto L_1B1D27E; case 0x1B1D283u: goto L_1B1D283; case 0x1B1D288u: goto L_1B1D288; case 0x1B1D28Bu: goto L_1B1D28B; case 0x1B1D290u: goto L_1B1D290; case 0x1B1D2BBu: goto L_1B1D2BB; case 0x1B1D2C0u: goto L_1B1D2C0; case 0x1B1D2C8u: goto L_1B1D2C8; case 0x1B1D2CDu: goto L_1B1D2CD; case 0x1B1D2D5u: goto L_1B1D2D5; case 0x1B1D2DAu: goto L_1B1D2DA; case 0x1B1D2E2u: goto L_1B1D2E2; case 0x1B1D2E8u: goto L_1B1D2E8; case 0x1B1D2EDu: goto L_1B1D2ED; case 0x1B1D2F3u: goto L_1B1D2F3; case 0x1B1D2F8u: goto L_1B1D2F8; case 0x1B1D2FEu: goto L_1B1D2FE; case 0x1B1D303u: goto L_1B1D303; case 0x1B1D309u: goto L_1B1D309; case 0x1B1D30Eu: goto L_1B1D30E; case 0x1B1D313u: goto L_1B1D313; case 0x1B1D318u: goto L_1B1D318; case 0x1B1D31Eu: goto L_1B1D31E; case 0x1B1D323u: goto L_1B1D323; case 0x1B1D328u: goto L_1B1D328; case 0x1B1D32Du: goto L_1B1D32D; case 0x1B1D332u: goto L_1B1D332; case 0x1B1D337u: goto L_1B1D337; case 0x1B1D33Cu: goto L_1B1D33C; case 0x1B1D341u: goto L_1B1D341; case 0x1B1D4D4u: goto L_1B1D4D4; case 0x1B1D4E2u: goto L_1B1D4E2; case 0x1B1D505u: goto L_1B1D505; case 0x1B1D509u: goto L_1B1D509; case 0x1B1D50Du: goto L_1B1D50D; case 0x1B1D52Cu: goto L_1B1D52C; case 0x1B1D533u: goto L_1B1D533; case 0x1B1D53Du: goto L_1B1D53D; case 0x1B1D548u: goto L_1B1D548; case 0x1B1D55Cu: goto L_1B1D55C; case 0x1B1D566u: goto L_1B1D566; case 0x1B1D5A7u: goto L_1B1D5A7; case 0x1B1D5AEu: goto L_1B1D5AE; case 0x1B1D5B5u: goto L_1B1D5B5; case 0x1B1D5EEu: goto L_1B1D5EE; case 0x1B1D5F3u: goto L_1B1D5F3; case 0x1B1D600u: goto L_1B1D600; case 0x1B1D60Cu: goto L_1B1D60C; case 0x1B1D611u: goto L_1B1D611; case 0x1B1D62Cu: goto L_1B1D62C; case 0x1B1D63Au: goto L_1B1D63A; case 0x1B1D669u: goto L_1B1D669; case 0x1B1D66Du: goto L_1B1D66D; case 0x1B1D671u: goto L_1B1D671; case 0x1B1D690u: goto L_1B1D690; case 0x1B1D697u: goto L_1B1D697; case 0x1B1D6A1u: goto L_1B1D6A1; case 0x1B1D6ACu: goto L_1B1D6AC; case 0x1B1D6C0u: goto L_1B1D6C0; case 0x1B1D6CAu: goto L_1B1D6CA; case 0x1B1D70Eu: goto L_1B1D70E; case 0x1B1D715u: goto L_1B1D715; case 0x1B1D71Cu: goto L_1B1D71C; case 0x1B1D755u: goto L_1B1D755; case 0x1B1D75Au: goto L_1B1D75A; case 0x1B1D767u: goto L_1B1D767; case 0x1B1D773u: goto L_1B1D773; case 0x1B1D778u: goto L_1B1D778; case 0x1B1D790u: goto L_1B1D790; case 0x1B1D79Eu: goto L_1B1D79E; case 0x1B1D7CDu: goto L_1B1D7CD; case 0x1B1D7D1u: goto L_1B1D7D1; case 0x1B1D7D5u: goto L_1B1D7D5; case 0x1B1D7F4u: goto L_1B1D7F4; case 0x1B1D7FBu: goto L_1B1D7FB; case 0x1B1D805u: goto L_1B1D805; case 0x1B1D810u: goto L_1B1D810; case 0x1B1D824u: goto L_1B1D824; case 0x1B1D82Eu: goto L_1B1D82E; case 0x1B1D872u: goto L_1B1D872; case 0x1B1D879u: goto L_1B1D879; case 0x1B1D880u: goto L_1B1D880; case 0x1B1D8B9u: goto L_1B1D8B9; case 0x1B1D8BEu: goto L_1B1D8BE; case 0x1B1D8CBu: goto L_1B1D8CB; case 0x1B1D8D7u: goto L_1B1D8D7; case 0x1B1D8DCu: goto L_1B1D8DC; case 0x1B1D8F4u: goto L_1B1D8F4; case 0x1B1D902u: goto L_1B1D902; case 0x1B1D92Bu: goto L_1B1D92B; case 0x1B1D92Fu: goto L_1B1D92F; case 0x1B1D933u: goto L_1B1D933; case 0x1B1D952u: goto L_1B1D952; case 0x1B1D959u: goto L_1B1D959; case 0x1B1D963u: goto L_1B1D963; case 0x1B1D96Eu: goto L_1B1D96E; case 0x1B1D982u: goto L_1B1D982; case 0x1B1D98Cu: goto L_1B1D98C; case 0x1B1D9CAu: goto L_1B1D9CA; case 0x1B1D9D1u: goto L_1B1D9D1; case 0x1B1D9D8u: goto L_1B1D9D8; case 0x1B1DA11u: goto L_1B1DA11; case 0x1B1DA16u: goto L_1B1DA16; case 0x1B1DA23u: goto L_1B1DA23; case 0x1B1DA2Fu: goto L_1B1DA2F; case 0x1B1DA34u: goto L_1B1DA34; case 0x1B1DA54u: goto L_1B1DA54; case 0x1B1DA6Au: goto L_1B1DA6A; case 0x1B1DA7Au: goto L_1B1DA7A; case 0x1B1DA8Eu: goto L_1B1DA8E; case 0x1B1DA97u: goto L_1B1DA97; case 0x1B1DAB1u: goto L_1B1DAB1; case 0x1B1DAD0u: goto L_1B1DAD0; case 0x1B1DB04u: goto L_1B1DB04; case 0x1B1DB18u: goto L_1B1DB18; case 0x1B1DB4Eu: goto L_1B1DB4E; case 0x1B1DB65u: goto L_1B1DB65; case 0x1B1DB9Bu: goto L_1B1DB9B; case 0x1B1DBB2u: goto L_1B1DBB2; case 0x1B1DC6Bu: goto L_1B1DC6B; case 0x1B1DC70u: goto L_1B1DC70; case 0x1B1DC75u: goto L_1B1DC75; case 0x1B1DC92u: goto L_1B1DC92; case 0x1B1DCA4u: goto L_1B1DCA4; case 0x1B1DCADu: goto L_1B1DCAD; case 0x1B1DCB6u: goto L_1B1DCB6; case 0x1B1DCBFu: goto L_1B1DCBF; case 0x1B1DCCDu: goto L_1B1DCCD; case 0x1B1DCD6u: goto L_1B1DCD6; case 0x1B1DD5Fu: goto L_1B1DD5F; case 0x1B1DD64u: goto L_1B1DD64; case 0x1B1DD67u: goto L_1B1DD67; case 0x1B1DD6Cu: goto L_1B1DD6C; case 0x1B1DD71u: goto L_1B1DD71; case 0x1B1DD76u: goto L_1B1DD76; case 0x1B1DD79u: goto L_1B1DD79; case 0x1B1DD83u: goto L_1B1DD83; case 0x1B1DD88u: goto L_1B1DD88; case 0x1B1DD8Bu: goto L_1B1DD8B; case 0x1B1DD95u: goto L_1B1DD95; case 0x1B1DD9Au: goto L_1B1DD9A; case 0x1B1DD9Fu: goto L_1B1DD9F; case 0x1B1DDA2u: goto L_1B1DDA2; case 0x1B1DDA7u: goto L_1B1DDA7; case 0x1B1DDACu: goto L_1B1DDAC; case 0x1B1DDAFu: goto L_1B1DDAF; case 0x1B1DDB4u: goto L_1B1DDB4; case 0x1B1DDB9u: goto L_1B1DDB9; case 0x1B1DDBEu: goto L_1B1DDBE; case 0x1B1DDC3u: goto L_1B1DDC3; case 0x1B1DDC6u: goto L_1B1DDC6; case 0x1B1DDCBu: goto L_1B1DDCB; case 0x1B1DDD0u: goto L_1B1DDD0; case 0x1B1DDE0u: goto L_1B1DDE0; case 0x1B1DDE5u: goto L_1B1DDE5; case 0x1B1DDEAu: goto L_1B1DDEA; case 0x1B1DDEFu: goto L_1B1DDEF; case 0x1B1DDF8u: goto L_1B1DDF8; case 0x1B1DDFDu: goto L_1B1DDFD; case 0x1B1DE02u: goto L_1B1DE02; case 0x1B1DE0Bu: goto L_1B1DE0B; case 0x1B1DE10u: goto L_1B1DE10; case 0x1B1DE15u: goto L_1B1DE15; case 0x1B1DE1Eu: goto L_1B1DE1E; case 0x1B1DE23u: goto L_1B1DE23; case 0x1B1DE28u: goto L_1B1DE28; case 0x1B1DE31u: goto L_1B1DE31; case 0x1B1DE36u: goto L_1B1DE36; case 0x1B1DE3Bu: goto L_1B1DE3B; case 0x1B1DE44u: goto L_1B1DE44; case 0x1B1DE60u: goto L_1B1DE60; case 0x1B1DE78u: goto L_1B1DE78; case 0x1B1DE7Du: goto L_1B1DE7D; case 0x1B1DE80u: goto L_1B1DE80; case 0x1B1DE89u: goto L_1B1DE89; case 0x1B1DE8Eu: goto L_1B1DE8E; case 0x1B1DE93u: goto L_1B1DE93; case 0x1B1DE96u: goto L_1B1DE96; case 0x1B1DE9Fu: goto L_1B1DE9F; case 0x1B1DF87u: goto L_1B1DF87; case 0x1B1DF92u: goto L_1B1DF92; case 0x1B1DFA1u: goto L_1B1DFA1; case 0x1B1DFA6u: goto L_1B1DFA6; case 0x1B1DFA9u: goto L_1B1DFA9; case 0x1B1DFB3u: goto L_1B1DFB3; case 0x1B1DFB8u: goto L_1B1DFB8; case 0x1B1DFBDu: goto L_1B1DFBD; case 0x1B1DFC2u: goto L_1B1DFC2; case 0x1B1DFC5u: goto L_1B1DFC5; case 0x1B1DFCAu: goto L_1B1DFCA; case 0x1B1DFF2u: goto L_1B1DFF2; case 0x1B1DFF7u: goto L_1B1DFF7; case 0x1B1DFFCu: goto L_1B1DFFC; case 0x1B1E001u: goto L_1B1E001; case 0x1B1E006u: goto L_1B1E006; case 0x1B1E00Bu: goto L_1B1E00B; case 0x1B1E010u: goto L_1B1E010; case 0x1B1E01Fu: goto L_1B1E01F; case 0x1B1E024u: goto L_1B1E024; case 0x1B1E027u: goto L_1B1E027; case 0x1B1E031u: goto L_1B1E031; case 0x1B1E036u: goto L_1B1E036; case 0x1B1E03Bu: goto L_1B1E03B; case 0x1B1E040u: goto L_1B1E040; case 0x1B1E043u: goto L_1B1E043; case 0x1B1E048u: goto L_1B1E048; case 0x1B1E070u: goto L_1B1E070; case 0x1B1E075u: goto L_1B1E075; case 0x1B1E07Au: goto L_1B1E07A; case 0x1B1E07Fu: goto L_1B1E07F; case 0x1B1E087u: goto L_1B1E087; case 0x1B1E08Cu: goto L_1B1E08C; case 0x1B1E094u: goto L_1B1E094; case 0x1B1E0A3u: goto L_1B1E0A3; case 0x1B1E0A8u: goto L_1B1E0A8; case 0x1B1E0ABu: goto L_1B1E0AB; case 0x1B1E0B5u: goto L_1B1E0B5; case 0x1B1E0BAu: goto L_1B1E0BA; case 0x1B1E0BFu: goto L_1B1E0BF; case 0x1B1E0C4u: goto L_1B1E0C4; case 0x1B1E0C7u: goto L_1B1E0C7; case 0x1B1E0CCu: goto L_1B1E0CC; case 0x1B1E0EEu: goto L_1B1E0EE; case 0x1B1E0F3u: goto L_1B1E0F3; case 0x1B1E0FBu: goto L_1B1E0FB; case 0x1B1E100u: goto L_1B1E100; case 0x1B1E108u: goto L_1B1E108; case 0x1B1E10Du: goto L_1B1E10D; case 0x1B1E115u: goto L_1B1E115; case 0x1B1E11Bu: goto L_1B1E11B; case 0x1B1E120u: goto L_1B1E120; case 0x1B1E126u: goto L_1B1E126; case 0x1B1E12Bu: goto L_1B1E12B; case 0x1B1E131u: goto L_1B1E131; case 0x1B1E136u: goto L_1B1E136; case 0x1B1E13Cu: goto L_1B1E13C; case 0x1B1E141u: goto L_1B1E141; case 0x1B1E146u: goto L_1B1E146; case 0x1B1E14Bu: goto L_1B1E14B; case 0x1B1E150u: goto L_1B1E150; case 0x1B1E155u: goto L_1B1E155; case 0x1B1E15Au: goto L_1B1E15A; case 0x1B1E15Fu: goto L_1B1E15F; case 0x1B1E164u: goto L_1B1E164; case 0x1B1E169u: goto L_1B1E169; case 0x1B1E16Eu: goto L_1B1E16E; case 0x1B1E173u: goto L_1B1E173; case 0x1B1E399u: goto L_1B1E399; case 0x1B1E39Cu: goto L_1B1E39C; case 0x1B1E3AFu: goto L_1B1E3AF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1E410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1E410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1C064DCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), ebx, &f);
    if (f.zf) goto L_1B1E47F;
    goto L_1B1E434;
L_1B1E434:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E47F;
    goto L_1B1E43B;
L_1B1E43B:
    goto L_1B1E440;
L_1B1E440:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2094u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B1E479;
    goto L_1B1E44A;
L_1B1E44A:
    (void)sub32(TL32((uint32_t)(eax + edi*4)), ebx, &f);
    if (f.zf) goto L_1B1E479;
    goto L_1B1E44F;
L_1B1E44F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x1B9D79Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1E461u; SPILL(); f_1B8406D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2094u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1E479u; SPILL(); f_1B50250(c); RELOAD();
L_1B1E479:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_1B1E440;
    goto L_1B1E47F;
L_1B1E47F:
    (void)sub32(TL32((uint32_t)(esi + 0x2094u)), ebx, &f);
    if (f.zf) goto L_1B1E4CA;
    goto L_1B1E487;
L_1B1E487:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E4B5;
    goto L_1B1E48E;
L_1B1E48E:
    edi = (uint32_t)(edi);
L_1B1E490:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2094u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B1E4AD;
    goto L_1B1E49D;
L_1B1E49D:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B1E4A4u; SPILL(); f_1B7A660(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1E4AAu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1E4AD:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_1B1E490;
    goto L_1B1E4B3;
L_1B1E4B3:
    ebx = (uint32_t)(logic32(0, &f));
L_1B1E4B5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2094u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1E4C1u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x2094u), (uint32_t)(ebx));
L_1B1E4CA:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), ebx, &f);
    if (f.zf) goto L_1B1E50C;
    goto L_1B1E4CF;
L_1B1E4CF:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E4FD;
    goto L_1B1E4D6;
L_1B1E4D6:
    goto L_1B1E4E0;
L_1B1E4E0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1A0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1E4F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_1B1E4E0;
    goto L_1B1E4FD;
L_1B1E4FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1E506u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
L_1B1E50C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B1E51Cu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1E520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1E520:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2098u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B1E53E;
    goto L_1B1E52D;
L_1B1E52D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D7B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991FCu)); esp -= 4; M32(esp) = 0x1B1E539u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B1E53E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x34u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E56D;
    goto L_1B1E546;
L_1B1E546:
    goto L_1B1E550;
L_1B1E550:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1A0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1E567u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_1B1E550;
    goto L_1B1E56D;
L_1B1E56D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0x2098u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B1E580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1E580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    edx = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFDu, &f);
    if (f.zf) goto L_1B1E5BB;
    goto L_1B1E590;
L_1B1E590:
    if ((f.zf || f.sf != f.of)) goto L_1B1E5AF;
    goto L_1B1E592;
L_1B1E592:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B1E5AF;
    goto L_1B1E596;
L_1B1E596:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x1u);
L_1B1E59D:
    (void)sub32(eax, (uint32_t)0xFFFFFFFDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E5C5;
    goto L_1B1E5A2;
L_1B1E5A2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B1E5C5;
    goto L_1B1E5A6;
L_1B1E5A6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    goto L_1B1E5D0;
L_1B1E5AF:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + eax*8)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_1B1E59D;
L_1B1E5BB:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_1B1E5CD;
L_1B1E5C5:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + eax*8 + 0x2u)));
L_1B1E5CD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_1B1E5D0:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1E5E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1BCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1E60Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B1E8FE;
    goto L_1B1E615;
L_1B1E615:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD3u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B1E796;
    goto L_1B1E622;
L_1B1E622:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E8ED;
    goto L_1B1E62D;
L_1B1E62D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B1E630:
    edi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD0u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E785;
    goto L_1B1E645;
L_1B1E645:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    goto L_1B1E650;
L_1B1E650:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD2u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B1E76A;
    goto L_1B1E65B;
L_1B1E65B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B1E6D8;
    goto L_1B1E666;
L_1B1E666:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E68C;
    goto L_1B1E688;
L_1B1E688:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B1E690;
L_1B1E68C:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B1E690:
    esi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFDAu)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B1E76A;
    goto L_1B1E6AA;
L_1B1E6AA:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B1E908u)); goto L_dispatch; }
L_1B1E6B1:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    goto L_1B1E767;
L_1B1E6B8:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    goto L_1B1E767;
L_1B1E6C0:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B1E767;
L_1B1E6D1:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    goto L_1B1E767;
L_1B1E6D8:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1E6E3u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFD4u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1E6F8u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B1E716;
    goto L_1B1E70F;
L_1B1E70F:
    esp -= 4; M32(esp) = 0x1B1E714u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B1E71D;
L_1B1E716:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B1E71Du; SPILL(); f_1B82E60(c); RELOAD();
L_1B1E71D:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFDAu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1E732u; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFECu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B1E759;
    goto L_1B1E745;
L_1B1E745:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B1E76A;
    goto L_1B1E74A;
L_1B1E74A:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    goto L_1B1E767;
L_1B1E759:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
    TS16((uint32_t)(edx + 0x4u), (uint16_t)(((uint16_t)esi)));
L_1B1E767:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_1B1E76A:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD2u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    if (!f.zf) goto L_1B1E650;
    goto L_1B1E77C;
L_1B1E77C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B1E785:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1B1E630;
    goto L_1B1E791;
L_1B1E791:
    goto L_1B1E8ED;
L_1B1E796:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E8ED;
    goto L_1B1E7A1;
L_1B1E7A1:
    edi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD0u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E8E1;
    goto L_1B1E7B6;
L_1B1E7B6:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    esp = (uint32_t)((uint32_t)(esp));
L_1B1E7C0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD2u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B1E8C6;
    goto L_1B1E7CB;
L_1B1E7CB:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B1E83C;
    goto L_1B1E7D4;
L_1B1E7D4:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD6u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E7F0;
    goto L_1B1E7EC;
L_1B1E7EC:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B1E7F4;
L_1B1E7F0:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B1E7F4:
    esi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFDAu)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B1E8C6;
    goto L_1B1E80E;
L_1B1E80E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B1E918u)); goto L_dispatch; }
L_1B1E815:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    goto L_1B1E8C3;
L_1B1E81C:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    goto L_1B1E8C3;
L_1B1E824:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B1E8C3;
L_1B1E835:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    goto L_1B1E8C3;
L_1B1E83C:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    esp -= 4; M32(esp) = 0x1B1E845u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFD4u)));
    ebx = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1E856u; SPILL(); f_1B82E90(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1E870;
    goto L_1B1E867;
L_1B1E867:
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1E86Eu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B1E879;
L_1B1E870:
    ecx = (uint32_t)(neg32(ecx, &f));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1E879u; SPILL(); f_1B82E60(c); RELOAD();
L_1B1E879:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFDAu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B1E88Eu; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFECu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B1E8B5;
    goto L_1B1E8A1;
L_1B1E8A1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B1E8C6;
    goto L_1B1E8A6;
L_1B1E8A6:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    goto L_1B1E8C3;
L_1B1E8B5:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
    TS16((uint32_t)(edx + 0x4u), (uint16_t)(((uint16_t)esi)));
L_1B1E8C3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_1B1E8C6:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFD2u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    if (!f.zf) goto L_1B1E7C0;
    goto L_1B1E8D8;
L_1B1E8D8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B1E8E1:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1B1E7A1;
    goto L_1B1E8ED;
L_1B1E8ED:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1C0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1E8FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B1E8FE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B1E580u: goto L_1B1E580; case 0x1B1E590u: goto L_1B1E590; case 0x1B1E592u: goto L_1B1E592; case 0x1B1E596u: goto L_1B1E596; case 0x1B1E59Du: goto L_1B1E59D; case 0x1B1E5A2u: goto L_1B1E5A2; case 0x1B1E5A6u: goto L_1B1E5A6; case 0x1B1E5AFu: goto L_1B1E5AF; case 0x1B1E5BBu: goto L_1B1E5BB; case 0x1B1E5C5u: goto L_1B1E5C5; case 0x1B1E5CDu: goto L_1B1E5CD; case 0x1B1E5D0u: goto L_1B1E5D0; case 0x1B1E615u: goto L_1B1E615; case 0x1B1E622u: goto L_1B1E622; case 0x1B1E62Du: goto L_1B1E62D; case 0x1B1E630u: goto L_1B1E630; case 0x1B1E645u: goto L_1B1E645; case 0x1B1E650u: goto L_1B1E650; case 0x1B1E65Bu: goto L_1B1E65B; case 0x1B1E666u: goto L_1B1E666; case 0x1B1E688u: goto L_1B1E688; case 0x1B1E68Cu: goto L_1B1E68C; case 0x1B1E690u: goto L_1B1E690; case 0x1B1E6AAu: goto L_1B1E6AA; case 0x1B1E6B1u: goto L_1B1E6B1; case 0x1B1E6B8u: goto L_1B1E6B8; case 0x1B1E6C0u: goto L_1B1E6C0; case 0x1B1E6D1u: goto L_1B1E6D1; case 0x1B1E6D8u: goto L_1B1E6D8; case 0x1B1E70Fu: goto L_1B1E70F; case 0x1B1E716u: goto L_1B1E716; case 0x1B1E71Du: goto L_1B1E71D; case 0x1B1E745u: goto L_1B1E745; case 0x1B1E74Au: goto L_1B1E74A; case 0x1B1E759u: goto L_1B1E759; case 0x1B1E767u: goto L_1B1E767; case 0x1B1E76Au: goto L_1B1E76A; case 0x1B1E77Cu: goto L_1B1E77C; case 0x1B1E785u: goto L_1B1E785; case 0x1B1E791u: goto L_1B1E791; case 0x1B1E796u: goto L_1B1E796; case 0x1B1E7A1u: goto L_1B1E7A1; case 0x1B1E7B6u: goto L_1B1E7B6; case 0x1B1E7C0u: goto L_1B1E7C0; case 0x1B1E7CBu: goto L_1B1E7CB; case 0x1B1E7D4u: goto L_1B1E7D4; case 0x1B1E7ECu: goto L_1B1E7EC; case 0x1B1E7F0u: goto L_1B1E7F0; case 0x1B1E7F4u: goto L_1B1E7F4; case 0x1B1E80Eu: goto L_1B1E80E; case 0x1B1E815u: goto L_1B1E815; case 0x1B1E81Cu: goto L_1B1E81C; case 0x1B1E824u: goto L_1B1E824; case 0x1B1E835u: goto L_1B1E835; case 0x1B1E83Cu: goto L_1B1E83C; case 0x1B1E867u: goto L_1B1E867; case 0x1B1E870u: goto L_1B1E870; case 0x1B1E879u: goto L_1B1E879; case 0x1B1E8A1u: goto L_1B1E8A1; case 0x1B1E8A6u: goto L_1B1E8A6; case 0x1B1E8B5u: goto L_1B1E8B5; case 0x1B1E8C3u: goto L_1B1E8C3; case 0x1B1E8C6u: goto L_1B1E8C6; case 0x1B1E8D8u: goto L_1B1E8D8; case 0x1B1E8E1u: goto L_1B1E8E1; case 0x1B1E8EDu: goto L_1B1E8ED; case 0x1B1E8FEu: goto L_1B1E8FE; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B1E930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1E930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C064B0u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1B1E970;
    goto L_1B1E945;
L_1B1E945:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B991D8u)));
    TS32((uint32_t)(0x1C064B0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C064B0u)) | ebx), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9D80Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99174u)); esp -= 4; M32(esp) = 0x1B1E95Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1B988C0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C064ACu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B1E96Du; SPILL(); f_1B833AE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B1E970:
    eax = (uint32_t)(TL32((uint32_t)(0x1C064ACu)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ebx, &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1B1E98D;
    goto L_1B1E97D;
L_1B1E97D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1C0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1E98Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B1E98D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B1E9A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + edi*8)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x1BCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B1E9D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B1E9E4;
    goto L_1B1E9DD;
L_1B1E9DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B1E9E4:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B1E9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1E9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x12Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFF8Cu)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1F301;
    goto L_1B1EA5F;
L_1B1EA5F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(ecx);
L_1B1EA86:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x48u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)TL32((uint32_t)(ecx)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(esi + 0x40u)), &f));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF8Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1F2D0;
    goto L_1B1EAAD;
L_1B1EAAD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED8u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF90u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(eax);
L_1B1EB12:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4Bu)) & (uint8_t)0x2u), &f);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    if (f.zf) goto L_1B1EC4C;
    goto L_1B1EB4F;
L_1B1EB4F:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1EB5Eu; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF20u)));
    M16((uint32_t)(ebp + 0xFFFFFF54u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1EB73u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF40u)));
    M16((uint32_t)(ebp + 0xFFFFFF56u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1EB88u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    M16((uint32_t)(ebp + 0xFFFFFF58u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1EB9Du; SPILL(); f_1B1C950(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    M16((uint32_t)(ebp + 0xFFFFFF5Au)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x54u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    TS16((uint32_t)(eax), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF56u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x58u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFF4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFF4u)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x5Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFF4u));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFF4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFF4u)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Au)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x60u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFF4u));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFF4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    TS16((uint32_t)(eax), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax)) | ((uint16_t)edx)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1EC44u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B1ECE5;
L_1B1EC4C:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x54u))), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF20u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x5Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)) | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF3Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1ECE2u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1ECE5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4Bu)) & (uint8_t)0x2u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = c->xmm[0].u[0];
    if (f.zf) goto L_1B1EE3E;
    goto L_1B1ED41;
L_1B1ED41:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1ED50u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    M16((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1ED65u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF24u)));
    M16((uint32_t)(ebp + 0xFFFFFF6Eu)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1ED7Au; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    M16((uint32_t)(ebp + 0xFFFFFF70u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1ED8Fu; SPILL(); f_1B1C950(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M16((uint32_t)(ebp + 0xFFFFFF72u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFECu));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x54u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    TS16((uint32_t)(eax), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Eu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x58u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFECu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFECu)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x5Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFECu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFECu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFECu)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF72u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x60u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFECu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFECu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    TS16((uint32_t)(eax), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax)) | ((uint16_t)edx)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1EE36u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B1EED7;
L_1B1EE3E:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x54u))), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF2Cu))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFACu)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x5Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFACu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFACu)) | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF1Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFACu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFACu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1EED4u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1EED7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4Bu)) & (uint8_t)0x2u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = c->xmm[0].u[0];
    if (f.zf) goto L_1B1F022;
    goto L_1B1EF23;
L_1B1EF23:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1EF32u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1EF47u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF04u)));
    M16((uint32_t)(ebp + 0xFFFFFF62u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1EF5Cu; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEFCu)));
    M16((uint32_t)(ebp + 0xFFFFFF64u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1EF71u; SPILL(); f_1B1C950(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x54u))), &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    M16((uint32_t)(ebp + 0xFFFFFF66u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF62u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x58u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x5Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF66u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x60u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFDCu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    TS16((uint32_t)(eax), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax)) | ((uint16_t)edx)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1F01Au; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B1F0BB;
L_1B1F022:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x54u))), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF0Cu))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x5Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu)) | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFEFCu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1F0B8u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1F0BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4Bu)) & (uint8_t)0x2u), &f);
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[0].u[0];
    if (f.zf) goto L_1B1F20F;
    goto L_1B1F110;
L_1B1F110:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF00u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1F11Fu; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF10u)));
    M16((uint32_t)(ebp + 0xFFFFFF48u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1F134u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF38u)));
    M16((uint32_t)(ebp + 0xFFFFFF4Au)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1F149u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF44u)));
    M16((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1F15Eu; SPILL(); f_1B1C950(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x54u))), &f));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    M16((uint32_t)(ebp + 0xFFFFFF4Eu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Au)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x58u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x5Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Eu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x60u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFE4u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    TS16((uint32_t)(eax), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax)) | ((uint16_t)edx)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1F207u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B1F2A8;
L_1B1F20F:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x54u))), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF10u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x5Cu))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu)) | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF44u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1F2A5u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1F2A8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    eax = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF98u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF94u)), eax, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF30u)), &f));
    if (!f.zf) goto L_1B1EB12;
    goto L_1B1F2CA;
L_1B1F2CA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
L_1B1F2D0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF7Cu)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF80u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF78u)), ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B1EA86;
    goto L_1B1F301;
L_1B1F301:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B1F30Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_1B1F320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B1F320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x17Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4Bu)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)(eax);
    if (f.zf) goto L_1B2000F;
    goto L_1B1F3A0;
L_1B1F3A0:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B20A3F;
    goto L_1B1F3B4;
L_1B1F3B4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    c->xmm[5].u[0] = M32((uint32_t)(0x1B9AA00u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(ecx);
    goto L_1B1F3FC;
L_1B1F3F0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
L_1B1F3FC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF7Cu)), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x48u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(edi)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x40u)), &f));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B1FFCE;
    goto L_1B1F423;
L_1B1F423:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(ecx);
L_1B1F460:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x8u)));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ecx);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF68u));
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF50u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(edx);
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF58u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[0].u[0];
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF50u)), (uint32_t)0x0u, &f);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[2].u[0];
    if (f.zf) goto L_1B1F58E;
    goto L_1B1F561;
L_1B1F561:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B1F58E;
    goto L_1B1F56A;
L_1B1F56A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF58u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B1F58E;
    goto L_1B1F573;
L_1B1F573:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
    goto L_1B1F5C8;
L_1B1F58E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[5] = c->xmm[3];
    c->xmm[4] = c->xmm[3];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1F5A9;
    goto L_1B1F5A0;
L_1B1F5A0:
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
L_1B1F5A9:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1F5BB;
    goto L_1B1F5B2;
L_1B1F5B2:
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
L_1B1F5BB:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B1F5CC;
    goto L_1B1F5C4;
L_1B1F5C4:
    c->xmm[3].u[0] = M32((uint32_t)(ecx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1B1F5C8:
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[2].f[0];
L_1B1F5CC:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFFEC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[0].u[0];
    MF32((uint32_t)(ebp + 0xFFFFFEC8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF70u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF68u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF74u));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF6Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[3].u[0];
    esp -= 4; M32(esp) = 0x1B1F68Du; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEC4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    edi = (edi & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F69Eu; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEC8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F6AFu; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF40u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F6C4u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF44u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F6D9u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF48u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFEAAu)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F6EEu; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF64u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFEACu)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F703u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF68u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F718u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFEB2u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F72Du; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF70u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F742u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF74u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F757u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF78u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFEBAu)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B1F76Cu; SPILL(); f_1B2F6D0(c); RELOAD();
    M16((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4Bu)) & (uint8_t)0x2u), &f);
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9D82Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(((uint16_t)edi));
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEA4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(((uint16_t)ebx));
    c->xmm[0].f[0] = (float)(int32_t)edx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[0].u[0];
    edx = (uint32_t)(((uint16_t)eax));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = c->xmm[0].u[0];
    if (f.zf) goto L_1B1F8E9;
    goto L_1B1F7F4;
L_1B1F7F4:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1F803u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF30u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1F814u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF34u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1F825u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEE4u)));
    M16((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1F83Au; SPILL(); f_1B1C950(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    M16((uint32_t)(ebp + 0xFFFFFE9Eu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x54u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)edi)), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu));
    edx = (uint32_t)(ecx);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)ebx)), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFE9Cu))), &f));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x60u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFE9Eu))), &f));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1F8E1u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B1F984;
L_1B1F8E9:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + edx*4 + 0xFFFFFF9Cu));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF38u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x58u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)) | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF34u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x60u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF9Cu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1F981u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1F984:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEA8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9D82Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEAAu)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4Bu)) & (uint8_t)0x2u), &f);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEACu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = c->xmm[0].u[0];
    if (f.zf) goto L_1B1FAF4;
    goto L_1B1F9FD;
L_1B1F9FD:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FA0Cu; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEF8u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FA1Du; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEF0u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FA2Eu; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEE8u)));
    M16((uint32_t)(ebp + 0xFFFFFE88u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FA43u; SPILL(); f_1B1C950(c); RELOAD();
    M16((uint32_t)(ebp + 0xFFFFFE8Au)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x54u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)edi)), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u));
    edx = (uint32_t)(ecx);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)ebx)), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFE88u))), &f));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x60u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFE8Au))), &f));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1FAEAu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(logic32(0, &f));
    goto L_1B1FB8F;
L_1B1FAF4:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + edx*4 + 0xFFFFFF8Cu));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFEFCu))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x58u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF8Cu)) | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFEF0u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF8Cu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF8Cu)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x60u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF8Cu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFF8Cu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1FB8Cu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1FB8F:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEB0u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9D82Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEB2u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4Bu)) & (uint8_t)0x2u), &f);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEB4u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = c->xmm[0].u[0];
    if (f.zf) goto L_1B1FD05;
    goto L_1B1FC08;
L_1B1FC08:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFED0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FC17u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FC28u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFED8u)));
    M16((uint32_t)(ebp + 0xFFFFFF26u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FC3Du; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEECu)));
    M16((uint32_t)(ebp + 0xFFFFFF28u)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FC52u; SPILL(); f_1B1C950(c); RELOAD();
    M16((uint32_t)(ebp + 0xFFFFFF2Au)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x54u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)ebx)), &f));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x58u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFF26u))), &f));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFF28u))), &f));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x60u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFF2Au))), &f));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u)) | ((uint16_t)eax)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    edx = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1FCFDu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B1FD9E;
L_1B1FD05:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + edx*4 + 0xFFFFFFACu));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFED0u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x58u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFACu)) | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFED8u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFACu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFACu)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x60u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFACu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFACu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1FD9Bu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1FD9E:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEB8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9D82Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEBAu)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4Bu)) & (uint8_t)0x2u), &f);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFEBCu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)eax;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    if (f.zf) goto L_1B1FF0D;
    goto L_1B1FE17;
L_1B1FE17:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF00u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FE26u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF14u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FE37u; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF18u)));
    M16((uint32_t)(ebp + 0xFFFFFE8Eu)) = (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B1FE4Cu; SPILL(); f_1B1C950(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFE90u)) = (uint16_t)(((uint16_t)ebx));
    esp -= 4; M32(esp) = 0x1B1FE64u; SPILL(); f_1B1C950(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    M16((uint32_t)(ebp + 0xFFFFFE92u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + edx*2 + 0xFFFFFFECu));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x54u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edi)), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    TS16((uint32_t)(eax), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax)) | ((uint16_t)edx)), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Eu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x58u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFECu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFECu)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFECu));
    eax = (uint32_t)(ecx);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ebx)), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    M16((uint32_t)(ebp + eax*2 + 0xFFFFFFECu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFFECu)) | ((uint16_t)edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE92u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & TL16((uint32_t)(esi + 0x60u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFECu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*2 + 0xFFFFFFECu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    TS16((uint32_t)(eax), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(eax)) | ((uint16_t)edx)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1FF05u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1B1FFA6;
L_1B1FF0D:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF00u))), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x58u))), &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu)) | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF18u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu)) | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(esi + 0x60u))), &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFCCu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | edx), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B1FFA3u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B1FFA6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[5].u[0] = M32((uint32_t)(0x1B9AA00u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF84u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF88u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF80u)), &f));
    if (!f.zf) goto L_1B1F460;
    goto L_1B1FFCE;
L_1B1FFCE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF5Cu)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF4Cu)), ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B1F3F0;
    goto L_1B1FFFC;
L_1B1FFFC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1B20009u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_1B2000F:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B20A3F;
    goto L_1B20023;
L_1B20023:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    c->xmm[4].u[0] = M32((uint32_t)(0x1B9AA00u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(ecx);
    goto L_1B2006C;
L_1B20060:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
L_1B2006C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF60u)), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x48u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(edi)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x40u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B20A11;
    goto L_1B2009D;
L_1B2009D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(ecx);
    goto L_1B200E0;
L_1B200E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x8u)));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF40u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(ecx);
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF44u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)(edx);
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFF48u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[0].u[0];
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF40u)), (uint32_t)0x0u, &f);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[2].u[0];
    if (f.zf) goto L_1B20210;
    goto L_1B201E4;
L_1B201E4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF44u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B20210;
    goto L_1B201ED;
L_1B201ED:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B20210;
    goto L_1B201F6;
L_1B201F6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    c->xmm[5].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
    goto L_1B2024C;
L_1B20210:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[5] = c->xmm[7];
    c->xmm[4] = c->xmm[7];
    c->xmm[3] = c->xmm[7];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B20231;
    goto L_1B20228;
L_1B20228:
    c->xmm[5].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
L_1B20231:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B20243;
    goto L_1B2023A;
L_1B2023A:
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
L_1B20243:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B20254;
    goto L_1B2024C;
L_1B2024C:
    c->xmm[3].u[0] = M32((uint32_t)(edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[2].f[0];
L_1B20254:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(edi + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(edi + 0xFFFFFFFCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[0].u[0];
    MF32((uint32_t)(ebp + 0xFFFFFEC4u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(edi)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    MF32((uint32_t)(ebp + 0xFFFFFEC8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF70u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF68u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF74u));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF6Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[3].u[0];
    esp -= 4; M32(esp) = 0x1B20312u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEC4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B20323u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEC8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFBEu)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B20335u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF50u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B20347u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF54u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B20359u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF58u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B2036Bu; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF64u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B2037Du; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF68u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B2038Fu; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B203A1u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF70u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B203B3u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF74u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B203C5u; SPILL(); f_1B2F6D0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF78u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1B203D7u; SPILL(); f_1B2F6D0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9D828u));
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9D748u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M16((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint16_t)(((uint16_t)eax));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B20400;
    goto L_1B203F8;
L_1B203F8:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1B20403;
    goto L_1B20400;
L_1B20400:
    c->xmm[0] = c->xmm[1];
L_1B20403:
    edi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFBEu)));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    ecx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(((uint16_t)ebx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Au)));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B20569;
    goto L_1B20435;
L_1B20435:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B204C4;
    goto L_1B20443;
L_1B20443:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Cu)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Eu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B2046A;
    goto L_1B20466;
L_1B20466:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B2046E;
L_1B2046A:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B2046E:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFFF84u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x52u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B20569;
    goto L_1B2048A;
L_1B2048A:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B20A54u)); goto L_dispatch; }
L_1B20491:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_1B20569;
L_1B2049B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_1B20569;
L_1B204A6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B20569;
L_1B204BA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1B20569;
L_1B204C4:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B204CFu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF2Cu))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B204E7u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF4Cu))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B20509;
    goto L_1B20502;
L_1B20502:
    esp -= 4; M32(esp) = 0x1B20507u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B20510;
L_1B20509:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B20510u; SPILL(); f_1B82E60(c); RELOAD();
L_1B20510:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF84u))), &f));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B2052Du; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF24u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFF28u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B20558;
    goto L_1B20546;
L_1B20546:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B20569;
    goto L_1B2054B;
L_1B2054B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
    goto L_1B20564;
L_1B20558:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B20564:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
L_1B20569:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), eax, &f)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC6u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Au)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B206B1;
    goto L_1B2058F;
L_1B2058F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B2061E;
    goto L_1B2059D;
L_1B2059D:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF80u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Eu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF88u))), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B205C4;
    goto L_1B205C0;
L_1B205C0:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B205C8;
L_1B205C4:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B205C8:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFFF84u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x52u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B206B1;
    goto L_1B205E4;
L_1B205E4:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B20A64u)); goto L_dispatch; }
L_1B205EB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B206B1;
L_1B205F5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B206B1;
L_1B20600:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B206B1;
L_1B20614:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B206B1;
L_1B2061E:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B20629u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF80u))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B2063Eu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF88u))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B2065D;
    goto L_1B20656;
L_1B20656:
    esp -= 4; M32(esp) = 0x1B2065Bu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B20664;
L_1B2065D:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B20664u; SPILL(); f_1B82E60(c); RELOAD();
L_1B20664:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF84u))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B2067Bu; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFECu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B206A0;
    goto L_1B2068E;
L_1B2068E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B206B1;
    goto L_1B20693;
L_1B20693:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    goto L_1B206AC;
L_1B206A0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B206AC:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
L_1B206B1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFCEu)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), edx, &f)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Au)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B207F9;
    goto L_1B206D7;
L_1B206D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B20766;
    goto L_1B206E5;
L_1B206E5:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF80u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Eu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF88u))), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B2070C;
    goto L_1B20708;
L_1B20708:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B20710;
L_1B2070C:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B20710:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFFF84u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x52u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B207F9;
    goto L_1B2072C;
L_1B2072C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B20A74u)); goto L_dispatch; }
L_1B20733:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B207F9;
L_1B2073D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B207F9;
L_1B20748:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B207F9;
L_1B2075C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B207F9;
L_1B20766:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B20771u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF80u))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B20786u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF88u))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B207A5;
    goto L_1B2079E;
L_1B2079E:
    esp -= 4; M32(esp) = 0x1B207A3u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B207AC;
L_1B207A5:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B207ACu; SPILL(); f_1B82E60(c); RELOAD();
L_1B207AC:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF84u))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B207C3u; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFE4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFE8u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B207E8;
    goto L_1B207D6;
L_1B207D6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B207F9;
    goto L_1B207DB;
L_1B207DB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    goto L_1B207F4;
L_1B207E8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B207F4:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
L_1B207F9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), edx, &f)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x4Au)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B20941;
    goto L_1B2081F;
L_1B2081F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B208AE;
    goto L_1B2082D;
L_1B2082D:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF80u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x4Eu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFF88u))), &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B20854;
    goto L_1B20850;
L_1B20850:
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B20858;
L_1B20854:
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B20858:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFFF84u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x52u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B20941;
    goto L_1B20874;
L_1B20874:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B20A84u)); goto L_dispatch; }
L_1B2087B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B20941;
L_1B20885:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B20941;
L_1B20890:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B20941;
L_1B208A4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B20941;
L_1B208AE:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B208B9u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x4Eu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF80u))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B208CEu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x50u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF88u))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    if ((f.zf || f.sf != f.of)) goto L_1B208ED;
    goto L_1B208E6;
L_1B208E6:
    esp -= 4; M32(esp) = 0x1B208EBu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B208F4;
L_1B208ED:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B208F4u; SPILL(); f_1B82E60(c); RELOAD();
L_1B208F4:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(esi + 0x52u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFF84u))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B2090Bu; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x4Au)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B20930;
    goto L_1B2091E;
L_1B2091E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B20941;
    goto L_1B20923;
L_1B20923:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    goto L_1B2093C;
L_1B20930:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B2093C:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
L_1B20941:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B209D3;
    goto L_1B2094F;
L_1B2094F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF60u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x198u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(edx + 0x18u)), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF5Cu)), &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFF14u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFF2Cu));
    M32((uint32_t)(edi + ecx*4)) = c->xmm[0].u[0];
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x19Cu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(edx + 0x1Cu)), &f));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFF4Cu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    M32((uint32_t)(edi + ecx*4)) = c->xmm[1].u[0];
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x1A0u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(edx + 0x20u)), &f));
    c->xmm[3].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFF84u));
    M32((uint32_t)(edi + ecx*4)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x1A4u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(edx + 0x24u)), &f));
    M32((uint32_t)(edi + ecx*4)) = c->xmm[3].u[0];
L_1B209D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x44u)), edx, &f)));
    c->xmm[4].u[0] = M32((uint32_t)(0x1B9AA00u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF7Cu)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF34u)), ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B200E0;
    goto L_1B20A11;
L_1B20A11:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF30u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF38u)), ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1B20060;
    goto L_1B20A3F;
L_1B20A3F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B20A4Cu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B1F320u: goto L_1B1F320; case 0x1B1F3A0u: goto L_1B1F3A0; case 0x1B1F3B4u: goto L_1B1F3B4; case 0x1B1F3F0u: goto L_1B1F3F0; case 0x1B1F3FCu: goto L_1B1F3FC; case 0x1B1F423u: goto L_1B1F423; case 0x1B1F460u: goto L_1B1F460; case 0x1B1F561u: goto L_1B1F561; case 0x1B1F56Au: goto L_1B1F56A; case 0x1B1F573u: goto L_1B1F573; case 0x1B1F58Eu: goto L_1B1F58E; case 0x1B1F5A0u: goto L_1B1F5A0; case 0x1B1F5A9u: goto L_1B1F5A9; case 0x1B1F5B2u: goto L_1B1F5B2; case 0x1B1F5BBu: goto L_1B1F5BB; case 0x1B1F5C4u: goto L_1B1F5C4; case 0x1B1F5C8u: goto L_1B1F5C8; case 0x1B1F5CCu: goto L_1B1F5CC; case 0x1B1F7F4u: goto L_1B1F7F4; case 0x1B1F8E9u: goto L_1B1F8E9; case 0x1B1F984u: goto L_1B1F984; case 0x1B1F9FDu: goto L_1B1F9FD; case 0x1B1FAF4u: goto L_1B1FAF4; case 0x1B1FB8Fu: goto L_1B1FB8F; case 0x1B1FC08u: goto L_1B1FC08; case 0x1B1FD05u: goto L_1B1FD05; case 0x1B1FD9Eu: goto L_1B1FD9E; case 0x1B1FE17u: goto L_1B1FE17; case 0x1B1FF0Du: goto L_1B1FF0D; case 0x1B1FFA6u: goto L_1B1FFA6; case 0x1B1FFCEu: goto L_1B1FFCE; case 0x1B1FFFCu: goto L_1B1FFFC; case 0x1B2000Fu: goto L_1B2000F; case 0x1B20023u: goto L_1B20023; case 0x1B20060u: goto L_1B20060; case 0x1B2006Cu: goto L_1B2006C; case 0x1B2009Du: goto L_1B2009D; case 0x1B200E0u: goto L_1B200E0; case 0x1B201E4u: goto L_1B201E4; case 0x1B201EDu: goto L_1B201ED; case 0x1B201F6u: goto L_1B201F6; case 0x1B20210u: goto L_1B20210; case 0x1B20228u: goto L_1B20228; case 0x1B20231u: goto L_1B20231; case 0x1B2023Au: goto L_1B2023A; case 0x1B20243u: goto L_1B20243; case 0x1B2024Cu: goto L_1B2024C; case 0x1B20254u: goto L_1B20254; case 0x1B203F8u: goto L_1B203F8; case 0x1B20400u: goto L_1B20400; case 0x1B20403u: goto L_1B20403; case 0x1B20435u: goto L_1B20435; case 0x1B20443u: goto L_1B20443; case 0x1B20466u: goto L_1B20466; case 0x1B2046Au: goto L_1B2046A; case 0x1B2046Eu: goto L_1B2046E; case 0x1B2048Au: goto L_1B2048A; case 0x1B20491u: goto L_1B20491; case 0x1B2049Bu: goto L_1B2049B; case 0x1B204A6u: goto L_1B204A6; case 0x1B204BAu: goto L_1B204BA; case 0x1B204C4u: goto L_1B204C4; case 0x1B20502u: goto L_1B20502; case 0x1B20509u: goto L_1B20509; case 0x1B20510u: goto L_1B20510; case 0x1B20546u: goto L_1B20546; case 0x1B2054Bu: goto L_1B2054B; case 0x1B20558u: goto L_1B20558; case 0x1B20564u: goto L_1B20564; case 0x1B20569u: goto L_1B20569; case 0x1B2058Fu: goto L_1B2058F; case 0x1B2059Du: goto L_1B2059D; case 0x1B205C0u: goto L_1B205C0; case 0x1B205C4u: goto L_1B205C4; case 0x1B205C8u: goto L_1B205C8; case 0x1B205E4u: goto L_1B205E4; case 0x1B205EBu: goto L_1B205EB; case 0x1B205F5u: goto L_1B205F5; case 0x1B20600u: goto L_1B20600; case 0x1B20614u: goto L_1B20614; case 0x1B2061Eu: goto L_1B2061E; case 0x1B20656u: goto L_1B20656; case 0x1B2065Du: goto L_1B2065D; case 0x1B20664u: goto L_1B20664; case 0x1B2068Eu: goto L_1B2068E; case 0x1B20693u: goto L_1B20693; case 0x1B206A0u: goto L_1B206A0; case 0x1B206ACu: goto L_1B206AC; case 0x1B206B1u: goto L_1B206B1; case 0x1B206D7u: goto L_1B206D7; case 0x1B206E5u: goto L_1B206E5; case 0x1B20708u: goto L_1B20708; case 0x1B2070Cu: goto L_1B2070C; case 0x1B20710u: goto L_1B20710; case 0x1B2072Cu: goto L_1B2072C; case 0x1B20733u: goto L_1B20733; case 0x1B2073Du: goto L_1B2073D; case 0x1B20748u: goto L_1B20748; case 0x1B2075Cu: goto L_1B2075C; case 0x1B20766u: goto L_1B20766; case 0x1B2079Eu: goto L_1B2079E; case 0x1B207A5u: goto L_1B207A5; case 0x1B207ACu: goto L_1B207AC; case 0x1B207D6u: goto L_1B207D6; case 0x1B207DBu: goto L_1B207DB; case 0x1B207E8u: goto L_1B207E8; case 0x1B207F4u: goto L_1B207F4; case 0x1B207F9u: goto L_1B207F9; case 0x1B2081Fu: goto L_1B2081F; case 0x1B2082Du: goto L_1B2082D; case 0x1B20850u: goto L_1B20850; case 0x1B20854u: goto L_1B20854; case 0x1B20858u: goto L_1B20858; case 0x1B20874u: goto L_1B20874; case 0x1B2087Bu: goto L_1B2087B; case 0x1B20885u: goto L_1B20885; case 0x1B20890u: goto L_1B20890; case 0x1B208A4u: goto L_1B208A4; case 0x1B208AEu: goto L_1B208AE; case 0x1B208E6u: goto L_1B208E6; case 0x1B208EDu: goto L_1B208ED; case 0x1B208F4u: goto L_1B208F4; case 0x1B2091Eu: goto L_1B2091E; case 0x1B20923u: goto L_1B20923; case 0x1B20930u: goto L_1B20930; case 0x1B2093Cu: goto L_1B2093C; case 0x1B20941u: goto L_1B20941; case 0x1B2094Fu: goto L_1B2094F; case 0x1B209D3u: goto L_1B209D3; case 0x1B20A11u: goto L_1B20A11; case 0x1B20A3Fu: goto L_1B20A3F; default: SPILL(); rt_call(c, jt_); return; }
}

