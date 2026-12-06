#include "funcs_stdshader_dx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1E453A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E453A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x284u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E8E8F0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98FBCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFE38u)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E4540C;
    goto L_1E453F6;
L_1E453F6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98F40u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFE3Bu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_1E45413;
    goto L_1E4540C;
L_1E4540C:
    M8((uint32_t)(ebp + 0xFFFFFE3Bu)) = (uint8_t)((uint8_t)0x0u);
L_1E45413:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E8DA8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x1E98FA4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x3u, &f);
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFE36u)) = (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    M8((uint32_t)(ebp + 0xFFFFFE35u)) = (uint8_t)(f.zf);
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFE3Au)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E98E94u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFE34u)) = (uint8_t)(!f.zf);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFE00u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x1E45480u; SPILL(); f_1E03130(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1E454A4;
    goto L_1E4548B;
L_1E4548B:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1E454A4;
    goto L_1E45490;
L_1E45490:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFE04u)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E454AB;
    goto L_1E454A4;
L_1E454A4:
    M8((uint32_t)(ebp + 0xFFFFFE04u)) = (uint8_t)((uint8_t)0x0u);
L_1E454AB:
    edx = (uint32_t)(TL32((uint32_t)(0x1E98F5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E69FA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M8((uint32_t)(ebp + 0xFFFFFE37u)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1E454D4;
    goto L_1E454CD;
L_1E454CD:
    M8((uint32_t)(ebp + 0xFFFFFE37u)) = (uint8_t)((uint8_t)0x0u);
L_1E454D4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1E4621F;
    goto L_1E454DC;
L_1E454DC:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E454F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E4554B;
    goto L_1E454FC;
L_1E454FC:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E45509u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E45524;
    goto L_1E4550E;
L_1E4550E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4551Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(eax);
L_1E45524:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DA8Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E45533u; SPILL(); f_1E4A720(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E4553Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E45549u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E4555B;
L_1E4554B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E8DA8Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E4555Bu; SPILL(); f_1E4A7B0(c); RELOAD();
L_1E4555B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE36u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1E45581;
    goto L_1E45569;
L_1E45569:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E45575u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E45581u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E45581:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E4558Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E455A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E455B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE28u)));
    if (f.zf) goto L_1E455EC;
    goto L_1E455C2;
L_1E455C2:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E455CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E455DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E455E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)((uint32_t)0x33u);
L_1E455EC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE35u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45602;
    goto L_1E455F5;
L_1E455F5:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E45602u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E45602:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45618;
    goto L_1E4560B;
L_1E4560B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E45618u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E45618:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE3Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45624;
    goto L_1E45621;
L_1E45621:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
L_1E45624:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E45631u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE38u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_1E45644;
    goto L_1E4563F;
L_1E4563F:
    eax = (uint32_t)((uint32_t)0x3u);
L_1E45644:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E45653u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFE39u)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4566Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)(eax + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFE20u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4569Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E45945;
    goto L_1E456A9;
L_1E456A9:
    esp -= 4; M32(esp) = 0x1E456AEu; SPILL(); f_1E44EA0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E456D4;
    goto L_1E456BC;
L_1E456BC:
    { uint32_t v_ = 0x1E6AC4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72150u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E456D1u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E456D4:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E456F8;
    goto L_1E456E0;
L_1E456E0:
    { uint32_t v_ = 0x1E6AC4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E721B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E456F5u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E456F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E4572F;
    goto L_1E45714;
L_1E45714:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7BF80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4572Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E4572F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE38u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E45769;
    goto L_1E4574E;
L_1E4574E:
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E72A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B820u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45766u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45769:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE3Bu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E457A3;
    goto L_1E45788;
L_1E45788:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E72A04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E457A0u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E457A3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE3Au)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E457DD;
    goto L_1E457C2;
L_1E457C2:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7D194u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E457DAu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E457DD:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E45801;
    goto L_1E457E9;
L_1E457E9:
    { uint32_t v_ = 0x1E6AC4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E457FEu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45801:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(esi);
    if (f.zf) goto L_1E45825;
    goto L_1E4580D;
L_1E4580D:
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E721D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45822u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45825:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE37u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E4585F;
    goto L_1E45844;
L_1E45844:
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E72974u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A178u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4585Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E4585F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE35u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E45899;
    goto L_1E4587E;
L_1E4587E:
    edx = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x1E72960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45896u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45899:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE39u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E458D5;
    goto L_1E458B6;
L_1E458B6:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE39u)));
    { uint32_t v_ = 0x1E72934u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E458D2u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E458D5:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E458FA;
    goto L_1E458E1;
L_1E458E1:
    { uint32_t v_ = 0x1E6AC4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E721E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E458F7u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E458FA:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE20u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E45929;
    goto L_1E45911;
L_1E45911:
    { uint32_t v_ = 0x1E6C5E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C3D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45926u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45929:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x1E45933u; SPILL(); f_1E44F20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7CCACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E45940u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E45BDF;
L_1E45945:
    esp -= 4; M32(esp) = 0x1E4594Au; SPILL(); f_1E1B0A0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E45970;
    goto L_1E45958;
L_1E45958:
    { uint32_t v_ = 0x1E6AC4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72150u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4596Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45970:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E45994;
    goto L_1E4597C;
L_1E4597C:
    { uint32_t v_ = 0x1E6AC4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E721B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45991u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45994:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E459CB;
    goto L_1E459B0;
L_1E459B0:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7BF80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72140u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E459C8u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E459CB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE38u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E45A05;
    goto L_1E459EA;
L_1E459EA:
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E72A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B820u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45A02u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45A05:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE3Bu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E45A3F;
    goto L_1E45A24;
L_1E45A24:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E72A04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45A3Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45A3F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE3Au)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E45A79;
    goto L_1E45A5E;
L_1E45A5E:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7D194u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45A76u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45A79:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E45A9D;
    goto L_1E45A85;
L_1E45A85:
    { uint32_t v_ = 0x1E6AC4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72124u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45A9Au; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45A9D:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(esi);
    if (f.zf) goto L_1E45AC1;
    goto L_1E45AA9;
L_1E45AA9:
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E721D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45ABEu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45AC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE37u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E45AFB;
    goto L_1E45AE0;
L_1E45AE0:
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E72974u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A178u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45AF8u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45AFB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE35u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E45B35;
    goto L_1E45B1A;
L_1E45B1A:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E72960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45B32u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45B35:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE39u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E45B6F;
    goto L_1E45B54;
L_1E45B54:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E72934u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45B6Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45B6F:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E45B93;
    goto L_1E45B7B;
L_1E45B7B:
    { uint32_t v_ = 0x1E6AC4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E721E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45B90u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45B93:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE20u)), esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E45BC2;
    goto L_1E45BAA;
L_1E45BAA:
    { uint32_t v_ = 0x1E6C5E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C3D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45BBFu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45BC2:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x1E45BCCu; SPILL(); f_1E1B120(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7210Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E45BD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE35u)));
L_1E45BDF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E45BEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E45DF4;
    goto L_1E45BF7;
L_1E45BF7:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45CC3;
    goto L_1E45C04;
L_1E45C04:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x1E72960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45C1Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45CC3;
    goto L_1E45C2C;
L_1E45C2C:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE38u)));
    { uint32_t v_ = 0x1E72A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B820u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45C48u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45CC3;
    goto L_1E45C54;
L_1E45C54:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Bu)));
    { uint32_t v_ = 0x1E72A04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45C70u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45CC3;
    goto L_1E45C7C;
L_1E45C7C:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Au)));
    { uint32_t v_ = 0x1E7D194u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45C98u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45CC3;
    goto L_1E45CA4;
L_1E45CA4:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE39u)));
    { uint32_t v_ = 0x1E72934u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45CC0u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45CC3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE34u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(edx);
    if (f.zf) goto L_1E45D94;
    goto L_1E45CDF;
L_1E45CDF:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7D184u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7CC8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45CF7u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45D94;
    goto L_1E45D07;
L_1E45D07:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1E7BF80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45D20u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45D94;
    goto L_1E45D2C;
L_1E45D2C:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE37u)));
    { uint32_t v_ = 0x1E72974u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A178u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45D48u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45D94;
    goto L_1E45D54;
L_1E45D54:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    { uint32_t v_ = 0x1E6A5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45D6Fu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E45D94;
    goto L_1E45D7B;
L_1E45D7B:
    { uint32_t v_ = 0x1E727DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45D91u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45D94:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE14u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE28u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    ecx = (uint32_t)((uint32_t)(esi + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE18u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7CC70u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E45DEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E461E0;
L_1E45DF4:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E45E01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E4601E;
    goto L_1E45E0A;
L_1E45E0A:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E45E3A;
    goto L_1E45E1F;
L_1E45E1F:
    ecx = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x1E72960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45E37u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45E3A:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E45E6E;
    goto L_1E45E4F;
L_1E45E4F:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE38u)));
    { uint32_t v_ = 0x1E72A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B820u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45E6Bu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45E6E:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E45EA2;
    goto L_1E45E83;
L_1E45E83:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Bu)));
    { uint32_t v_ = 0x1E72A04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45E9Fu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45EA2:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E45ED6;
    goto L_1E45EB7;
L_1E45EB7:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Au)));
    { uint32_t v_ = 0x1E7D194u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45ED3u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45ED6:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE18u)));
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E45F0A;
    goto L_1E45EEB;
L_1E45EEB:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE39u)));
    { uint32_t v_ = 0x1E72934u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45F07u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45F0A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE34u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E45F41;
    goto L_1E45F26;
L_1E45F26:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7D184u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7CC8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45F3Eu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45F41:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE28u)));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E45F72;
    goto L_1E45F56;
L_1E45F56:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1E7BF80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45F6Fu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45F72:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE14u)));
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E45FA6;
    goto L_1E45F87;
L_1E45F87:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE37u)));
    { uint32_t v_ = 0x1E72974u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A178u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45FA3u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45FA6:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E45FD3;
    goto L_1E45FBB;
L_1E45FBB:
    { uint32_t v_ = 0x1E6A5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45FD0u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45FD3:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1E45FFF;
    goto L_1E45FE6;
L_1E45FE6:
    { uint32_t v_ = 0x1E727DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E45FFCu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E45FFF:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    esp -= 4; M32(esp) = 0x1E4600Cu; SPILL(); f_1E44F80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7D168u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46019u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E461E0;
L_1E4601E:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E460EA;
    goto L_1E4602B;
L_1E4602B:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x1E72960u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46043u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E460EA;
    goto L_1E46053;
L_1E46053:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE38u)));
    { uint32_t v_ = 0x1E72A18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B820u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4606Fu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E460EA;
    goto L_1E4607B;
L_1E4607B:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Bu)));
    { uint32_t v_ = 0x1E72A04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46097u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E460EA;
    goto L_1E460A3;
L_1E460A3:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Au)));
    { uint32_t v_ = 0x1E7D194u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E460BFu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E460EA;
    goto L_1E460CB;
L_1E460CB:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE39u)));
    { uint32_t v_ = 0x1E72934u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E460E7u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E460EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE34u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(edx);
    if (f.zf) goto L_1E46190;
    goto L_1E46106;
L_1E46106:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7D184u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7CC8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4611Eu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E46190;
    goto L_1E4612A;
L_1E4612A:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1E7BF80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46143u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E46190;
    goto L_1E4614F;
L_1E4614F:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE37u)));
    { uint32_t v_ = 0x1E72974u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A178u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4616Bu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E46190;
    goto L_1E46177;
L_1E46177:
    { uint32_t v_ = 0x1E727DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4618Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E46190:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE28u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    edx = (uint32_t)((uint32_t)(esi + ecx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    edx = (uint32_t)((uint32_t)(ecx + edx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE18u)));
    edx = (uint32_t)((uint32_t)(ecx + edx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    edx = (uint32_t)((uint32_t)(ecx + edx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u)));
    edx = (uint32_t)((uint32_t)(ecx + edx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + edx*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7D14Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E461E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E461E0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E461F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1E46205;
    goto L_1E461FE;
L_1E461FE:
    esp -= 4; M32(esp) = 0x1E46203u; SPILL(); f_1E4A8B0(c); RELOAD();
    goto L_1E4620A;
L_1E46205:
    esp -= 4; M32(esp) = 0x1E4620Au; SPILL(); f_1E4A970(c); RELOAD();
L_1E4620A:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E46211u; SPILL(); f_1E4ACA0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E46218u; SPILL(); f_1E4B370(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E4621Fu; SPILL(); f_1E4B690(c); RELOAD();
L_1E4621F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E46BA0;
    goto L_1E4622C;
L_1E4622C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE36u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E46252;
    goto L_1E46235;
L_1E46235:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DA8Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4624Au; SPILL(); f_1E4AB50(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE24u)));
    goto L_1E46265;
L_1E46252:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE24u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E46265u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E46265:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E46272u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFE3Au)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFE36u)) = (uint8_t)((uint8_t)0x0u);
    if (f.zf) goto L_1E463AC;
    goto L_1E4628A;
L_1E4628A:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E462A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x1E8FF2Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x35u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE3Cu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFEB4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE90u)));
    M8((uint32_t)(ebp + 0xFFFFFE36u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    M8((uint32_t)(ebp + 0xFFFFFE3Au)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E462EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E462FF;
    goto L_1E462EF;
L_1E462EF:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4C0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = c->xmm[0].u[0];
L_1E462FF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4630Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E46323;
    goto L_1E4631B;
L_1E4631B:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1E6A4BCu));
L_1E46323:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE80u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4636Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46386u; SPILL(); f_1E4ABA0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E463AC;
    goto L_1E46390;
L_1E46390:
    edx = (uint32_t)(TL32((uint32_t)(0x1EA8790u)));
    (void)sub8(TL8((uint32_t)(edx + 0x5Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E463AC;
    goto L_1E4639C;
L_1E4639C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E463ACu; SPILL(); f_1E4ABA0(c); RELOAD();
L_1E463AC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE35u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E463CF;
    goto L_1E463B5;
L_1E463B5:
    eax = (uint32_t)(TL32((uint32_t)(0x1E98F74u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98FA4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E463CFu; SPILL(); f_1E4AB50(c); RELOAD();
L_1E463CF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE38u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    if (f.zf) goto L_1E4640F;
    goto L_1E463DE;
L_1E463DE:
    edx = (uint32_t)(TL32((uint32_t)(0x1EA8790u)));
    (void)sub8(TL8((uint32_t)(edx + 0x4Au)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E46402;
    goto L_1E463EA;
L_1E463EA:
    eax = (uint32_t)(TL32((uint32_t)(0x1E98F10u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98FBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1E46400u; SPILL(); f_1E4AB50(c); RELOAD();
    goto L_1E4640F;
L_1E46402:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E4640Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E4640F:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E4641Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E4642Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E46448;
    goto L_1E46430;
L_1E46430:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98EC4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E46440u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E46448;
    goto L_1E46444;
L_1E46444:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1E4644A;
L_1E46448:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1E4644A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98FA4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1Cu)));
    M8((uint32_t)(ebp + 0xFFFFFE3Bu)) = (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_1E4646C;
    goto L_1E46465;
L_1E46465:
    M8((uint32_t)(ebp + 0xFFFFFE3Bu)) = (uint8_t)((uint8_t)0x0u);
L_1E4646C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E46477u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E46484;
    goto L_1E4647B;
L_1E4647B:
    M8((uint32_t)(ebp + 0xFFFFFE3Bu)) = (uint8_t)((uint8_t)0x0u);
    goto L_1E4648D;
L_1E46484:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE3Bu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E464C3;
    goto L_1E4648D;
L_1E4648D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE37u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E464A1;
    goto L_1E46496;
L_1E46496:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1E464A1u; SPILL(); f_1E02AD0(c); RELOAD();
L_1E464A1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE38u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E464C3;
    goto L_1E464AA;
L_1E464AA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE34u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E464C3;
    goto L_1E464B3;
L_1E464B3:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98EC4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1E464C3u; SPILL(); f_1E02AD0(c); RELOAD();
L_1E464C3:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E464CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE2Cu)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E464DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1E4654A;
    goto L_1E464E4;
L_1E464E4:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E464F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E464FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFE20u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFE20u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4654Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E4654A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4655Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E4659F;
    goto L_1E4655E;
L_1E4655E:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE3Bu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1E46593;
    goto L_1E46574;
L_1E46574:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Bu)));
    { uint32_t v_ = 0x1E727C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E722C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46590u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E46593:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E4659Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E465DE;
L_1E4659F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE3Bu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1E465D4;
    goto L_1E465B5;
L_1E465B5:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Bu)));
    { uint32_t v_ = 0x1E727C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E722C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E465D1u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E465D4:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E465DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E465DE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE04u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E46603;
    goto L_1E465E7;
L_1E465E7:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E465F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E46603;
    goto L_1E465F6;
L_1E465F6:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFE39u)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_1E4660A;
    goto L_1E46603;
L_1E46603:
    M8((uint32_t)(ebp + 0xFFFFFE39u)) = (uint8_t)((uint8_t)0x0u);
L_1E4660A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4661Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E46708;
    goto L_1E46622;
L_1E46622:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE39u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E4665B;
    goto L_1E4663C;
L_1E4663C:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE39u)));
    { uint32_t v_ = 0x1E6BB98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46658u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E4665B:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE3Au)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(edx);
    if (f.zf) goto L_1E46690;
    goto L_1E46671;
L_1E46671:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Au)));
    { uint32_t v_ = 0x1E6E92Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4668Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E46690:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE36u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E466A6;
    goto L_1E46699;
L_1E46699:
    esp -= 4; M32(esp) = 0x1E4669Eu; SPILL(); f_1E03440(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E466A6;
    goto L_1E466A2;
L_1E466A2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E466A8;
L_1E466A6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E466A8:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1E466ED;
    goto L_1E466BA;
L_1E466BA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE36u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E466D3;
    goto L_1E466C3;
L_1E466C3:
    esp -= 4; M32(esp) = 0x1E466C8u; SPILL(); f_1E03440(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E466D3;
    goto L_1E466CC;
L_1E466CC:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E466D5;
L_1E466D3:
    eax = (uint32_t)(logic32(0, &f));
L_1E466D5:
    { uint32_t v_ = 0x1E74834u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A10Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E466EAu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E466ED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDBCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(edi + esi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46703u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E46810;
L_1E46708:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46715u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E46793;
    goto L_1E4671A;
L_1E4671A:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE39u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1E4674F;
    goto L_1E46730;
L_1E46730:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE39u)));
    { uint32_t v_ = 0x1E6BB98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4674Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E4674F:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE3Au)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(edx);
    if (f.zf) goto L_1E46784;
    goto L_1E46765;
L_1E46765:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE3Au)));
    { uint32_t v_ = 0x1E6E92Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46781u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E46784:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    eax = (uint32_t)((uint32_t)(edi + esi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46791u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E46810;
L_1E46793:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1E467B5;
    goto L_1E4679E;
L_1E4679E:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1E467B5;
    goto L_1E467A3;
L_1E467A3:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1E467B5;
    goto L_1E467A8;
L_1E467A8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE00u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E467B5;
    goto L_1E467B1;
L_1E467B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E467B7;
L_1E467B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E467B7:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_1E46806;
    goto L_1E467C9;
L_1E467C9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE2Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1E467EC;
    goto L_1E467D2;
L_1E467D2:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1E467EC;
    goto L_1E467D7;
L_1E467D7:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1E467EC;
    goto L_1E467DC;
L_1E467DC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE00u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E467EC;
    goto L_1E467E5;
L_1E467E5:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E467EE;
L_1E467EC:
    eax = (uint32_t)(logic32(0, &f));
L_1E467EE:
    { uint32_t v_ = 0x1E7D0D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46803u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E46806:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E46810u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E46810:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE35u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E4682F;
    goto L_1E46819;
L_1E46819:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98F28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4682Fu; SPILL(); f_1E02BA0(c); RELOAD();
L_1E4682F:
    edx = (uint32_t)(TL32((uint32_t)(0x1E98EACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46843u; SPILL(); f_1E02790(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46850u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46863u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4686Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE37u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E468B4;
    goto L_1E46877;
L_1E46877:
    eax = (uint32_t)(TL32((uint32_t)(0x1E98F5Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E468B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E468B4:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E46BA0;
    goto L_1E468BE;
L_1E468BE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE24u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E468D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46911u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4694Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46961u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46971u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E46BA0;
    goto L_1E46979;
L_1E46979:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46989u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E46BA0;
    goto L_1E46991;
L_1E46991:
    (void)sub8(TL8((uint32_t)(ebx + 0x78u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E46BA0;
    goto L_1E4699B;
L_1E4699B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esi = (uint32_t)((uint32_t)(ebx + 0x7Cu));
    ecx = (uint32_t)((uint32_t)0xBu);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDCCu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE24u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDCCu));
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD7Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDACu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(ebp + 0xFFFFFDD0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] / MF32((uint32_t)(ebp + 0xFFFFFDCCu));
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4C0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1E6A4CCu));
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD9Cu));
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = c->xmm[1].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E46AFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46B1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD8Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x23u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46B30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46B46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46B5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46B69u; SPILL(); f_1E494C0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46B7Au; SPILL(); f_1E49490(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46B8Au; SPILL(); f_1E49380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x26u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46BA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E46BA0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE30u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46BADu; SPILL(); f_1E4B780(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1E46BBAu; SPILL(); f_1E4D147(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E46BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E46BD0u; SPILL(); f_1E4A9D0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E46BEBu; SPILL(); f_1E453A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E46C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46C00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1E98F88u)));
    esp -= 4; M32(esp) = 0x1E46C0Cu; SPILL(); f_1E4A1D0(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E46C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1E46C9A;
    goto L_1E46C1E;
L_1E46C1E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E46C36;
    goto L_1E46C2A;
L_1E46C2A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1E46C49;
L_1E46C36:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1E46C3F;
    goto L_1E46C3A;
L_1E46C3A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1E46C3F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1E46C6B;
    goto L_1E46C43;
L_1E46C43:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1E46C43;
    goto L_1E46C49;
L_1E46C49:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1E46C6B;
    goto L_1E46C4D;
L_1E46C4D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1E46C60;
    goto L_1E46C51;
L_1E46C51:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1E46C60;
    goto L_1E46C56;
L_1E46C56:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1E46C6B;
L_1E46C60:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1E46C60;
    goto L_1E46C6B;
L_1E46C6B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E68108u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1E46C91;
    goto L_1E46C81;
L_1E46C81:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E46C89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E46C91:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E46C98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1E46C9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E46CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E46CABu; SPILL(); f_1E4A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1E46CBF;
    goto L_1E46CB2;
L_1E46CB2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E46CBAu; SPILL(); f_1E4A1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E46CBF:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E98F7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E46D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E98F88u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xDu, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x1E98F88u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98F80u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E46D97;
    goto L_1E46D84;
L_1E46D84:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E98F7Cu);
    esp -= 4; M32(esp) = 0x1E46D92u; SPILL(); f_1E46C10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1E98F88u)));
L_1E46D97:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98F7Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1E98F88u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x1E98F8Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1E46DCB;
    goto L_1E46DB0;
L_1E46DB0:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E46DC2u; SPILL(); f_1E4B8E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98F7Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1E46DCB:
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E46DD4;
    goto L_1E46DD2;
L_1E46DD2:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1E46DD4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E46DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46DE0:
    eax = (uint32_t)((uint32_t)0x1E7D1ECu);
    esp += 8; SPILL(); return;
}

void f_1E46DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46DF0:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DAD4u)));
    esp += 4; SPILL(); return;
}

void f_1E46E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46E00:
    eax = (uint32_t)(TL32((uint32_t)(0x1E9902Cu)));
    esp += 4; SPILL(); return;
}

void f_1E46E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46E10:
    esp += 16; SPILL(); return;
}

void f_1E46E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46E20:
    esp += 24; SPILL(); return;
}

void f_1E46E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46E30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1E99274u)));
    esp -= 4; M32(esp) = 0x1E46E3Cu; SPILL(); f_1E4A1D0(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E46E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E99180u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E990A8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E992BCu)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99264u)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E991CCu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99138u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E993F4u)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99108u)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E99198u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99334u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E99214u)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E990D8u)));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E99060u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99364u)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9934Cu)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E991B4u)));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E99120u)));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99090u)));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E993C4u)));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E993DCu)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E991FCu)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99078u)));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E99150u)));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E993ACu)));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9931Cu)));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99304u)));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E992D4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99168u)));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E991E4u)));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E990F0u)));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)((uint32_t)0xAu));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9924Cu)));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99394u)));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E992A4u)));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E990C0u)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E992ECu)));
    TS32((uint32_t)(eax + 0xA0u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99234u)));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xA8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9937Cu)));
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E46FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E46FF0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1E47000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E8DAF8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E47010u; SPILL(); f_1E46E40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1E8DAF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E47023u; SPILL(); f_1E1B540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E47030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47030:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DADCu)));
    esp += 4; SPILL(); return;
}

void f_1E47040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47040:
    eax = (uint32_t)(TL32((uint32_t)(0x1E99030u)));
    esp += 4; SPILL(); return;
}

void f_1E47050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E8DAF8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E47060u; SPILL(); f_1E46E40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1E8DAF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4706Fu; SPILL(); f_1E1B280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1E47080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x1E8DAF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4709Eu; SPILL(); f_1E1BE90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E470B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E470B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1E99288u)));
    esp -= 4; M32(esp) = 0x1E470BCu; SPILL(); f_1E4A1D0(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E470C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E470C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1E4714A;
    goto L_1E470CE;
L_1E470CE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E470E6;
    goto L_1E470DA;
L_1E470DA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1E470F9;
L_1E470E6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1E470EF;
    goto L_1E470EA;
L_1E470EA:
    eax = (uint32_t)((uint32_t)0x8u);
L_1E470EF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1E4711B;
    goto L_1E470F3;
L_1E470F3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1E470F3;
    goto L_1E470F9;
L_1E470F9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1E4711B;
    goto L_1E470FD;
L_1E470FD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1E47110;
    goto L_1E47101;
L_1E47101:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1E47110;
    goto L_1E47106;
L_1E47106:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1E4711B;
L_1E47110:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1E47110;
    goto L_1E4711B;
L_1E4711B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E68108u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1E47141;
    goto L_1E47131;
L_1E47131:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E47139u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E47141:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E47148u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1E4714A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E47150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E4715Bu; SPILL(); f_1E4A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1E4716F;
    goto L_1E47162;
L_1E47162:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E4716Au; SPILL(); f_1E4A1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E4716F:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E99268u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E47180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E4718Bu; SPILL(); f_1E4A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1E4719F;
    goto L_1E47192;
L_1E47192:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E4719Au; SPILL(); f_1E4A1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E4719F:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E9927Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E47290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E99288u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xDu, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x1E99288u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E99280u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E472E7;
    goto L_1E472D4;
L_1E472D4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E9927Cu);
    esp -= 4; M32(esp) = 0x1E472E2u; SPILL(); f_1E470C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1E99288u)));
L_1E472E7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9927Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1E99288u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x1E9928Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1E4731B;
    goto L_1E47300;
L_1E47300:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E47312u; SPILL(); f_1E4B8E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9927Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1E4731B:
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E47324;
    goto L_1E47322;
L_1E47322:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1E47324:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E47330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47330:
    eax = (uint32_t)((uint32_t)0x1E7D2CCu);
    esp += 8; SPILL(); return;
}

void f_1E47340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47340:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DC78u)));
    esp += 4; SPILL(); return;
}

void f_1E47350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47350:
    eax = (uint32_t)(TL32((uint32_t)(0x1E9947Cu)));
    esp += 4; SPILL(); return;
}

void f_1E47360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47360:
    esp += 16; SPILL(); return;
}

void f_1E47370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47370:
    esp += 24; SPILL(); return;
}

void f_1E47380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47380:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1E994C8u)));
    esp -= 4; M32(esp) = 0x1E4738Cu; SPILL(); f_1E4A1D0(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E47390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47390:
    esp += 12; SPILL(); return;
}

void f_1E473A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E473A0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1E473B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E473B0:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DC80u)));
    esp += 4; SPILL(); return;
}

void f_1E473C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E473C0:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DC84u)));
    esp += 4; SPILL(); return;
}

void f_1E473D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E473D0:
    esp += 16; SPILL(); return;
}

void f_1E473E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E473E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E47464;
    goto L_1E473EF;
L_1E473EF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E473FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E47405u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E47410u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4741Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E47434u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)((uint32_t)(edi + ecx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73E34u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E47450u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x401u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E47464u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E47464:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E47499;
    goto L_1E4746B;
L_1E4746B:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    if (f.zf) goto L_1E4748F;
    goto L_1E47477;
L_1E47477:
    { uint32_t v_ = 0x1E69FB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4748Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E4748F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E47499u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E47499:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E474A2u; SPILL(); f_1E4B780(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E474B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E474B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1E994B0u)));
    esp -= 4; M32(esp) = 0x1E474BCu; SPILL(); f_1E4A1D0(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E474C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E474C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E474CBu; SPILL(); f_1E4A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1E474DF;
    goto L_1E474D2;
L_1E474D2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E474DAu; SPILL(); f_1E4A1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E474DF:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E994BCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E474F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E474F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E474FBu; SPILL(); f_1E4A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1E4750F;
    goto L_1E47502;
L_1E47502:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E4750Au; SPILL(); f_1E4A1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E4750F:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E994A4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E47600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47600:
    eax = (uint32_t)((uint32_t)0x1E7D410u);
    esp += 8; SPILL(); return;
}

void f_1E47610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47610:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DD00u)));
    esp += 4; SPILL(); return;
}

void f_1E47620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47620:
    eax = (uint32_t)(TL32((uint32_t)(0x1E99538u)));
    esp += 4; SPILL(); return;
}

void f_1E47630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47630:
    esp += 16; SPILL(); return;
}

void f_1E47640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47640:
    esp += 24; SPILL(); return;
}

void f_1E47650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47650:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1E99570u)));
    esp -= 4; M32(esp) = 0x1E4765Cu; SPILL(); f_1E4A1D0(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E47660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47660:
    esp += 12; SPILL(); return;
}

void f_1E47670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47670:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1E47680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47680:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DD08u)));
    esp += 4; SPILL(); return;
}

void f_1E47690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47690:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8DD0Cu)));
    esp += 4; SPILL(); return;
}

void f_1E476A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E476A0:
    esp += 16; SPILL(); return;
}

void f_1E476B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E476B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E47729;
    goto L_1E476BF;
L_1E476BF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E476CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E476D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E476E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E476F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)((uint32_t)(edi + ecx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E73E34u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E47715u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x401u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E47729u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E47729:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E4775E;
    goto L_1E47730;
L_1E47730:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    if (f.zf) goto L_1E47754;
    goto L_1E4773C;
L_1E4773C:
    { uint32_t v_ = 0x1E69FB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E47751u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E47754:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E4775Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E4775E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E47767u; SPILL(); f_1E4B780(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E47770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47770:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1E99584u)));
    esp -= 4; M32(esp) = 0x1E4777Cu; SPILL(); f_1E4A1D0(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E47780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E4778Bu; SPILL(); f_1E4A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1E4779F;
    goto L_1E47792;
L_1E47792:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E4779Au; SPILL(); f_1E4A1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E4779F:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E99564u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E477B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E477B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E477BBu; SPILL(); f_1E4A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1E477CF;
    goto L_1E477C2;
L_1E477C2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E477CAu; SPILL(); f_1E4A1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E477CF:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E99578u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E478C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E478C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E478D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E478D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(~ecx);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E478E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E478E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1E478F1:
    (void)sub32(edi, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1E478FD;
    goto L_1E478F6;
L_1E478F6:
    { jt_ = TL32((uint32_t)(edi*4 + 0x1E47A84u)); goto L_dispatch; }
L_1E478FD:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1E47933;
    goto L_1E47907;
L_1E47907:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1E47920;
    goto L_1E4790A;
L_1E4790A:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1E47946;
    goto L_1E4790D;
L_1E4790D:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1E47920:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1E47933:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1E47946:
    esi = (uint32_t)(edi);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x3u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E479C7;
    goto L_1E4794F;
L_1E4794F:
L_1E47950:
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx))), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1E7D528u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx + 0xFFFFFFFCu))), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1E47950;
    goto L_1E479C7;
L_1E479C7:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x7u), &f));
    goto L_1E478F1;
L_1E479CF:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1E479E2:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1E479F5:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1E47A08:
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx))), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x1E7D528u))), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    edx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x1E7D528u))), &f));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1E47A45:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1E47A58:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx*4 + 0x1E7D528u))), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1E47A6B:
    edx = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(edx*4 + 0x1E7D528u))), &f));
L_1E47A7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1E478E0u: goto L_1E478E0; case 0x1E478F1u: goto L_1E478F1; case 0x1E478F6u: goto L_1E478F6; case 0x1E478FDu: goto L_1E478FD; case 0x1E47907u: goto L_1E47907; case 0x1E4790Au: goto L_1E4790A; case 0x1E4790Du: goto L_1E4790D; case 0x1E47920u: goto L_1E47920; case 0x1E47933u: goto L_1E47933; case 0x1E47946u: goto L_1E47946; case 0x1E4794Fu: goto L_1E4794F; case 0x1E47950u: goto L_1E47950; case 0x1E479C7u: goto L_1E479C7; case 0x1E479CFu: goto L_1E479CF; case 0x1E479E2u: goto L_1E479E2; case 0x1E479F5u: goto L_1E479F5; case 0x1E47A08u: goto L_1E47A08; case 0x1E47A45u: goto L_1E47A45; case 0x1E47A58u: goto L_1E47A58; case 0x1E47A6Bu: goto L_1E47A6B; case 0x1E47A7Du: goto L_1E47A7D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1E47AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E47AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax)), &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0xD76AA478u));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x4u)), &f));
    edx = (uint32_t)((uint32_t)(ebx + edx + 0xE8C7B756u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0xCu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x8u)), &f));
    esi = (uint32_t)((uint32_t)(ebx + edi + 0x242070DBu));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(ror32(esi, (uint8_t)0xFu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0xCu)), &f));
    edi = (uint32_t)((uint32_t)(ebx + edi + 0xC1BDCEEEu));
    edi = (uint32_t)(ror32(edi, (uint8_t)0xAu, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x10u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0xF57C0FAFu));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x14u)), &f));
    edx = (uint32_t)((uint32_t)(ebx + edx + 0x4787C62Au));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    edx = (uint32_t)(rol32(edx, (uint8_t)0xCu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x18u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esi = (uint32_t)((uint32_t)(ebx + esi + 0xA8304613u));
    esi = (uint32_t)(ror32(esi, (uint8_t)0xFu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)((uint32_t)(ebx + edi + 0xFD469501u));
    edi = (uint32_t)(ror32(edi, (uint8_t)0xAu, &f));
    ebx = (uint32_t)(edx);
    edi = (uint32_t)(add32(edi, esi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x20u)), &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0x698098D8u));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x24u)), &f));
    edx = (uint32_t)((uint32_t)(ebx + edx + 0x8B44F7AFu));
    edx = (uint32_t)(rol32(edx, (uint8_t)0xCu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x28u)), &f));
    esi = (uint32_t)((uint32_t)(ebx + esi + 0xFFFF5BB1u));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    esi = (uint32_t)(ror32(esi, (uint8_t)0xFu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x2Cu)), &f));
    edi = (uint32_t)((uint32_t)(ebx + edi + 0x895CD7BEu));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    edi = (uint32_t)(ror32(edi, (uint8_t)0xAu, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x30u)), &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0x6B901122u));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x7u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x34u)), &f));
    edx = (uint32_t)((uint32_t)(ebx + edx + 0xFD987193u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0xCu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x38u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ebx + esi + 0xA679438Eu));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    esi = (uint32_t)(ror32(esi, (uint8_t)0xFu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x3Cu)), &f));
    edi = (uint32_t)((uint32_t)(ebx + edi + 0x49B40821u));
    edi = (uint32_t)(ror32(edi, (uint8_t)0xAu, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x4u)), &f));
    edx = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0xF61E2562u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ edi), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax + 0x18u)), &f));
    edx = (uint32_t)((uint32_t)(edx + ebx + 0xC040B340u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx ^ ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ ecx), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax + 0x2Cu)), &f));
    esi = (uint32_t)((uint32_t)(edx + esi + 0x265E5A51u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(rol32(esi, (uint8_t)0xEu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax)), &f));
    edx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebx + edi + 0xE9B6C7AAu));
    edi = (uint32_t)(ror32(edi, (uint8_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ edi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ esi), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax + 0x14u)), &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0xD62F105Du));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(logic32((uint32_t)(edx ^ ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ edi), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax + 0x28u)), &f));
    edx = (uint32_t)((uint32_t)(edx + ebx + 0x2441453u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x3Cu)), &f));
    esi = (uint32_t)((uint32_t)(ebx + esi + 0xD8A1E681u));
    esi = (uint32_t)(rol32(esi, (uint8_t)0xEu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x10u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebx + edi + 0xE7D3FBC8u));
    ebx = (uint32_t)(esi);
    edi = (uint32_t)(ror32(edi, (uint8_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x24u)), &f));
    esi = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0x21E1CDE6u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ edi), &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0x38u)), &f));
    edx = (uint32_t)((uint32_t)(esi + edx + 0xC33707D6u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ ecx), &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0xCu)), &f));
    esi = (uint32_t)((uint32_t)(esi + ebx + 0xF4D50D87u));
    esi = (uint32_t)(rol32(esi, (uint8_t)0xEu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x20u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebx + edi + 0x455A14EDu));
    ebx = (uint32_t)(esi);
    edi = (uint32_t)(ror32(edi, (uint8_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x34u)), &f));
    ecx = (uint32_t)((uint32_t)(ebx + ecx + 0xA9E3E905u));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx + 0xFCEFA3F8u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x1Cu)), &f));
    esi = (uint32_t)((uint32_t)(ebx + esi + 0x676F02D9u));
    esi = (uint32_t)(rol32(esi, (uint8_t)0xEu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(eax + 0x30u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebx + edi + 0x8D2A4C8Au));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edi = (uint32_t)(ror32(edi, (uint8_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ edi), &f));
    esi = (uint32_t)(add32(esi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ecx = (uint32_t)((uint32_t)(esi + ecx + 0xFFFA3942u));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx + 0x8771F681u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0xBu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(ebx + esi + 0x6D9D6122u));
    esi = (uint32_t)(rol32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    edi = (uint32_t)((uint32_t)(ebx + edi + 0xFDE5380Cu));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(ror32(edi, (uint8_t)0x9u, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    esi = (uint32_t)(add32(esi, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    ecx = (uint32_t)((uint32_t)(esi + ecx + 0xA4BEEA44u));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ebx + edx + 0x4BDECFA9u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(rol32(esi, (uint8_t)0xBu, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(logic32((uint32_t)(edx ^ edi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ ecx), &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(eax + 0x1Cu)), &f));
    edx = (uint32_t)((uint32_t)(edx + ebx + 0xF6BB4B60u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebx + edi + 0xBEBFBC70u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    edx = (uint32_t)(ror32(edx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0x289B7EC6u));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    esi = (uint32_t)((uint32_t)(ebx + esi + 0xEAA127FAu));
    esi = (uint32_t)(rol32(esi, (uint8_t)0xBu, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)((uint32_t)(ebx + edi + 0xD4EF3085u));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edi), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edx = (uint32_t)((uint32_t)(ebx + edx + 0x4881D05u));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    edx = (uint32_t)(ror32(edx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0xD9D4D039u));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ebx = (uint32_t)(add32(ebx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ebx + esi + 0xE6DB99E5u));
    esi = (uint32_t)(rol32(esi, (uint8_t)0xBu, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ ecx), &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)((uint32_t)(edi + eax + 0x1FA27CF8u));
    edi = (uint32_t)(rol32(edi, (uint8_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)((uint32_t)(eax + edx + 0xC4AC5665u));
    edx = (uint32_t)(ror32(edx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edi), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    ecx = (uint32_t)((uint32_t)(eax + ecx + 0xF4292244u));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    esi = (uint32_t)((uint32_t)(eax + esi + 0x432AFF97u));
    eax = (uint32_t)(edx);
    esi = (uint32_t)(rol32(esi, (uint8_t)0xAu, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    edi = (uint32_t)((uint32_t)(eax + edi + 0xAB9423A7u));
    edi = (uint32_t)(rol32(edi, (uint8_t)0xFu, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    eax = (uint32_t)((uint32_t)(eax + edx + 0xFC93A039u));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(~edx);
    eax = (uint32_t)(ror32(eax, (uint8_t)0xBu, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ edi), &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x655B59C3u));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ eax), &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    edx = (uint32_t)((uint32_t)(edx + esi + 0x8F0CCC92u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0xAu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(logic32((uint32_t)(esi | edx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ ecx), &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    esi = (uint32_t)((uint32_t)(esi + edi + 0xFFEFF47Du));
    esi = (uint32_t)(rol32(esi, (uint8_t)0xFu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    eax = (uint32_t)((uint32_t)(edi + eax + 0x85845DD1u));
    eax = (uint32_t)(ror32(eax, (uint8_t)0xBu, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ esi), &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0x6FA87E4Fu));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ eax), &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    edx = (uint32_t)((uint32_t)(edi + edx + 0xFE2CE6E0u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0xAu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ ecx), &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    esi = (uint32_t)((uint32_t)(edi + esi + 0xA3014314u));
    esi = (uint32_t)(rol32(esi, (uint8_t)0xFu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    eax = (uint32_t)((uint32_t)(edi + eax + 0x4E0811A1u));
    eax = (uint32_t)(ror32(eax, (uint8_t)0xBu, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ esi), &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFC4u)), &f));
    ecx = (uint32_t)((uint32_t)(edi + ecx + 0xF7537E82u));
    ecx = (uint32_t)(rol32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edi = (uint32_t)(esi);
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ eax), &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    edx = (uint32_t)((uint32_t)(edi + edx + 0xBD3AF235u));
    edx = (uint32_t)(rol32(edx, (uint8_t)0xAu, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(~edi);
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ ecx), &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    esi = (uint32_t)((uint32_t)(edi + esi + 0x2AD7D2BBu));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(~edi);
    esi = (uint32_t)(rol32(esi, (uint8_t)0xFu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f));
    edi = (uint32_t)((uint32_t)(edi + eax + 0xEB86D391u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(ror32(edi, (uint8_t)0xBu, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E48130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x67452301u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xEFCDAB89u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x98BADCFEu));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x10325476u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E48160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + edi*8));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_1E4817C;
    goto L_1E48179;
L_1E48179:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x14u)), &f)));
L_1E4817C:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Du, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x14u)), ecx, &f)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    if (f.zf) goto L_1E481CD;
    goto L_1E4818C;
L_1E4818C:
    esi = (uint32_t)((uint32_t)0x40u);
    esi = (uint32_t)(sub32(esi, eax, &f));
    ecx = (uint32_t)((uint32_t)(eax + ebx + 0x18u));
    (void)sub32(edi, esi, &f);
    if (!f.cf) goto L_1E481AE;
    goto L_1E4819B;
L_1E4819B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E481A6u; SPILL(); f_1E4D240(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1E481AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E481B9u; SPILL(); f_1E4D240(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E481C2u; SPILL(); f_1E47AB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, esi, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
L_1E481CD:
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1E48203;
    goto L_1E481D2;
L_1E481D2:
    edi = (uint32_t)(shr32(edi, (uint8_t)0x6u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
L_1E481D8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x10u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x1E481EDu; SPILL(); f_1E47AB0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_1E481D8;
    goto L_1E48200;
L_1E48200:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1E48203:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E48211u; SPILL(); f_1E4D240(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E48220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edx = (uint32_t)((uint32_t)(eax + esi + 0x18u));
    ecx = (uint32_t)((uint32_t)0x3Fu);
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x80u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_1E48269;
    goto L_1E48244;
L_1E48244:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4824Eu; SPILL(); f_1E4D010(c); RELOAD();
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1E48259u; SPILL(); f_1E47AB0(c); RELOAD();
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E48263u; SPILL(); f_1E4D010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_1E48278;
L_1E48269:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFF8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E48275u; SPILL(); f_1E4D010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1E48278:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1E4828Du; SPILL(); f_1E47AB0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1E482B0u; SPILL(); f_1E4D010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E482C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E482C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x1E99594u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1E482E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E482E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x2Bu), (uint32_t)((uint32_t)0x1E8DDBCu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E482F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E482F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2Bu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1E99590u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1E8DDBCu);
    esp -= 4; M32(esp) = 0x1E48311u; SPILL(); f_1E478C0(c); RELOAD();
    { uint32_t v_ = 0x1005u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E48320u; SPILL(); f_1E478E0(c); RELOAD();
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1E99594u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E48330u; SPILL(); f_1E478E0(c); RELOAD();
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4833Fu; SPILL(); f_1E478E0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E48348u; SPILL(); f_1E478D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E48360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E8E8F0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E48379u; SPILL(); f_1E48130(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1E99590u)));
    { uint32_t v_ = 0xFDAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2Bu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E48391u; SPILL(); f_1E48160(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1E99590u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E483A1u; SPILL(); f_1E48220(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    esp -= 4; M32(esp) = 0x1E483AEu; SPILL(); f_1E4D147(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1E483C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E483C0:
    esp += 16; SPILL(); return;
}

void f_1E483D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E483D0:
    esp += 16; SPILL(); return;
}

void f_1E483E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E483E0:
    eax = (uint32_t)((uint32_t)0x7EA7u);
    esp += 4; SPILL(); return;
}

void f_1E483F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E483F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E48460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[5] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[3].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x38u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[3].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x2Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[2].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[2].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x2Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[6].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[3].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E48920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E48930u; SPILL(); f_1E48460(c); RELOAD();
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E48940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E489B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E489B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1E48A1F;
    goto L_1E489BD;
L_1E489BD:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1E48A1F:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E48A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x84u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E8E8F0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1E48AA5;
    goto L_1E48AA3;
L_1E48AA3:
    edx = (uint32_t)(esi);
L_1E48AA5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1E48AB4;
    goto L_1E48AB2;
L_1E48AB2:
    eax = (uint32_t)(edi);
L_1E48AB4:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1E48ACC;
    goto L_1E48AB8;
L_1E48AB8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1E48ACC;
    goto L_1E48ABF;
L_1E48ABF:
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1E48ACC:
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1E48AE9;
    goto L_1E48AD0;
L_1E48AD0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_1E48AE9;
    goto L_1E48ADA;
L_1E48ADA:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_1E48AE9:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x2Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebx + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x38u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x3Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(ebx + 0x3Cu)) = c->xmm[0].u[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1E48E7Du; SPILL(); f_1E4D147(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E48E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E48F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xCu)));
    MF32((uint32_t)(eax + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x1Cu)));
    MF32((uint32_t)(eax + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x2Cu)));
    MF32((uint32_t)(eax + 0x2Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x3Cu)));
    MF32((uint32_t)(eax + 0x3Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E48F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    ST(0) = ST(0) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[3].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(0x1E7D968u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E48FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E48FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ST(0) = ST(0) * ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1E7D968u));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[2].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E49060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E49060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(0x1E7D950u)));
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(0x1E7D958u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, MF64((uint32_t)(0x1E7D970u)));
L_1E4907B:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * ST(1);
    ST(0) = sin(ST(0)); c->c2 = 0;
    MF32((uint32_t)(eax*4 + 0x1E995B4u)) = (float)ST(0); fpop(c);
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1E4907B;
    goto L_1E49098;
L_1E49098:
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E490B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E490B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(1) = ST(1) + ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    ST(0) = sqrt(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x1E69FB0u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1E4913E;
    goto L_1E4910D;
L_1E4910D:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1E7D948u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = -ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1E4913E:
    ST(2) = ST(0); fpop(c);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = -ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1E7D948u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ST(0) = -ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    ST(1) = ST(1) * ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E49180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E49180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E49191u; SPILL(); f_1E4D010(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E491B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E491B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E7D944u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { double v_ = ST(0); ST(0) = sin(v_); fpush(c, cos(v_)); c->c2 = 0; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { double v_ = ST(0); ST(0) = sin(v_); fpush(c, cos(v_)); c->c2 = 0; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { double v_ = ST(0); ST(0) = sin(v_); fpush(c, cos(v_)); c->c2 = 0; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1E6D070u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[6] = c->xmm[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[6].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E49310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E49310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(0x1E999B8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E4936F;
    goto L_1E4931C;
L_1E4931C:
    { uint32_t t_ = TL32((uint32_t)(0x1E680E8u)); esp -= 4; M32(esp) = 0x1E49322u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_1E49336;
    goto L_1E49328;
L_1E49328:
    { uint32_t v_ = 0x1E7D97Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1E680ECu)); esp -= 4; M32(esp) = 0x1E49333u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1E49336:
    TS8((uint32_t)(0x1E999B8u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x1E49342u; SPILL(); f_1E49060(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1E49362u; SPILL(); f_1E496C0(c); RELOAD();
    { uint32_t v_ = 0x31415926u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E4936Cu; SPILL(); f_1E499B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1E4936F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E49380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E49380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1E493BF;
    goto L_1E4938D;
L_1E4938D:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + 0x20u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + 0x24u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    goto L_1E493F3;
L_1E493BF:
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x10u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x14u)));
    MF32((uint32_t)(eax + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x18u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
L_1E493F3:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(0x1E6D070u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x1Cu)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[3]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[4].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E49490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E49490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E494A1u; SPILL(); f_1E491B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(esi + 0x2Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E494C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E494C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E8E8F0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x1E6A4C0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[1].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[7].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[3].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[2].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[2] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1E495E9u; SPILL(); f_1E490B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1E495F6u; SPILL(); f_1E4D147(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E49600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E49600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1E49617;
    goto L_1E49611;
L_1E49611:
    fpush(c, 0.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1E49617:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E7D9A4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1E49626;
    goto L_1E49620;
L_1E49620:
    fpush(c, 1.0);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1E49626:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1E7D9A0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1E9D1E0u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E49650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E49650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1E49685;
    goto L_1E49665;
L_1E49665:
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
L_1E4966A:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1E7D9BCu));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1E7D9B8u));
    fpush(c, MF64((uint32_t)(0x1E7D9B0u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1E4DF50(c); return; }
L_1E49685:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1E49692;
    goto L_1E4968D;
L_1E4968D:
    c->xmm[0] = c->xmm[1];
    goto L_1E496A4;
L_1E49692:
    c->xmm[1].u[0] = M32((uint32_t)(0x1E7D9ACu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    if (f.cf) goto L_1E4966A;
    goto L_1E496A4;
L_1E496A4:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1E7D9A8u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E496C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E496C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6CD6Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1E496E2;
    goto L_1E496DD;
L_1E496DD:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
L_1E496E2:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    fpush(c, 1.0);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xCu));
    MF32((uint32_t)(ebp + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1E4970E;
    goto L_1E496FF;
L_1E496FF:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E7D978u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    goto L_1E4973A;
L_1E4970E:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E6A4D0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1E49726;
    goto L_1E49717;
L_1E49717:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6E8A0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    goto L_1E4973A;
L_1E49726:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x1E7D9E8u));
    ST(0) = MF64((uint32_t)(0x1E7D9E0u)) - ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
L_1E4973A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1E49740:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1E6A960u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp -= 4; M32(esp) = 0x1E49751u; SPILL(); f_1E4DF50(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1E7D9A0u));
    esp -= 4; M32(esp) = 0x1E4975Cu; SPILL(); f_1E4D190(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1E49764;
    goto L_1E49760;
L_1E49760:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E49770;
L_1E49764:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E49770;
    goto L_1E4976B;
L_1E4976B:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1E49770:
    TS8((uint32_t)(esi + 0x1EA15E0u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1E49740;
    goto L_1E49782;
L_1E49782:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1E49790;
L_1E49790:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x1E6A4D0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1E7D9D8u));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    if ((f.cf || f.zf)) goto L_1E497B8;
    goto L_1E497AF;
L_1E497AF:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
L_1E497B8:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1E497D8;
    goto L_1E497C2;
L_1E497C2:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1E7D978u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1E497F2;
L_1E497D8:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(1) = ST(1) - ST(0);
    fpush(c, 1.0);
    ST(1) = ST(0) - ST(1); fpop(c);
    ST(1) = ST(1) / ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1E7D9D0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1E7D9E0u));
L_1E497F2:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x1E497FAu; SPILL(); f_1E4DF50(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1E7D9A0u));
    esp -= 4; M32(esp) = 0x1E49805u; SPILL(); f_1E4D190(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1E4980D;
    goto L_1E49809;
L_1E49809:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E49819;
L_1E4980D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E49819;
    goto L_1E49814;
L_1E49814:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1E49819:
    TS32((uint32_t)(esi*4 + 0x1E9C1E0u), (uint32_t)(eax));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x400u, &f);
    if ((f.sf != f.of)) goto L_1E49790;
    goto L_1E49830;
L_1E49830:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1E49840;
L_1E49840:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1E6A960u));
    MF32((uint32_t)(ebp + 0x10u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1E49854u; SPILL(); f_1E4DF50(c); RELOAD();
    MF32((uint32_t)(esi*4 + 0x1E999E0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(0x1E7D998u)));
    esp -= 4; M32(esp) = 0x1E49869u; SPILL(); f_1E4DF50(c); RELOAD();
    MF32((uint32_t)(esi*4 + 0x1E9ADE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(0x1E7D990u)));
    esp -= 4; M32(esp) = 0x1E4987Eu; SPILL(); f_1E4DF50(c); RELOAD();
    MF32((uint32_t)(esi*4 + 0x1E9D1E0u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1E49840;
    goto L_1E49891;
L_1E49891:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(logic32(0, &f));
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_1E498A0:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1E7D9D8u));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x1E498B1u; SPILL(); f_1E4DF50(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(0x1E7D9C8u));
    esp -= 4; M32(esp) = 0x1E498BCu; SPILL(); f_1E4D190(c); RELOAD();
    TS32((uint32_t)(esi*4 + 0x1E9B1E0u), (uint32_t)(eax));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x400u, &f);
    if ((f.sf != f.of)) goto L_1E498A0;
    goto L_1E498CF;
L_1E498CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1E498EE;
    goto L_1E498E4;
L_1E498E4:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1E498FB;
L_1E498EE:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1E49900;
    goto L_1E498F3;
L_1E498F3:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E73D80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1E498FB:
    M32((uint32_t)(ebp + 0x10u)) = c->xmm[0].u[0];
L_1E49900:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_1E49910:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1E7D9C0u));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x1E49921u; SPILL(); f_1E4DF50(c); RELOAD();
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(esi*4 + 0x1E9D5E0u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1E49954;
    goto L_1E4994B;
L_1E4994B:
    M32((uint32_t)(esi*4 + 0x1E9D5E0u)) = c->xmm[3].u[0];
L_1E49954:
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x1E7D9A0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0x14u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E4997D;
    goto L_1E49976;
L_1E49976:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_1E49987;
L_1E4997D:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1E49987:
    TS8((uint32_t)(esi + 0x1E99DE0u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x1000u, &f);
    if ((f.sf != f.of)) goto L_1E49910;
    goto L_1E4999D;
L_1E4999D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

