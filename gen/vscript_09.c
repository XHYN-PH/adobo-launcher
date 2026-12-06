#include "funcs_vscript.h"
#include "lift_prelude.h"
#include "guest_jmpbuf.h"
static __thread Xmm g_ymm_hi[8];

void f_F4FE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4FE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_F4FEE2;
    goto L_F4FE9F;
L_F4FE9F:
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_F4FEC9;
    goto L_F4FEA8;
L_F4FEA8:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_F4FF45;
    goto L_F4FEB0;
L_F4FEB0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4FEC7u; SPILL(); f_F676E0(c); RELOAD();
    goto L_F4FEFE;
L_F4FEC9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4FEE0u; SPILL(); f_F676E0(c); RELOAD();
    goto L_F4FEFE;
L_F4FEE2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF4FEF9u; SPILL(); f_F676E0(c); RELOAD();
    ebx = (uint32_t)((uint32_t)0x1u);
L_F4FEFE:
    edi = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FF37;
    goto L_F4FF2B;
L_F4FF2B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4FF37;
    goto L_F4FF30;
L_F4FF30:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4FF37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FF37:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F4FF45;
    goto L_F4FF3C;
L_F4FF3C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4FF45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FF45:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F4FF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F4FF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f));
    if (f.zf) goto L_F4FF7B;
    goto L_F4FF78;
L_F4FF78:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F4FF7B:
    (void)sub32(ecx, (uint32_t)0x8001000u, &f);
    if (!f.zf) goto L_F50149;
    goto L_F4FF87;
L_F4FF87:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(edi + 0x30u)), &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FFC3;
    goto L_F4FFBD;
L_F4FFBD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F4FFC3:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0xCu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F4FFD9;
    goto L_F4FFCD;
L_F4FFCD:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F4FFD9;
    goto L_F4FFD2;
L_F4FFD2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF4FFD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F4FFD9:
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5005C;
    goto L_F4FFE9;
L_F4FFE9:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F4FFFB;
    goto L_F4FFF0;
L_F4FFF0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    goto L_F50003;
L_F4FFFB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
L_F50003:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50032;
    goto L_F5002D;
L_F5002D:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F50032:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50048;
    goto L_F5003C;
L_F5003C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50048;
    goto L_F50041;
L_F50041:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50048u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50048:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_F4FFE9;
    goto L_F5005C;
L_F5005C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF50069u; SPILL(); f_F4B0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F50114;
    goto L_F50074;
L_F50074:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F500AA;
    goto L_F500A5;
L_F500A5:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F500AA:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F500C3;
    goto L_F500B2;
L_F500B2:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F500C6;
    goto L_F500BA;
L_F500BA:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF500C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F500C6;
L_F500C3:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_F500C6:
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
    if (f.zf) goto L_F500FA;
    goto L_F500EE;
L_F500EE:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F500FA;
    goto L_F500F3;
L_F500F3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF500FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F500FA:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F50108;
    goto L_F500FF;
L_F500FF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50108u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50108:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F50114:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50133;
    goto L_F5012D;
L_F5012D:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F50133:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5018B;
    goto L_F5013B;
L_F5013B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5018B;
    goto L_F50140;
L_F50140:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50147u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F5018B;
L_F50149:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF50160u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50187;
    goto L_F5017B;
L_F5017B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50187;
    goto L_F50180;
L_F50180:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50187u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50187:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F50199;
    goto L_F5018B;
L_F5018B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F50199;
    goto L_F50190;
L_F50190:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50199u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50199:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F501B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F501B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    if (f.zf) goto L_F501DA;
    goto L_F501D7;
L_F501D7:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F501DA:
    (void)sub32(ecx, (uint32_t)0x8001000u, &f);
    if (!f.zf) goto L_F503BE;
    goto L_F501E6;
L_F501E6:
    (void)sub32(TL32((uint32_t)(edi + 0xA0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F50245;
    goto L_F501EF;
L_F501EF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x6Cu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_F50222;
    goto L_F501FC;
L_F501FC:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_F50245;
    goto L_F501FF;
L_F501FF:
    ecx = (uint32_t)((uint32_t)0xF8DDA0u);
    esp -= 4; M32(esp) = 0xF50209u; SPILL(); f_F4B070(c); RELOAD();
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    esi = (uint32_t)(eax);
    if (!f.zf) goto L_F5023C;
    goto L_F50210;
L_F50210:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50219u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F50222:
    ecx = (uint32_t)((uint32_t)0xF8DD84u);
    esp -= 4; M32(esp) = 0xF5022Cu; SPILL(); f_F4B070(c); RELOAD();
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    esi = (uint32_t)(eax);
    if (!f.zf) goto L_F5023C;
    goto L_F50233;
L_F50233:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5023Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5023C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F50245:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F502AB;
    goto L_F5025F;
L_F5025F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50295;
    goto L_F50290;
L_F50290:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F50295:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F502AB;
    goto L_F5029F;
L_F5029F:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F502AB;
    goto L_F502A4;
L_F502A4:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF502ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F502AB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF502B7u; SPILL(); f_F4B1C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F5037D;
    goto L_F502C2;
L_F502C2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F502F8;
    goto L_F502F3;
L_F502F3:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F502F8:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50311;
    goto L_F50300;
L_F50300:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F50314;
    goto L_F50308;
L_F50308:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5030Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F50314;
L_F50311:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_F50314:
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
    if (f.zf) goto L_F50348;
    goto L_F5033C;
L_F5033C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F50348;
    goto L_F50341;
L_F50341:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50348u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50348:
    (void)sub32(TL32((uint32_t)(edi + 0xA0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F50363;
    goto L_F50351;
L_F50351:
    (void)sub32(TL32((uint32_t)(edi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F50363;
    goto L_F50357;
L_F50357:
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF50363u; SPILL(); f_F4A490(c); RELOAD();
L_F50363:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F50371;
    goto L_F50368;
L_F50368:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50371u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50371:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5037D:
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF50389u; SPILL(); f_F4A490(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F503A8;
    goto L_F503A2;
L_F503A2:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F503A8:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50400;
    goto L_F503B0;
L_F503B0:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50400;
    goto L_F503B5;
L_F503B5:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF503BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F50400;
L_F503BE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF503D5u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F503FC;
    goto L_F503F0;
L_F503F0:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F503FC;
    goto L_F503F5;
L_F503F5:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF503FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F503FC:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F5040E;
    goto L_F50400;
L_F50400:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F5040E;
    goto L_F50405;
L_F50405:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5040Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5040E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F50420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0xA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F50441;
    goto L_F5043A;
L_F5043A:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_F5044B;
L_F50441:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x6Cu)), edx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(edx);
L_F5044B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_F504CC;
    goto L_F50450;
L_F50450:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F504B3;
    goto L_F50453;
L_F50453:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F5049A;
    goto L_F50456;
L_F50456:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DDC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5046Du; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50494;
    goto L_F50488;
L_F50488:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50494;
    goto L_F5048D;
L_F5048D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50494u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50494:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5049A:
    ecx = (uint32_t)((uint32_t)0xF8DD58u);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF504A8u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F504B3:
    ecx = (uint32_t)((uint32_t)0xF8DD64u);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF504C1u; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F504CC:
    ecx = (uint32_t)((uint32_t)0xF8DDC0u);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF504DAu; SPILL(); f_F49000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F504F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F504F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    if (f.zf) goto L_F5051A;
    goto L_F50517;
L_F50517:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F5051A:
    (void)sub32(ecx, (uint32_t)0x8001000u, &f);
    if (!f.zf) goto L_F50629;
    goto L_F50526;
L_F50526:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(edi + 0x30u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4000000u), &f);
    if (f.zf) goto L_F5055A;
    goto L_F50546;
L_F50546:
    (void)sub32(ecx, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F50555;
    goto L_F5054E;
L_F5054E:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0x4u)))));
    goto L_F5055E;
L_F50555:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F5055E;
L_F5055A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_F5055E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF50564u; SPILL(); f_F4C6C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F50593;
    goto L_F5056F;
L_F5056F:
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF50578u; SPILL(); f_F4A490(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x40u)), (uint32_t)0x8000010u, &f);
    if (!f.zf) goto L_F50589;
    goto L_F50581;
L_F50581:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    goto L_F5058E;
L_F50589:
    ecx = (uint32_t)((uint32_t)0xF8DDDCu);
L_F5058E:
    esp -= 4; M32(esp) = 0xF50593u; SPILL(); f_F4B070(c); RELOAD();
L_F50593:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F50609;
    goto L_F5059A;
L_F5059A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F505D0;
    goto L_F505CB;
L_F505CB:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F505D0:
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F505E4;
    goto L_F505D8;
L_F505D8:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F505E4;
    goto L_F505DD;
L_F505DD:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF505E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F505E4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF505EFu; SPILL(); f_F4A490(c); RELOAD();
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F505FD;
    goto L_F505F4;
L_F505F4:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF505FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F505FD:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F50609:
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF50612u; SPILL(); f_F4A490(c); RELOAD();
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F50620;
    goto L_F50617;
L_F50617:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50620u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50620:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F50629:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DD74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF50640u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50667;
    goto L_F5065B;
L_F5065B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50667;
    goto L_F50660;
L_F50660:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50667u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50667:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F50679;
    goto L_F5066B;
L_F5066B:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F50679;
    goto L_F50670;
L_F50670:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50679u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50679:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F50690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF5069Bu; SPILL(); f_F4B600(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F506B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F506B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF506BBu; SPILL(); f_F4B3E0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F506D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F506D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF506DBu; SPILL(); f_F4B9A0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F506F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F506F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF506FBu; SPILL(); f_F4B7D0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F50710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x30u)), &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_F5079F;
    goto L_F5072B;
L_F5072B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*8 + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F50753;
    goto L_F50739;
L_F50739:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F50753;
    goto L_F50740;
L_F50740:
    c->xmm[0].u[0] = M32((uint32_t)(edx + edi*8 + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F50759;
    goto L_F50753;
L_F50753:
    (void)sub32(TL32((uint32_t)(edx + edi*8 + 0xFFFFFFFCu)), ebx, &f);
    if (!f.zf) goto L_F5075D;
    goto L_F50759;
L_F50759:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_F5075F;
L_F5075D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_F5075F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    edi = (uint32_t)((uint32_t)(edx + eax*8 + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    TS32((uint32_t)(edx + eax*8), (uint32_t)((uint32_t)0x1000001u));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F507D2;
    goto L_F5078F;
L_F5078F:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F507D2;
    goto L_F50794;
L_F50794:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5079Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F507D2;
L_F5079F:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_F507D2;
    goto L_F507A4;
L_F507A4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + edi*8));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F507D2;
    goto L_F507C6;
L_F507C6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F507D2;
    goto L_F507CB;
L_F507CB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF507D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F507D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF507DBu; SPILL(); f_F4A880(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F507F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F507F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x30u)), &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_F5087F;
    goto L_F5080B;
L_F5080B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*8 + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F50833;
    goto L_F50819;
L_F50819:
    (void)sub32(eax, (uint32_t)0x5000004u, &f);
    if (!f.zf) goto L_F50833;
    goto L_F50820;
L_F50820:
    c->xmm[0].u[0] = M32((uint32_t)(edx + edi*8 + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0xF8F1E0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_F50839;
    goto L_F50833;
L_F50833:
    (void)sub32(TL32((uint32_t)(edx + edi*8 + 0xFFFFFFFCu)), ebx, &f);
    if (!f.zf) goto L_F5083D;
    goto L_F50839;
L_F50839:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_F5083F;
L_F5083D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_F5083F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax*8 + 0x4u)));
    edi = (uint32_t)((uint32_t)(edx + eax*8 + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*8)));
    TS32((uint32_t)(edx + eax*8), (uint32_t)((uint32_t)0x1000001u));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F508B2;
    goto L_F5086F;
L_F5086F:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F508B2;
    goto L_F50874;
L_F50874:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5087Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F508B2;
L_F5087F:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf == f.of)) goto L_F508B2;
    goto L_F50884;
L_F50884:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + edi*8));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F508B2;
    goto L_F508A6;
L_F508A6:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F508B2;
    goto L_F508AB;
L_F508AB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF508B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F508B2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF508BBu; SPILL(); f_F4A930(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F508D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F508D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0xF508E0u; SPILL(); f_F4B8D0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F508F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F508F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF508FBu; SPILL(); f_F4BB70(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F50910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50910:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(eax + 0xD8u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F50930;
    goto L_F50920;
L_F50920:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS8((uint32_t)(eax + 0xD8u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F50920;
    goto L_F50930;
L_F50930:
    esp += 4; SPILL(); return;
}

void f_F50940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50940:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F5095B;
    goto L_F5094D;
L_F5094D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50958u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F5095B:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50965u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50975u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F50980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50980:
    eax = (uint32_t)((uint32_t)0x8004000u);
    esp += 4; SPILL(); return;
}

void f_F50990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50990:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F509A8;
    goto L_F5099D;
L_F5099D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF509A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F509A8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F509C7;
    goto L_F509AD;
L_F509AD:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF509B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF509C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F509C7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F509D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F509D0:
    eax = (uint32_t)((uint32_t)0xA008000u);
    esp += 4; SPILL(); return;
}

void f_F509E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F509E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xF8DDF0u));
    edx = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(edi + 0x38u));
    esi = (uint32_t)((uint32_t)0x11u);
L_F50A15:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_F50A15;
    goto L_F50A24;
L_F50A24:
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xD8u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_F50B00;
    goto L_F50A61;
L_F50A61:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xDCu)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xE0u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF50A83u; SPILL(); f_F51790(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF50A90u; SPILL(); f_F51790(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebx + 0x38u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)((uint32_t)(edi + 0x3Cu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
L_F50AA7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + esi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50AC8;
    goto L_F50AC3;
L_F50AC3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F50AC8:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50AE0;
    goto L_F50AD1;
L_F50AD1:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50AE0;
    goto L_F50AD6;
L_F50AD6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50ADDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_F50AE0:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_F50AA7;
    goto L_F50AEC;
L_F50AEC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF50AFBu; SPILL(); f_F67D20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_F50B64;
L_F50B00:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50B11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_F50B5C;
    goto L_F50B19;
L_F50B19:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0xF8EC94u));
    esp -= 4; M32(esp) = 0xF50B2Eu; SPILL(); f_F67BB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_F50B52;
    goto L_F50B4F;
L_F50B4F:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ebx));
L_F50B52:
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    goto L_F50B5F;
L_F50B5C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F50B5F:
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
L_F50B64:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F50B85;
    goto L_F50B82;
L_F50B82:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
L_F50B85:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F50BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF50BABu; SPILL(); f_F50D70(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F50BC0;
    goto L_F50BB1;
L_F50BB1:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50BC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50BC0:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F50BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x1000001u);
    TS32((uint32_t)(ebx + 0xC8u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0xCCu), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50C10;
    goto L_F50C04;
L_F50C04:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50C10;
    goto L_F50C09;
L_F50C09:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50C10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50C10:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF50C28u; SPILL(); f_F51920(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x8000000u);
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & edi), &f);
    if (f.zf) goto L_F50C43;
    goto L_F50C33;
L_F50C33:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50C43;
    goto L_F50C3C;
L_F50C3C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50C43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50C43:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & edi), &f);
    if (f.zf) goto L_F50C59;
    goto L_F50C49;
L_F50C49:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50C59;
    goto L_F50C52;
L_F50C52:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50C59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50C59:
    eax = (uint32_t)((uint32_t)0x1000001u);
    edi = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF50C76u; SPILL(); f_F51920(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x8000000u);
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & esi), &f);
    if (f.zf) goto L_F50C91;
    goto L_F50C81;
L_F50C81:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50C91;
    goto L_F50C8A;
L_F50C8A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50C91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50C91:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & esi), &f);
    if (f.zf) goto L_F50CA7;
    goto L_F50C97;
L_F50C97:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50CA7;
    goto L_F50CA0;
L_F50CA0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50CA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50CA7:
    esi = (uint32_t)((uint32_t)(ebx + 0x38u));
    edi = (uint32_t)((uint32_t)0x12u);
L_F50CB0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50CD5;
    goto L_F50CC9;
L_F50CC9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50CD5;
    goto L_F50CCE;
L_F50CCE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50CD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50CD5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_F50CB0;
    goto L_F50CDB;
L_F50CDB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F50CFB;
    goto L_F50CE2;
L_F50CE2:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edi, &f);
    if (!f.zf) goto L_F50CF4;
    goto L_F50CED;
L_F50CED:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50CF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50CF4:
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
L_F50CFB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F50D1C;
    goto L_F50D02;
L_F50D02:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F50D15;
    goto L_F50D0E;
L_F50D0E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50D15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50D15:
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_F50D1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F50D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50D30:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50D4B;
    goto L_F50D39;
L_F50D39:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F50D4B;
    goto L_F50D41;
L_F50D41:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF50D4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50D4B:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50D65;
    goto L_F50D53;
L_F50D53:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F50D65;
    goto L_F50D5B;
L_F50D5B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { jt_ = edx; goto L_dispatch; }
L_F50D65:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF50D30u: goto L_F50D30; case 0xF50D39u: goto L_F50D39; case 0xF50D41u: goto L_F50D41; case 0xF50D4Bu: goto L_F50D4B; case 0xF50D53u: goto L_F50D53; case 0xF50D5Bu: goto L_F50D5B; case 0xF50D65u: goto L_F50D65; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F50D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50D70:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x80000000u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8DDF0u));
    if (!f.zf) goto L_F50DAC;
    goto L_F50D7F;
L_F50D7F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F50D93;
    goto L_F50D8B;
L_F50D8B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F50D99;
L_F50D93:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F50D99:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F50DA6;
    goto L_F50DA0;
L_F50DA0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
L_F50DA6:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
L_F50DAC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF50DB5u; SPILL(); f_F50BD0(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xC8u)) & (uint32_t)0x8000000u), &f);
    edi = (uint32_t)((uint32_t)(esi + 0xC8u));
    if (f.zf) goto L_F50DD9;
    goto L_F50DC7;
L_F50DC7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F50DD9;
    goto L_F50DCF;
L_F50DCF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50DD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50DD9:
    ebx = (uint32_t)((uint32_t)0x11u);
    edi = (uint32_t)(edi);
L_F50DE0:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50DFD;
    goto L_F50DEB;
L_F50DEB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F50DFD;
    goto L_F50DF3;
L_F50DF3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50DFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50DFD:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_F50DE0;
    goto L_F50E00;
L_F50E00:
    edi = (uint32_t)((uint32_t)(esi + 0x2Cu));
    esp -= 4; M32(esp) = 0xF50E08u; SPILL(); f_F518A0(c); RELOAD();
    edi = (uint32_t)((uint32_t)(esi + 0x20u));
    esp -= 4; M32(esp) = 0xF50E10u; SPILL(); f_F518A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D84Cu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F50E30;
    goto L_F50E1F;
L_F50E1F:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1000001u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
L_F50E30:
    esp += 4; SPILL(); return;
}

void f_F50E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F50E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F50E7A;
    goto L_F50E68;
L_F50E68:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if (f.zf) goto L_F50E7A;
    goto L_F50E6F;
L_F50E6F:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    if (f.zf) goto L_F50E7F;
    goto L_F50E7A;
L_F50E7A:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
L_F50E7F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0xD8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F50E9D;
    goto L_F50E8B;
L_F50E8B:
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F50E9D;
    goto L_F50E92;
L_F50E92:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_F50E9D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)((uint32_t)(esp + 0x14u));
    esp -= 4; M32(esp) = 0xF50EADu; SPILL(); f_F67E30(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F50F10;
    goto L_F50EB5;
L_F50EB5:
    (void)logic32((uint32_t)(edi & (uint32_t)0x2000000u), &f);
    if (f.zf) goto L_F50F10;
    goto L_F50EBD;
L_F50EBD:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x20u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50EE6;
    goto L_F50EE1;
L_F50EE1:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F50EE6:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50EFA;
    goto L_F50EEE;
L_F50EEE:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F50EFA;
    goto L_F50EF3;
L_F50EF3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF50EFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F50EFA:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51148;
    goto L_F50F08;
L_F50F08:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    goto L_F5113D;
L_F50F10:
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F51087;
    goto L_F50F1B;
L_F50F1B:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F50F2B;
    goto L_F50F24;
L_F50F24:
    (void)sub32(eax, (uint32_t)0x8000200u, &f);
    if (!f.zf) goto L_F50F48;
    goto L_F50F2B;
L_F50F2B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0xF50F36u; SPILL(); f_F66310(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F50F48;
    goto L_F50F3B;
L_F50F3B:
    esi = (uint32_t)((uint32_t)(esi + eax*8 + 0x38u));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF50F46u; SPILL(); f_F3A150(c); RELOAD();
    goto L_F50EFA;
L_F50F48:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F50F5F;
    goto L_F50F5C;
L_F50F5C:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F50F5F:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F50F94;
    goto L_F50F65;
L_F50F65:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x8000100u, &f);
    if (!f.zf) goto L_F50F94;
    goto L_F50F6D;
L_F50F6D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF50F76u; SPILL(); f_F48200(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x18u));
    esp -= 4; M32(esp) = 0xF50F7Fu; SPILL(); f_F47C90(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edi = (uint32_t)(ecx);
L_F50F94:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F5104A;
    goto L_F50FA2;
L_F50FA2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3Cu, &f));
    edi = (uint32_t)((uint32_t)(esp + 0xFu));
    esp -= 4; M32(esp) = 0xF50FB4u; SPILL(); f_F6B1C0(c); RELOAD();
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_F50FC7;
    goto L_F50FBE;
L_F50FBE:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(edx));
L_F50FC7:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    esi = (uint32_t)((uint32_t)(esp + 0x30u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF50FEBu; SPILL(); f_F3A150(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000000u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)((uint32_t)0x5000002u);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF51010u; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5102E;
    goto L_F5101A;
L_F5101A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F5102E;
    goto L_F51023;
L_F51023:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5102Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5102E:
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x2Cu));
    esp -= 4; M32(esp) = 0xF5103Bu; SPILL(); f_F51990(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x30u));
    esp -= 4; M32(esp) = 0xF51044u; SPILL(); f_F50D30(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    goto L_F51066;
L_F5104A:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx + 0x2Cu)), &f));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    esp -= 4; M32(esp) = 0xF51066u; SPILL(); f_F3A150(c); RELOAD();
L_F51066:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5107E;
    goto L_F51070;
L_F51070:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F5107E;
    goto L_F51075;
L_F51075:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5107Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5107E:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    goto L_F50EFA;
L_F51087:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F510AF;
    goto L_F510AC;
L_F510AC:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F510AF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2000000u), &f));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)((uint32_t)0x5000002u);
    esp -= 4; M32(esp) = 0xF510D5u; SPILL(); f_F68050(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F510F6;
    goto L_F510E2;
L_F510E2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F510F6;
    goto L_F510EB;
L_F510EB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF510F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F510F6:
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    esp -= 4; M32(esp) = 0xF51103u; SPILL(); f_F51990(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x8000000u);
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x20u)) & esi), &f);
    if (f.zf) goto L_F5111E;
    goto L_F5110E;
L_F5110E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F5111E;
    goto L_F51117;
L_F51117:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5111Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5111E:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & esi), &f);
    if (f.zf) goto L_F51134;
    goto L_F51124;
L_F51124:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F51134;
    goto L_F5112D;
L_F5112D:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF51134u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51134:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & esi), &f);
    if (f.zf) goto L_F51148;
    goto L_F5113A;
L_F5113A:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), ebx, &f)));
L_F5113D:
    if (!f.zf) goto L_F51148;
    goto L_F5113F;
L_F5113F:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF51148u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51148:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_F51160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51160:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(edi + 0xD8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F51181;
    goto L_F5116E;
L_F5116E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS8((uint32_t)(edi + 0xD8u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F51181;
    goto L_F5117C;
L_F5117C:
    esp -= 4; M32(esp) = 0xF51181u; SPILL(); f_F50910(c); RELOAD();
L_F51181:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F5118E;
    goto L_F5118B;
L_F5118B:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_F51190;
L_F5118E:
    eax = (uint32_t)(logic32(0, &f));
L_F51190:
    esi = (uint32_t)((uint32_t)(eax*8 + 0x37u));
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFCu), &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0xE0u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF511AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F511BC;
    goto L_F511B3;
L_F511B3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF511BCu; SPILL(); f_F514D0(c); RELOAD();
L_F511BC:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xE0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F511CF;
    goto L_F511C6;
L_F511C6:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
L_F511CF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F511E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F511E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF5120Eu; SPILL(); f_F682C0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F512B3;
    goto L_F5121D;
L_F5121D:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & (uint32_t)0x1000000u), &f);
    if (f.zf) goto L_F51263;
    goto L_F5122F;
L_F5122F:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x2Cu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5124D;
    goto L_F51248;
L_F51248:
    esi = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F5124D:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F512B3;
    goto L_F51255;
L_F51255:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F512B3;
    goto L_F5125A;
L_F5125A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF51261u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F512B3;
L_F51263:
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x20u)), &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x8010000u, &f);
    if (f.zf) goto L_F5127E;
    goto L_F5126E;
L_F5126E:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    goto L_F51284;
L_F5127E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
L_F51284:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5129F;
    goto L_F5129A;
L_F5129A:
    esi = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F5129F:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F512B3;
    goto L_F512A7;
L_F512A7:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F512B3;
    goto L_F512AC;
L_F512AC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF512B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F512B3:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F512CA;
    goto L_F512BC;
L_F512BC:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    if (!f.zf) goto L_F512CA;
    goto L_F512C1;
L_F512C1:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF512CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F512CA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F512E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F512E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF5130Bu; SPILL(); f_F67E30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F513C5;
    goto L_F51313;
L_F51313:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edi & (uint32_t)0x2000000u), &f);
    if (f.zf) goto L_F51361;
    goto L_F5131E;
L_F5131E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5134B;
    goto L_F51346;
L_F51346:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F5134B:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F513A3;
    goto L_F51353;
L_F51353:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F513A3;
    goto L_F51358;
L_F51358:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5135Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F513A3;
L_F51361:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5138F;
    goto L_F5138A;
L_F5138A:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F5138F:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F513A3;
    goto L_F51397;
L_F51397:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F513A3;
    goto L_F5139C;
L_F5139C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF513A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F513A3:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F513BA;
    goto L_F513AC;
L_F513AC:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F513BA;
    goto L_F513B1;
L_F513B1:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF513BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F513BA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F513C5:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F513DD;
    goto L_F513CE;
L_F513CE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F513DD;
    goto L_F513D6;
L_F513D6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF513DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F513DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F513F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F513F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF5141Bu; SPILL(); f_F67E30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F514A5;
    goto L_F51423;
L_F51423:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edi & (uint32_t)0x2000000u), &f);
    if (f.zf) goto L_F51441;
    goto L_F5142E;
L_F5142E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFu), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0x8u));
    goto L_F51451;
L_F51441:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFu), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax*8 + 0x8u));
L_F51451:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5146C;
    goto L_F51467;
L_F51467:
    esi = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F5146C:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51483;
    goto L_F51477;
L_F51477:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F51483;
    goto L_F5147C;
L_F5147C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF51483u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51483:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5149A;
    goto L_F5148C;
L_F5148C:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F5149A;
    goto L_F51491;
L_F51491:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5149Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5149A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F514A5:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F514BD;
    goto L_F514AE;
L_F514AE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F514BD;
    goto L_F514B6;
L_F514B6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF514BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F514BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F514D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F514D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xF8DE0Cu));
    edx = (uint32_t)((uint32_t)(eax + 0x2Cu));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_F51537;
    goto L_F51503;
L_F51503:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_F51508:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_F51529;
    goto L_F5150C;
L_F5150C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + esi)));
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + esi + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51529;
    goto L_F51526;
L_F51526:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
L_F51529:
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    if (!f.zf) goto L_F51508;
    goto L_F51534;
L_F51534:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F51537:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_F51565;
    goto L_F51562;
L_F51562:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_F51565:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F51570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF5157Bu; SPILL(); f_F516A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F51590;
    goto L_F51581;
L_F51581:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF51590u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51590:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F515A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F515A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xF8DE0Cu));
    ecx = (uint32_t)((uint32_t)(eax + 0x2Cu));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    (void)sub32(edx, ebx, &f);
    if ((f.cf || f.zf)) goto L_F515F7;
    goto L_F515D2;
L_F515D2:
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_F515D5:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F515F0;
    goto L_F515D9;
L_F515D9:
    esi = (uint32_t)(TL32((uint32_t)(edi + ecx)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx)) & (uint32_t)0x8000000u), &f);
    esi = (uint32_t)(TL32((uint32_t)(edi + ecx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    if (f.zf) goto L_F515F0;
    goto L_F515ED;
L_F515ED:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_F515F0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_F515D5;
    goto L_F515F6;
L_F515F6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F515F7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(ecx, ebx, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_F5162A;
    goto L_F51627;
L_F51627:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_F5162A:
    TS32((uint32_t)(edx + 0x44u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F51640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51640:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F51668;
    goto L_F5164E;
L_F5164E:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F51661;
    goto L_F5165A;
L_F5165A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF51661u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51661:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_F51668:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F5169B;
    goto L_F5166C;
L_F5166C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2Cu, &f));
L_F51670:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51695;
    goto L_F51689;
L_F51689:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F51695;
    goto L_F5168E;
L_F5168E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF51695u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51695:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_F51670;
    goto L_F5169B;
L_F5169B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F516A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F516A0:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x80000000u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8DE0Cu));
    if (!f.zf) goto L_F516E2;
    goto L_F516AF;
L_F516AF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F516C1;
    goto L_F516B9;
L_F516B9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_F516C7;
L_F516C1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
L_F516C7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F516D4;
    goto L_F516CE;
L_F516CE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
L_F516D4:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_F516E2:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F516EF;
    goto L_F516E8;
L_F516E8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF516EFu; SPILL(); f_F51640(c); RELOAD();
L_F516EF:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x2Cu)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5170C;
    goto L_F516F8;
L_F516F8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5170C;
    goto L_F51700;
L_F51700:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5170Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5170C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8D84Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F5172A;
    goto L_F51719;
L_F51719:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1000001u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
L_F5172A:
    esp += 4; SPILL(); return;
}

void f_F51730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + ecx*8 + 0x38u)), (uint32_t)0x1000001u, &f);
    edx = (uint32_t)((uint32_t)(eax + ecx*8 + 0x38u));
    if (f.zf) goto L_F51784;
    goto L_F51747;
L_F51747:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51768;
    goto L_F51763;
L_F51763:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F51768:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_F5177E;
    goto L_F51772;
L_F51772:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5177E;
    goto L_F51777;
L_F51777:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5177Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5177E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F51784:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F51790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), eax, &f);
    if (f.zf) goto L_F517EC;
    goto L_F517A6;
L_F517A6:
    ecx = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF517BCu; SPILL(); f_F51920(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x8000000u);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & esi), &f);
    if (f.zf) goto L_F517D8;
    goto L_F517C9;
L_F517C9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F517D8;
    goto L_F517D1;
L_F517D1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF517D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F517D8:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & esi), &f);
    if (f.zf) goto L_F517EC;
    goto L_F517DD;
L_F517DD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F517EC;
    goto L_F517E5;
L_F517E5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF517ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F517EC:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_F51820;
    goto L_F517F7;
L_F517F7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F51800;
    goto L_F517FB;
L_F517FB:
    esi = (uint32_t)((uint32_t)0x4u);
L_F51800:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF51818u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
L_F51820:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), edi, &f);
    if ((f.cf || f.zf)) goto L_F51885;
    goto L_F51827;
L_F51827:
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_F51830:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, esi, &f));
    if (f.zf) goto L_F5186A;
    goto L_F51839;
L_F51839:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x8000000u), &f);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    if (f.zf) goto L_F51853;
    goto L_F51850;
L_F51850:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x4u)), &f)));
L_F51853:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5186A;
    goto L_F51867;
L_F51867:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
L_F5186A:
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (f.cf) goto L_F51830;
    goto L_F51873;
L_F51873:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F51885:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F518A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F518A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ebx, &f);
    if (f.zf) goto L_F5190F;
    goto L_F518AC;
L_F518AC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_F518FE;
    goto L_F518B4;
L_F518B4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_F518B5:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F518D4;
    goto L_F518C2;
L_F518C2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F518D4;
    goto L_F518CA;
L_F518CA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF518D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F518D4:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F518EE;
    goto L_F518DC;
L_F518DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F518EE;
    goto L_F518E4;
L_F518E4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF518EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F518EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (f.cf) goto L_F518B5;
    goto L_F518FD;
L_F518FD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F518FE:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5190Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5190F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F51920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_F51985;
    goto L_F5192F;
L_F5192F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_F51930:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5194F;
    goto L_F5193D;
L_F5193D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F5194F;
    goto L_F51945;
L_F51945:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5194Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5194F:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51969;
    goto L_F51957;
L_F51957:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F51969;
    goto L_F5195F;
L_F5195F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF51969u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51969:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (f.cf) goto L_F51930;
    goto L_F51978;
L_F51978:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F51985:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F51990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F519C9;
    goto L_F5199F;
L_F5199F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F519AC;
    goto L_F519A7;
L_F519A7:
    edi = (uint32_t)((uint32_t)0x4u);
L_F519AC:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF519C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F519C9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    if (f.zf) goto L_F51A12;
    goto L_F519DB;
L_F519DB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x8000000u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_F519F5;
    goto L_F519F2;
L_F519F2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edx, &f)));
L_F519F5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x8000000u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    if (f.zf) goto L_F51A14;
    goto L_F51A0A;
L_F51A0A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F51A12:
    eax = (uint32_t)(logic32(0, &f));
L_F51A14:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F51A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1000001u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x10u));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF51A59u; SPILL(); f_F5E940(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF51A6Fu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51A96;
    goto L_F51A8A;
L_F51A8A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F51A96;
    goto L_F51A8F;
L_F51A8F:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF51A96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51A96:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x5Cu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x5Du), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_F51AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0xF51ACFu; SPILL(); f_F51AD0(c); RELOAD();
}

void f_F51AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFB1118u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF51AEDu; SPILL(); f_F72CFD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS8((uint32_t)(0xFB1217u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)((uint32_t)0xFB1118u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(sub32(esi, (uint32_t)0xFFFFFF80u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF51B09u; SPILL(); f_F73780(c); RELOAD();
    SPILL(); rt_int3(c, 0xF51B09u);
    { SPILL(); rt_call(c, 0xF51B0Au); return; }
}

void f_F51B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51B10:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0xAu, &f);
    if (f.zf) goto L_F51B29;
    goto L_F51B16;
L_F51B16:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F51B29;
    goto L_F51B1C;
L_F51B1C:
    (void)sub32(eax, (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F51B29;
    goto L_F51B21;
L_F51B21:
    (void)sub32(eax, (uint32_t)0x3Bu, &f);
    if (f.zf) goto L_F51B29;
    goto L_F51B26;
L_F51B26:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_F51B29:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_F51B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_F51BE0;
    goto L_F51B52;
L_F51B52:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    (void)sub32(TL32((uint32_t)(edx + ecx*4)), (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F51BE0;
    goto L_F51B61;
L_F51B61:
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF51B68u; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF51B73u; SPILL(); f_F5D380(c); RELOAD();
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F51BAF;
    goto L_F51B80;
L_F51B80:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F51B8C;
    goto L_F51B87;
L_F51B87:
    esi = (uint32_t)((uint32_t)0x4u);
L_F51B8C:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF51BA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F51BAF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F51BC2;
    goto L_F51BC0;
L_F51BC0:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F51BC2:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0xAu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF51BE0u; SPILL(); f_F5DB60(c); RELOAD();
L_F51BE0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F51BF0(CPU *c) {
    GuestJmpBuf jb = {0};
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x13Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF51AC0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC8u));
    esp -= 4; M32(esp) = 0xF51C2Eu; SPILL(); f_F5CFC0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8DE88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF51C4Bu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)((uint32_t)0x8000010u);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51C7E;
    goto L_F51C72;
L_F51C72:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F51C7E;
    goto L_F51C77;
L_F51C77:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF51C7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51C7E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DE90u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC8u));
    esp -= 4; M32(esp) = 0xF51C9Cu; SPILL(); f_F5DED0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF51CA5u; SPILL(); f_F5DA00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8DE98u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0xF51CB7u; SPILL(); f_F5DED0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF51CC0u; SPILL(); f_F5DA00(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + 0x20u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51CF8;
    goto L_F51CEF;
L_F51CEF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
L_F51CF8:
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51D0C;
    goto L_F51D00;
L_F51D00:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F51D0C;
    goto L_F51D05;
L_F51D05:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF51D0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51D0C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0xFFFFFF80u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF51D20u; SPILL();
    jb.return_addr = 0x00F51D20u;
    jb.guest_addr = M32(esp + 4);
    jb.prev = g_jmpbuf_top;
    g_jmpbuf_top = &jb;
    if (setjmp(jb.env) != 0) {
        g_jmpbuf_top = jb.prev;
        RELOAD();
    } else {
        f_F81EB0(c);
        RELOAD();
    }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F51E5B;
    goto L_F51D2B;
L_F51D2B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF51D36u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F51D8D;
    goto L_F51D3C;
L_F51D3C:
    esp = (uint32_t)((uint32_t)(esp));
L_F51D40:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF51D49u; SPILL(); f_F51F80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(eax, (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F51D88;
    goto L_F51D51;
L_F51D51:
    (void)sub32(eax, (uint32_t)0x3Bu, &f);
    if (f.zf) goto L_F51D88;
    goto L_F51D56;
L_F51D56:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(ecx, (uint32_t)0x3Bu, &f);
    if (!f.zf) goto L_F51D69;
    goto L_F51D5D;
L_F51D5D:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF51D65u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    goto L_F51D88;
L_F51D69:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_F51D7B;
    goto L_F51D6E;
L_F51D6E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F51D7B;
    goto L_F51D72;
L_F51D72:
    (void)sub32(ecx, (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F51D7B;
    goto L_F51D77;
L_F51D77:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F51D80;
L_F51D7B:
    eax = (uint32_t)((uint32_t)0x1u);
L_F51D80:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F51E4F;
    goto L_F51D88;
L_F51D88:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F51D40;
    goto L_F51D8D;
L_F51D8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF51D98u; SPILL(); f_F5D520(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_F51DC6;
    goto L_F51DB1;
L_F51DB1:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF51DC3u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_F51DC6:
    (void)sub32(TL32((uint32_t)(edi + 0xDCu)), eax, &f);
    if (f.zf) goto L_F51DE0;
    goto L_F51DCE;
L_F51DCE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x9Cu));
    esp -= 4; M32(esp) = 0xF51DDDu; SPILL(); f_F5E8C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_F51DE0:
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFF17u);
    esp -= 4; M32(esp) = 0xF51DFFu; SPILL(); f_F5DB60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xF51E09u; SPILL(); f_F5D520(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF51E11u; SPILL(); f_F5E060(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x8002000u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51E39;
    goto L_F51E2D;
L_F51E2D:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F51E39;
    goto L_F51E32;
L_F51E32:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF51E39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51E39:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC8u));
    esp -= 4; M32(esp) = 0xF51E44u; SPILL(); f_F5E530(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); if (g_jmpbuf_top == &jb) g_jmpbuf_top = jb.prev; return;
L_F51E4F:
    { uint32_t v_ = 0xF8DE64u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF51E5Bu; SPILL(); f_F51AD0(c); RELOAD();
L_F51E5B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x5Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F51EA3;
    goto L_F51E64;
L_F51E64:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F51EA3;
    goto L_F51E7A;
L_F51E7A:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x8000010u, &f);
    if (!f.zf) goto L_F51E8B;
    goto L_F51E83;
L_F51E83:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    goto L_F51E90;
L_F51E8B:
    eax = (uint32_t)((uint32_t)0xF8CDD8u);
L_F51E90:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF51EA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_F51EA3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF51EBFu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    TS32((uint32_t)(edx + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F51EEC;
    goto L_F51EE0;
L_F51EE0:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F51EEC;
    goto L_F51EE5;
L_F51EE5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF51EECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F51EEC:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC8u));
    esp -= 4; M32(esp) = 0xF51EF7u; SPILL(); f_F5E530(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); if (g_jmpbuf_top == &jb) g_jmpbuf_top = jb.prev; return;
}

void f_F51F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51F10:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F51F62;
    goto L_F51F16;
L_F51F16:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x12Du, &f);
    if (f.zf) goto L_F51F62;
    goto L_F51F1F;
L_F51F1F:
    (void)sub32(eax, (uint32_t)0x12Cu, &f);
    if (f.zf) goto L_F51F62;
    goto L_F51F26;
L_F51F26:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF51F2Fu; SPILL(); f_F51F80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F51F5D;
    goto L_F51F37;
L_F51F37:
    (void)sub32(eax, (uint32_t)0x3Bu, &f);
    if (f.zf) goto L_F51F5D;
    goto L_F51F3C;
L_F51F3C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, (uint32_t)0x3Bu, &f);
    if (!f.zf) goto L_F51F4F;
    goto L_F51F43;
L_F51F43:
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0xF51F4Bu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_F51F5D;
L_F51F4F:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_F51F5D;
    goto L_F51F54;
L_F51F54:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F51F5D;
    goto L_F51F58;
L_F51F58:
    (void)sub32(ecx, (uint32_t)0x7Du, &f);
    if (!f.zf) goto L_F51F64;
    goto L_F51F5D;
L_F51F5D:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x7Du, &f);
    if (!f.zf) goto L_F51F16;
    goto L_F51F62;
L_F51F62:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F51F64:
    { uint32_t v_ = 0xF8DE64u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF51F70u; SPILL(); f_F51AD0(c); RELOAD();
}

void f_F51F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F51F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x5Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0xDCu)), eax, &f);
    if (f.zf) goto L_F51FED;
    goto L_F51FA3;
L_F51FA3:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_F51FCB;
    goto L_F51FB2;
L_F51FB2:
    esi = (uint32_t)((uint32_t)(esp + 0x18u));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF51FC7u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_F51FCB:
    (void)sub32(TL32((uint32_t)(edi + 0xDCu)), eax, &f);
    if (f.zf) goto L_F51FE7;
    goto L_F51FD3;
L_F51FD3:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x9Cu));
    esp -= 4; M32(esp) = 0xF51FE3u; SPILL(); f_F5E8C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_F51FE7:
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(eax));
L_F51FED:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x143u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F52566;
    goto L_F51FFC;
L_F51FFC:
    if (f.zf) goto L_F5254D;
    goto L_F52002;
L_F52002:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3Bu, &f));
    (void)sub32(eax, (uint32_t)0xF8u, &f);
    if ((!f.cf && !f.zf)) goto L_F5256D;
    goto L_F52010;
L_F52010:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xF52774u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xF52730u)); goto L_dispatch; }
L_F5201E:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF52026u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5203B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF52041u; SPILL(); f_F55DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F52054:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5205Au; SPILL(); f_F56080(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5206D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF52073u; SPILL(); f_F56310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F52086:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5208Cu; SPILL(); f_F565C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5209F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF520A5u; SPILL(); f_F56A00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F520B8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF520BEu; SPILL(); f_F56FB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F520D1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF520D7u; SPILL(); f_F55970(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F520EA:
    esi = (uint32_t)((uint32_t)0x17u);
    (void)sub32(ecx, (uint32_t)0x11Eu, &f);
    if (!f.zf) goto L_F520FD;
    goto L_F520F7;
L_F520F7:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    goto L_F5210C;
L_F520FD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x31u);
    TS8((uint32_t)(eax + 0x21u), (uint8_t)((uint8_t)0x1u));
L_F5210C:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF52114u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5211Du; SPILL(); f_F51B10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F521BF;
    goto L_F52125;
L_F52125:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0xF52136u; SPILL(); f_F52DC0(c); RELOAD();
    (void)sub32(M32((uint32_t)(esp + 0x10u)), esi, &f);
    if (!f.zf) goto L_F5216A;
    goto L_F5213C;
L_F5213C:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xE0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F5216A;
    goto L_F52149;
L_F52149:
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)((uint8_t)0x38u);
    M8((uint32_t)(esp + 0x25u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(esp + 0x26u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5216Au; SPILL(); f_F5DB60(c); RELOAD();
L_F5216A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(esp + 0x25u)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0xF5218Fu; SPILL(); f_F5D480(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    M8((uint32_t)(esp + 0x26u)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF521ACu; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F521BF:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), esi, &f);
    if (!f.zf) goto L_F521F3;
    goto L_F521C5;
L_F521C5:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xE0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F521F3;
    goto L_F521D2;
L_F521D2:
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)((uint8_t)0x38u);
    M8((uint32_t)(esp + 0x25u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(esp + 0x26u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF521F3u; SPILL(); f_F5DB60(c); RELOAD();
L_F521F3:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(esp + 0x25u)) = (uint8_t)((uint8_t)0xFFu);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(esp + 0x26u)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(esp + 0x27u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF52229u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5223C:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edi + 0xBCu)), (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_F52254;
    goto L_F52248;
L_F52248:
    { uint32_t v_ = 0xF8DEA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF52254u; SPILL(); f_F51AD0(c); RELOAD();
L_F52254:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)sub32(TL32((uint32_t)(eax + edx*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5228C;
    goto L_F52267;
L_F52267:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edx*4 + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)((uint8_t)0x38u);
    M8((uint32_t)(esp + 0x25u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(esp + 0x26u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5228Cu; SPILL(); f_F5DB60(c); RELOAD();
L_F5228C:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), esi, &f);
    if (f.zf) goto L_F522B9;
    goto L_F52297;
L_F52297:
    eax = (uint32_t)(esi);
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF522A0u; SPILL(); f_F5D4E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F522B9;
    goto L_F522A4;
L_F522A4:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0xF522B9u; SPILL(); f_F5DB60(c); RELOAD();
L_F522B9:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0xFFFFFB2Eu);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x1Cu);
    esp -= 4; M32(esp) = 0xF522D5u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    edx = (uint32_t)((uint32_t)(esp + 0x18u));
    ecx = (uint32_t)(dec32(ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x24u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF522EDu; SPILL(); f_F58A40(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF522F5u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5230A:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(edi + 0xC8u)), (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_F52322;
    goto L_F52316;
L_F52316:
    { uint32_t v_ = 0xF8DEC4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF52322u; SPILL(); f_F51AD0(c); RELOAD();
L_F52322:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    (void)sub32(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5235A;
    goto L_F52335;
L_F52335:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)((uint8_t)0x38u);
    M8((uint32_t)(esp + 0x25u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(esp + 0x26u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5235Au; SPILL(); f_F5DB60(c); RELOAD();
L_F5235A:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), esi, &f);
    if (f.zf) goto L_F52387;
    goto L_F52365;
L_F52365:
    eax = (uint32_t)(esi);
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5236Eu; SPILL(); f_F5D4E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F52387;
    goto L_F52372;
L_F52372:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0xF52387u; SPILL(); f_F5DB60(c); RELOAD();
L_F52387:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0xFFFFFB2Eu);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x1Cu);
    esp -= 4; M32(esp) = 0xF523A3u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x30u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0xF523BBu; SPILL(); f_F58A40(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF523C3u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F523D8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF523DEu; SPILL(); f_F57380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F523F1:
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF523F8u; SPILL(); f_F57750(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5240B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xE4u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0xF52433u; SPILL(); f_F5FB20(c); RELOAD();
    esi = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF5243Cu; SPILL(); f_F51F10(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F5244F;
    goto L_F52441;
L_F52441:
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5244Fu; SPILL(); f_F51AD0(c); RELOAD();
L_F5244F:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF52457u; SPILL(); f_F5FB20(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    if (f.zf) goto L_F524B9;
    goto L_F52465;
L_F52465:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    if (f.zf) goto L_F52498;
    goto L_F52470;
L_F52470:
    esp -= 4; M32(esp) = 0xF52475u; SPILL(); f_F5D520(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0xE4u)), &f);
    if (f.zf) goto L_F52498;
    goto L_F52480;
L_F52480:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x3Cu);
    esp -= 4; M32(esp) = 0xF52498u; SPILL(); f_F5DB60(c); RELOAD();
L_F52498:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(edx));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F524B9:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    if (f.zf) goto L_F524C3;
    goto L_F524BE;
L_F524BE:
    esp -= 4; M32(esp) = 0xF524C3u; SPILL(); f_F5D520(c); RELOAD();
L_F524C3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x74u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F524E4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF524EAu; SPILL(); f_F57C50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F524FD:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF52505u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF5250Eu; SPILL(); f_F52DC0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)((uint8_t)0x39u);
    esp -= 4; M32(esp) = 0xF5251Bu; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0x20u));
    M8((uint32_t)(esp + 0x25u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(esp + 0x26u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF5253Au; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5254D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF52553u; SPILL(); f_F579E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F52566:
    (void)sub32(eax, (uint32_t)0x144u, &f);
    if (f.zf) goto L_F5258F;
    goto L_F5256D;
L_F5256D:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF52574u; SPILL(); f_F52DC0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF5257Cu; SPILL(); f_F5DAB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5258F:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF52597u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x102u, &f);
    if (f.zf) goto L_F525B8;
    goto L_F525A0;
L_F525A0:
    (void)sub32(eax, (uint32_t)0x136u, &f);
    if (f.zf) goto L_F525B8;
    goto L_F525A7;
L_F525A7:
    { uint32_t v_ = 0xF8DE28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF525B8u; SPILL(); f_F51AD0(c); RELOAD();
L_F525B8:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esp + 0x24u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF525D9u; SPILL(); f_F5DED0(c); RELOAD();
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0xF525E2u; SPILL(); f_F47CC0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF525EAu; SPILL(); f_F5FB20(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    if (f.zf) goto L_F52608;
    goto L_F525F8;
L_F525F8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F52608;
    goto L_F52601;
L_F52601:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF52608u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F52608:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3Du, &f);
    if (f.zf) goto L_F5261B;
    goto L_F5260D;
L_F5260D:
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5261Bu; SPILL(); f_F51AD0(c); RELOAD();
L_F5261B:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF52623u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF52631u; SPILL(); f_F577E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x3Bu, &f);
    if (!f.zf) goto L_F52709;
    goto L_F5263C;
L_F5263C:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF52644u; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
L_F52646:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xC0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F5266C;
    goto L_F52669;
L_F52669:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F5266C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)((uint32_t)0x8000000u);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edx), &f);
    if (f.zf) goto L_F52688;
    goto L_F52685;
L_F52685:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F52688:
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF52697u; SPILL(); f_F68050(c); RELOAD();
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x28u)) & edi), &f);
    if (f.zf) goto L_F526B4;
    goto L_F526A0;
L_F526A0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F526B4;
    goto L_F526A9;
L_F526A9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF526B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F526B4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & eax), &f);
    if (f.zf) goto L_F526DC;
    goto L_F526D0;
L_F526D0:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F526DC;
    goto L_F526D5;
L_F526D5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF526DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F526DC:
    (void)logic32((uint32_t)(M32((uint32_t)(esp + 0x18u)) & edi), &f);
    if (f.zf) goto L_F526F6;
    goto L_F526E2;
L_F526E2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), esi, &f)));
    if (!f.zf) goto L_F526F6;
    goto L_F526EB;
L_F526EB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF526F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F526F6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F52709:
    (void)sub32(TL32((uint32_t)(ebx + 0x1Cu)), (uint32_t)0xAu, &f);
    if (f.zf) goto L_F52646;
    goto L_F52713;
L_F52713:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F52646;
    goto L_F5271B;
L_F5271B:
    (void)sub32(eax, (uint32_t)0x7Du, &f);
    if (f.zf) goto L_F52646;
    goto L_F52724;
L_F52724:
    { uint32_t v_ = 0xF8DE64u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF52730u; SPILL(); f_F51AD0(c); RELOAD();
L_dispatch:
    switch (jt_) { case 0xF51F80u: goto L_F51F80; case 0xF51FA3u: goto L_F51FA3; case 0xF51FB2u: goto L_F51FB2; case 0xF51FCBu: goto L_F51FCB; case 0xF51FD3u: goto L_F51FD3; case 0xF51FE7u: goto L_F51FE7; case 0xF51FEDu: goto L_F51FED; case 0xF51FFCu: goto L_F51FFC; case 0xF52002u: goto L_F52002; case 0xF52010u: goto L_F52010; case 0xF5201Eu: goto L_F5201E; case 0xF5203Bu: goto L_F5203B; case 0xF52054u: goto L_F52054; case 0xF5206Du: goto L_F5206D; case 0xF52086u: goto L_F52086; case 0xF5209Fu: goto L_F5209F; case 0xF520B8u: goto L_F520B8; case 0xF520D1u: goto L_F520D1; case 0xF520EAu: goto L_F520EA; case 0xF520F7u: goto L_F520F7; case 0xF520FDu: goto L_F520FD; case 0xF5210Cu: goto L_F5210C; case 0xF52125u: goto L_F52125; case 0xF5213Cu: goto L_F5213C; case 0xF52149u: goto L_F52149; case 0xF5216Au: goto L_F5216A; case 0xF521BFu: goto L_F521BF; case 0xF521C5u: goto L_F521C5; case 0xF521D2u: goto L_F521D2; case 0xF521F3u: goto L_F521F3; case 0xF5223Cu: goto L_F5223C; case 0xF52248u: goto L_F52248; case 0xF52254u: goto L_F52254; case 0xF52267u: goto L_F52267; case 0xF5228Cu: goto L_F5228C; case 0xF52297u: goto L_F52297; case 0xF522A4u: goto L_F522A4; case 0xF522B9u: goto L_F522B9; case 0xF5230Au: goto L_F5230A; case 0xF52316u: goto L_F52316; case 0xF52322u: goto L_F52322; case 0xF52335u: goto L_F52335; case 0xF5235Au: goto L_F5235A; case 0xF52365u: goto L_F52365; case 0xF52372u: goto L_F52372; case 0xF52387u: goto L_F52387; case 0xF523D8u: goto L_F523D8; case 0xF523F1u: goto L_F523F1; case 0xF5240Bu: goto L_F5240B; case 0xF52441u: goto L_F52441; case 0xF5244Fu: goto L_F5244F; case 0xF52465u: goto L_F52465; case 0xF52470u: goto L_F52470; case 0xF52480u: goto L_F52480; case 0xF52498u: goto L_F52498; case 0xF524B9u: goto L_F524B9; case 0xF524BEu: goto L_F524BE; case 0xF524C3u: goto L_F524C3; case 0xF524E4u: goto L_F524E4; case 0xF524FDu: goto L_F524FD; case 0xF5254Du: goto L_F5254D; case 0xF52566u: goto L_F52566; case 0xF5256Du: goto L_F5256D; case 0xF5258Fu: goto L_F5258F; case 0xF525A0u: goto L_F525A0; case 0xF525A7u: goto L_F525A7; case 0xF525B8u: goto L_F525B8; case 0xF525F8u: goto L_F525F8; case 0xF52601u: goto L_F52601; case 0xF52608u: goto L_F52608; case 0xF5260Du: goto L_F5260D; case 0xF5261Bu: goto L_F5261B; case 0xF5263Cu: goto L_F5263C; case 0xF52646u: goto L_F52646; case 0xF52669u: goto L_F52669; case 0xF5266Cu: goto L_F5266C; case 0xF52685u: goto L_F52685; case 0xF52688u: goto L_F52688; case 0xF526A0u: goto L_F526A0; case 0xF526A9u: goto L_F526A9; case 0xF526B4u: goto L_F526B4; case 0xF526D0u: goto L_F526D0; case 0xF526D5u: goto L_F526D5; case 0xF526DCu: goto L_F526DC; case 0xF526E2u: goto L_F526E2; case 0xF526EBu: goto L_F526EB; case 0xF526F6u: goto L_F526F6; case 0xF52709u: goto L_F52709; case 0xF52713u: goto L_F52713; case 0xF5271Bu: goto L_F5271B; case 0xF52724u: goto L_F52724; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F52774(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F52774:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), edx, &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(edx), (uint8_t)(adc8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(ebx), (uint8_t)(adc8(TL8((uint32_t)(ebx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax + 0x8100706u), (uint8_t)(adc8(TL8((uint32_t)(eax + 0x8100706u)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(adc8(TL8((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(edx), (uint8_t)(adc8(TL8((uint32_t)(edx)), ((uint8_t)ecx), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(eax))), &f));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(ebx + ecx), (uint8_t)(adc8(TL8((uint32_t)(ebx + ecx)), ((uint8_t)ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10100E10u), &f));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(adc8(TL8((uint32_t)(eax)), ((uint8_t)edx), &f)));
    TS8((uint32_t)(edi), (uint8_t)(adc8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f)));
    SPILL(); rt_int3(c, 0xF5286Du);
    { SPILL(); rt_call(c, 0xF5286Eu); return; }
}

void f_F52870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F52870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F528CA;
    goto L_F5289E;
L_F5289E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    if (f.zf) goto L_F528CA;
    goto L_F528B6;
L_F528B6:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F528CA;
    goto L_F528BE;
L_F528BE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF528CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F528CA:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F52918;
    goto L_F528EC;
L_F528EC:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F52918;
    goto L_F52904;
L_F52904:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F52918;
    goto L_F5290C;
L_F5290C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF52918u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F52918:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F52966;
    goto L_F5293A;
L_F5293A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F52966;
    goto L_F52952;
L_F52952:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F52966;
    goto L_F5295A;
L_F5295A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF52966u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F52966:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF52971u; SPILL(); f_F5D380(c); RELOAD();
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F529AE;
    goto L_F5297E;
L_F5297E:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F5298A;
    goto L_F52985;
L_F52985:
    esi = (uint32_t)((uint32_t)0x4u);
L_F5298A:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF529A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F529AE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F529C1;
    goto L_F529BF;
L_F529BF:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F529C1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xF529E8u; SPILL(); f_F5DB60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F52A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F52A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F52A5A;
    goto L_F52A2E;
L_F52A2E:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    if (f.zf) goto L_F52A5A;
    goto L_F52A46;
L_F52A46:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F52A5A;
    goto L_F52A4E;
L_F52A4E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF52A5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F52A5A:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F52AA8;
    goto L_F52A7C;
L_F52A7C:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + edx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    if (f.zf) goto L_F52AA8;
    goto L_F52A94;
L_F52A94:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F52AA8;
    goto L_F52A9C;
L_F52A9C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF52AA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F52AA8:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), edi, &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF52AB3u; SPILL(); f_F5D380(c); RELOAD();
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F52AF0;
    goto L_F52AC0;
L_F52AC0:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F52ACC;
    goto L_F52AC7;
L_F52AC7:
    esi = (uint32_t)((uint32_t)0x4u);
L_F52ACC:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF52AE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F52AF0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F52B03;
    goto L_F52B01;
L_F52B01:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F52B03:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xF52B29u; SPILL(); f_F5DB60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F52B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F52B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_F52D63;
    goto L_F52B58;
L_F52B58:
    { jt_ = TL32((uint32_t)(eax*4 + 0xF52D6Cu)); goto L_dispatch; }
L_F52B5F:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF52B67u; SPILL(); f_F5D480(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF52B71u; SPILL(); f_F5D480(c); RELOAD();
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF52B7Du; SPILL(); f_F5D3E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0xF52B85u; SPILL(); f_F53860(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF52BA3u; SPILL(); f_F5DB60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_F52BAC:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF52BB4u; SPILL(); f_F5D480(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF52BBFu; SPILL(); f_F5D480(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF52BCAu; SPILL(); f_F5D480(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFEDFu, &f));
    (void)sub32(eax, (uint32_t)0x1Eu, &f);
    if ((!f.cf && !f.zf)) goto L_F52C14;
    goto L_F52BD9;
L_F52BD9:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xF52D94u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0xF52D7Cu)); goto L_dispatch; }
L_F52BE7:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x2Du);
    goto L_F52C1B;
L_F52BF0:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x2Bu);
    goto L_F52C1B;
L_F52BF9:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x2Au);
    goto L_F52C1B;
L_F52C02:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x2Fu);
    goto L_F52C1B;
L_F52C0B:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x25u);
    goto L_F52C1B;
L_F52C14:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
L_F52C1B:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF52C23u; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F52C66;
    goto L_F52C2E;
L_F52C2E:
    eax = (uint32_t)((uint32_t)(ecx + ecx));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F52C42;
    goto L_F52C38;
L_F52C38:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_F52C42:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF52C5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F52C66:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F52C79;
    goto L_F52C77;
L_F52C77:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F52C79:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    M8((uint32_t)(ebp + 0xFFFFFFEDu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x23u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)ecx));
    goto L_F52D55;
L_F52C97:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4 + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF52CACu; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F52CE7;
    goto L_F52CB7;
L_F52CB7:
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F52CC3;
    goto L_F52CBE;
L_F52CBE:
    esi = (uint32_t)((uint32_t)0x4u);
L_F52CC3:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF52CDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F52CE7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F52CFA;
    goto L_F52CF8;
L_F52CF8:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F52CFA:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFEDu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF52D18u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0xF52D20u; SPILL(); f_F53860(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M8((uint32_t)(ebp + 0xFFFFFFEDu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF52D41u; SPILL(); f_F5DB60(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x1Fu);
    M8((uint32_t)(ebp + 0xFFFFFFEDu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x0u);
L_F52D55:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0xF52D63u; SPILL(); f_F5DB60(c); RELOAD();
L_F52D63:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF52B40u: goto L_F52B40; case 0xF52B58u: goto L_F52B58; case 0xF52B5Fu: goto L_F52B5F; case 0xF52BACu: goto L_F52BAC; case 0xF52BD9u: goto L_F52BD9; case 0xF52BE7u: goto L_F52BE7; case 0xF52BF0u: goto L_F52BF0; case 0xF52BF9u: goto L_F52BF9; case 0xF52C02u: goto L_F52C02; case 0xF52C0Bu: goto L_F52C0B; case 0xF52C14u: goto L_F52C14; case 0xF52C1Bu: goto L_F52C1B; case 0xF52C2Eu: goto L_F52C2E; case 0xF52C38u: goto L_F52C38; case 0xF52C42u: goto L_F52C42; case 0xF52C66u: goto L_F52C66; case 0xF52C77u: goto L_F52C77; case 0xF52C79u: goto L_F52C79; case 0xF52C97u: goto L_F52C97; case 0xF52CB7u: goto L_F52CB7; case 0xF52CBEu: goto L_F52CBE; case 0xF52CC3u: goto L_F52CC3; case 0xF52CE7u: goto L_F52CE7; case 0xF52CF8u: goto L_F52CF8; case 0xF52CFAu: goto L_F52CFA; case 0xF52D55u: goto L_F52D55; case 0xF52D63u: goto L_F52D63; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F52D94(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F52D94:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCC040302u, &f));
    SPILL(); rt_int3(c, 0xF52DB4u);
    { SPILL(); rt_call(c, 0xF52DB5u); return; }
}

void f_F52DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F52DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF52DD1u; SPILL(); f_F52E50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Cu, &f);
    if (!f.zf) goto L_F52E41;
    goto L_F52DD6;
L_F52DD6:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)((uint32_t)(esp));
L_F52DE0:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F52E28;
    goto L_F52DFC;
L_F52DFC:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    if (f.zf) goto L_F52E28;
    goto L_F52E14;
L_F52E14:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F52E28;
    goto L_F52E1C;
L_F52E1C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF52E28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F52E28:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), ebx, &f)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    esp -= 4; M32(esp) = 0xF52E33u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF52E3Cu; SPILL(); f_F52DC0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Cu, &f);
    if (f.zf) goto L_F52DE0;
    goto L_F52E41;
L_F52E41:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F52E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F52E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x70u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edx);
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ebx + 0x70u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF52E8Cu; SPILL(); f_F531E0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(esi);
    (void)sub32(eax, (uint32_t)0x119u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F53038;
    goto L_F52E9B;
L_F52E9B:
    if (f.zf) goto L_F53054;
    goto L_F52EA1;
L_F52EA1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3Du, &f));
    if (f.zf) goto L_F53054;
    goto L_F52EAA;
L_F52EAA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_F5317D;
    goto L_F52EB3;
L_F52EB3:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF52EBBu; SPILL(); f_F5FB20(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)((uint8_t)0x1Eu);
    esp -= 4; M32(esp) = 0xF52ECAu; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0x24u));
    M8((uint32_t)(esp + 0x29u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(esp + 0x2Au)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF52EE9u; SPILL(); f_F5DB60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF52EF9u; SPILL(); f_F5D380(c); RELOAD();
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F52F31;
    goto L_F52F05;
L_F52F05:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F52F11;
    goto L_F52F0C;
L_F52F0C:
    esi = (uint32_t)((uint32_t)0x4u);
L_F52F11:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF52F2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F52F31:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F52F48;
    goto L_F52F42;
L_F52F42:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_F52F48:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF52F4Fu; SPILL(); f_F52E50(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF52F57u; SPILL(); f_F5D480(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_F52F7F;
    goto L_F52F5F;
L_F52F5F:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(esp + 0x21u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x22u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF52F7Fu; SPILL(); f_F5DB60(c); RELOAD();
L_F52F7F:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x1Cu);
    esp -= 4; M32(esp) = 0xF52FA3u; SPILL(); f_F5DB60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3Au, &f);
    if (f.zf) goto L_F52FB6;
    goto L_F52FA8;
L_F52FA8:
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8DE54u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF52FB6u; SPILL(); f_F51AD0(c); RELOAD();
L_F52FB6:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF52FBEu; SPILL(); f_F5FB20(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    edi = (uint32_t)(dec32(edi, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF52FD2u; SPILL(); f_F52E50(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF52FDAu; SPILL(); f_F5D480(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_F53006;
    goto L_F52FE2;
L_F52FE2:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(esp + 0xCu));
    M8((uint32_t)(esp + 0x10u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(esp + 0x11u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x12u)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF53002u; SPILL(); f_F5DB60(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_F53006:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + edi*8), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edx + ecx*8), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(eax + 0xE8u), (uint8_t)((uint8_t)0x0u));
    goto L_F5317D;
L_F53038:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x121u, &f));
    (void)sub32(eax, (uint32_t)0x1Eu, &f);
    if ((!f.cf && !f.zf)) goto L_F5317D;
    goto L_F53046;
L_F53046:
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xF531A4u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xF5319Cu)); goto L_dispatch; }
L_F53054:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x6Cu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F5306F;
    goto L_F53063;
L_F53063:
    { uint32_t v_ = 0xF8DEECu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5306Fu; SPILL(); f_F51AD0(c); RELOAD();
L_F5306F:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF53077u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF53080u; SPILL(); f_F52E50(c); RELOAD();
    (void)sub32(esi, (uint32_t)0x122u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F5315F;
    goto L_F5308C;
L_F5308C:
    (void)sub32(esi, (uint32_t)0x121u, &f);
    if ((f.sf == f.of)) goto L_F5316F;
    goto L_F53098;
L_F53098:
    (void)sub32(esi, (uint32_t)0x3Du, &f);
    if (f.zf) goto L_F530CC;
    goto L_F5309D;
L_F5309D:
    (void)sub32(esi, (uint32_t)0x119u, &f);
    if (!f.zf) goto L_F5317D;
    goto L_F530A9;
L_F530A9:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_F530BF;
    goto L_F530AE;
L_F530AE:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (f.zf) goto L_F530BF;
    goto L_F530B3;
L_F530B3:
    { uint32_t v_ = 0xF8DF04u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF530BFu; SPILL(); f_F51AD0(c); RELOAD();
L_F530BF:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF530C7u; SPILL(); f_F52870(c); RELOAD();
    goto L_F5317D;
L_F530CC:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_F5317D;
    goto L_F530D8;
L_F530D8:
    { jt_ = TL32((uint32_t)(eax*4 + 0xF531C4u)); goto L_dispatch; }
L_F530DF:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF530E7u; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx*4 + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(esp + 0x24u));
    M8((uint32_t)(esp + 0x28u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(esp + 0x29u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    M16((uint32_t)(esp + 0x2Au)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF53111u; SPILL(); f_F5DB60(c); RELOAD();
    goto L_F5317D;
L_F53113:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5311Bu; SPILL(); f_F52870(c); RELOAD();
    goto L_F5317D;
L_F5311D:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF53125u; SPILL(); f_F5D480(c); RELOAD();
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF53133u; SPILL(); f_F5D3E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(esp + 0x21u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)((uint8_t)0x1Fu);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    M8((uint32_t)(esp + 0x22u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(esp + 0x23u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF5315Du; SPILL(); f_F5DB60(c); RELOAD();
    goto L_F5317D;
L_F5315F:
    (void)sub32(esi, (uint32_t)0x13Du, &f);
    if ((f.sf != f.of)) goto L_F5317D;
    goto L_F53167;
L_F53167:
    (void)sub32(esi, (uint32_t)0x13Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F5317D;
    goto L_F5316F;
L_F5316F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5317Du; SPILL(); f_F52B40(c); RELOAD();
L_F5317D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x6Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x70u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF52E50u: goto L_F52E50; case 0xF52E9Bu: goto L_F52E9B; case 0xF52EA1u: goto L_F52EA1; case 0xF52EAAu: goto L_F52EAA; case 0xF52EB3u: goto L_F52EB3; case 0xF52F05u: goto L_F52F05; case 0xF52F0Cu: goto L_F52F0C; case 0xF52F11u: goto L_F52F11; case 0xF52F31u: goto L_F52F31; case 0xF52F42u: goto L_F52F42; case 0xF52F48u: goto L_F52F48; case 0xF52F5Fu: goto L_F52F5F; case 0xF52F7Fu: goto L_F52F7F; case 0xF52FA8u: goto L_F52FA8; case 0xF52FB6u: goto L_F52FB6; case 0xF52FE2u: goto L_F52FE2; case 0xF53006u: goto L_F53006; case 0xF53038u: goto L_F53038; case 0xF53046u: goto L_F53046; case 0xF53054u: goto L_F53054; case 0xF53063u: goto L_F53063; case 0xF5306Fu: goto L_F5306F; case 0xF5308Cu: goto L_F5308C; case 0xF53098u: goto L_F53098; case 0xF5309Du: goto L_F5309D; case 0xF530A9u: goto L_F530A9; case 0xF530AEu: goto L_F530AE; case 0xF530B3u: goto L_F530B3; case 0xF530BFu: goto L_F530BF; case 0xF530CCu: goto L_F530CC; case 0xF530D8u: goto L_F530D8; case 0xF530DFu: goto L_F530DF; case 0xF53113u: goto L_F53113; case 0xF5311Du: goto L_F5311D; case 0xF5315Fu: goto L_F5315F; case 0xF53167u: goto L_F53167; case 0xF5316Fu: goto L_F5316F; case 0xF5317Du: goto L_F5317D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F531A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F531A4:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax + 0xF53113u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xF53113u)), ((uint8_t)edx), &f)));
    esi = (uint32_t)(adc32(esi, TL32((uint32_t)(ecx)), &f));
    f.cf = !f.cf;
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)ebx), &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) ^ ((uint8_t)(edx >> 8))), &f)) << 8);
    TS8((uint32_t)(0xCC00F531u), (uint8_t)(add8(TL8((uint32_t)(0xCC00F531u)), ((uint8_t)ebx), &f)));
    SPILL(); rt_int3(c, 0xF531D5u);
    { SPILL(); rt_call(c, 0xF531D6u); return; }
}

void f_F531E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F531E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF531F0u; SPILL(); f_F53320(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x10Fu, &f);
    if (!f.zf) goto L_F53311;
    goto L_F531FC;
L_F531FC:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF53204u; SPILL(); f_F5D480(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF5320Fu; SPILL(); f_F5D380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_F53249;
    goto L_F5321A;
L_F5321A:
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F53226;
    goto L_F53221;
L_F53221:
    esi = (uint32_t)((uint32_t)0x4u);
L_F53226:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF53240u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F53249:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F5325C;
    goto L_F5325A;
L_F5325A:
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_F5325C:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x2Cu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF5327Fu; SPILL(); f_F5DB60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_F532B0;
    goto L_F53293;
L_F53293:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    edi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ecx));
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF532ADu; SPILL(); f_F5DB60(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_F532B0:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0xF532B8u; SPILL(); f_F5FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF532C1u; SPILL(); f_F531E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(ecx + 0xE8u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0xF532D3u; SPILL(); f_F5D480(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_F532F8;
    goto L_F532DA;
L_F532DA:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0xAu);
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)((uint16_t)0x0u);
    esp -= 4; M32(esp) = 0xF532F5u; SPILL(); f_F5DB60(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_F532F8:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS8((uint32_t)(edx + 0xE8u), (uint8_t)((uint8_t)0x0u));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + edi*8), (uint32_t)(eax));
L_F53311:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

